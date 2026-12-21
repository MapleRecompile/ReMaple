// RecompCore: stream
function coreRead(stream,output,peek=false) {
    let n=0
    for(const chunk of stream.queue){
        const part=chunk.subarray(0,output.length-n)
        output.set(part,n)
        n+=part.length
        if(n===output.length) break
    }
    if(!peek){
        stream.available-=n
        let left=n
        while(left){
            if(left<stream.queue[0].length){
                stream.queue[0]=stream.queue[0].subarray(left)
                break
            }
            left-=stream.queue.shift().length
        }
    }
    return n
}
// End RecompCore
export class WebSocketBackend {
    constructor(route) {
        this.queue=[]
        this.available=0
        this.closed=false
        this.connected=false
        this.ws=new WebSocket('wss://'+location.host+'/ws/'+route)
        this.ws.binaryType='arraybuffer'
        this.ws.onmessage=({data})=>{
            if (!this.connected && data==='connected') this.connected=true
            else if (!this.connected || typeof data==='string' || this.available+data.byteLength>4*1024*1024) {
                this.failed=true
                this.close()
            } else if (data.byteLength) {
                this.queue.push(new Uint8Array(data))
                this.available+=data.byteLength
            }
        }
        this.ws.onerror=()=>{this.failed=true}
        this.ws.onclose=e=>{this.closed=true; if(e.code!==1000)this.failed=true}
    }
    close(){this.ws.close(1000)}
    send(bytes){
        if(!this.connected || this.ws.readyState!==WebSocket.OPEN) return -1
        const n=Math.min(bytes.length,65536,Math.max(0,262144-this.ws.bufferedAmount))
        if(n) this.ws.send(bytes.slice(0,n))
        return n
    }
    read(output,peek=false){
        return coreRead(this,output,peek)
    }
}

export async function handshake(route='login') {
    const stream=new WebSocketBackend(route)
    const deadline=performance.now()+10000
    try {
        while(stream.available<16){
            if(stream.closed||stream.failed||performance.now()>deadline) throw Error('WSS hello failed: '+route)
            await new Promise(r=>setTimeout(r,10))
        }
        const hello=new Uint8Array(16)
        stream.read(hello,true)
        const parts=new Uint8Array(16)
        stream.read(parts.subarray(0,3))
        stream.read(parts.subarray(3))
        if(!parts.every((v,i)=>v===hello[i])||hello[0]!==14||hello[1]||hello[2]!==83||hello[3])
            throw Error('Unexpected hello: '+route)
        return {route,bytes:hello.length,version:hello[2]}
    } finally {stream.close()}
}

// One outstanding synchronous request per game Worker. Only this worker
// waits. An independent worker services the asynchronous WebSocket events.
export function transport(routes) {
    if(typeof document!=='undefined')throw Error('Guest socket transport requires a dedicated Worker')
    const broker=new Worker('/socket-worker.mjs',{type:'module'})
    const slot=new SharedArrayBuffer(8+65536)
    const state=new Int32Array(slot,0,2)
    const bytes=new Uint8Array(slot,8)
    let dead=false
    return (op,id,ip,port,view)=>{
        if(dead) return -10050
        const route=routes.find(e=>e.host===ip && e.port===port)?.route
        if(op==='open' && !route) return -10051
        if(op==='open') postMessage({log:'WSS endpoint '+ip+':'+port+' -> '+route})
        const length=Math.min(view.length,bytes.length)
        if(op==='send') bytes.set(view.subarray(0,length))
        Atomics.store(state,0,0)
        broker.postMessage({op,id,route,slot,length})
        if(Atomics.wait(state,0,0,3000)==='timed-out'){
            dead=true
            broker.terminate()
            return -10060
        }
        const n=Atomics.load(state,1)
        if((op==='peek'||op==='recv') && n>0) view.set(bytes.subarray(0,n))
        return n
    }
}
