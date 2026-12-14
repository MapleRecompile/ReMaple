// Local, interactive host for the independent build. The page imports WZ
// files through the browser picker. No client directory is exposed over HTTP.
import {spawn} from 'node:child_process'
import {createReadStream, mkdtempSync, readFileSync, rmSync, statSync} from 'node:fs'
import {createServer} from 'node:https'
import {tmpdir} from 'node:os'
import path from 'node:path'
import {localCertificate} from '../s1/cosmic-handshake.mjs'
import {gateway,endpointsFor} from '../s7/gateway.mjs'

const root=path.resolve(import.meta.dirname,'../..')
const online=process.argv.includes('--online')
const config=JSON.parse(readFileSync(path.join(root,'profiles/retro-img-v083/profile.json')))
const endpoints=online ? endpointsFor(config.cosmic) : []
const routes=new Map([['/','web/index.html'],['/index.json','web/wz-index.json']])
for(const file of ['page.js','worker.js','resources.mjs','network.mjs','gpu.mjs','tiles.mjs',
                    'input.mjs','audio.js','socket-worker.mjs','startup.mjs'])
    routes.set('/'+file,'web/'+file)
for(const ext of ['js','wasm']){
    const name='v083-startup.'+ext
    const file='build/wasm/bin/'+name
    statSync(path.join(root,file))
    routes.set('/'+name,file)
}
const types={js:'text/javascript',mjs:'text/javascript',html:'text/html',json:'application/json',wasm:'application/wasm'}
const temp=mkdtempSync(path.join(tmpdir(),'remaple-'))
let server, shutdown
try{
    const cert=localCertificate(temp)
    server=createServer(cert,(req,res)=>{
        if(req.headers.host!==new URL(origin).host || req.method!=='GET')return res.writeHead(403).end()
        res.setHeader('Cross-Origin-Opener-Policy','same-origin')
        res.setHeader('Cross-Origin-Embedder-Policy','require-corp')
        res.setHeader('Cross-Origin-Resource-Policy','same-origin')
        const route=req.url.split('?')[0]
        if(route==='/endpoints.json')return res.writeHead(200,{'Content-Type':types.json}).end(JSON.stringify(endpoints))
        if(!routes.has(route))return res.writeHead(404).end()
        const file=path.join(root,routes.get(route))
        const stat=statSync(file,{throwIfNoEntry:false})
        if(!stat)return res.writeHead(404).end()
        res.writeHead(200,{'Content-Type':types[file.split('.').pop()],'Content-Length':stat.size})
        createReadStream(file).on('error',()=>res.destroy()).pipe(res)
    })
    await new Promise((ok,no)=>server.once('error',no).listen(0,'127.0.0.1',ok))
    const origin='https://127.0.0.1:'+server.address().port
    if(online)shutdown=gateway(server,origin,endpoints)
    console.log(origin)
    const chrome=spawn(process.env.S7_CHROME||'/Applications/Google Chrome.app/Contents/MacOS/Google Chrome',
        ['--no-first-run','--no-default-browser-check','--user-data-dir='+temp,
         '--ignore-certificate-errors-spki-list='+cert.fingerprint,origin+(online?'/?online':'/')],{stdio:'ignore'})
    const stop=()=>chrome.kill()
    process.once('SIGINT',stop)
    process.once('SIGTERM',stop)
    await new Promise((ok,no)=>chrome.once('error',no).once('close',ok))
}finally{
    shutdown?.()
    server?.close()
    rmSync(temp,{recursive:true,force:true,maxRetries:3})
}
