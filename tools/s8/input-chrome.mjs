// Local synthetic DOM test. No account, assets or game worker required.
import {createServer} from 'node:http'
import {execFile} from 'node:child_process'
import {promisify} from 'node:util'
import {mkdtemp,readFile,rm} from 'node:fs/promises'
import {tmpdir} from 'node:os'
import {join} from 'node:path'
import assert from 'node:assert/strict'

const script=await readFile(new URL('../../web/input.mjs',import.meta.url))
const page=`<!doctype html><canvas tabindex="0" width="800" height="600"></canvas><output></output>
<script type="module">
import {bind} from '/input.mjs'
const canvas=document.querySelector('canvas')
const ring=new Int32Array(new SharedArrayBuffer((2+256*6)*4))
const stop=bind(canvas,ring)
function drain(){
    const records=[]
    while(Atomics.load(ring,0)!==Atomics.load(ring,1)){
        const head=Atomics.load(ring,0)
        records.push([...ring.slice(2+head*6,8+head*6)])
        Atomics.store(ring,0,(head+1)%256)
    }
    return records
}
canvas.focus()
const key={key:'a',code:'KeyA'}
canvas.dispatchEvent(new KeyboardEvent('keydown',key))
for(let x=0;x<1000;x++)canvas.dispatchEvent(new PointerEvent('pointermove',{clientX:x,clientY:5}))
canvas.dispatchEvent(new KeyboardEvent('keyup',key))
canvas.blur()
const events=drain()
await new Promise(resolve=>setTimeout(resolve,50))
events.push(...drain())
stop()
document.querySelector('output').textContent=JSON.stringify([events.slice(0,2),events.slice(-2),
    events.filter(e=>e[0]===1).reduce((sum,e)=>sum+e[3],0)])
</script>`
const server=createServer((req,res)=>{
    const js=req.url==='/input.mjs'
    res.writeHead(200,{'Cross-Origin-Opener-Policy':'same-origin','Cross-Origin-Embedder-Policy':'require-corp',
        'Content-Type':js?'text/javascript':'text/html'})
    res.end(js?script:page)
})
const profile=await mkdtemp(join(tmpdir(),'s8-input-'))
try{
    await new Promise((resolve,reject)=>server.once('error',reject).listen(0,'127.0.0.1',resolve))
    const chrome=process.env.CHROME || '/Applications/Google Chrome.app/Contents/MacOS/Google Chrome'
    const {stdout}=await promisify(execFile)(chrome,['--headless=new','--no-first-run','--disable-background-networking',
        '--user-data-dir='+profile,'--virtual-time-budget=1000','--dump-dom','http://127.0.0.1:'+server.address().port],{timeout:30000})
    const match=stdout.match(/<output>(.*?)<\/output>/)
    assert.ok(match?.[1],'missing browser input result')
    assert.deepEqual(JSON.parse(match[1]),[[[4,1,0,0,0,0],[3,30,1,0,97,0]],[[3,30,0,0,97,0],[4,0,0,0,0,0]],999])
    console.log('Chrome input overflow, motion, key release and focus passed')
}finally{
    server.close()
    await rm(profile,{recursive:true,force:true,maxRetries:3})
}
