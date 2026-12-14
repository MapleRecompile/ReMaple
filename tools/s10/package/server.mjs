import {createServer} from 'node:http'
import {createConnection} from 'node:net'
import {createReadStream, readFileSync, statSync} from 'node:fs'
import {spawn} from 'node:child_process'
import {join} from 'node:path'
import {fileURLToPath} from 'node:url'
import {gateway, endpointsFor} from './gateway.mjs'

const root = fileURLToPath(new URL('../', import.meta.url))
const loopback = '127.0.0.1'
const types = {js:'text/javascript', mjs:'text/javascript', html:'text/html; charset=utf-8',
    wasm:'application/wasm', json:'application/json'}

function settings() {
    const {server, web} = JSON.parse(readFileSync(join(root,'config.json'),'utf8'))
    if (!Number.isInteger(web?.port) || web.port < 1 || web.port > 65535)
        throw Error('Invalid web.port')
    const channels = server?.channelPorts ?? [7575,7576]
    if (!Number.isInteger(server?.port) || !Array.isArray(channels) || !channels.length)
        throw Error('Expected a server.port and a nonempty server.channelPorts array')
    if (channels.includes(8484)) throw Error('Port 8484 is reserved for guest login')
    const endpoints = endpointsFor({
        login_endpoint: server,
        channel_endpoints: channels.map((port,i)=>({host:server.host,port,channel:i+1}))
    })
    if (endpoints.some(e=>e.host===loopback && e.port===web.port))
        throw Error('web.port overlaps a game endpoint')
    return {endpoints,port:web.port}
}

function openBrowser(url) {
    const [cmd,...args] = process.platform==='win32' ? ['rundll32.exe','url.dll,FileProtocolHandler',url]
        : [process.platform==='darwin' ? 'open' : 'xdg-open',url]
    const child = spawn(cmd,args,{stdio:'ignore'})
    const manual = ()=>console.warn('Open '+url+' in Chrome.')
    child.on('error',manual).on('exit',code=>{if(code)manual()})
    child.unref()
}

function start() {
    const [major,minor] = process.versions.node.split('.').map(Number)
    if (major<22 || (major===22 && minor<12)) throw Error('Install Node.js 22.12 or later')
    const {port,endpoints} = settings()
    const host = loopback+':'+port
    const origin = 'http://'+host
    const routes = new Map()
    for (const name of ['index.html','index.json','page.js','worker.js','gpu.mjs','input.mjs',
        'audio.js','resources.mjs','network.mjs','socket-worker.mjs','startup.mjs','tiles.mjs',
        'v083-startup.js','v083-startup.wasm']) {
        const path = join(root,'web',name)
        routes.set('/'+name,{path,size:statSync(path).size,type:types[name.split('.').pop()]})
    }
    const app = createServer((req,res)=>{
        if (req.headers.host!==host || req.method!=='GET') return res.writeHead(403).end()
        res.setHeader('Cross-Origin-Opener-Policy','same-origin')
        res.setHeader('Cross-Origin-Embedder-Policy','require-corp')
        res.setHeader('Cross-Origin-Resource-Policy','same-origin')
        res.setHeader('X-Content-Type-Options','nosniff')
        res.setHeader('Cache-Control','no-store')
        const route = req.url.split('?')[0]
        if (route==='/' || (route==='/index.html' && req.url!=='/index.html?online'))
            return res.writeHead(302,{Location:'/index.html?online'}).end()
        if (route==='/endpoints.json')
            return res.writeHead(200,{'Content-Type':types.json}).end(JSON.stringify(endpoints))
        const file = routes.get(route)
        if (!file) return res.writeHead(404).end()
        res.writeHead(200,{'Content-Type':file.type,'Content-Length':file.size})
        const stream = createReadStream(file.path)
        res.once('close',()=>stream.destroy())
        stream.on('error',()=>res.destroy()).pipe(res)
    })
    const stop = gateway(app,origin,endpoints, target=>{
        const tcp=createConnection(target)
        tcp.once('error',error=>console.warn(
            `Cannot reach ${target.host}:${target.port} (${error.code}). Check Cosmic and config.json.`))
        return tcp
    })
    app.once('error',err=>{
        console.error(err.code==='EADDRINUSE' ? 'Port '+port+' is busy. Stop the previous launcher or change web.port.' : err.message)
        process.exitCode=1
    })
    app.listen(port,loopback,()=>{
        console.log('ReMaple Web '+origin+'/')
        console.log('Keep this window open. Press Ctrl+C to stop.')
        if (!process.argv.includes('--no-open')) openBrowser(origin+'/')
    })
    for (const signal of ['SIGINT','SIGTERM']) process.once(signal,()=>{
        stop()
        app.close()
        app.closeAllConnections()
    })
}
try { start() } catch (err) {
    console.error('Check config.json and the extracted package. '+err.message)
    process.exitCode=1
}
