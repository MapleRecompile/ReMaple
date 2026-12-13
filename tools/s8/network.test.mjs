// Run both production JS adapters across a real SharedArrayBuffer. Only the
// WebSocket and browser Worker entry points are fixtures.
import {test} from 'node:test'
import assert from 'node:assert/strict'
import {isMainThread,Worker as Thread,parentPort} from 'node:worker_threads'
import {transport} from '../../web/network.mjs'

if(!isMainThread){
    globalThis.self=globalThis
    globalThis.location={host:'fixture.invalid'}
    globalThis.WebSocket=class {
        static OPEN=1
        readyState=1
        bufferedAmount=0
        constructor(url){
            this.route=new URL(url).pathname
            queueMicrotask(()=>{
                this.onmessage({data:'connected'})
                if(this.route==='/ws/blocked') this.bufferedAmount=262144
            })
        }
        send(bytes){
            // Split at a boundary unrelated to the receiving guest buffers.
            this.onmessage({data:bytes.slice(0,3).buffer})
            this.onmessage({data:bytes.slice(3).buffer})
            if(this.route==='/ws/fin')this.close(1000)
            if(this.route==='/ws/error')this.close(1006)
        }
        close(code){this.readyState=3;this.onclose({code})}
    }
    await import('../../web/socket-worker.mjs')
    parentPort.on('message',data=>self.onmessage({data}))
}else{
    test('broker orders requests, drains queued bytes before FIN or error and isolates socket handles',t=>{
        const workers=[]
        const save={Worker:globalThis.Worker,postMessage:globalThis.postMessage}
        t.after(async()=>{
            Object.assign(globalThis,save)
            await Promise.all(workers.map(w=>w.terminate()))
        })
        globalThis.Worker=class extends Thread{
            constructor(url,options){
                assert.equal(url,'/socket-worker.mjs')
                assert.equal(options.type,'module')
                super(new URL(import.meta.url))
                workers.push(this)
            }
        }
        const logs=[]
        globalThis.postMessage=entry=>logs.push(entry.log)
        const host='127.0.0.1'
        const rpc=transport(['fin','error','blocked','echo'].map((route,i)=>({route,host,port:8484+i})))
        const request=(op,id,bytes=new Uint8Array())=>rpc(op,id,host,8484+id,bytes)
        assert.equal(request('open',9),-10051)
        assert.equal(logs.length,0)
        for(let i=0;i<4;i++){
            assert.equal(request('open',i),0)
            assert.equal(request('poll',i),1)
            assert.equal(request('recv',i,new Uint8Array(1)),-10035)
        }
        assert.equal(request('write',2),0)
        assert.equal(request('send',2,Uint8Array.of(1)),0)
        assert.equal(request('write',3),1)
        for(let id=0;id<2;id++){
            const src=Uint8Array.of(1,2,3,4,5,id)
            assert.equal(request('send',id,src),src.length)
            src.fill(0)
        }
        for(const id of [1,0]){
            const out=new Uint8Array(9).fill(99)
            assert.equal(request('poll',id),7)
            assert.equal(request('peek',id,out.subarray(1,5)),4)
            assert.deepEqual([...out],[99,1,2,3,4,99,99,99,99])
            assert.equal(request('poll',id),7)
            assert.equal(request('recv',id,out),6)
            assert.deepEqual([...out],[1,2,3,4,5,id,99,99,99])
            assert.equal(request('poll',id),id?-10054:-1)
            assert.equal(request('recv',id,out),id?-10054:0)
            assert.equal(request('close',id),0)
            assert.equal(request('close',id),-10038)
        }
        const data=new Uint8Array(70000).fill(7)
        assert.equal(request('send',3,data),65536)
        assert.equal(request('poll',3),65537)
        data.fill(0)
        assert.equal(request('recv',3,data),65536)
        assert.equal(data[65535],7)
        assert.equal(data[65536],0)
        for(const id of [2,3])assert.equal(request('close',id),0)
    })
}
