// Additional diagnostic for the reviewed guarded Emscripten build only.
// The audit buffer is independent of the guest memory and survives heap growth.
import {createHash} from 'node:crypto'
import {brotliCompressSync,constants} from 'node:zlib'
import path from 'node:path'
import {instrumentHost,hostRanges} from './host-writes.mjs'

export function threadRanges(make,check,bytes,shared,id,kinds){
    // One status word, one sticky error flag, then a row per worker.
    // A row has a registration bit and one count per adapter.
    const stride=1+kinds.length
    const start=2+stride*id
    if(!(shared instanceof Uint32Array)||!(shared.buffer instanceof SharedArrayBuffer)
        ||!Number.isInteger(id)||id<0||start+stride>shared.length
        ||Atomics.compareExchange(shared,start,0,1)!==0)throw Error('invalid audit worker')
    const original=make(check,bytes)
    const slots=new Map(kinds.map((name,i)=>[name,start+i+1]))
    function span(index,length,width,kind){
        try {
            const slot=slots.get(kind)
            if(slot===undefined)throw Error('unreviewed host span')
            const active=Atomics.load(shared,0)
            const result=original(index,length,width,kind)
            if(active && length && Atomics.add(shared,slot,1)===0xffffffff)
                throw Error('audit count overflow')
            return result
        }catch(error){
            Atomics.store(shared,1,1)
            throw error
        }
    }
    span.arm=audio=>{
        if(id!==0||Atomics.load(shared,0))throw Error('invalid guard owner')
        original.arm(audio)
        Atomics.store(shared,slots.get('audio'),1)
        Atomics.store(shared,0,1)
    }
    span.summary=()=>{
        const local=original.summary()
        const workers=[]
        for(let base=2;base<shared.length;base+=stride){
            if(!Atomics.load(shared,base))continue
            const counts={}
            kinds.forEach((kind,i)=>{
                const n=Atomics.load(shared,base+1+i)
                if(n)counts[kind]=n
            })
            workers.push({id:(base-2)/stride,counts})
        }
        if(id||!local.armed||!Atomics.load(shared,0)||Atomics.load(shared,1)||
            workers.length<9||workers.some((w,i)=>i!==w.id)||
            kinds.some(k=>local.counts[k]!==workers[0].counts[k]))
            throw Error('incomplete or failed host write audit')
        return {...local,workers,failed:false}
    }
    return span
}

export function instrumentThreads(host,dir,slot,br){
    const spec=instrumentHost(host,dir,slot,false)
    const key=path.join(dir,'v083-startup.js')
    let js=host.scripts.get(key).toString()
    function replace(from,to){
        const parts=js.split(from)
        if(parts.length!==2)throw Error('unexpected pthread glue')
        js=parts.join(to)
    }
    const kinds=['scalar','audio',...spec.sites]
    const words=2+64*(1+kinds.length)
    replace('var workerID = 0;', 'var workerID = 0, s8ThreadAudit = ENVIRONMENT_IS_PTHREAD ? null : new Uint32Array(new SharedArrayBuffer('+words*4+'));')
    replace('workerID = msgData.workerID;', 'workerID = msgData.workerID; s8ThreadAudit = msgData.s8ThreadAudit;')
    replace('workerID: worker.workerID','s8ThreadAudit, workerID: worker.workerID')
    const make='('+hostRanges.toString()+')'
    const call='wasmTable.get('+slot+'),()=>wasmMemory.buffer.byteLength'
    replace(make+'('+call+')','('+threadRanges.toString()+')('+make+','+call+',s8ThreadAudit,workerID,'+JSON.stringify(kinds)+')')
    // Bound the view itself as well as the pre-write check at FS delegation.
    // Preserve the file position and the byte count requested from the reader.
    for(const [method,len,kind,pos] of [['FS.read','len','read','offset'],['writeChunks','length','lazy','position']]){
        const guard='s8Span(ptr,'+len+',1,"'+kind+'")'
        const prefix=method+'(stream, (growMemViews(), HEAP8)'
        const tail=', '+len+', '+pos+')'
        replace(prefix+', '+guard+tail,prefix+'.subarray('+guard+', ptr + '+len+'), 0'+tail)
    }
    const buffer=Buffer.from(js)
    host.scripts.set(key,buffer)
    host.files['v083-startup.js']=createHash('sha256').update(buffer).digest('hex')
    if(br)host.scripts.set(key+'.br',brotliCompressSync(buffer,{params:{[constants.BROTLI_PARAM_QUALITY]:5}}))
    return {...spec,threadAudit:true}
}
