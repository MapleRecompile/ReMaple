import {WebSocketBackend} from './network.mjs'

// The event loop here must stay live even when a guest is waiting in recv.
const streams = new Map()
self.onmessage = ({data:{id,op,slot,length,route}})=>{
    const state = new Int32Array(slot,0,2)
    const bytes = new Uint8Array(slot,8,length)
    const s = streams.get(id)
    let result = -10038
    try {
        if (op==='open') {
            if (s) throw Error('duplicate socket')
            streams.set(id,new WebSocketBackend(route))
            result=0
        } else if(s) {
            switch(op){
            case 'close': s.close(); streams.delete(id); result=0; break
            case 'poll':
                // Positive value encodes connected + available bytes.
                result=s.available ? 1+s.available : s.failed ? -10054 :
                    s.closed ? -1 : s.connected ? 1 : 0
                break
            case 'write': result=s.ws.bufferedAmount<262144 ? 1 : 0; break
            case 'send': result=s.send(bytes); if(result<0) result=-10054; break
            case 'recv': case 'peek':
                result=s.available ? s.read(bytes,op==='peek') :
                    s.failed ? -10054 : s.closed ? 0 : -10035
                break
            }
        }
    } catch { result=-10050 }
    Atomics.store(state,1,result)
    Atomics.store(state,0,1)
    Atomics.notify(state,0)
}
