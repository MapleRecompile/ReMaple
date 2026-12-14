// Run the shipped entry point from a disposable, verified extraction.
import assert from 'node:assert/strict'
import {spawn, spawnSync} from 'node:child_process'
import {once} from 'node:events'
import {readFileSync, writeFileSync} from 'node:fs'
import {createServer} from 'node:net'
import {resolve, join} from 'node:path'
import {pathToFileURL} from 'node:url'
import {setTimeout as sleep} from 'node:timers/promises'
import {browser} from './browser.mjs'

const cwd=resolve(process.argv[2])
const {default:Socket}=await import(pathToFileURL(join(cwd,'server/node_modules/ws/wrapper.mjs')))
const path=join(cwd,'config.json')
const config=readFileSync(path)
const ip='127.0.0.1'
try {
    for(const invalid of [
        {server:{host:ip,port:0},web:{port:8080}},
        {server:{host:'invalid',port:8484},web:{port:8080}},
        {server:{host:ip,port:8484,channelPorts:[7575,7575]},web:{port:8080}},
        {server:{host:ip,port:8484},web:{port:7575}},
    ]){
        writeFileSync(path,JSON.stringify(invalid))
        const result=spawnSync(process.execPath,['server/server.mjs','--no-open'],{cwd,timeout:5000,encoding:'utf8'})
        assert.equal(result.status,1)
        assert.match(result.stderr,/config\.json/)
    }
} finally {
    writeFileSync(path,config)
}
const listeners=[]
async function listen() {
    const tcp=createServer(socket=>socket.on('error',()=>{}).pipe(socket))
    listeners.push(tcp)
    tcp.listen(0,ip)
    await once(tcp,'listening')
    return tcp.address().port
}
const login=await listen(), channel=await listen(), offline=await listen(), port=await listen()
listeners.pop().close()
listeners.pop().close()
const origin='http://'+ip+':'+port
const windows=process.platform==='win32'
writeFileSync(path,JSON.stringify({server:{host:ip,port:login,channelPorts:[channel,offline]},web:{port}}))
const child=spawn(windows?'cmd.exe':'./start.sh',windows?['/d','/c','start.bat','--no-open']:['--no-open'],
    {cwd,stdio:['ignore','pipe','inherit'], detached:!windows})
const sockets=[]
function socket(route,source=origin) {
    const ws=new Socket('ws://'+ip+':'+port+'/ws/'+route,{origin:source,handshakeTimeout:3000})
    sockets.push(ws)
    ws.on('error',()=>{})
    return ws
}
async function echo(route) {
    const ws=socket(route)
    assert.equal((await once(ws,'message'))[0].toString(),'connected')
    ws.send(Buffer.from([1,2,3]))
    assert.deepEqual((await once(ws,'message'))[0],Buffer.from([1,2,3]))
    ws.close()
    await once(ws,'close')
}
function stop(){
    for (const ws of sockets) ws.terminate()
    if(child.exitCode===null) {
        if(windows)spawnSync('taskkill',['/PID',String(child.pid),'/T','/F'])
        else child.kill()
    }
    for (const listener of listeners) listener.close()
    writeFileSync(path,config)
}
process.once('exit',stop)
const timeout=setTimeout(()=>{console.error('Smoke check timed out');process.exit(1)},120000)
try {
    for(let n=0;n<100;n++){
        if(child.exitCode!==null)throw Error('Launcher failed')
        try { if ((await fetch(origin)).ok)break } catch {}
        await sleep(100)
    }
    const page=await fetch(origin)
    assert.equal(page.headers.get('cross-origin-opener-policy'),'same-origin')
    assert.equal(page.headers.get('cross-origin-embedder-policy'),'require-corp')
    assert.match(page.url,/online/)
    assert.match(await page.text(),/id="files".*multiple.*\.wz/)
    assert.equal(Object.keys((await (await fetch(origin+'/index.json')).json()).files).length,17)
    for(const name of ['config.json','server/server.mjs','MapleStory.exe','Base.wz','v083-startup.js.symbols'])
        assert.equal((await fetch(origin+'/'+name)).status,404)
    const endpoints=await (await fetch(origin+'/endpoints.json')).json()
    assert.deepEqual(endpoints.map(e=>[e.route,e.host,e.port]),
        [['login',ip,login],['channel/1',ip,channel],['channel/2',ip,offline]])
    for(const name of Object.keys(JSON.parse(readFileSync(join(cwd,'manifest.json'))).sha256)){
        if(!/^web\/.*\.m?js$/.test(name))continue
        const result=await fetch(origin+'/'+name.slice(4))
        assert.match(result.headers.get('content-type'),/javascript/)
        assert.deepEqual(Buffer.from(await result.arrayBuffer()),readFileSync(join(cwd,name)))
    }
    const wasm=await fetch(origin+'/v083-startup.wasm')
    assert.equal(wasm.headers.get('content-type'),'application/wasm')
    assert.ok(WebAssembly.validate(await wasm.arrayBuffer()))
    await echo('login')
    await echo('channel/1')
    assert.equal((await once(socket('channel/2'),'close'))[0],1011)
    await echo('login')
    for(const args of [['unknown'],['login','https://example.org']]){
        const ws=socket(...args)
        await new Promise((ok,fail)=>ws.once('open',()=>fail(Error('Unauthorized route'))).once('error',ok))
    }
    if(process.env.TEST_CHROME)await browser(origin,process.env.TEST_CHROME)
    console.log('Verified launcher, isolation, browser files, Wasm, route restrictions, refusal and reconnect')
} finally {
    clearTimeout(timeout)
    process.off('exit',stop)
    stop()
}
