// The image uses logical addresses for route selection. Never forward
// credentials or other payloads outside the disposable local fixture.
import {createConnection,Socket} from 'node:net'
import {gateway as serve} from '../s7/gateway.mjs'
export {endpointsFor} from '../s7/gateway.mjs'

export function fixtureConnection({host,port}) {
    if(host!=='127.0.0.1'||(port!==8484 && port!==7576))throw Error('unexpected fixture target')
    const socket=createConnection({host:'127.0.0.1',port,family:4})
    socket.once('connect',()=>{
        if(socket.remoteAddress!=='127.0.0.1'||socket.remotePort!==port){
            socket.destroy()
            throw Error('unexpected fixture peer')
        }
        console.log('S85_TCP_PEER',socket.remoteAddress,socket.remotePort)
    })
    return socket
}

// Fail only the return-to-login connection of the first pass. Re-enable
// the normal loopback route once the runner accepts the guest error dialog.
export function connectionPolicy(refusing,connect=fixtureConnection){
    let entered=false
    return target=>{
        if(target.host==='127.0.0.1' && target.port===8484 && entered && refusing()){
            const failed=new Socket()
            console.log('S85_REFUSE_LOGIN')
            queueMicrotask(()=>failed.destroy(Object.assign(new Error('local test refusal'),{code:'ECONNREFUSED'})))
            return failed
        }
        const socket=connect(target)
        if(target.port===7576)socket.once('connect',()=>{entered=true})
        return socket
    }
}

export function gateway(server,origin,_routes,refusing=()=>false) {
    if(new URL(origin).hostname!=='127.0.0.1')throw Error('fixture origin')
    return serve(server,origin,[
        {route:'login',host:'127.0.0.1',port:8484},
        {route:'channel/2',host:'127.0.0.1',port:7576},
    ],connectionPolicy(refusing))
}
