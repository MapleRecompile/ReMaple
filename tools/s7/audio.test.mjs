import {test} from 'node:test'
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
import {runInNewContext} from 'node:vm'

function processor(start=0) {
    const buffer=new SharedArrayBuffer(12+8192*8)
    const state=new Int32Array(buffer,0,3)
    const samples=new Float32Array(buffer,12)
    state[0]=state[1]=start
    let output
    runInNewContext(readFileSync(new URL('../../web/audio.js',import.meta.url),'utf8'),{
        AudioWorkletProcessor:class {},
        registerProcessor(name,Output){
            assert.equal(name,'v083')
            output=new Output({processorOptions:{buffer,offset:0,measure:true}})
        }
    })
    return {state,samples,read(){
        const channels=[new Float32Array(128),new Float32Array(128)]
        assert.equal(output.process([], [channels]),true)
        return channels
    }}
}

test('wait for reserve at startup and after starvation without losing queued samples',()=>{
    const {state,samples,read}=processor()
    samples.fill(.5)
    state[1]=896
    assert.equal(read()[0][0],0)
    assert.equal(state[0],0)
    state[1]=1024
    for(let i=0;i<8;i++) assert.equal(read()[0][0],.5)
    assert.equal(read()[0][0],0)
    state[1]+=128
    assert.equal(read()[0][0],0)
    assert.equal(state[0],1024)
    state[1]=2048
    assert.equal(read()[0][0],.5)
})

test('stereo order survives ring and unsigned cursor rollover',()=>{
    const {state,samples,read}=processor(-64)
    state[1]=960
    for(let i=0;i<128;i++){
        const offset=((8192-64+i)%8192)*2
        samples[offset]=i/256
        samples[offset+1]=-i/256
    }
    const [left,right]=read()
    for(let i=0;i<128;i++){
        assert.equal(left[i],i/256)
        assert.equal(right[i],-i/256)
    }
    assert.equal(state[0],64)
})
