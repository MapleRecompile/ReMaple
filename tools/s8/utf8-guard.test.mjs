import {test} from 'node:test'
import assert from 'node:assert/strict'
import {readFileSync,existsSync} from 'node:fs'
import {runInNewContext} from 'node:vm'
import {brotliDecompressSync} from 'node:zlib'
import {instrumentHost,utf8WriteBytes} from './host-writes.mjs'

const input=['A','\0','\x7f','\x80','\u07ff','\u0800','界','\ud800','\udfff','😀']
const cases=['',...input.flatMap(a=>input.map(b=>a+b))]
test('UTF-8 guard counts whole characters and NUL at capacity boundaries',()=>{
    for(const s of cases)for(let n=0;n<=12;n++){
        const result=new TextEncoder().encodeInto(s,new Uint8Array(Math.max(n-1,0)))
        assert.equal(utf8WriteBytes(s,n),result.written+Number(n>0))
    }
    assert.equal(utf8WriteBytes('abc',Infinity),4)
    assert.throws(()=>utf8WriteBytes('',-1),RangeError)
})

const root=new URL('../../',import.meta.url)
const dir='tools/bin/s8/handlers',key=dir+'/v083-startup.js'
const read=p=>readFileSync(new URL(p,root))
test('instrumented Emscripten writer guards actual bytes, including lone surrogates',
    {skip:!existsSync(new URL(key,root))},()=>{
    const slot=JSON.parse(read('reports/module-closure.json')).handler_trial.instrument.slot
    const host={scripts:new Map([key,'web/worker.js'].map(p=>[p,read(p)]))}
    instrumentHost(host,dir,slot,true)
    for(const line of read('tools/s8/guard-js.sha256').toString().trim().split('\n')){
        const [hash,p]=line.split(/\s+/)
        assert.equal(host.files[p],hash)
    }
    assert.deepEqual(brotliDecompressSync(host.scripts.get(key+'.br')),host.scripts.get(key))
    const js=host.scripts.get(key).toString()
    const code=js.slice(js.indexOf('var lengthBytesUTF8 ='),js.indexOf('var intArrayFromString ='))+
        js.slice(js.indexOf('var stringToUTF8 ='),js.indexOf('function ___syscall_getcwd'))
    const heap=new Uint8Array(new SharedArrayBuffer(40))
    let bytes,limit=40
    const {write,old}=runInNewContext(code+';({write:stringToUTF8,old:lengthBytesUTF8})',{
        HEAPU8:heap,assert,growMemViews(){},s8Span(p,n,w,kind){
            assert.equal(kind,'utf8')
            assert.equal(w,1)
            if(p+n>limit)throw RangeError('protected')
            bytes=n
            return p
        }})
    for(const s of cases)for(let n=0;n<=12;n++){
        bytes=undefined
        heap.fill(0xff)
        const wrote=write(s,8,n)
        assert.equal(bytes,wrote+Number(n>0))
        assert(heap.subarray(0,8).every(v=>v===255))
        assert(heap.subarray(8+bytes).every(v=>v===255))
        if(bytes)assert.equal(heap[7+bytes],0)
    }
    const broken='\ud800界'
    assert.equal(old(broken)+1,5)
    assert.equal(write(broken,8,Infinity)+1,7)
    assert.equal(write(broken,8,12)+1,7)
    limit=8+5
    heap.fill(255)
    assert.throws(()=>write(broken,8,12),/protected/)
    assert(heap.every(v=>v===255))
})
