// Exercise the measured gate and field modules without running game logic.
// Throw at the installation notification, before control returns to call_indirect.
import assert from 'node:assert/strict'
import {test} from 'node:test'
import {Worker,isMainThread,parentPort,workerData} from 'node:worker_threads'
import {readFileSync,existsSync} from 'node:fs'
import {createHash} from 'node:crypto'
import {once} from 'node:events'
import {runInNewContext} from 'node:vm'
import {deferredField} from '../../web/startup.mjs'

const dir=new URL('../bin/s8/late/',import.meta.url)
const read=p=>readFileSync(new URL(p,dir))
const code=readFileSync(new URL('lazy-glue.js',import.meta.url),'utf8')
const limit=124364
if(!isMainThread){
    const {gate,buffer,memory8,dependencies,moved,fail}=workerData
    const table8=new WebAssembly.Table({element:'anyfunc',initial:limit,maximum:limit})
    const parent={table8,memory8}
    for(let i=0;i<26;i++)parent['g'+i]=new WebAssembly.Global({value:'i32',mutable:i<13&&i!==2&&i!==3},0)
    for(const name of dependencies)parent[name]=()=>assert.fail('unexpected game callback')
    const tag=new WebAssembly.Tag({parameters:['i32']})
    let installed=0
    const Module={field8:{gate,buffer},printErr(line){
        assert.match(line,/^S8_FIELD wait_ms=/)
        installed++
        throw new WebAssembly.Exception(tag,[123])
    }}
    runInNewContext(code,{Module,wasmExports:parent,performance,WebAssembly,Atomics})
    const start=limit-moved
    const before=Array.from({length:moved},(_,i)=>table8.get(start+i))
    assert.equal(new Set(before).size,moved)
    assert.equal(table8.get(start-1),null)
    parentPort.postMessage('ready')
    parentPort.once('message',()=>{
        assert.throws(()=>before[0](0,0),fail?/field module unavailable/:
            e=>e instanceof WebAssembly.Exception&&e.is(tag)&&e.getArg(tag,0)===123)
        assert.equal(installed,fail?0:1)
        assert.equal(table8.get(start-1),null)
        for(let i=0;i<moved;i++){
            const target=table8.get(start+i)
            assert.equal(typeof target,'function')
            assert.equal(target.length,before[i].length)
            assert.equal(target===before[i],fail)
        }
        parentPort.postMessage('checked')
    })
}else{
    for(const scenario of ['valid','stale','truncated','unavailable','reject'])test(
        'two early workers share one field request sequence: '+scenario,
        {skip:!existsSync(new URL('field.wasm',dir)),timeout:15000},async t=>{
        const fail=scenario==='reject'
        const spec=JSON.parse(read('split.json'))
        const gateBytes=read('gate.wasm'),bytes=read('field.wasm')
        assert(read('v083-startup.js').includes(code.trim()))
        assert.equal(createHash('sha256').update(gateBytes).digest('hex'),spec.gate)
        assert.equal(createHash('sha256').update(bytes).digest('hex'),spec.sha256)
        const gate=new WebAssembly.Module(gateBytes)
        const dependencies=WebAssembly.Module.imports(new WebAssembly.Module(bytes))
            .filter(x=>x.kind==='function').map(x=>x.name)
        assert.equal(dependencies.length,spec.shared_functions)
        const memory8=new WebAssembly.Memory({shared:true,initial:8192,maximum:32768})
        const log=[],requests=[]
        let publish
        const barrier=new Promise(resolve=>{publish=resolve})
        const original=globalThis.fetch
        t.after(()=>{globalThis.fetch=original;publish()})
        const stale=Buffer.from(bytes)
        stale[stale.length-1]^=1
        globalThis.fetch=async(url,{cache})=>{
            assert.equal(url,'/field.wasm')
            requests.push(cache)
            await barrier
            if(cache==='reload'){
                // The first rejected response must never be published.
                assert.equal(Atomics.load(new Int32Array(field.buffer,0,2),0),0)
                assert.equal(new Uint8Array(field.buffer,8).some(x=>x!==0),false)
            }
            if(fail)return new Response(stale)
            if(cache==='default'){
                if(scenario==='stale')return new Response(stale)
                if(scenario==='truncated')return new Response(bytes.subarray(0,-1))
                if(scenario==='unavailable')return new Response(null,{status:503})
            }
            return new Response(bytes)
        }
        const field=deferredField(spec,line=>log.push(line))
        t.after(()=>field.close())
        const workers=Array.from({length:2},()=>new Worker(new URL(import.meta.url),{
            workerData:{gate,buffer:field.buffer,memory8,dependencies,moved:spec.moved,fail}}))
        t.after(()=>Promise.all(workers.map(w=>w.terminate())))
        await Promise.all(workers.map(async w=>assert.deepEqual(await once(w,'message'),['ready'])))
        const done=workers.map(w=>once(w,'message'))
        for(const w of workers)w.postMessage('enter')
        for(let i=0;i<1000&&!requests.length;i++)await new Promise(r=>setTimeout(r,5))
        assert.deepEqual(requests,["default"])
        publish()
        assert.equal(await field.request('intro'),!fail)
        assert.deepEqual(await Promise.all(done),[['checked'],['checked']])
        const retry=scenario!=='valid'
        assert.deepEqual(requests,retry?['default','reload']:['default'])
        assert.equal(log.length,1)
        if(!fail)assert.deepEqual(Buffer.from(field.buffer,8),bytes)
        assert.match(log[0],fail?/failed Field version mismatch/:retry?/early tries=2/:/early tries=1/)
    })
}
