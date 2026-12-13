import test from 'node:test'
import assert from 'node:assert/strict'
import {fixtureConnection,gateway} from './loopback.mjs'

test('fixture rejects other hosts, ports and origins before opening sockets',()=>{
    for(const host of ['192.0.2.1','localhost','127.0.0.2','::1',undefined])
        assert.throws(()=>fixtureConnection({host,port:8484}),/fixture target/)
    for(const port of [7575,0,'7576',undefined])
        assert.throws(()=>fixtureConnection({host:'127.0.0.1',port}),/fixture target/)
    assert.throws(()=>gateway({},'https://example.org'),/fixture origin/)
})

import {connectionPolicy} from './loopback.mjs'
import {EventEmitter,once} from 'node:events'
test('refusal is confined to return login and released on validated client exit',async()=>{
    let failed=true
    const calls=[]
    const policy=connectionPolicy(()=>failed,target=>{
        calls.push(target.port)
        return new EventEmitter()
    })
    const open=port=>policy({host:'127.0.0.1',port})
    open(8484)
    const channel=open(7576)
    open(8484)
    channel.emit('connect')
    for(let i=0;i<3;i++){
        const [error]=await once(open(8484),'error')
        assert.equal(error.code,'ECONNREFUSED')
    }
    failed=false
    open(8484)
    assert.deepEqual(calls,[8484,7576,8484,8484])
})
