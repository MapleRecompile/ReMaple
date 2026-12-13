import {test} from 'node:test'
import assert from 'node:assert/strict'
import {Worker} from 'node:worker_threads'
import {drain,park} from './drain-writes.mjs'

function pool(create){
    const workers=Array.from({length:8},(_,i)=>Object.assign(create(i+1),{workerID:i+1}))
    return {unusedWorkers:workers.slice(0,7),pthreads:{31:workers[7]},nextWorkerID:9}
}

test('last pending writes are visible before the audit snapshot',async()=>{
    const seen=new Int32Array(new SharedArrayBuffer(36))
    const exits=[]
    const p=pool(id=>{
        const w=new Worker(`
            const {parentPort,workerData:{seen,id}}=require('node:worker_threads')
            parentPort.on('message',({cmd,ack})=>{
                if(cmd==='s8Park') (${park.toString()})(ack,id)
                else Atomics.add(seen,id,1)
            })`,{eval:true,workerData:{seen,id}})
        exits.push(new Promise(resolve=>w.once('exit',resolve)))
        w.postMessage({cmd:'write'})
        return w
    })
    assert.deepEqual(drain(p),[1,2,3,4,5,6,7,8])
    await Promise.all(exits)
    assert.deepEqual([...seen],[0,1,1,1,1,1,1,1,1])
})

test('missing, duplicate and unresponsive workers fail closed',()=>{
    const p=pool(()=>({}))
    p.pthreads[31].workerID=1
    assert.throws(()=>drain(p),/incomplete/)
    delete p.pthreads[31]
    assert.throws(()=>drain(p),/incomplete/)
    let ended=0
    const q=pool(id=>({postMessage({ack}){if(id!==7)Atomics.store(ack,id,1)},terminate(){ended++}}))
    assert.throws(()=>drain(q,10),/timeout 7/)
    assert.equal(ended,8)
})
