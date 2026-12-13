// Diagnostic overlay for one reviewed Emscripten revision. Never change the
// on-disk artifacts or apply this to unreviewed releases.
import {createHash} from 'node:crypto'
import {brotliCompressSync,constants} from 'node:zlib'
import path from 'node:path'

const sha=bytes=>createHash('sha256').update(bytes).digest('hex')
const glueHash='55f520f0a661482dbe1b24423f0399f9ae9fe5e1d21c445c9ffa346fb328d97e'
const workerHash='15afa40c9f8039ef1ccc81973d6032bd90c321b38e2f71f0e463755aa3e1e27b'

// Serialized into every worker, including pthread workers. No Wasm exports
// or new import paths are needed. The check itself performs no store.
export function hostRanges(check,bytes){
    const counts=Object.create(null)
    let armed=false
    function span(index,length,width,kind){
        const start=index*width, size=length*width
        if(!Number.isSafeInteger(start)||!Number.isSafeInteger(size)||index<0||length<0||
           start>0xffffffff||size>0xffffffff||start+size>bytes()) throw RangeError('invalid host span '+kind)
        if(size){
            if((check(start,0,size)>>>0)!==start) throw Error('address mismatch')
            counts[kind]=(counts[kind]||0)+1
        }
        return index
    }
    span.arm=audio=>{
        if(armed) throw Error('guard already active')
        // No store. Before reporting a protected session, require a real
        // Wasm trap for a range guaranteed to include all executable bytes.
        let trapped=false
        try { check(0,0,bytes()) }
        catch(e){if(!(e instanceof WebAssembly.RuntimeError))throw e;trapped=true}
        if(!trapped) throw Error('host guard not armed')
        for(const key of Object.keys(counts)) delete counts[key]
        span(audio,12,1,'audio')
        armed=true
    }
    span.summary=()=>({armed,counts:{...counts}})
    return span
}

function once(text,from,to){
    if(text.split(from).length!==2) throw Error('unexpected JS site '+from)
    return text.replace(from,()=>to)
}

export function instrumentHost(host,dir,slot,brotli){
    if(!Number.isSafeInteger(slot)||slot<=0) throw Error('invalid host guard slot')
    const glue=path.join(dir,'v083-startup.js'),worker='web/worker.js'
    let js=host.scripts.get(glue).toString(), boot=host.scripts.get(worker).toString()
    if(sha(js)!==glueHash||sha(boot)!==workerHash) throw Error('review JS writes before instrumenting')
    let scalar=0
    js=js.replace(/\(growMemViews\(\), HEAP[UF]?(8|16|32|64)\)\[([^\]\n]+)\] = /g,(_,bits,expr)=>{
        scalar++
        return _.replace('['+expr+']','[s8Span('+expr+',1,'+Number(bits)/8+',"scalar")]')
    })
    if(scalar!==94)throw Error('unexpected JS store count '+scalar)
    js=once(js,'function assignWasmExports(wasmExports) {','var s8Span;\nfunction assignWasmExports(wasmExports) {')
    const table='__indirect_function_table = wasmTable = wasmExports["__indirect_function_table"];'
    js=once(js,table,table+'\n  Module["s8Span"] = s8Span = ('+hostRanges.toString()+')(wasmTable.get('+slot+'),()=>wasmMemory.buffer.byteLength);')
    const writes={
        zero:['.fill(0, ptr, ptr + size)', '.fill(0, s8Span(ptr,size,1,"zero"), ptr + size)'],
        mmap:['.set(contents, ptr);','.set(contents, s8Span(ptr,contents.length,1,"mmap"));'],
        lazy:['writeChunks(stream, (growMemViews(), HEAP8), ptr, length, position);','writeChunks(stream, (growMemViews(), HEAP8), s8Span(ptr,length,1,"lazy"), length, position);'],
        utf8:['HEAPU8), outPtr, maxBytesToWrite);','HEAPU8), s8Span(outPtr,Math.min(lengthBytesUTF8(str)+1,maxBytesToWrite),1,"utf8"), maxBytesToWrite);'],
        atomic:['HEAP32), ((waitingAsync) >> 2), 1);','HEAP32), s8Span(waitingAsync>>2,1,4,"atomic"), 1);'],
        read:['FS.read(stream, (growMemViews(), HEAP8), ptr, len, offset)','FS.read(stream, (growMemViews(), HEAP8), s8Span(ptr,len,1,"read"), len, offset)'],
        random:['.subarray(buffer, buffer + size)', '.subarray(s8Span(buffer,size,1,"random"), buffer + size)'],
        socket:['return Module["transport"](UTF8ToString(op),','const operation=UTF8ToString(op); if(operation==="recv"||operation==="peek")s8Span(data,size,1,"socket"); return Module["transport"](operation,'],
        input:['record >>> 2);','s8Span(record>>>2,6,4,"input"));'],
        collect:['.set(snapshot, dest >>> 0);','.set(snapshot, s8Span(dest>>>0,snapshot.length,1,"collect"));'],
        gpu:['function s7_compute(dest, tris, tn, bins, bn, atlas, an, offset, present) {','function s7_compute(dest, tris, tn, bins, bn, atlas, an, offset, present) {\n  if(!present)s8Span(dest,960000,1,"gpu");'],
        cache:['.read(at, (growMemViews(), HEAPU8).subarray(p, p + n))','.read(at, (growMemViews(), HEAPU8).subarray(s8Span(p,n,1,"cache"), p + n))']
    }
    for(const [from,to] of Object.values(writes))js=once(js,from,to)
    boot=once(boot,'const print = line => {','let audioOffset;\n        const print = line => {\n            if(line.startsWith("S8_GUARD ")) module.s8Span.arm(audioOffset)')
    boot=once(boot,'offset:module._s7_audio_ring()','offset:(audioOffset=module._s7_audio_ring())')
    boot=once(boot,'const audioCheck=module._s7_audio_check()', 'audioOffset=module._s7_audio_ring(); const audioCheck=module._s7_audio_check()')
    boot=once(boot,'if(api.length) postMessage({api})','log("S8_HOST_WRITES "+JSON.stringify(module.s8Span.summary()))\n            if(api.length) postMessage({api})')
    const files={...host.files,'v083-startup.js':sha(js),[worker]:sha(boot)}
    host.scripts.set(glue,Buffer.from(js))
    host.scripts.set(worker,Buffer.from(boot))
    if(brotli)host.scripts.set(glue+'.br',brotliCompressSync(js,{params:{[constants.BROTLI_PARAM_QUALITY]:5}}))
    host.files=files
    return {slot,scalar,sites:Object.keys(writes),source:glueHash,worker:workerHash}
}
