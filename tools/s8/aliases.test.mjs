// Exercise the actual adapters. Only the device, socket broker and OPFS are simulated.
import {test} from 'node:test'
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
import {runInNewContext} from 'node:vm'
import {tileRenderer} from '../../web/tiles.mjs'
import {transport} from '../../web/network.mjs'
import {mountClient,propertyStore} from '../../web/resources.mjs'

function checkedView(n){
    const buffer=new SharedArrayBuffer(n+128)
    const bytes=new Uint8Array(buffer)
    bytes.fill(0xad)
    const view=bytes.subarray(64,64+n)
    const expected=bytes.slice()
    function check(changes=[],offset=0){
        expected.set(changes,64+offset)
        const i=bytes.findIndex((v,i)=>v!==expected[i])
        assert.equal(i,-1,'unexpected byte at '+i)
    }
    return {buffer,view,check}
}

test('audio wrap advances only the read index of a nonzero-offset ring',()=>{
    const {buffer,view,check}=checkedView(12+8192*8)
    let Output
    runInNewContext(readFileSync(new URL('../../web/audio.js',import.meta.url),'utf8'),{
        AudioWorkletProcessor:class {},registerProcessor(_,ctor){Output=ctor}
    })
    const state=new Uint32Array(buffer,64,3)
    state.set([0xffffffc0,960,1])
    new Float32Array(buffer,76,16384).fill(.25)
    check(view)
    const sound=new Output({processorOptions:{buffer,offset:64}})
    const channels=[new Float32Array(128),new Float32Array(128)]
    sound.process([],[channels])
    assert(channels.every(c=>c.every(x=>x===.25)))
    check([64,0,0,0])
})

test('socket broker writes only received bytes, preserves send and error views',t=>{
    let result=3
    const old=globalThis.Worker
    t.after(()=>{if(old===undefined)delete globalThis.Worker;else globalThis.Worker=old})
    globalThis.Worker=class {
        postMessage({slot,length}){
            assert.equal(length,8)
            new Uint8Array(slot,8).fill(19)
            new Int32Array(slot,0,2).set([1,result])
        }
    }
    const exchange=transport([])
    for(const op of ['send','peek','recv','recv']){
        const {view,check}=checkedView(8)
        assert.equal(exchange(op,1,0,0,view),result)
        check(op==='send'||result<0?[]:[19,19,19])
        if(op==='recv')result=-1
    }
})

test('WORKERFS short read at EOF stays within nested view',async()=>{
    const {view,check}=checkedView(16)
    const data=new Blob(['abcdefgh'])
    const reader={getSize:()=>8,close(){},read(target,{at}){
        assert.equal(at,5)
        target.fill(7)
        return target.length
    }}
    const adapter={FS:{mkdir(){},mount(){}},WORKERFS:{stream_ops:{read:assert.fail}}}
    const mounted=await mountClient(adapter,[{data,handle:{createSyncAccessHandle:async()=>reader}}])
    try {
        const stream={node:{contents:data,size:8}}
        const read=adapter.WORKERFS.stream_ops.read
        assert.equal(read(stream,view,4,8,5),3)
        check([7,7,7],4)
        assert.equal(read(stream,view,4,8,8),0)
        check()
    } finally {mounted.close()}
})

test('property cache read respects supplied slice and skips out-of-range requests',async()=>{
    const {view,check}=checkedView(16)
    const storage=new Uint8Array(4096+128)
    let length=0
    const file={
        flush(){},truncate(n){length=n},getSize(){return length},close(){},
        write(bytes,{at}){storage.set(bytes,at);length=at+bytes.length;return bytes.length},
        read(out,{at}){out.set(storage.subarray(at,at+out.length));return out.length}
    }
    const root={getFileHandle:async()=>({createSyncAccessHandle:async()=>file})}
    const store=await propertyStore([],{imports:1},root)
    assert(store.append(Uint8Array.of(3,4,5,6)))
    store.close()
    const warm=await propertyStore([],{imports:0},root)
    assert.equal(warm.read(2,view.subarray(3,6)),false)
    check()
    assert(warm.read(1,view.subarray(3,6)))
    check([4,5,6],3)
    warm.close()
})

test('tile readback targets staging on Present and only destination bytes otherwise',async t=>{
    for(const key of ['GPUBufferUsage','GPUMapMode']){
        const old=Object.getOwnPropertyDescriptor(globalThis,key)
        t.after(()=>{if(old)Object.defineProperty(globalThis,key,old);else delete globalThis[key]})
        if(!old)globalThis[key]={STORAGE:1,COPY_DST:2,COPY_SRC:4,MAP_READ:8,READ:1}
    }
    const frame=new Uint8Array(960000).fill(17)
    const draw=await tileRenderer({
        createShaderModule(){},createComputePipelineAsync:async()=>({getBindGroupLayout(){}}),
        createBuffer:({size})=>({size,mapAsync:async()=>{},getMappedRange:()=>frame.buffer,unmap(){}}),
        createBindGroup(){},queue:{writeBuffer(){},submit(){}},
        createCommandEncoder:()=>({beginComputePass:()=>({
            setPipeline(){},setBindGroup(){},dispatchWorkgroups(){},end(){}
        }),copyBufferToBuffer(){},finish(){}})
    })
    const {buffer,check}=checkedView(frame.length)
    const job={heap:buffer,dest:64,tris:0,tn:4,bins:4,bn:4,atlas:8,an:4,offset:0}
    const staging=checkedView(frame.length)
    await draw({...job,snapshot:staging.view})
    check()
    staging.check(frame)
    await draw(job)
    check(frame)
})
