import {test} from 'node:test'
import assert from 'node:assert/strict'
import {execFileSync} from 'node:child_process'
import {mkdtempSync,readFileSync,rmSync} from 'node:fs'
import {join} from 'node:path'
import {tmpdir} from 'node:os'
import {pathToFileURL} from 'node:url'
import {runInNewContext} from 'node:vm'
import {setTimeout as delay} from 'node:timers/promises'

test('Wasm sink and audio worklet preserve stereo frames across wrap, starvation and restart',async t=>{
    const dir=mkdtempSync(join(tmpdir(),'s8-audio-'))
    t.after(()=>rmSync(dir,{recursive:true,force:true}))
    const path=join(dir,'sink.mjs')
    execFileSync('em++',['-std=c++20','-O2','-pthread','-sPTHREAD_POOL_SIZE=1',
        '-sMODULARIZE','-sENVIRONMENT=node','-sEXPORTED_RUNTIME_METHODS=HEAPU8',
        '-Iplatforms/wasm','-Itools/vendor/recomp-kit/host/audio','tools/s8/audio-ring.test.cpp','-o',path])
    const wasm=await (await import(pathToFileURL(path))).default()
    const offset=wasm._s7_audio_ring()
    const buffer=wasm.HEAPU8.buffer
    assert.ok(buffer instanceof SharedArrayBuffer)
    const state=new Int32Array(buffer,offset,3)
    const queued=()=> (Atomics.load(state,1)-Atomics.load(state,0))>>>0
    let Output
    runInNewContext(readFileSync(new URL('../../web/audio.js',import.meta.url),'utf8'),{
        AudioWorkletProcessor:class {},registerProcessor(_,ctor){Output=ctor}
    })
    const sink=new Output({processorOptions:{buffer,offset}})
    const start=0xffffffc0
    let frame=0
    const until=performance.now()+10000
    async function waitFor(n){
        while(queued()<n){
            assert.ok(performance.now()<until,'sink stalled')
            await delay(1)
        }
        assert.ok(queued()<=2048+256)
    }
    function processBlock(silence=false){
        const left=new Float32Array(128),right=new Float32Array(128)
        assert.equal(sink.process([],[[left,right]]),true)
        for(let i=0;i<128;i++){
            const value=silence?0:++frame/262144
            assert.equal(left[i],value)
            assert.equal(right[i],silence?0:-value)
        }
        assert.equal(Atomics.load(state,0)>>>0,(start+frame)>>>0)
        assert.equal(Atomics.load(state,2),1)
    }
    assert.equal(wasm._start_ring(start),1)
    try{
        await waitFor(2048)
        wasm._pause_ring(1)
        // The producer is full. Compare all bytes apart from the read cursor.
        const bytes=new Uint8Array(buffer,offset+4,8+8192*8)
        const before=bytes.slice()
        for(let i=0;i<16;i++)processBlock()
        processBlock(true)
        assert.equal(sink.gaps,1)
        assert.deepEqual(bytes,before)
        wasm._pause_ring(0)
        await waitFor(1024)
        for(let i=0;i<512;i++){
            await waitFor(128)
            processBlock()
        }
        assert.equal(frame,67584)
        assert.equal(sink.gaps,1)
    }finally{
        wasm._stop_ring()
    }
})
