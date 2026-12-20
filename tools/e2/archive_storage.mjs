// Run only the WZ preflight and storage lifecycle. No startup or server account.
import {createServer} from 'node:http'
import {spawn} from 'node:child_process'
import {createReadStream,mkdtempSync,readFileSync,rmSync} from 'node:fs'
import {tmpdir} from 'node:os'
import {join,resolve} from 'node:path'
import {once} from 'node:events'
import assert from 'node:assert/strict'

const root=resolve(import.meta.dirname,'../..')
const index=readFileSync(join(root,'web/wz-index.json'))
const files=JSON.parse(index).files
const manifest=JSON.parse(readFileSync(join(root,'reports/client-files.json'))).files
const allowed=new Map()
for (const [name,entry] of Object.entries(files)) {
    assert.match(name,/^[a-z]+\.wz$/i)
    assert.equal(entry.sha256,manifest[name].sha256)
    assert.equal(entry.bytes,manifest[name].bytes)
    allowed.set('/fixture/'+name,join(root,'tools/bin/s3/client',name))
}
assert.equal(allowed.size,17)
const html=`<!doctype html><script>
const report=data=>fetch('/result',{method:'POST',body:JSON.stringify(data)})
const worker=new Worker('/trial.mjs',{type:'module'})
worker.onmessage=e=>report(e.data)
worker.onerror=e=>report({error:e.message})
</script>`
const scripts=new Map([['/trial.mjs',readFileSync(join(root,'tests/e2/archive-storage.mjs'))],
                       ['/resources.mjs',readFileSync(join(root,'web/resources.mjs'))]])
const {promise,resolve:done,reject:fail}=Promise.withResolvers()
let origin,chrome,timer
const server=createServer((req,res)=>{
    if (!origin || req.headers.host!==new URL(origin).host) return res.writeHead(403).end()
    res.setHeader('Cross-Origin-Resource-Policy','same-origin')
    res.setHeader('Cache-Control','no-store')
    if (req.url==='/result' && req.method==='POST' && req.headers.origin===origin) {
        let body=''
        req.on('data',part=>{ if (body.length<4096) body+=part })
        req.on('end',()=>{res.end(); done(body)})
        return
    }
    if (req.method!=='GET') return res.writeHead(405).end()
    if (req.url==='/') return res.writeHead(200,{'Content-Type':'text/html'}).end(html)
    if (req.headers['sec-fetch-site']!=='same-origin') return res.writeHead(403).end()
    if (scripts.has(req.url))
        return res.writeHead(200,{'Content-Type':'text/javascript'}).end(scripts.get(req.url))
    if (req.url==='/index.json') return res.writeHead(200,{'Content-Type':'application/json'}).end(index)
    if (!allowed.has(req.url)) return res.writeHead(404).end()
    const stream=createReadStream(allowed.get(req.url))
    res.on('close',()=>stream.destroy())
    stream.on('error',fail).pipe(res)
})
const profile=mkdtempSync(join(tmpdir(),'remaple-e2-wz-'))
try {
    server.listen(0,'127.0.0.1')
    await once(server,'listening')
    origin='http://127.0.0.1:'+server.address().port
    chrome=spawn(process.env.S7_CHROME || '/Applications/Google Chrome.app/Contents/MacOS/Google Chrome',
        ['--headless=new','--no-first-run','--no-default-browser-check','--mute-audio',
         '--user-data-dir='+profile,origin],{stdio:'ignore'})
    chrome.once('error',fail)
    chrome.once('close',()=>fail(Error('Browser closed before reply')))
    timer=setTimeout(()=>fail(Error('Storage replay timeout')),420000)
    const result=JSON.parse(await promise)
    assert.deepEqual(result,{imports:17,bytes:1999931236,hits:17,rejected:8})
    console.log('T10 Chrome storage',result)
} finally {
    clearTimeout(timer)
    server.close()
    server.closeAllConnections()
    try {
        if (chrome?.pid && chrome.exitCode===null && chrome.signalCode===null) {
            const closed=once(chrome,'close')
            chrome.kill()
            await closed
        }
    } finally {
        rmSync(profile,{recursive:true,force:true,maxRetries:5})
    }
}
