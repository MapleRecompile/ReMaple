import {test} from 'node:test'
import assert from 'node:assert/strict'
import {Worker} from 'node:worker_threads'
import {once} from 'node:events'
import {threadRanges} from './thread-writes.mjs'
import {hostRanges} from './host-writes.mjs'

function fixture(){
    const kinds=['audio','read','cache','scalar']
    const shared=new Uint32Array(new SharedArrayBuffer(4*(2+9*(kinds.length+1))))
    function check(start,offset,n){
        if(start<1024 && start+n>900)throw new WebAssembly.RuntimeError('protected')
        return start
    }
    const init=id=>threadRanges(hostRanges,check,()=>2048,shared,id,kinds)
    return {shared,init,kinds,check}
}

test('eight concurrent worker rows stay separate from main after arming',async()=>{
    const {shared,init,kinds,check}=fixture()
    const main=init(0)
    main(48,1,1,'read')
    main.arm(80)
    const script=`
        const {workerData:{shared,id,kinds}}=require('node:worker_threads')
        const guard=(${threadRanges})(${hostRanges},${check},()=>2048,shared,id,kinds)
        for(let i=0;i<id*200;i++)guard(128,2,4,'scalar')
    `
    await Promise.all(Array.from({length:8},async(_,n)=>{
        const w=new Worker(script,{eval:true,workerData:{shared,id:n+1,kinds}})
        const [code]=await once(w,'exit')
        assert.equal(code,0)
    }))
    const summary=main.summary()
    assert.deepEqual(summary.counts,{audio:1})
    assert.deepEqual(summary.workers.slice(1).map(w=>w.counts.scalar),[200,400,600,800,1000,1200,1400,1600])
})

test('a caught cache write failure remains visible at exit',()=>{
    const {init}=fixture()
    const guards=Array.from({length:9},(_,id)=>init(id))
    guards[0].arm(100)
    assert.equal(guards[0].summary().failed,false)
    function cacheRead(){
        try{guards[8](899,2,1,'cache');return 1}catch{return 0}
    }
    assert.equal(cacheRead(),0)
    assert.throws(()=>guards[0].summary(),/failed/)
})

test('absent, duplicate, unarmed and out-of-range worker states reject',()=>{
    const {init}=fixture()
    const main=init(0)
    assert.throws(()=>main.summary())
    main.arm(100)
    assert.throws(()=>main.summary())
    assert.throws(()=>init(0))
    assert.throws(()=>init(9))
    assert.throws(()=>init(1).arm(100))
})
