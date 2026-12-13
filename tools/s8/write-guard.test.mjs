import {hostRanges} from './host-writes.mjs'
import {test} from 'node:test'
import assert from 'node:assert/strict'
import {execFileSync} from 'node:child_process'
import {mkdtempSync,readFileSync,rmSync} from 'node:fs'
import {tmpdir} from 'node:os'
import {join} from 'node:path'

test('post-link guard intercepts even transient writes before modification',t=>{
    const dir=mkdtempSync(join(tmpdir(),'s8-test-'))
    t.after(()=>rmSync(dir,{recursive:true,force:true}))
    const raw=join(dir,'fixture.wasm'),out=join(dir,'out.wasm'),pass=join(dir,'instrument')
    execFileSync('c++',['-std=c++20','tools/s8/instrument.cpp','-o',pass])
    execFileSync('em++',['-O3','-sSTANDALONE_WASM','--no-entry','-matomics','-mbulk-memory','-msimd128',
        '-Iplatforms/wasm','tools/s8/write-guard.test.cpp','-Wl,--no-entry','-Wl,--export-all',
        '-sINITIAL_MEMORY=33554432','--emit-symbol-map','-o',raw])
    const index=readFileSync(raw+'.symbols','utf8').match(/^(\d+):s8_write_address$/m)[1]
    const copy=readFileSync(raw+'.symbols','utf8').match(/^(\d+):s8_copy_address$/m)[1]
    const audit=JSON.parse(execFileSync(pass,[raw,out,index,'0',copy]))
    for(const key of ['scalar','bulk','atomic','simd']) assert.ok(audit[key]>0,key)
    const w=new WebAssembly.Instance(new WebAssembly.Module(readFileSync(out))).exports
    const p=262144,bytes=new Uint8Array(w.memory.buffer)
    w.transient(p)
    const span=hostRanges(w.s8_write_address,()=>bytes.length)
    assert.throws(()=>span.arm(16),/not armed/)
    w.arm()
    assert.throws(()=>span.arm(p-8),WebAssembly.RuntimeError)
    span.arm(16)
    for(const width of [1,2,4,8]){
        const at=p/width
        assert.equal(span(at-1,1,width,'scalar'),at-1)
        assert.equal(span(at,0,width,'zero'),at)
        assert.throws(()=>span(at-1,2,width,'cross'),WebAssembly.RuntimeError)
        assert.throws(()=>span(at+32/width-1,1,width,'last'),WebAssembly.RuntimeError)
    }
    assert.throws(()=>bytes.set([1,1],span(p-1,2,1,'cache')),WebAssembly.RuntimeError)
    assert.equal(bytes[p-1],0)
    for(const n of [-1,2**32,Infinity,NaN,1.5])
        assert.throws(()=>span(n,1,1,'scalar'),RangeError)
    assert.deepEqual(span.summary(),{armed:true,counts:{audio:1,scalar:4}})
    assert.throws(()=>span.arm(16),/already active/)
    w.fill(p-2,2)
    w.fill(p,0)
    w.fill(p+32,2)
    assert.equal(bytes[p-1],9)
    assert.equal(bytes[p+32],9)
    assert.equal(w.cas(p+64,0,12),0)
    assert.equal(bytes[p+64],12)
    w.copy(p+65,p+64,1)
    assert.equal(bytes[p+65],12)
    w.copy(p-4,300000,40)
    assert.equal(bytes[p-1],0)
    assert.throws(()=>w.copy(p-4,300001,40),WebAssembly.RuntimeError)
    assert.throws(()=>w.copy(p-4,300000,39),WebAssembly.RuntimeError)
    bytes[300004]=1
    assert.throws(()=>w.copy(p-4,300000,40),WebAssembly.RuntimeError)
    bytes[p+32]=9
    for(const write of [()=>w.transient(p+31),()=>w.word(p-80),()=>w.fill(p-1,2),
        ()=>w.copy(p,p+32,1),()=>w.cas(p,0,7),()=>w.vector_store(p)]) {
        assert.throws(write,WebAssembly.RuntimeError)
        assert.ok(bytes.subarray(p,p+32).every(b=>b===0))
    }

    // Exercise the page fast path against a half-open interval oracle.
    const page=65536
    const ranges=[[p,p+32],[p+2*page-3,p+2*page+7],[p+2*page+81,p+2*page+82],
                  [p+5*page,p+7*page]]
    for(const [a,b] of ranges.slice(1))w.protect_extra(a,b-a)
    for(const edge of ranges.flat()){
        for(const delta of [-page-1,-page,-16,-4,-1,0,1,8,page]){
            const start=edge+delta
            for(const n of [0,1,2,4,8,16,page,page+1,3*page]){
                const overlaps=n>0 && ranges.some(([a,b])=>start<b && start+n>a)
                for(const offset of [0,33,page]){
                    const base=start-offset
                    if(overlaps)assert.throws(()=>w.s8_write_address(base,offset,n),WebAssembly.RuntimeError)
                    else assert.equal(w.s8_write_address(base,offset,n),base)
                }
                if(overlaps)assert.throws(()=>w.s8_copy_address(start,0,n),WebAssembly.RuntimeError)
                else assert.equal(w.s8_copy_address(start,0,n),start)
            }
        }
    }
    assert.throws(()=>w.protect_extra(0xfffffff0,17),WebAssembly.RuntimeError)
    assert.throws(()=>w.protect_extra(1,0),WebAssembly.RuntimeError)
})
