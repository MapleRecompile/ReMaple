import {test} from 'node:test'
import assert from 'node:assert/strict'
import {createHash} from 'node:crypto'
import {acceptsBrotli} from './artifacts.mjs'
import {unpackImage} from '../../web/resources.mjs'
import {startWasm} from '../../web/startup.mjs'

test('Brotli negotiation respects explicit opt-out',()=>{
    for(const h of ['gzip, Br','*;q=0.1','br;q=1']) assert.equal(acceptsBrotli(h),true)
    for(const h of ['gzip','br;q=0, *','br;q=x','br;q=2',undefined]) assert.equal(acceptsBrotli(h),false)
})

test('image pack preserves gaps, rejects version, digest and range errors',async()=>{
    const sha=b=>createHash('sha256').update(b).digest('hex')
    const raw=Uint8Array.of(1,0,0,2), data=Uint8Array.of(1,2)
    const meta={bytes:4,sha256:sha(raw)}
    const blocks=[{offset:0,source:0,length:1},{offset:3,source:1,length:1}]
    const m={...meta,version:1,data_sha256:sha(data),packed:2,blocks}
    const file=await unpackImage(data,m,meta)
    assert.deepEqual(new Uint8Array(await file.arrayBuffer()),raw)
    for(const patch of [{version:2},{packed:3},{data_sha256:''},{blocks:[]},
        ...[{offset:0},{offset:2},{length:2},{source:0},{length:NaN}].map(o=>({blocks:[blocks[0],{...blocks[1],...o}]}))])
        await assert.rejects(unpackImage(data,{...m,...patch},meta))
    await assert.rejects(unpackImage(data,null,meta))
})

const wasm=Uint8Array.of(0,97,115,109,1,0,0,0)
const ok=()=>new Response(wasm,{headers:{'Content-Type':'application/wasm'}})
const create=config=>new Promise(resolve=>config.instantiateWasm({},instance=>
    resolve({instance,field:config.field8,HEAPU8:wasm})))
test('both loading modes compile, retry a failed secondary and propagate errors',async t=>{
    for(const buffered of [true,false]){
        const stages=[]
        let tries=0
        t.mock.method(globalThis,'fetch',async path=>path==='/field.wasm' && !tries++ ? new Response(null,{status:503}):ok())
        const m=await startWasm(create,{},buffered,line=>stages.push(JSON.parse(line.slice(8)).name),true)
        assert.equal(tries,2)
        assert(m.instance instanceof WebAssembly.Instance && m.field instanceof WebAssembly.Module)
        assert(stages.includes(buffered?'download':'download+compile'))
        assert.equal(stages.at(-1),'runtime+pool')
        t.mock.restoreAll()
    }
    t.mock.method(globalThis,'fetch',async()=>new Response(null,{status:404}))
    await assert.rejects(startWasm(create,{},false,()=>{}),/404/)
    t.mock.restoreAll()
    t.mock.method(globalThis,'fetch',async path=>path==='/field.wasm'?new Response(null,{status:503}):ok())
    await assert.rejects(startWasm(create,{},false,()=>{},true),/503/)
})

test('packed launch never opens an EXE handle or route and reports missing inputs',async t=>{
    const {prepare}=await import('../../web/resources.mjs')
    const exe='MapleStory.exe',wz='List.wz'
    const pack=Uint8Array.of(1,2)
    const sha256=createHash('sha256').update(pack).digest('hex')
    const image={version:1,bytes:2,packed:2,sha256,data_sha256:sha256,
        blocks:[{offset:0,source:0,length:2}]}
    const files={[exe]:{bytes:2,sha256},[wz]:{bytes:6}}
    let missing=false
    const cache=new Map()
    const root={getDirectoryHandle:async()=>root,getFileHandle:async name=>{
        assert.equal(name,wz)
        return {getFile:async()=>cache.get(name)??new Blob(),
            createWritable:async()=>({async write(file){cache.set(name,file)},async close(){}})}
    }}
    const before=Object.getOwnPropertyDescriptor(navigator,'storage')
    Object.defineProperty(navigator,'storage',{configurable:true,value:{getDirectory:async()=>root}})
    t.after(()=>{if(before) Object.defineProperty(navigator,'storage',before); else delete navigator.storage})
    t.mock.method(globalThis,'fetch',async url=>{
        if(url==='/index.json') return Response.json({files,image})
        assert.equal(url,'/v083.data')
        return missing?new Response(null,{status:404}):new Response(pack)
    })
    const launch=files=>prepare({packed:true,strict:true,auto:false,files})
    await assert.rejects(launch([]),/缺少 List.wz/)
    const selected=new File([new Uint8Array(6)],wz)
    assert.equal((await launch([selected])).stats.imports,1)
    assert.equal((await launch([])).stats.hits,1)
    await assert.rejects(launch([new File([pack],exe)]),/只需 WZ/)
    missing=true
    await assert.rejects(launch([]),/缺少初始化数据包/)
})

test('replay needs a fresh fixture response, then saves the corresponding capture',async t=>{
    const {drive}=await import('./drive.mjs')
    const fs=await import('node:fs')
    const tmp=fs.mkdtempSync('tools/bin/s8-case-')
    t.after(()=>fs.rmSync(tmp,{force:true,recursive:true}))
    const base=tmp+'/s8'
    fs.mkdirSync(base+'/instance',{recursive:true})
    fs.writeFileSync(base+'/instance/stage.txt','controls')
    fs.mkdirSync(tmp+'/s7')
    fs.writeFileSync(tmp+'/s7/live.png','test capture')
    const mark='S8_STAGE 0 job=100 weapon=1302000\nS6_SKILL_KEYS role=S6Ui job=100 count=3\n'
    const log=base+'/candidate-server.log'
    fs.writeFileSync(log,mark)
    fs.writeFileSync(base+'/replay.json',JSON.stringify([{index:0,job:100,cmds:['hold f 130','shot']}]))
    const stale=await Array.fromAsync(drive(['stages 0 0'],base))
    assert.deepEqual(stale,Array(3).fill(['double 451 355','wait 1110']).flat())
    assert.equal(fs.existsSync(base+'/continuous/stage-0.png'),false)
    assert.equal(fs.existsSync(base+'/continuous/batches.log'),false)
    const cmds=[]
    for await(const c of drive(['stages 0 0'],base)){
        cmds.push(c)
        if(c.startsWith('double ')) fs.appendFileSync(log,mark)
    }
    assert.deepEqual(cmds,['double 451 355','wait 1110','hold f 130','shot'])
    assert.equal(fs.readFileSync(base+'/continuous/stage-0.png','utf8'),'test capture')
})

test('reject mixed build identities, stale compression and mismatched secondary',async t=>{
    const {artifacts}=await import('./artifacts.mjs')
    const fs=await import('node:fs')
    const tmp=fs.mkdtempSync('tools/bin/s8-identity-')
    t.after(()=>fs.rmSync(tmp,{force:true,recursive:true}))
    const dir='build/split'
    const base=tmp+'/'+dir+'/'
    fs.mkdirSync(base,{recursive:true})
    const sha=x=>createHash('sha256').update(x).digest('hex')
    const compressed={}
    const json=(file,data)=>fs.writeFileSync(base+file+'.json',JSON.stringify(data))
    for(const file of ['v083-startup.wasm','v083-startup.js','v083.data','field.wasm']){
        fs.writeFileSync(base+file,file)
        fs.writeFileSync(base+file+'.br',file+'.br')
        compressed[file]={sha256:sha(file),br_sha256:sha(file+'.br')}
    }
    const primary=sha('v083-startup.wasm')
    const index={files:{'MapleStory.exe':{sha256:'reference'}},image:{wasm:primary,data_sha256:sha('v083.data'),sha256:'reference'}}
    const check=()=>artifacts(tmp,dir,true,true)
    json('size',{sha256:primary,compressed})
    json('index',index)
    json('split',{primary,sha256:'older'})
    await assert.rejects(check(),/secondary/)
    json('split',{primary,sha256:sha('field.wasm')})
    assert.equal((await check()).hash,primary)
    fs.writeFileSync(base+'v083-startup.js.br','stale')
    await assert.rejects(check(),/Stale Brotli/)
    index.image.wasm='older'
    json('index',index)
    await assert.rejects(check(),/version mismatch/)
})

import {deferredField} from '../../web/startup.mjs'

test('early call shares one verified prefetch and retries a failed download',async t=>{
    const bytes=Uint8Array.of(0,97,115,109,1,0,0,0)
    const sha256=createHash('sha256').update(bytes).digest('hex')
    const calls=[]
    t.mock.method(globalThis,'fetch',async (_,options)=>{
        calls.push(options.cache)
        return calls.length===1?new Response(null,{status:503}):new Response(bytes)
    })
    const messages=[]
    const field=deferredField({bytes:8,sha256},m=>messages.push(m))
    t.after(()=>field.close())
    const state=new Int32Array(field.buffer,0,2)
    Atomics.store(state,1,1)
    await Atomics.waitAsync(state,0,0,2000).value
    assert.equal(Atomics.load(state,0),1)
    assert.equal(await field.request('intro'),true)
    assert.deepEqual(calls,['default','reload'])
    assert.match(messages[0],/early tries=2/)
    assert.deepEqual(new Uint8Array(field.buffer,8),bytes)
})

test('wrong field version wakes waiters without publishing bytes',async t=>{
    t.mock.method(globalThis,'fetch',async ()=>new Response('bad-data'))
    const field=deferredField({bytes:8,sha256:'0'.repeat(64)})
    t.after(()=>field.close())
    assert.equal(await field.request('intro'),false)
    assert.equal(Atomics.load(new Int32Array(field.buffer),0),-1)
    assert.deepEqual(new Uint8Array(field.buffer,8),new Uint8Array(8))
})

test('diagnostic module reuses the hashed bytes without fetching a second copy',async t=>{
    t.mock.method(globalThis,'fetch',async()=>{throw Error('unexpected second fetch')})
    for(const buffered of [true,false]){
        const result=await startWasm(create,{wasmBinary:wasm},buffered,()=>{})
        assert(result.instance instanceof WebAssembly.Instance)
    }
})
