import {test} from 'node:test'
import assert from 'node:assert/strict'
import {bands} from '../../web/gpu.mjs'

test('frame initialization, stable repeat, and sparse RGB565 rows',()=>{
    const pitch=6
    const previous=new Uint8Array(7*pitch)
    const next=previous.slice()
    assert.deepEqual(bands(next,null,pitch),[[0,7]])
    assert.deepEqual(bands(next,previous,pitch),[])
    for(const offset of [0,11,19,20,41]) next[offset]=255
    const ranges=bands(next,previous,pitch)
    assert.deepEqual(ranges,[[0,2],[3,1],[6,1]])
    for(const [y,h] of ranges) previous.set(next.subarray(y*pitch,(y+h)*pitch),y*pitch)
    assert.deepEqual(previous,next)
})

for(const stage of ['adapter','device']){
    test('close while waiting for a replacement '+stage,async t=>{
        const {presenter}=await import('../../web/gpu.mjs')
        let lose,resolve,requests=0,destroyed=0,configured=0
        const first={
            lost:new Promise(done=>lose=done),destroy(){},createShaderModule(){},createBuffer(){},
            createBindGroup(){},createComputePipelineAsync:()=>({getBindGroupLayout(){}})
        }
        const late={destroy(){destroyed++}}
        const pending=new Promise(done=>resolve=done)
        const adapter={requestDevice(){requests++;return pending}}
        const gpu={getPreferredCanvasFormat:()=>'bgra8unorm',requestAdapter:()=>({requestDevice:()=>first})}
        for(const [name,value] of Object.entries({navigator:{gpu},GPUBufferUsage:{},GPUTextureUsage:{}})){
            const prior=Object.getOwnPropertyDescriptor(globalThis,name)
            Object.defineProperty(globalThis,name,{value,configurable:true})
            t.after(()=>{
                if(prior)Object.defineProperty(globalThis,name,prior)
                else delete globalThis[name]
            })
        }
        const view=await presenter({getContext:()=>({configure(){configured++},unconfigure(){}})})
        lose()
        await first.lost
        gpu.requestAdapter=()=>stage==='adapter'?pending:adapter
        const work=[view.draw({}),view.compute({}),view.draw({})]
        await new Promise(done=>setImmediate(done))
        view.close()
        await Promise.all(work.map(p=>assert.rejects(Promise.race([p,new Promise(done=>setImmediate(done))]),/Presenter closed/)))
        resolve(stage==='adapter'?adapter:late)
        await new Promise(done=>setImmediate(done))
        assert.equal(requests,stage==='adapter'?0:1)
        assert.equal(destroyed,requests)
        assert.equal(configured,1)
    })
}
