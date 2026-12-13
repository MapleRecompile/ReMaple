import assert from 'node:assert/strict'
import {createHash} from 'node:crypto'
import {mkdtemp, mkdir, rm, writeFile} from 'node:fs/promises'
import {tmpdir} from 'node:os'
import path from 'node:path'
import {test} from 'node:test'
import {brotliCompressSync} from 'node:zlib'
import {artifacts} from './artifacts.mjs'

test('pack, gate, primary, field and compressed variants belong to one build',async t=>{
    const root=await mkdtemp(path.join(tmpdir(),'s8-artifacts-'))
    t.after(()=>rm(root,{recursive:true,force:true}))
    const dir='trial/late'
    const put=(name,data)=>writeFile(path.join(root,dir,name),data)
    const sha=b=>createHash('sha256').update(b).digest('hex')
    await mkdir(path.join(root,dir),{recursive:true})
    const compressed={}
    for(const file of ['v083-startup.wasm','v083-startup.js','gate.wasm','field.wasm','v083.data']){
        const br=brotliCompressSync(file)
        compressed[file]={sha256:sha(file),br_sha256:sha(br),bytes:file.length}
        await put(file,file)
        await put(file+'.br',br)
    }
    const primary=sha('v083-startup.wasm')
    const split={primary,bytes:10,sha256:sha('field.wasm'),gate:sha('gate.wasm')}
    await put('size.json',JSON.stringify({sha256:primary,compressed}))
    await put('index.json',JSON.stringify({files:{'MapleStory.exe':{sha256:sha('exe')}},
        image:{wasm:primary,sha256:sha('exe'),data_sha256:sha('v083.data')}}))
    const load=()=>artifacts(root,dir,true,true)
    for(const [key,value] of [['primary','stale'],['bytes',9],['sha256','stale'],['gate','stale']]){
        await put('split.json',JSON.stringify({...split,[key]:value}))
        await assert.rejects(load(),/mismatch/)
    }
    await put('split.json',JSON.stringify(split))
    assert.equal((await load()).hash,primary)
    await put('field.wasm.br','stale')
    await assert.rejects(load(),/Stale Brotli/)
    await put('field.wasm.br',brotliCompressSync('field.wasm'))
    await put('gate.wasm','stale')
    await assert.rejects(load(),/Stale artifact/)
})

test('strict host pins served bytes and rejects stale compressed glue',async t=>{
    const {reviewedHost}=await import('./artifacts.mjs')
    const root=await mkdtemp(path.join(tmpdir(),'s8-host-'))
    t.after(()=>rm(root,{recursive:true,force:true}))
    const dir='primary',file='v083-startup.js'
    await mkdir(path.join(root,dir))
    const put=(name,data)=>writeFile(path.join(root,dir,name),data)
    const body='reviewed'
    const files={[file]:createHash('sha256').update(body).digest('hex')}
    await put('link-audit.json',JSON.stringify({wasm_sha256:'A',browser_host:{files}}))
    await put(file,body)
    await put(file+'.br',brotliCompressSync(body))
    const host=reviewedHost(root,dir,'A',true)
    assert.throws(()=>reviewedHost(root,dir,'B'),/link audit/)
    await put(file+'.br',brotliCompressSync('changed'))
    assert.throws(()=>reviewedHost(root,dir,'A',true),/compressed host/)
    await put(file,'changed')
    assert.throws(()=>reviewedHost(root,dir,'A'),/Stale S8 host/)
    assert.equal(host.scripts.get(path.join(dir,file)).toString(),body)
})
