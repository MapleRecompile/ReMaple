import test from 'node:test'
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
import {propertyStore} from '../../web/resources.mjs'
function chunk(...ids){
    const a=new Uint8Array(8+20*ids.length),v=new DataView(a.buffer)
    v.setUint32(0,a.length,true)
    ids.forEach((id,i)=>{
        const p=8+20*i
        v.setUint32(p,12,true)
        v.setUint32(p+4,5,true)
        v.setUint16(p+8,3,true)
        v.setUint16(p+10,4,true)
        v.setUint32(p+12,id,true)
        v.setUint32(p+16,100+id,true)
    })
    let h=2166136261
    for(const x of a.subarray(8))h=Math.imul(h^x,16777619)
    v.setUint32(4,h,true)
    return a
}
function setup(){
    let bytes=new Uint8Array()
    const f={
        getSize:()=>bytes.length,truncate:n=>{bytes=bytes.slice(0,n)},flush(){},close(){},
        read(out,{at}){const part=bytes.subarray(at,at+out.length);out.set(part);return part.length},
        write(data,{at}){
            const b=new Uint8Array(Math.max(bytes.length,at+data.length))
            b.set(bytes);b.set(data,at);bytes=b;return data.length
        }
    }
    const root={getFileHandle:async name=>{
        assert.equal(name,'properties-v2.bin')
        return {createSyncAccessHandle:async()=>f}
    }}
    const blobs=['Skill.wz','Quest.wz'].map(name=>({name,data:{size:123,lastModified:234},reused:true}))
    return {f,blobs,open:(imports=0)=>propertyStore(blobs,{imports},root)}
}
test('same-size replacement retains unrelated primitive rows, including mixed chunks',async()=>{
    const {open,blobs}=setup()
    let store=await open(2)
    store.append(chunk(11,9,11,9));store.append(chunk(11));store.append(chunk(9));store.close()
    blobs[0].reused=false
    store=await open(1)
    const out=new Uint8Array(store.size)
    assert.ok(store.read(0,out))
    assert.deepEqual(out,new Uint8Array([...chunk(9,9),...chunk(9)]))
    store.close()
    blobs[1].data.lastModified++
    assert.equal((await open()).size,0)
})
test('corrupt tail and interruption cannot publish stale rows',async()=>{
    const {open,blobs,f}=setup()
    let store=await open()
    store.append(chunk(9));store.append(chunk(11,9));store.close()
    f.write(Uint8Array.of(77),{at:f.getSize()-1})
    blobs[0].data.size++
    store=await open()
    assert.equal(store.size,chunk(9).length)
    store.close()
    const write=f.write
    f.write=(data,p)=>p.at?write(data,p):0
    blobs[0].data.size++
    assert.equal(await open(),null)
    f.write=write
    assert.equal((await open()).size,0)
    f.flush=()=>{throw Error('quota')}
    assert.equal(await open(2),null)
})

test('archive ids match the C++ row ABI for all mapped WZ files',async()=>{
    const native=readFileSync('platforms/wasm/property-cache.cpp','utf8')
    const table=native.match(/constexpr std::string_view names\[\]=\{([^}]*)\}/)[1]
    const names=JSON.parse('['+table+']')
    assert.equal(names.length,16)
    for(const [id,name] of names.entries()){
        const {open,blobs}=setup()
        blobs.splice(0,blobs.length,...names.map(name=>({name,data:{size:800,lastModified:77},reused:true})))
        const ids=names.map((_,i)=>i)
        const first=await open()
        assert.ok(first.append(chunk(...ids)))
        first.close()
        blobs[id].reused=false
        const second=await open(1)
        const rows=new Uint8Array(second.size)
        assert.ok(second.read(0,rows))
        assert.deepEqual(rows,chunk(...ids.filter(i=>i!==id)),name)
        second.close()
    }
})

test('failed row copy leaves no valid header and a truncated tail keeps only complete chunks',async()=>{
    const {open,blobs,f}=setup()
    const store=await open()
    store.append(chunk(11,9))
    store.append(chunk(9))
    store.close()
    f.truncate(f.getSize()-1)
    blobs[0].reused=false
    const recovered=await open(1)
    assert.equal(recovered.size,chunk(9).length)
    recovered.close()
    const write=f.write
    f.write=(data,p)=>p.at?write(data.subarray(0,5),p):write(data,p)
    assert.equal(await open(1),null)
    f.write=write
    assert.equal((await open()).size,0)
})

test('lost worker after transfer retries from the unmodified file',async t=>{
    const original=Object.getOwnPropertyDescriptor(globalThis,'Worker')
    t.after(()=>{if(original)Object.defineProperty(globalThis,'Worker',original);else delete globalThis.Worker})
    let detached=false,terminated=false
    globalThis.Worker=class {
        postMessage(data,transfer){
            structuredClone(data,{transfer})
            detached=data.bytes.byteLength===0
            this.onmessageerror(new Error('lost reply'))
        }
        terminate(){terminated=true}
    }
    const {open,blobs}=setup()
    const store=await open()
    const mixed=chunk(...Array(1200).fill([11,9]).flat())
    assert.ok(store.append(mixed))
    assert.ok(store.append(mixed))
    store.close()
    blobs[0].reused=false
    const restored=await open(1)
    assert.ok(detached && terminated)
    assert.equal(restored.migration.mode,'fallback')
    const rows=new Uint8Array(restored.size)
    assert.ok(restored.read(0,rows))
    const quest=chunk(...Array(1200).fill(9))
    assert.deepEqual(rows,new Uint8Array([...quest,...quest]))
    restored.close()
})

test('other parser versions and malformed identities do not reuse rows',async()=>{
    for(const bad of [[1,[['quest.wz',123,234]]],[2,[null]],null]){
        const {open,f}=setup()
        const store=await open()
        store.append(chunk(9))
        store.close()
        const payload=new TextEncoder().encode(JSON.stringify(bad))
        const header=new Uint8Array(4096)
        const view=new DataView(header.buffer)
        let hash=2166136261
        for(const byte of payload)hash=Math.imul(hash^byte,16777619)
        view.setUint32(0,payload.length,true)
        view.setUint32(4,hash,true)
        header.set(payload,8)
        f.write(header,{at:0})
        const fresh=await open()
        assert.equal(fresh.size,0)
        assert.ok(fresh.append(chunk(11)))
        fresh.close()
        const warm=await open()
        assert.equal(warm.size,chunk(11).length)
        warm.close()
    }
})

test('overlapping retained chunks and mixed runs preserve exact bytes and order',async()=>{
    const {open,blobs}=setup()
    const store=await open()
    const expected=[]
    for(let i=0;i<48;i++){
        const ids=[ [11],Array(800+i).fill(9),[9,9,11,11,9,9,11,9],[11,9,11] ][i%4]
        assert.ok(store.append(chunk(...ids)))
        const kept=ids.filter(id=>id===9)
        if(kept.length)expected.push(...chunk(...kept))
    }
    store.close()
    blobs[0].reused=false
    const migrated=await open(1)
    const out=new Uint8Array(migrated.size)
    assert.ok(migrated.read(0,out))
    assert.deepEqual(out,Uint8Array.from(expected))
    migrated.close()
})

test('a malformed row drops the whole chunk even with a valid checksum',async()=>{
    for(const invalidId of [true,false]){
        const {open,blobs}=setup()
        const store=await open()
        const bad=chunk(11,9,11,9,invalidId?16:9)
        if(!invalidId){
            const view=new DataView(bad.buffer)
            view.setUint16(bad.length-10,5,true)
            let hash=2166136261
            for(const byte of bad.subarray(8))hash=Math.imul(hash^byte,16777619)
            view.setUint32(4,hash,true)
        }
        for(const part of [chunk(9),bad,chunk(9)])assert.ok(store.append(part))
        store.close()
        blobs[0].reused=false
        const migrated=await open(1)
        const out=new Uint8Array(migrated.size)
        assert.ok(migrated.read(0,out))
        assert.deepEqual(out,chunk(9))
        migrated.close()
    }
})

test('a slow first chunk yields immediately and remains visible in timing',async t=>{
    const {open,blobs}=setup()
    const store=await open()
    for(let i=0;i<5;i++)assert.ok(store.append(chunk(11,9)))
    store.close()
    blobs[0].reused=false
    const saved=Object.getOwnPropertyDescriptor(globalThis,'scheduler')
    t.after(()=>{if(saved)Object.defineProperty(globalThis,'scheduler',saved);else delete globalThis.scheduler})
    let yields=0,now=0
    globalThis.scheduler={async yield(){yields++;now+=100}}
    // The first two calls time the read and the third starts the first slice.
    let calls=0
    t.mock.method(performance,'now',()=>{now+=++calls===4?6:1;return now})
    const result=await open(1)
    assert.equal(result.size,5*chunk(9).length)
    const m=result.migration
    assert.equal(m.slices,3)
    assert.equal(yields,2)
    assert.equal(m.longest_slice,1)
    assert.equal(m.longest_ms,7)
    assert.equal(m.work_ms,12)
    result.close()
})
