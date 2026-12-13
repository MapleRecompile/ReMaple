import {test} from 'node:test'
import assert from 'node:assert/strict'
import {existsSync} from 'node:fs'
import {runInNewContext} from 'node:vm'
import {timedHost} from './timing-serve.mjs'

for(const variant of ['','/size','/late','/eh-game/late','/retained']){
    const dir='tools/bin/s8'+variant
    const glue=dir+'/v083-startup.js'
    test('timing ring, last slot and timestamp rollover '+dir,{skip:!existsSync(glue)},()=>{
        const {scripts}=timedHost(null,dir,false)
        const page=scripts.get('web/page.js').toString()
        const js=scripts.get(glue).toString()
        const capture=page.match(/const pending=new Set\(\)[\s\S]+?\n        \}/)[0]
        const draw=page.match(/for\(const p of pending\)\{[\s\S]+?pending.delete\(p\)\s*\}/)[0]
        const stamp=js.match(/const stamp=1538[\s\S]+?\*1000\)\);/)[0]
        const inputs=new Int32Array(new SharedArrayBuffer((2+256*8)*4))
        inputs.fill(42,0,1538)
        const lines=[]
        const env={ring:inputs,inputs,head:255,log:x=>lines.push(x),
            performance:{timeOrigin:4294967,now:()=>0}}
        runInNewContext(capture,env)
        inputs.track(255,'inventory')
        assert.equal(inputs[2048],0)
        inputs.track(255,'double')
        assert.throws(()=>inputs.track(255,'inventory'),/overrun/)
        runInNewContext(draw,env)
        assert.equal(lines.length,0)
        env.performance.now=()=>2
        runInNewContext(stamp,env)
        env.performance.now=()=>5
        runInNewContext(draw,env)
        runInNewContext(draw,env)
        assert.deepEqual(lines,['S8_INPUT 1 double 2000 5000'])
        assert.ok(inputs.subarray(0,1538).every(n=>n===42))
    })
}
