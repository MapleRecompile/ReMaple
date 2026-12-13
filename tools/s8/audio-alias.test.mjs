import {test} from 'node:test'
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
import {runInNewContext} from 'node:vm'
import {hostRanges} from './host-writes.mjs'

const page=readFileSync(new URL('../../web/page.js',import.meta.url),'utf8')
const processor=readFileSync(new URL('../../web/audio.js',import.meta.url),'utf8')

// Run the actual AudioWorklet registration and page message branch, including
// the callback retained after the initial audio message. No audio device.
function connect(buffer,offset,auto){
    let Output
    const audio={state:'suspended',createGain:()=>({gain:{},connect(){}})}
    const context={audio,auto,data:{audio:{buffer,offset}},log(){},AudioWorkletProcessor:class {
        port={postMessage(){}}
        connect(volume){return volume}
    },registerProcessor(name,ctor){assert.equal(name,'v083');Output=ctor}}
    runInNewContext(processor,context)
    context.AudioWorkletNode=class {
        constructor(_,name,options){assert.equal(name,'v083');return new Output(options)}
    }
    const branches=page.split('if(data.audio){')
    assert.equal(branches.length,2)
    const body=branches[1].split('} else if(data.frame){')
    assert.equal(body.length,2)
    runInNewContext('let node;'+body[0]+';globalThis.output=node',context)
    return context
}

for(const auto of [true,false])test('page and worklet aliases survive heap growth, auto='+auto,()=>{
    const memory=new WebAssembly.Memory({initial:2,maximum:3,shared:true})
    const offset=4096
    const before=new Uint8Array(memory.buffer)
    before.fill(0xad)
    const state=new Uint32Array(memory.buffer,offset,3)
    state.set([0xffffffc0,960,1])
    const expected=before.slice()
    const audit=hostRanges((p,_,n)=>{
        if(p===0)throw new WebAssembly.RuntimeError('code')
        assert.deepEqual([p,n],[offset,12])
        return p
    },()=>memory.buffer.byteLength)
    audit.arm(offset)
    const {audio,output}=connect(memory.buffer,offset,auto)
    expected[offset+8]=0
    assert.deepEqual(before,expected)
    memory.grow(1)
    const after=new Uint8Array(memory.buffer)
    const whole=new Uint8Array(after.length)
    whole.set(expected)
    for(const status of ['running','interrupted','suspended','running','closed']){
        audio.state=status
        audio.onstatechange()
        whole[offset+8]=Number(status==='running')
        assert.deepEqual(after,whole)
        if(status==='running'){
            output.process([],[[new Float32Array(128),new Float32Array(128)]])
            const cursor=new DataView(whole.buffer)
            cursor.setUint32(offset,cursor.getUint32(offset,true)+128,true)
            assert.deepEqual(after,whole)
        }
    }
    assert.deepEqual(audit.summary(),{armed:true,counts:{audio:1}})
})
