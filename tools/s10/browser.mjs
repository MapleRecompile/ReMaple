// Use an isolated browser pipe. No debugging port or player resources required.
import {spawn} from 'node:child_process'
import {once} from 'node:events'
import {mkdtempSync,rmSync} from 'node:fs'
import {tmpdir} from 'node:os'
import {join} from 'node:path'
import {setTimeout as delay} from 'node:timers/promises'

async function checkPage() {
    if (document.readyState!=='complete')
        await new Promise(resolve=>window.addEventListener('load',resolve,{once:true}))
    if (!crossOriginIsolated || !isSecureContext || !document.querySelector('#files[multiple]') ||
        !document.querySelector('#run').onclick) throw Error('Picker or isolation unavailable')
    const {prepare}=await import('/resources.mjs')
    try {
        await prepare({files:[],auto:false})
        throw Error('Empty profile accepted')
    } catch (e) {
        if (!String(e).includes('.wz')) throw e
    }
    const script = location.origin+'/v083-startup.js'
    const worker = new Worker(URL.createObjectURL(new Blob([`
        importScripts(${JSON.stringify(script)})
        fetch(${JSON.stringify(location.origin+'/v083-startup.wasm')}).then(response=>{
            if(!response.ok)throw Error('Wasm HTTP '+response.status)
            return response.arrayBuffer()
        }).then(bytes=>createV083({mainScriptUrlOrBlob:${JSON.stringify(script)},
            wasmBinary:new Uint8Array(bytes),
            onAbort:e=>postMessage(String(e))})).then(m=>{
                if(typeof m.callMain!=='function' || !(m.HEAPU8.buffer instanceof SharedArrayBuffer))
                    throw Error('Missing runtime')
                postMessage(m._s7_audio_check())
            }).catch(e=>postMessage(String(e)))
    `],{type:'text/javascript'})))
    try {
        return await new Promise((ok,no)=>{
            worker.onerror=e=>no(Error(e.message))
            worker.onmessage=e=>e.data===0 ? ok('ready') : no(Error(String(e.data)))
        })
    } finally {worker.terminate()}
}

export async function browser(origin, executable) {
    const profile=mkdtempSync(join(tmpdir(),'remaple-check-'))
    const child=spawn(executable,['--headless=new','--no-first-run','--no-default-browser-check',
        '--remote-debugging-pipe','--user-data-dir='+profile,origin],{stdio:['ignore','ignore','inherit','pipe','pipe']})
    const pending=new Map()
    let seq=0, buffer=''
    function send(method,params={},sessionId) {
        return new Promise((ok,no)=>{
            pending.set(++seq,{ok,no})
            child.stdio[3].write(JSON.stringify({id:seq,method,params,sessionId})+'\0')
        })
    }
    child.stdio[4].setEncoding('utf8').on('data',chunk=>{
        const parts=(buffer+chunk).split('\0')
        buffer=parts.pop()
        for(const line of parts){
            const {id,error,result}=JSON.parse(line)
            const call=pending.get(id)
            if(!call)continue
            pending.delete(id)
            if(error)call.no(Error(error.message))
            else call.ok(result)
        }
    })
    const closed=once(child,'close')
    const timer=setTimeout(()=>child.kill(),90000)
    try {
        const inspect=async()=>{
            for(let i=0;i<150;i++){
                await delay(200)
                const targets=(await send('Target.getTargets')).targetInfos
                const page=targets.find(t=>t.type==='page' && t.url.startsWith(origin+'/index.html?online'))
                if (!page)continue
                const {sessionId}=await send('Target.attachToTarget',{targetId:page.targetId,flatten:true})
                const {result,exceptionDetails}=await send('Runtime.evaluate',{
                    expression:'('+checkPage.toString()+')()',awaitPromise:true,returnByValue:true},sessionId)
                if(result?.value!=='ready')throw Error(exceptionDetails?.exception?.description || 'Loader failed')
                console.log('Chrome verified resource picker, missing archives, JS/Wasm startup and shared audio memory')
                return
            }
            throw Error('Browser did not open the packaged page')
        }
        await Promise.race([inspect(),closed.then(()=>{throw Error('Chrome closed before validation')})])
    } finally {
        clearTimeout(timer)
        child.kill()
        await closed
        rmSync(profile,{recursive:true,force:true,maxRetries:4})
    }
}
