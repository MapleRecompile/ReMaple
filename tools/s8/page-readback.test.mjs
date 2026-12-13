// Run the source adapters across a real Worker boundary. Substitute only
// the GPU operation, whose byte spans are covered by aliases.test.mjs.
import {test} from 'node:test'
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
import {Worker} from 'node:worker_threads'
import {runInNewContext} from 'node:vm'
import {once} from 'node:events'

const cpp=readFileSync(new URL('../../platforms/wasm/window.cpp',import.meta.url),'utf8')
const page=readFileSync(new URL('../../web/page.js',import.meta.url),'utf8')
function body(name){
    const parts=cpp.split('EM_JS(int, '+name+', ')
    assert.equal(parts.length,2)
    return parts[1].split('), {\n')[1].split('\n});')[0]
}
const branch=page.split('if(data.compute){')[1].split('if(data.audio){')[0]
const runPage=runInNewContext('(async(data,gpu,pendingFrame,reject)=>{if(data.compute){'+branch+'})')
const source=`
const {workerData,parentPort}=require('node:worker_threads')
const {memory,present,dest,target,sync}=workerData
const Module={}
const postMessage=m=>parentPort.postMessage(m)
let HEAPU8=new Uint8Array(memory.buffer)
function compute(dest,tris,tn,bins,bn,atlas,an,offset,present){${body('s7_compute')}}
function collect(dest){${body('s7_collect')}}
const accepted=compute(dest,0,4,4,4,8,4,0,present)
if(present){
    if(Atomics.wait(sync,0,0,5000)==='timed-out')throw Error('message timeout')
    memory.grow(16)
    HEAPU8=new Uint8Array(memory.buffer)
    parentPort.postMessage('grown')
}
parentPort.postMessage({result:Number(present?collect(target):accepted)})
`

for(const present of [false,true])for(const fail of [false,true]){
    test('page reply and guest readback present='+present+' failure='+fail,async t=>{
        const memory=new WebAssembly.Memory({initial:16,maximum:32,shared:true})
        const dest=64,target=16*65536+128,size=960000
        const initial=new Uint8Array(memory.buffer)
        initial.fill(0xad)
        initial.fill(9,dest,dest+size)
        const expected=new Uint8Array((present?32:16)*65536)
        expected.set(initial)
        const sync=new Int32Array(new SharedArrayBuffer(4))
        const worker=new Worker(source,{eval:true,workerData:{memory,present,dest,target,sync}})
        t.after(()=>worker.terminate())
        const [data]=await once(worker,'message')
        const reply=new Int32Array(new SharedArrayBuffer(4))
        assert.equal(data.compute,true)
        assert.equal(data.dest,dest)
        assert.equal(Boolean(data.snapshot),present)
        assert.equal(data.heap.byteLength,16*65536)
        if(present){
            const grown=once(worker,'message')
            Atomics.store(sync,0,1)
            Atomics.notify(sync,0)
            assert.deepEqual(await grown,['grown'])
            assert.equal(memory.buffer.byteLength,32*65536)
        }
        const done=once(worker,'message')
        const gpu={async compute(job){
            const view=job.snapshot??new Uint8Array(job.heap,job.dest,size)
            assert.equal(view.length,size)
            assert.equal(view.findIndex(b=>b!==9),-1)
            if(fail)throw Error('readback failed')
            view.fill(37)
        }}
        let failure
        await runPage(data,gpu,reply,e=>{failure=e})
        assert.equal(failure?.message,fail?'readback failed':undefined)
        const [response]=await done
        assert.equal(response.result,Number(!fail))
        assert.equal(Atomics.load(data.reply,0),fail?-1:1)
        assert.equal(reply[0],Number(present&&!fail))
        if(!fail){
            const start=present?target:dest
            expected.fill(37,start,start+size)
        }
        if(present&&!fail){
            data.snapshot.fill(42)
            assert.equal(new Uint8Array(data.frame).findIndex(b=>b!==37),-1)
        }
        const actual=new Uint8Array(memory.buffer)
        assert.equal(actual.length,expected.length)
        assert.equal(actual.findIndex((b,i)=>b!==expected[i]),-1)
    })
}
