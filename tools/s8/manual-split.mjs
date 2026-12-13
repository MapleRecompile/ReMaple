#!/usr/bin/env node
// Run as S7_CHROME for the loopback Cosmic, non-test, packed lazy-split page only.
import {spawn} from 'node:child_process'
import {readFileSync,writeFileSync} from 'node:fs'
import {resolve} from 'node:path'
import {setTimeout as pause} from 'node:timers/promises'
import {createHash} from 'node:crypto'
import assert from 'node:assert/strict'

const root=resolve(import.meta.dirname,'../..')
const url=new URL(process.argv.at(-1))
assert.equal(url.hostname,'127.0.0.1')
assert.equal(url.protocol,'https:')
// The server needs its test switch to select loopback instead of the configured upstream.
// Navigate to the regular page, with no test or automatic resource import query.
url.searchParams.delete('test')
assert.deepEqual([...url.searchParams.keys()],['online','strict','packed','split','late'])
const mode=process.env.S8_FIELD_TEST||'normal'
assert(['normal','retry','mismatch'].includes(mode))
const out=resolve(root,'tools/bin/s8/manual-'+mode+'.json')
const files=Object.keys(JSON.parse(readFileSync(resolve(root,'tools/bin/s7/index.json'))).files)
    .filter(n=>/^[A-Za-z0-9_-]+\.wz$/i.test(n)).map(n=>resolve(root,'tools/bin/s3/client',n))
assert.equal(files.length,17)
const sha=file=>createHash('sha256').update(readFileSync(resolve(root,file))).digest('hex')
const meta=JSON.parse(readFileSync(resolve(root,'tools/bin/s8/late/split.json')))
for(const [name,key] of [['field','sha256'],['gate','gate'],['v083-startup','primary']])
    assert.equal(sha('tools/bin/s8/late/'+name+'.wasm'),meta[key])
const sources=Object.fromEntries(['web/page.js','web/startup.mjs','web/worker.js','web/resources.mjs',
    'tools/s7/serve.mjs','tools/s8/manual-split.mjs','tools/bin/s8/late/v083-startup.js'].map(n=>[n,sha(n)]))
const chrome=spawn('/Applications/Google Chrome.app/Contents/MacOS/Google Chrome',
    ['--headless=new','--mute-audio','--remote-debugging-pipe',...process.argv.slice(2,-1),url.href],
    {stdio:['ignore','ignore','ignore','pipe','pipe']})
const pending=new Map()
let sessionId,next=0,buf='',requests=0
const send=(method,params={})=>new Promise((resolve,reject)=>{
    const id=++next
    pending.set(id,{resolve,reject})
    chrome.stdio[3].write(JSON.stringify({id,sessionId,method,params})+'\0')
})
chrome.stdio[4].setEncoding('utf8').on('data',chunk=>{
    const records=(buf+chunk).split('\0')
    buf=records.pop()
    for(const record of records){
        const {id,method,result,error,params}=JSON.parse(record)
        if(method==='Fetch.requestPaused'){
            const {requestId}=params
            requests++
            if(mode==='retry' && requests===1) void send('Fetch.failRequest',{requestId,errorReason:'Failed'})
            else if(mode==='mismatch'){
                const data=readFileSync(resolve(root,'tools/bin/s8/late/field.wasm'))
                data[data.length-1]^=1
                void send('Fetch.fulfillRequest',{requestId,responseCode:200,body:data.toString('base64')})
            }else void send('Fetch.continueRequest',{requestId})
        }
        if(!pending.has(id))continue
        const call=pending.get(id)
        pending.delete(id)
        if(error)call.reject(Error(error.message))
        else call.resolve(result)
    }
})
const evaluate=async expression=>{
    const r=await send('Runtime.evaluate',{expression,returnByValue:true,userGesture:true})
    if(r.exceptionDetails)throw Error(r.exceptionDetails.text)
    return r.result.value
}
const timer=setTimeout(()=>chrome.kill(),150000)
const evidence={mode,meta,sources,files:files.length}
try{
    const {product}=await send('Browser.getVersion')
    evidence.browser=product
    let page
    while(!page){
        await pause(200)
        page=(await send('Target.getTargets')).targetInfos.find(t=>t.type==='page' && t.url===url.href)
    }
    sessionId=(await send('Target.attachToTarget',{targetId:page.targetId,flatten:true})).sessionId
    while(!await evaluate("!!document.querySelector('#run')?.onclick"))await pause(100)
    await send('Fetch.enable',{patterns:[{urlPattern:url.origin+'/field.wasm'}]})
    const {root:doc}=await send('DOM.getDocument')
    const {nodeId}=await send('DOM.querySelector',{nodeId:doc.nodeId,selector:'#files'})
    await send('DOM.setFileInputFiles',{nodeId,files})
    await evaluate("document.querySelector('#run').click()")
    for(let i=0;i<600;i++){
        await pause(200)
        const {done,dialog,status}=await evaluate(`({done:!document.querySelector('#run').disabled,
            dialog:!!document.querySelector('dialog[open]'),status:document.querySelector('#status').textContent})`)
        evidence.requests=requests
        evidence.lines=status.split('\n').filter(l=>/^(S8_(PREFETCH|FIELD|TIME|STRICT|AOT|SPLIT)|S7_TIME |S3_STOP |OPFS |  "error"|  "frames"|  "lit")/.test(l))
        if(dialog)await evaluate("document.querySelector('dialog button[value=\"7\"]').click()")
        if(status.includes('S7_TIME navigation_to_art ') && status.includes('S8_PREFETCH ')){
            evidence.art=true
            break
        }
        if(done)break
    }
    assert(evidence.art)
    assert.equal(requests,mode==='normal'?1:2)
    assert(evidence.lines.some(l=>l.startsWith(mode==='mismatch'?'S8_PREFETCH failed Field version mismatch':'S8_PREFETCH intro tries='+requests)))
    assert(evidence.lines.some(l=>l.startsWith('S7_TIME navigation_to_intro ')))
    evidence.passed=true
} catch(e){
    evidence.failure=e.message.slice(0,300)
    process.exitCode=1
} finally {
    clearTimeout(timer)
    writeFileSync(out,JSON.stringify(evidence,null,2))
    if(!chrome.exitCode)chrome.kill()
}
