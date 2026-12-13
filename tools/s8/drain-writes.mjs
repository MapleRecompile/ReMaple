import {createHash} from 'node:crypto'
import {brotliCompressSync,constants} from 'node:zlib'
import path from 'node:path'
import {instrumentThreads} from './thread-writes.mjs'

// Executed in the game worker after callMain returns. A pthread can acknowledge
// only on a new event-loop turn. Keep it parked until the owner terminates it.
export function drain(pool,timeout=5000){
    const workers=[...pool.unusedWorkers,...Object.values(pool.pthreads)]
    const ids=workers.map(w=>w.workerID).sort((a,b)=>a-b)
    if(ids.length<8||ids.length>=64||ids.length!==pool.nextWorkerID-1||
        ids.some((id,i)=>id!==i+1))throw Error('incomplete pthread pool')
    const ack=new Int32Array(new SharedArrayBuffer(4*(ids.length+1)))
    const until=performance.now()+timeout
    try {
        for(const worker of workers)worker.postMessage({cmd:'s8Park',ack})
        for(const id of ids){
            while(!Atomics.load(ack,id)){
                const remaining=until-performance.now()
                if(remaining<=0)throw Error('pthread drain timeout '+id)
                Atomics.wait(ack,id,0,remaining)
            }
            if(Atomics.load(ack,id)!==1)throw Error('invalid pthread acknowledgement')
        }
        return ids
    }finally{
        for(const worker of workers)worker.terminate()
    }
}

export function park(ack,id){
    Atomics.store(ack,id,1)
    Atomics.notify(ack,id)
    for(;;)Atomics.wait(ack,0,0)
}

export function instrumentDrain(host,dir,slot,br){
    const spec=instrumentThreads(host,dir,slot,false)
    const js=path.join(dir,'v083-startup.js')
    function patch(key,from,to){
        const parts=host.scripts.get(key).toString().split(from)
        if(parts.length!==2)throw Error('unexpected shutdown glue')
        const data=Buffer.from(parts.join(to))
        host.scripts.set(key,data)
        host.files[path.basename(key)==='worker.js'?key:'v083-startup.js']=createHash('sha256').update(data).digest('hex')
    }
    const cmd='} else if (cmd == 4) {'
    patch(js,cmd,'} else if (cmd === "s8Park") { ('+park.toString()+')(msgData.ack,workerID); '+cmd)
    const hook='Module["s8Span"] = s8Span ='
    patch(js,hook,'Module["s8Drain"] = ()=>('+drain.toString()+')(PThread); '+hook)
    const summary='log("S8_HOST_WRITES "+JSON.stringify(module.s8Span.summary()))'
    patch('web/worker.js',summary,`const parked=module.s8Drain()
            const report=module.s8Span.summary()
            if(report.workers.length!==parked.length+1) throw Error('pthread registration mismatch')
            log("S8_DRAIN "+JSON.stringify(parked))
            log("S8_HOST_WRITES "+JSON.stringify(report))`)
    if(br)host.scripts.set(js+'.br',brotliCompressSync(host.scripts.get(js),{params:{[constants.BROTLI_PARAM_QUALITY]:5}}))
    return {...spec,drain:true}
}
