import {test} from 'node:test'
import assert from 'node:assert/strict'
import {WebSocketBackend} from '../../web/network.mjs'

class Socket {
    static OPEN=1
    readyState=1
    bufferedAmount=0
    sent=[]
    send(bytes){this.sent.push(bytes)}
    close(){this.readyState=3; this.onclose({code:1000})}
}
function open(t) {
    const before=[globalThis.WebSocket,globalThis.location]
    globalThis.WebSocket=Socket
    globalThis.location={host:'localhost'}
    t.after(()=>{[globalThis.WebSocket,globalThis.location]=before})
    const client=new WebSocketBackend('login')
    client.ws.onmessage({data:'connected'})
    return client
}
test('split, coalesced, peek and queued bytes after FIN',t=>{
    const client=open(t)
    for(const bytes of [[1,2],[3],[4,5,6]])client.ws.onmessage({data:Uint8Array.from(bytes).buffer})
    const data=new Uint8Array(4)
    assert.equal(client.read(data,true),4)
    assert.equal(client.available,6)
    assert.equal(client.read(data),4)
    assert.deepEqual([...data],[1,2,3,4])
    client.close()
    assert.equal(client.read(data),2)
    assert.deepEqual([...data.slice(0,2)],[5,6])
    assert.equal(client.available,0)
})
test('send limit and backpressure preserve caller buffers',t=>{
    const client=open(t)
    const bytes=new Uint8Array(100000)
    client.ws.bufferedAmount=262144
    assert.equal(client.send(bytes),0)
    client.ws.bufferedAmount-=3
    assert.equal(client.send(bytes),3)
    bytes[0]=7
    assert.equal(client.ws.sent[0][0],0)
    client.ws.bufferedAmount=0
    assert.equal(client.send(bytes),65536)
    client.close()
    assert.equal(client.send(bytes),-1)
})
test('malformed control and receive overflow close the stream',t=>{
    const client=open(t)
    client.ws.onmessage({data:new ArrayBuffer(4194305)})
    assert.ok(client.closed && client.failed)
    assert.equal(client.available,0)
    const again=new WebSocketBackend('login')
    again.ws.onmessage({data:'bad control'})
    assert.ok(again.closed && again.failed)
})

test('login defaults to 8484 and custom ports reach the same registered routes',async()=>{
    const {endpointsFor}=await import('./gateway.mjs')
    const profile={login_endpoint:{host:'127.0.0.1'},
        channel_endpoints:[{host:'127.0.0.1',port:7575,channel:1}]}
    assert.deepEqual(endpointsFor(profile),[
        {host:'127.0.0.1',port:8484,route:'login'},
        {host:'127.0.0.1',port:7575,route:'channel/1'}
    ])
    profile.login_endpoint.port=9184
    assert.equal(endpointsFor(profile)[0].port,9184)
    for(const port of [0,65536,-1,1.5,'9000',7575]){
        profile.login_endpoint.port=port
        assert.throws(()=>endpointsFor(profile))
    }
})
