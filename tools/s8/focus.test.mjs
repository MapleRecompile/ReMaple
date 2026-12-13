import {test} from 'node:test'
import assert from 'node:assert/strict'
import {runInNewContext} from 'node:vm'
import {readFileSync} from 'node:fs'

const code=readFileSync(new URL('../../web/page.js',import.meta.url),'utf8')
const start=code.indexOf('let restoreCanvas=')
const end=code.indexOf("if(auto) canvas.addEventListener('mousedown'",start)
function fixture(){
    assert(start>0&&end>start)
    const document=Object.assign(new EventTarget(),{body:{},hidden:false})
    const events=new AbortController()
    const canvas={
        focus(options){assert.equal(options.preventScroll,true);document.activeElement=canvas},
        blur(){document.activeElement=document.body}
    }
    runInNewContext(code.slice(start,end),{document,events,canvas,auto:false})
    function change(hidden){
        document.hidden=hidden
        document.dispatchEvent(new Event('visibilitychange'))
    }
    return {document,canvas,change,events}
}

test('foreground returns focus to the active game only',()=>{
    const {document,canvas,change}=fixture()
    document.activeElement=canvas
    for(let i=0;i<3;i++){
        change(true)
        assert.equal(document.activeElement,document.body)
        change(false)
        assert.equal(document.activeElement,canvas)
    }
})

test('foreground respects file picker, modal focus and unmounted sessions',()=>{
    const {document,canvas,change,events}=fixture()
    const picker={},modal={}
    document.activeElement=picker
    change(true)
    change(false)
    assert.equal(document.activeElement,picker)
    document.activeElement=canvas
    change(true)
    document.activeElement=modal
    change(false)
    assert.equal(document.activeElement,modal)
    document.activeElement=canvas
    change(true)
    events.abort()
    change(false)
    assert.equal(document.activeElement,document.body)
})
