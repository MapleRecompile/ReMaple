import {test} from 'node:test'
import assert from 'node:assert/strict'
import {createHash} from 'node:crypto'
import {existsSync,readFileSync} from 'node:fs'
import {checkImage,selectImage,checkWz,selectWz,verify,mountClient,propertyStore} from '../../web/resources.mjs'

test('batched resource verification preserves digest boundaries and write order',async()=>{
    const bytes=Buffer.from('abcdefghijklmn')
    const file=new Blob([bytes])
    const chunks=[]
    for(let offset=0;offset<bytes.length;offset+=3){
        const slice=bytes.subarray(offset,offset+3)
        chunks.push({offset,length:slice.length,sha256:createHash('sha256').update(slice).digest('hex')})
    }
    const meta={bytes:file.size,chunks}
    const written=[]
    assert.ok(await verify(file,meta,{write:part=>written.push(part)}))
    assert.equal(written.length,2)
    assert.deepEqual(Buffer.concat(written),bytes)
    assert.equal(await verify(file.slice(1),meta),false)
    chunks[2].offset++
    assert.equal(await verify(file,meta),false)
    chunks[2].offset--
    chunks[2].sha256=chunks[1].sha256
    assert.equal(await verify(file,meta,{write:()=>assert.fail('corrupt batch')}),false)
})

test('OPFS reads respect offsets and EOF, fall back per file, and release locks',async()=>{
    const data=new Blob(['abc'])
    let closed=false
    const reader={close(){closed=true},getSize:()=>3,read(out,{at}){
        out.set(Buffer.from('abc').subarray(at,at+out.length))
        return out.length
    }}
    const handle={async createSyncAccessHandle({mode}){assert.equal(mode,'read-only'); return reader}}
    const fallback=()=>-1
    const ops={read:fallback}
    const module={FS:{mkdir(){},mount(){}},WORKERFS:{stream_ops:ops}}
    const mount=await mountClient(module,[{handle,data}])
    const stream={node:{contents:data,size:3}}
    const out=new Uint8Array(5)
    assert.equal(ops.read(stream,out,1,4,1),2)
    assert.deepEqual([...out],[0,98,99,0,0])
    assert.equal(ops.read(stream,out,0,1,3),0)
    assert.equal(ops.read({node:{}},out,0,1,0),-1)
    mount.close()
    assert.ok(closed)
    assert.equal(ops.read,fallback)
    closed=false
    reader.getSize=()=>4
    await assert.rejects(mountClient(module,[{handle,data}]),/Resource changed/)
    assert.ok(closed)
})


function archive(name,n=20){
    const bytes=Buffer.alloc(n)
    bytes.write('PKG1')
    bytes.writeBigUInt64LE(BigInt(n-16),4)
    bytes.writeUInt32LE(16,12)
    return new File([bytes],name)
}

test('custom WZ selection wins over a cached file and accounts for mapping alignment',async()=>{
    const cached=archive('Base.wz')
    const root={getFileHandle:async()=>({getFile:async()=>cached})}
    const files=[archive('base.WZ',65537)]
    const entries=[['Base.wz'],['Skill.wz'],['MapleStory.exe']]
    const {choices,capacity}=await selectWz(entries,files,root,false)
    assert.equal(capacity,3*65536)
    assert.equal(choices.get('Base.wz').input,files[0])
    assert.equal(choices.get('Base.wz').hit,false)
    assert.equal(choices.get('Skill.wz').hit,true)
    assert.equal(choices.has('MapleStory.exe'),false)
    await assert.rejects(selectWz(entries,[...files,cached],root,false),/重复/)
    await assert.rejects(selectWz(entries,[new File(['bad'],'Base.wz')],root,false),/大小/)
})

test('reject invalid PKG1 and List.wz lengths',async()=>{
    await assert.rejects(checkWz('Base.wz',archive('Base.wz').slice(0,19)),/长度/)
    await assert.rejects(checkWz('Map.wz',new Blob([new Uint8Array(64)])),/PKG1/)
    const list=new Blob([new Uint8Array([1,0,0,0,1,2,3,4])])
    assert.equal(await checkWz('List.wz',list),0)
    await assert.rejects(checkWz('List.wz',list.slice(0,7)),/越界/)
})

test('persistent property store rejects a new import, changed file identity or torn header',async()=>{
    let storage=new Uint8Array(),closed=0
    const handle={
        getSize:()=>storage.length,
        flush(){},truncate(n){storage=storage.slice(0,n)},
        read(out,{at}){
            const part=storage.subarray(at,at+out.length)
            out.set(part)
            return part.length
        },
        write(bytes,{at}){
            const next=new Uint8Array(Math.max(storage.length,at+bytes.length))
            next.set(storage); next.set(bytes,at)
            storage=next
            return bytes.length
        },
        close(){closed++}
    }
    const root={getFileHandle:async()=>({createSyncAccessHandle:async()=>handle})}
    const data={size:48,lastModified:12}
    const open=imports=>propertyStore([{name:'Pet.wz',data}],{imports},root)
    let store=await open(0)
    assert.equal(store.size,0)
    const record=Uint8Array.of(42,43,44,45)
    assert.ok(store.append(record))
    store.close()
    store=await open(0)
    const out=new Uint8Array(4)
    assert.equal(store.size,4)
    assert.ok(store.read(0,out))
    assert.deepEqual(out,record)
    assert.equal(store.read(1,out),false)
    store.trim(2)
    store.close()
    store=await open(0)
    assert.equal(store.size,2)
    store.close()
    for(const [change,imports] of [
        [()=>{data.lastModified++},0],
        [()=>{data.size++},0],
        [()=>{storage[0]^=1},0],
        [()=>{},1],
    ]){
        change()
        store=await open(imports)
        assert.equal(store.size,0)
        store.append(record)
        store.close()
    }
    assert.equal(closed,7)
    assert.equal(await propertyStore([],{imports:0},{getFileHandle:async()=>{throw Error('busy')}}),null)
})

test('GMS layout rejects truncated or unrelated images',()=>{
    for(const size of [0,63,64,4096]){
        const bytes=Buffer.alloc(size)
        bytes.write('MZ')
        if(size>=64) bytes.writeUInt32LE(0xffffffff,60)
        assert.throws(()=>checkImage(bytes),/GMS v083/)
    }
})

// Exercise the same private input as the local browser build, without
// storing an executable or copied resource data in the test suite.
const client=new URL('../bin/s3/client/MapleStory.exe',import.meta.url)
test('custom EXE wins over cache, strict verification still rejects it',
    {skip:!existsSync(client)},async()=>{
        const original=readFileSync(client)
        const cached=new File([original],'MapleStory.exe')
        const handle={getFile:async()=>cached}
        assert.ok((await selectImage([],handle,false)).hit)
        const bytes=Buffer.from(original)
        for(const address of [0x6fe084,0x6fe094,0x6fe0a4]){
            bytes.fill(0,address,address+16)
            bytes.write('192.0.2.123',address)
        }
        const ipOnly=new File([bytes],'MapleStory.exe')
        const meta={bytes:original.length,chunks:[]}
        for(let offset=0;offset<original.length;offset+=1048576){
            const block=original.subarray(offset,offset+1048576)
            meta.chunks.push({offset,length:block.length,sha256:createHash('sha256').update(block).digest('hex')})
        }
        assert.ok(await verify(cached,meta))
        assert.equal(await verify(ipOnly,meta),false)
        const changed=new File([bytes,'extra data'],'maplestory.EXE')
        const choice=await selectImage([changed],handle,false)
        assert.equal(choice.hit,false)
        assert.equal(choice.input,changed)
        await assert.rejects(selectImage([changed,cached],handle,false),/重复/)
        const pe=bytes.readUInt32LE(60)
        for(const index of [pe+4,pe+24+16,pe+24+28,pe+24+224+12,0x663ff3,0x5f7159]){
            const invalid=Buffer.from(bytes)
            invalid[index]^=1
            await assert.rejects(selectImage([new File([invalid],'MapleStory.exe')],handle,false),/GMS v083/)
        }
        assert.throws(()=>checkImage(original.subarray(0,-1)),/不完整/)
    })

test('standard launch reads only WZ files from OPFS without fetching any program image',async t=>{
    const {prepare}=await import('../../web/resources.mjs')
    const wz=archive('Base.wz')
    const contents=new Uint8Array(await wz.arrayBuffer())
    const sha256=createHash('sha256').update(contents).digest('hex')
    // A stale S7 manifest or an old OPFS directory must never re-enable EXE loading.
    const files={'MapleStory.exe':{},'Base.wz':{bytes:wz.size,chunks:[{offset:0,length:wz.size,sha256}]}}
    const root={getDirectoryHandle:async()=>root,getFileHandle:async name=>{
        assert.equal(name,wz.name)
        return {getFile:async()=>wz}
    }}
    const previous=Object.getOwnPropertyDescriptor(navigator,'storage')
    Object.defineProperty(navigator,'storage',{configurable:true,value:{getDirectory:async()=>root}})
    t.after(()=>{if(previous) Object.defineProperty(navigator,'storage',previous); else delete navigator.storage})
    t.mock.method(globalThis,'fetch',async url=>{
        if(url==='/index.json') return Response.json({files})
        assert.fail('Unexpected request '+url)
    })
    for(const diagnose of [false,true]){
        const {blobs,stats}=await prepare({files:[],diagnose})
        assert.deepEqual(blobs.map(b=>b.name),[wz.name])
        assert.equal(stats.hits,1)
        assert.equal(stats.exe,'static-sections')
    }
    await assert.rejects(prepare({files:[new File([],'MapleStory.exe')]}),/WZ/)
})
