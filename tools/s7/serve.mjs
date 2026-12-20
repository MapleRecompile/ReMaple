import {acceptsBrotli,artifacts,reviewedHost} from '../s8/artifacts.mjs'
import {gateway,endpointsFor} from './gateway.mjs'
import {readFileSync} from 'node:fs'
import {createServer} from 'node:https'
import {spawn,execFileSync} from 'node:child_process'
import {instrumentThreads} from '../s8/thread-writes.mjs'
import {instrumentHost} from '../s8/host-writes.mjs'
import {createReadStream, statSync, mkdtempSync, rmSync} from 'node:fs'
import path from 'node:path'
import {localCertificate} from '../s1/cosmic-handshake.mjs'

const root = path.resolve(import.meta.dirname,'../..')
const temp = mkdtempSync(path.join(root,'tools/bin/s7/chrome-'))
const cert = localCertificate(temp)
const play=process.argv.includes('--play')
const test = process.argv.includes('--test')
const diagnose=process.argv.includes('--diagnose')
const strict=process.argv.includes('--strict-aot')
const packed=process.argv.includes('--image-pack')
const br=process.argv.includes('--brotli')
const buffered=process.argv.includes('--buffered')
const local=process.argv.includes('--local-cosmic')
let recovery=process.argv.includes('--recovery-trial')
let cachePair=process.argv.includes('--cache-pair')
if(cachePair && (recovery || !(test && strict && packed && local && play && process.argv.includes('--online'))))
    throw Error('Cache pair requires an isolated packed strict fixture')
if(recovery && !(test && strict && local && play && process.argv.includes('--online')))
    throw Error('Recovery trial requires the local interactive strict fixture')
if((packed||br||buffered) && !strict) throw Error('S8 options require --strict-aot')
const lazy=process.argv.includes('--lazy-split')
const split=process.argv.includes('--split')||lazy
const soundBuild=process.argv.includes('--sound-build')
const textureBuild=process.argv.includes('--texture-build')
const sizeBuild=process.argv.includes('--size-build')
const currentGuard=process.argv.includes('--current-guard')
const handlerAudit=process.argv.includes('--handler-audit')
const threadAudit=process.argv.includes('--thread-audit')
if(threadAudit && !handlerAudit) throw Error('Thread audit requires --handler-audit')
if(handlerAudit && !currentGuard) throw Error('Handler audit requires --current-guard')
if(currentGuard && (process.argv.includes('--guard-build') || !process.argv.includes('--js-guard')))
    throw Error('Use --current-guard with --js-guard and no other guard build')
const guardBuild=currentGuard || process.argv.includes('--guard-build')
if([split,sizeBuild,guardBuild,textureBuild,soundBuild].filter(Boolean).length>Number(strict)) throw Error('Select one strict variant')
const dir=strict?'tools/bin/s8'+(lazy?'/late':split?'/split':sizeBuild?'/size':handlerAudit?'/handlers':currentGuard?'/current-guard':guardBuild?'/guard':textureBuild?'/texture':soundBuild?'/sound':''):'tools/bin/s7/build/bin'
const build=strict?await artifacts(root,dir,packed,br):null
if(guardBuild) {
    const audit=JSON.parse(readFileSync(path.join(root,dir,'write-audit.json')))
    if(audit.sha256!==build.hash) throw Error('Stale write audit')
    console.log('S8_WRITE_AUDIT',JSON.stringify(audit))
}
if(strict) console.log('S8_BUILD',build.hash,JSON.stringify({packed,br,buffered,split,sizeBuild,guardBuild,textureBuild,soundBuild,...(currentGuard?{currentGuard}:{}),...(handlerAudit?{handlerAudit}:{}),...(threadAudit?{threadAudit}:{})}))
const host=strict && !split ? reviewedHost(root,dir,build.hash,br) : null
if(process.argv.includes('--js-guard')){
    if(!test || !guardBuild || !host || !packed || (process.argv.includes('--online') && !local))
        throw Error('JS guard requires isolated packed guard test')
    const slot=Number(execFileSync('python3',[path.join(root,'tools/s8/guard_slot.py'),path.join(root,dir)],{encoding:'utf8'}))
    const instrument=(threadAudit?instrumentThreads:instrumentHost)(host,dir,slot,br)
    const revisions=readFileSync(path.join(root,threadAudit?'tools/s8/thread-js.sha256':'tools/s8/guard-js.sha256'),'utf8').trim().split('\n')
    for(const entry of revisions){
        const [digest,name]=entry.split(/\s+/)
        if(host.files[name]!==digest) throw Error('Unreviewed JS guard '+name)
    }
    console.log('S8_HOST_INSTRUMENT',JSON.stringify(instrument))
}
if(host) console.log('S8_HOST',JSON.stringify(host.files))
const routes = new Map()
for (const file of ['index.html','page.js','worker.js','resources.mjs','network.mjs','gpu.mjs','tiles.mjs','input.mjs','audio.js','socket-worker.mjs','startup.mjs'])
    routes.set('/'+file,'web/'+file)
const resourceTrial=process.argv.includes('--resource-trial')
if(resourceTrial && (!test||!strict||!packed||play||split||sizeBuild||guardBuild||textureBuild||soundBuild||process.argv.includes('--online')))
    throw Error('Resource recovery requires isolated offline packed strict test')
routes.set('/',resourceTrial?'tools/s8/resource-trial.html':'web/index.html')
routes.set('/index.json','tools/bin/s7/index.json')
if(lazy) { routes.set('/gate.wasm',dir+'/gate.wasm'); routes.set('/split.json',dir+'/split.json') }
if(split) routes.set('/field.wasm',dir+'/field.wasm')
if(packed) routes.set('/v083.data',dir+'/v083.data')
for (const ext of ['js','wasm'])
    routes.set('/v083-startup.'+ext,dir+'/v083-startup.'+ext)
if (test) for (const name of Object.keys(JSON.parse(readFileSync(path.join(root,'tools/bin/s7/index.json'))).files))
    if(!packed || name!=='MapleStory.exe') routes.set('/fixture/'+name,'tools/bin/s3/client/'+name)
const types = {html:'text/html', js:'text/javascript',mjs:'text/javascript',wasm:'application/wasm',json:'application/json'}
let complete, fail
const done = new Promise((resolve,reject)=>{complete=resolve;fail=reject})
const server = createServer(cert,(req,res)=>{
    res.setHeader('Cross-Origin-Opener-Policy','same-origin')
    res.setHeader('Cross-Origin-Embedder-Policy','require-corp')
    res.setHeader('Cross-Origin-Resource-Policy','same-origin')
    const route = req.url.split('?')[0]
    if(req.headers.host!==new URL(origin).host) return res.writeHead(403).end()
    if(test && route==='/progress' && req.method==='POST' && req.headers.origin===origin){
        let line=''
        req.on('data',chunk=>{if(line.length<8192) line+=chunk})
        req.on('end',()=>console.log(line.slice(0,line.startsWith('S8_')?8192:line.startsWith('S3_STOP ')?2048:160)))
        return res.end()
    }
    if(strict && test && route==='/api-counts' && req.method==='POST' && req.headers.origin===origin){
        let body=''
        req.on('data',chunk=>{ body+=chunk; if(body.length>524288) req.destroy() })
        req.on('end',()=>{
            if(!body.split('\n').every(s=>/^S8_API [a-zA-Z0-9_@!?.#$:-]{1,119} [0-9]+$/.test(s)))
                return res.writeHead(400).end()
            console.log(body)
            res.end()
        })
        return
    }
    if(test && route==='/result' && req.method==='POST' && req.headers.origin===origin){
        let text=''
        req.on('data',b=>{text+=b;if(text.length>16384) req.destroy()})
        req.on('end',()=>{
            res.end()
            if(cachePair){
                let first
                try { first=JSON.parse(text).passes?.[0] } catch {}
                if(first?.exit!==0 || !first.milestones?.includes('S7_WSS_CONNECTED port=7575 error=0'))
                    return fail(Error('Incomplete cold channel session'))
                cachePair=false
                console.log('S8_CACHE_COLD',text)
                return
            }
            // Retain the ephemeral origin after the first expected refusal
            // so a new tab can exercise recovery against the same cache.
            if(recovery){
                let first
                try { first=JSON.parse(text).passes?.[0] } catch {}
                if(first?.exit!==0 || !first.milestones?.includes('S6_MODAL connection_error') ||
                   !first.milestones.includes('S7_WSS_CONNECTED port=8484 error=10061'))
                    return fail(Error('Missing expected connection refusal'))
                recovery=false
                console.log('S8_REFUSED',text)
                return
            }
            complete(text)
        })
        return
    }
    if(route==='/endpoints.json') return res.writeHead(200,{'Content-Type':'application/json'}).end(JSON.stringify(endpoints))
    if(req.method!=='GET'||!routes.has(route)) return res.writeHead(404).end()
    if(strict && route==='/index.json') return res.writeHead(200,{'Content-Type':'application/json'}).end(JSON.stringify(build.index))
    let file = path.join(root,routes.get(route))
    const type=types[file.split('.').pop()]||'application/octet-stream'
    if(br && route!=='/split.json' && routes.get(route).startsWith(dir+'/')){
        res.setHeader('Vary','Accept-Encoding')
        if(acceptsBrotli(req.headers['accept-encoding'])){
            res.setHeader('Content-Encoding','br')
            file+='.br'
        }
    }
    if(host && /\.m?js$/.test(route)){
        const bytes=host.scripts.get(path.relative(root,file))
        if(!bytes) return res.writeHead(500).end()
        if(test) res.on('finish',()=>console.log('S8_HTTP',route,bytes.length,res.getHeader('Content-Encoding')||'identity'))
        if(routes.get(route).startsWith(dir+'/')) res.setHeader('Cache-Control','private, max-age=3600, immutable')
        return res.writeHead(200,{'Content-Length':bytes.length,'Content-Type':type}).end(bytes)
    }
    // Each test server owns an ephemeral origin and one verified build.
    if(strict && routes.get(route).startsWith(dir+'/'))
        res.setHeader('Cache-Control','private, max-age=3600, immutable')
    const stat = statSync(file,{throwIfNoEntry:false})
    if(!stat) return res.writeHead(404).end()
    if(test && strict && (routes.get(route).startsWith(dir+'/') || route.startsWith('/fixture/')))
        res.on('finish',()=>console.log('S8_HTTP',route,stat.size,res.getHeader('Content-Encoding')||'identity'))
    res.writeHead(200,{'Content-Length':stat.size,'Content-Type':type})
    createReadStream(file).on('error',()=>res.destroy()).pipe(res)
})
await new Promise((ok,no)=>server.once('error',no).listen(0,'127.0.0.1',ok))
const origin='https://127.0.0.1:'+server.address().port
const online=process.argv.includes('--online')
const cosmic=JSON.parse(readFileSync(path.join(root,'profiles/retro-img-v083/profile.json'))).cosmic
const endpoints=online ? endpointsFor(cosmic) : []
if(local && !test) throw Error('Local Cosmic requires test mode')
const shutdown=online && gateway(server,origin,local?endpoints.map(e=>({...e,host:'127.0.0.1'})):endpoints)
console.log(origin)
const chrome=spawn(process.env.S7_CHROME||'/Applications/Google Chrome.app/Contents/MacOS/Google Chrome',
    [...(test?['--headless=new','--mute-audio']:[]),...(play?['--remote-debugging-pipe','--window-size=1000,1050']:[]),'--no-first-run','--no-default-browser-check','--user-data-dir='+temp,
    '--ignore-certificate-errors-spki-list='+cert.fingerprint,origin+(test?'/?test':'/?')+(online?'&online':'')+(play?'&play':'')+(diagnose?'&diagnose':'')+(strict?'&strict':'')+(packed?'&packed':'')+(buffered?'&buffered':'')+(split?'&split':'')+(lazy?'&late':'')],{stdio:play?['ignore','ignore','ignore','pipe','pipe']:'ignore'})
if(play) import('./interactive.mjs').then(m=>m.interactive(chrome,strict && local && test && online)).catch(fail)
const closed=new Promise(resolve=>chrome.once('close',resolve))
chrome.on('error',fail)
closed.then(()=>test&&(!play||recovery||cachePair)?fail(Error('Chrome exited')):complete())
const timer=test && !play && setTimeout(()=>fail(Error('browser timeout')),240000)
try {
    const output=await done
    if(output){
        console.log(output)
        const result=JSON.parse(output)
        const direct=play && !diagnose
        const [probe,guest]=direct ? [null,result.passes?.[0]] : result.passes || []
        const passed=direct || (probe?.gpu?.readback && probe.isolated && probe.io===0 &&
            probe.audioCheck===0 && probe.dispatch===0 && (!online || probe.network?.length===4))
        if(result.error || !guest || !passed || (play && online && guest.exit!==0) ||
           (online && !play && !(guest?.checkpoint==='three_nonblack_frames' && result.lit>=3)) ||
           (guest?.exit && (online || !guest.milestones?.some(line=>line.includes('connection_error')))))
            process.exitCode=1
    }
} finally {
    clearTimeout(timer)
    chrome.kill()
    if(shutdown) shutdown()
    server.close()
    await closed
    rmSync(temp,{recursive:true,force:true,maxRetries:3})
}
