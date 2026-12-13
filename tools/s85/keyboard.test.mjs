import {test} from 'node:test'
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
import {runInNewContext} from 'node:vm'
import {bind} from '../../web/input.mjs'

class KeyboardEvent extends Event{
    constructor(type,init){super(type,{cancelable:true});Object.assign(this,init)}
}
const page=readFileSync('web/page.js','utf8')
const gate=runInNewContext(page.slice(page.indexOf('function loadingKeyboard('),page.indexOf('const status=document'))+'loadingKeyboard',{KeyboardEvent})
function fixture(t) {
    const events=new AbortController(),canvas=new EventTarget()
    const ring=new Int32Array(new SharedArrayBuffer((2+256*6)*4))
    const reports=[]
    const filter=gate(canvas,events.signal,(...params)=>reports.push(params))
    const release=bind(canvas,ring)
    t.after(()=>{events.abort();release()})
    const key=(type,code='KeyI',repeat=false)=>canvas.dispatchEvent(new KeyboardEvent(type,{code,key:code.slice(-1),repeat}))
    const start=()=>filter.status('WSS endpoint test:7576 -> channel/2')
    const dark=()=>filter.frame(new Uint16Array(800*600))
    const field=()=>filter.frame(Uint16Array.from({length:800*600},(_,i)=>i%2))
    const records=()=>Array.from({length:ring[1]},(_,i)=>Array.from(ring.slice(2+i*6,5+i*6)))
    return {canvas,key,start,dark,field,records,reports,filter}
}

test('every mapped keyboard class stays out of the queue through the fade',t=>{
    const {key,start,dark,field,records,reports}=fixture(t)
    start()
    field() // still the selection screen
    for(const code of ['Escape','ArrowRight','ShiftLeft','Digit1','Enter','Space','KeyI']){
        assert.equal(key('keydown',code),false)
        assert.equal(key('keyup',code),false)
    }
    dark()
    key('keydown','KeyQ')
    key('keyup','KeyQ')
    field()
    assert.deepEqual(records(),[])
    assert.deepEqual(reports,[[16,0]])
    key('keydown');key('keyup')
    assert.deepEqual(records(),[[3,23,1],[3,23,0]])
})
test('held keys are released, repeats stay suppressed until fresh press',t=>{
    const {key,start,dark,field,records}=fixture(t)
    key('keydown','ArrowLeft')
    start();dark()
    key('keydown')
    field()
    key('keydown','KeyI',true)
    key('keydown','ArrowLeft',true)
    key('keyup','ArrowLeft');key('keyup')
    assert.deepEqual(records(),[[3,203,1],[3,203,0]])
    key('keydown');key('keyup')
    assert.deepEqual(records().slice(-2),[[3,23,1],[3,23,0]])
})
test('focus, later map fades, and failed connections restore cleanly',t=>{
    const {canvas,key,start,dark,field,records,filter}=fixture(t)
    start();dark();field()
    dark()
    key('keydown')
    canvas.dispatchEvent(new Event('blur'))
    canvas.dispatchEvent(new Event('focus'))
    key('keyup')
    field()
    assert.deepEqual(records(),[[4,0,0],[4,1,0]])
    for(const line of ['WSS endpoint test:8484 -> login','S7_WSS_CONNECTED port=7576 error=10060','S6_MODAL connection_error']){
        start()
        filter.status(line)
        key('keydown')
        key('keyup')
    }
    assert.equal(records().length,8)
})
