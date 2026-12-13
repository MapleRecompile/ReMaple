import {test} from 'node:test'
import assert from 'node:assert/strict'
import {existsSync,readFileSync} from 'node:fs'
import {reviewedHost} from './artifacts.mjs'
import {instrumentDrain,drain,park} from './drain-writes.mjs'
import {instrumentThreads} from './thread-writes.mjs'
import {audit} from './heap-audit.mjs'

const dir='tools/bin/s8/closure'
const glue=dir+'/v083-startup.js'
test('sealed closure uses the reviewed heap paths plus the isolated shutdown barrier',{skip:!existsSync(glue)},async()=>{
    const {parse}=await import('../vendor/emsdk/upstream/emscripten/node_modules/acorn/dist/acorn.mjs')
    const m=JSON.parse(readFileSync('reports/module-closure.json'))
    const trial=m.closure_trial
    const load=()=>reviewedHost('.',dir,trial.link.wasm_sha256)
    const threads=load(),served=load()
    const slot=trial.online.instrument.slot
    instrumentThreads(threads,dir,slot,false)
    instrumentDrain(served,dir,slot,false)
    for(const run of [trial.online,trial.offline])assert.deepEqual(served.files,run.host)
    const source=threads.scripts.get(glue).toString()
    const normalized=served.scripts.get(glue).toString()
        .replace('Module["s8Drain"] = ()=>('+drain.toString()+')(PThread); ','')
        .replace('} else if (cmd === "s8Park") { ('+park.toString()+')(msgData.ack,workerID); ','')
    assert.ok(normalized===source)
    const result=audit(parse,source,true,true)
    for(const key of Object.keys(result))assert.deepEqual(result[key],m.thread_heap_audit.inventory[key])
    assert.throws(()=>audit(parse,source+';HEAPU8[0]=1',true,true))
})
