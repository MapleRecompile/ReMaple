import {test} from 'node:test'
import assert from 'node:assert/strict'
import {execFileSync} from 'node:child_process'
import {mkdtempSync,readFileSync,rmSync} from 'node:fs'
import {tmpdir} from 'node:os'
import {join} from 'node:path'
import {hostRanges} from './host-writes.mjs'

function compile(t){
    const dir=mkdtempSync(join(tmpdir(),'s8-seal-'))
    t.after(()=>rmSync(dir,{recursive:true,force:true}))
    const raw=join(dir,'input.wasm'),out=join(dir,'out.wasm'),pass=join(dir,'instrument')
    execFileSync('c++',['-std=c++20','tools/s8/instrument.cpp','-o',pass])
    execFileSync('em++',['-O3','-sSTANDALONE_WASM','--no-entry','-matomics','-mbulk-memory','-msimd128',
        '-Iplatforms/wasm','tools/s8/sealed.test.cpp','-Wl,--no-entry','-Wl,--export-all',
        '-sINITIAL_MEMORY=33554432','--emit-symbol-map','-o',raw])
    const symbols=readFileSync(raw+'.symbols','utf8')
    const audit=JSON.parse(execFileSync(pass,[raw,out,symbols.match(/^(\d+):s8_write_address$/m)[1],
        '0',symbols.match(/^(\d+):s8_copy_address$/m)[1]]))
    for(const key of ['scalar','bulk','atomic','simd'])assert.ok(audit[key]>0,key)
    const mod=new WebAssembly.Module(readFileSync(out))
    return ()=>new WebAssembly.Instance(mod).exports
}

test('sealed executable sections and immutable guard index',async t=>{
    const spawn=compile(t)
    const page=65536,base=4*page,src=12*page,n=4*page
    const ranges=[[base+8,base+40],[base+page-3,base+page+7],
        [base+page+7,base+page+9],[base+3*page,base+n]]
    const trap=f=>assert.throws(f,WebAssembly.RuntimeError)
    await t.test('invalid registration and exhaustion fail closed',()=>{
        const w=spawn()
        trap(()=>w.seal())
        trap(()=>w.add(1,0))
        trap(()=>w.add(0xfffffff0,17))
        for(let i=0;i<64;i++)w.add(base+2*i,1)
        trap(()=>w.add(base+257,1))
    })
    const w=spawn(),bytes=new Uint8Array(w.memory.buffer)
    const p=base+8
    for(const [a,b] of ranges.toReversed())w.add(a,b-a)
    trap(()=>w.add(base+5,5))
    trap(()=>w.add(p,1))
    w.seal()
    const start=w.metadata(),end=start+w.metadata_size()
    await t.test('sealed index rejects CPU and JS writes',()=>{
        trap(()=>w.add(base+200,1))
        trap(()=>w.seal())
        const span=hostRanges(w.s8_write_address,()=>bytes.length)
        span.arm(base+80)
        for(const address of [start,start+64*8,end-1,p]){
            trap(()=>w.transient(address))
            trap(()=>span(address,1,1,'scalar'))
            trap(()=>w.fill(address-1,2))
            trap(()=>w.copy(address,src,1))
        }
        for(const f of [()=>w.word(p-80),()=>w.cas(p,0,42),()=>w.vector_store(p)])trap(f)
        assert.equal(bytes[p],0)
    })
    await t.test('both guard entry points match half-open intervals',()=>{
        const all=[[start,end],...ranges]
        for(const edge of all.flat())for(const delta of [-page,-17,-1,0,1,16,page]){
            const at=edge+delta
            if(at<0)continue
            for(const length of [0,1,2,4,8,16,page,page+1,3*page]){
                const hit=length>0 && all.some(([a,b])=>at<b && at+length>a)
                for(const fn of [()=>w.s8_write_address(at,0,length),()=>w.s8_copy_address(at,src,length)])
                    if(hit)trap(fn)
                    else assert.equal(fn(),at)
            }
        }
    })
    await t.test('restore verifies every executable byte before changing any data',()=>{
        bytes.fill(17,base,base+n)
        bytes.fill(29,src,src+n)
        for(const [a,b] of ranges)bytes.fill(17,src+a-base,src+b-base)
        bytes[src+n-1]++
        trap(()=>w.s8_restore_data(base,src,n))
        assert.equal(bytes.subarray(base,base+n).findIndex(v=>v!==17),-1)
        bytes[src+n-1]--
        trap(()=>w.s8_restore_data(base,src,n-1))
        trap(()=>w.s8_restore_data(base,base+1,n))
        trap(()=>w.copy(base,src,n))
        const skipped=ranges.reduce((count,[a,b])=>count+b-a,0)
        assert.equal(w.s8_restore_data(base,src,n),skipped)
        assert.deepEqual(bytes.subarray(base,base+n),bytes.subarray(src,src+n))
        w.fill(base+40,16)
        assert.equal(w.s8_restore_data(base,src,n),skipped)
        assert.deepEqual(bytes.subarray(base,base+n),bytes.subarray(src,src+n))
    })
})
