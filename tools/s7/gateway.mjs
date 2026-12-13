import {createConnection,isIPv4} from 'node:net'
import {WebSocketServer, WebSocket} from 'ws'

// Both /endpoints.json and the TCP gateway consume this exact list.
// The Wasm backend registers the login endpoint first.
export function endpointsFor({login_endpoint:login,channel_endpoints:channels}) {
    const endpoints=[{host:login.host,port:login.port ?? 8484,route:'login'}]
    for(const {host,port,channel} of channels){
        if(!Number.isInteger(channel) || channel<1) throw Error('Invalid channel number')
        endpoints.push({host,port,route:'channel/'+channel})
    }
    const routes=new Set(), pairs=new Set()
    for(const {host,port,route} of endpoints){
        if(!isIPv4(host) || !Number.isInteger(port) || port<1 || port>65535)
            throw Error('Invalid IPv4 address or port for '+route)
        const pair=host+':'+port
        if(routes.has(route) || pairs.has(pair)) throw Error('Duplicate endpoint for '+route)
        routes.add(route)
        pairs.add(pair)
    }
    return endpoints
}

// Routes identify registered services only. Neither the path nor the
// WebSocket payload supplies a TCP address.
export function gateway(server, origin, endpoints, connect=createConnection) {
    const routes = new Map(endpoints.map(e=>['/ws/'+e.route,e]))
    const hub = new WebSocketServer({noServer:true,maxPayload:65536,perMessageDeflate:false})
    server.on('upgrade',(req,socket,head)=>{
        const target = routes.get(req.url)
        if (!target || req.headers.origin!==origin || req.headers.host!==new URL(origin).host ||
            hub.clients.size>=8) return socket.destroy()
        hub.handleUpgrade(req,socket,head,ws=>{
            const tcp = connect({host:target.host,port:target.port})
            const stop = ()=>tcp.destroy()
            tcp.setTimeout(30000,stop)
            tcp.setNoDelay(true)
            ws.on('close',stop).on('error',stop)
            tcp.on('error',()=>ws.close(1011))
            tcp.on('close',()=>ws.close(1000))
            tcp.on('connect',()=>{
                tcp.setTimeout(0)
                if(ws.readyState!==WebSocket.OPEN) return stop()
                ws.send('connected')
            })
            ws.on('message',(bytes,binary)=>{
                if(!binary || tcp.connecting || tcp.destroyed) return ws.close(1008)
                if(!tcp.write(bytes)) {
                    ws.pause()
                    tcp.once('drain',()=>ws.resume())
                }
            })
            tcp.on('data',bytes=>{
                if(ws.readyState!==WebSocket.OPEN) return stop()
                tcp.pause()
                ws.send(bytes,e=>e?stop():tcp.resume())
            })
        })
    })
    return ()=>{for(const ws of hub.clients) ws.terminate(); hub.close()}
}
