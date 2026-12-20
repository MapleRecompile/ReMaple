// Exercise the production Wasm module in a private, offline worker.
// Serve only the two build products. Neither game resources nor credentials are needed.
import {createServer} from 'node:http'
import {spawn} from 'node:child_process'
import {createReadStream, mkdtempSync, rmSync, statSync} from 'node:fs'
import {tmpdir} from 'node:os'
import {join, resolve} from 'node:path'
import {once} from 'node:events'

const equipment = process.argv[2] === '--equipment'
if (process.argv.length !== (equipment ? 3 : 2)) throw Error('usage: linked-reader.mjs [--equipment]')
const option = equipment ? '--e2-check-equipment' : '--e2-check-reader'
const expected = equipment ? 'E2_LINKED_EQUIPMENT samples=1536 modes=3' : 'E2_LINKED_READER samples=192 dispatches=576 budget_fallbacks=192'
const bin = resolve(import.meta.dirname, '../../build/wasm/bin')
const profile = mkdtempSync(join(tmpdir(), 'remaple-e2-'))
const worker = String.raw`
importScripts('/v083-startup.js')
const lines = []
const print = line => { if (lines.length < 80) lines.push(line) }
async function check() {
    const module = await createV083({
        mainScriptUrlOrBlob: location.origin + '/v083-startup.js',
        print, printErr: print,
        onAbort: reason => postMessage({error: String(reason), lines})
    })
    const exit = module.callMain([${JSON.stringify(option)}, '/client/MapleStory.exe'])
    postMessage({exit, lines})
}
check().catch(error => postMessage({error: String(error), lines}))
`
const html = `<!doctype html><script>
const report = result => fetch('/result', {method:'POST', body:JSON.stringify(result)})
const worker = new Worker('/check.js')
worker.onmessage = event => report(event.data)
worker.onerror = event => report({error:event.message})
</script>`

let origin, chrome, timer
const {promise, resolve: complete, reject: fail} = Promise.withResolvers()
const server = createServer((req, res) => {
    if (req.headers.host !== new URL(origin).host) return res.writeHead(403).end()
    res.setHeader('Cross-Origin-Opener-Policy', 'same-origin')
    res.setHeader('Cross-Origin-Embedder-Policy', 'require-corp')
    res.setHeader('Cross-Origin-Resource-Policy', 'same-origin')
    if (req.url === '/result' && req.method === 'POST' && req.headers.origin === origin) {
        let body = ''
        req.on('data', chunk => { if (body.length < 16384) body += chunk })
        req.on('end', () => { res.end(); complete(body) })
        return
    }
    if (req.method !== 'GET') return res.writeHead(405).end()
    if (req.url === '/') return res.writeHead(200, {'Content-Type':'text/html'}).end(html)
    if (req.url === '/check.js') return res.writeHead(200, {'Content-Type':'text/javascript'}).end(worker)
    if (!['/v083-startup.js','/v083-startup.wasm'].includes(req.url)) return res.writeHead(404).end()
    const file = join(bin, req.url)
    const size = statSync(file, {throwIfNoEntry:false})?.size
    if (!size) return res.writeHead(404).end()
    res.writeHead(200, {'Content-Length':size, 'Content-Type':file.endsWith('.wasm') ?
        'application/wasm' : 'text/javascript'})
    createReadStream(file).on('error', fail).pipe(res)
})
try {
    server.listen(0, '127.0.0.1')
    await once(server, 'listening')
    origin = 'http://127.0.0.1:' + server.address().port
    chrome = spawn(process.env.S7_CHROME || '/Applications/Google Chrome.app/Contents/MacOS/Google Chrome',
        ['--headless=new','--no-first-run','--no-default-browser-check','--mute-audio',
         '--user-data-dir='+profile,origin], {stdio:'ignore'})
    chrome.once('error', fail)
    chrome.once('close', () => fail(Error('Browser closed before reply')))
    timer = setTimeout(() => fail(Error(option+' timed out')), 180000)
    const result = JSON.parse(await promise)
    if (result.exit !== 0 || !result.lines?.includes(expected) ||
        (equipment && (!result.lines.includes('E2_LINKED_WEAPON samples=512 modes=3') ||
                       !result.lines.includes('E2_LINKED_WEAPON_CALLER samples=256 modes=3'))))
        throw Error(JSON.stringify(result))
    if (equipment) console.log('Wasm','E2_LINKED_WEAPON samples=512 modes=3')
    if (equipment) console.log('Wasm','E2_LINKED_WEAPON_CALLER samples=256 modes=3')
    console.log('Wasm',expected)
} finally {
    clearTimeout(timer)
    server.close()
    if (chrome?.pid && chrome.exitCode === null && chrome.signalCode === null) {
        const closed = once(chrome, 'close')
        chrome.kill()
        await closed
    }
    rmSync(profile, {recursive:true, force:true, maxRetries:3})
}
