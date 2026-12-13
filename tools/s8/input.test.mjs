import test from 'node:test'
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
import {bind} from '../../web/input.mjs'

// Exercise the EM_JS consumer, including byte addressing and wrapping.
const source=readFileSync(new URL('../../platforms/wasm/window.cpp',import.meta.url),'utf8')
const body=source.match(/EM_JS\(int, dequeue, \(int \*record\), \{([\s\S]*?)\n\}\);/)[1]
const dequeue=Function('Module','HEAP32','record',body)
function fixture(t){
    const inputs=new Int32Array(new SharedArrayBuffer((2+256*6)*4))
    const heap=new Int32Array(8)
    const canvas=Object.assign(new EventTarget(),{width:800,height:600,
        getBoundingClientRect:()=>({left:10,top:5,width:400,height:300})})
    const send=(type,data={})=>canvas.dispatchEvent(Object.assign(new Event(type,{cancelable:true}),data))
    const release=bind(canvas,inputs)
    t.after(release)
    function drain(){
        const events=[]
        while(dequeue({inputs},heap,8)) events.push([...heap.slice(2)])
        return events
    }
    return {send,drain,release}
}
const key={code:'KeyA',key:'a'}
test('motion burst cannot strand a held key or suppress blur',async t=>{
    const {send,drain}=fixture(t)
    send('keydown',key)
    for(let i=0;i<1000;i++)send('pointermove',{clientX:i,clientY:10})
    send('keyup',key)
    send('blur')
    const events=drain()
    for(let i=0;i<10 && events.at(-1)?.[0]!==4;i++){
        await new Promise(resolve=>setTimeout(resolve,10))
        events.push(...drain())
    }
    assert.deepEqual(events[0],[3,30,1,0,97,0])
    assert.deepEqual(events.slice(-2),[[3,30,0,0,97,0],[4,0,0,0,0,0]])
    const motions=events.slice(1,-2)
    assert.equal(motions.at(-1)[1],1978)
    assert.equal(motions.reduce((sum,m)=>sum+m[3],0),1998)
    send('pointermove',{clientX:5,clientY:20,buttons:5,ctrlKey:true})
    assert.deepEqual(drain(),[[1,-10,30,0,0,25]])
})
test('teardown cancels pending input and removes listeners',async t=>{
    const {send,drain,release}=fixture(t)
    for(let i=0;i<260;i++)send('keydown',key)
    release()
    assert.equal(drain().length,255)
    send('focus')
    await new Promise(resolve=>setTimeout(resolve,15))
    assert.deepEqual(drain(),[])
})
test('a prolonged stall bounds backlog and releases stale input before resuming',async t=>{
    const {send,drain}=fixture(t)
    send('focus')
    for(let i=0;i<4096;i++)send('keydown',key)
    send('keyup',key)
    assert.equal(drain().length,255)
    await new Promise(resolve=>setTimeout(resolve,20))
    const rest=drain()
    assert.deepEqual(rest.slice(0,2),[[4,0,0,0,0,0],[4,1,0,0,0,0]])
    assert.deepEqual(rest.at(-1),[3,30,0,0,97,0])
    assert.ok(rest.length<=256)
})
