import {test} from 'node:test'
import assert from 'node:assert/strict'
import {EventEmitter,once} from 'node:events'
import {PassThrough} from 'node:stream'
import {interactive} from './interactive.mjs'

function browser(){
    const chrome=new EventEmitter()
    chrome.stdio=[null,null,null,new PassThrough(),new PassThrough()]
    return chrome
}

test('browser exits during initial delay without writing to a closed pipe',async()=>{
    const chrome=browser()
    const result=interactive(chrome)
    chrome.emit('exit',0)
    await assert.rejects(result,/pipe closed/)
    assert.equal(chrome.stdio[3].readableLength,0)
})

for(const side of [3,4])test('reject pending request on debug pipe '+side+' failure',async()=>{
    const chrome=browser()
    const result=interactive(chrome)
    const [line]=await once(chrome.stdio[3],'data')
    assert.equal(JSON.parse(line.toString().slice(0,-1)).method,'Target.getTargets')
    chrome.stdio[side].emit('error',Object.assign(Error('write EPIPE'),{code:'EPIPE'}))
    chrome.emit('exit',1)
    await assert.rejects(result,{code:'EPIPE'})
})

test('OS pipe with a child exiting before the first reply', {timeout:5000},async t=>{
    const {spawn}=await import('node:child_process')
    const child=spawn(process.execPath,['-e',`
        const fs=require('node:fs')
        const request=Buffer.alloc(4096)
        const n=fs.readSync(3,request,0,request.length,null)
        if(JSON.parse(request.toString('utf8',0,n-1)).method!=='Target.getTargets') process.exitCode=1
    `],{stdio:['ignore','ignore','ignore','pipe','pipe']})
    t.after(()=>{if(child.exitCode===null)child.kill()})
    const closed=once(child,'close')
    await assert.rejects(interactive(child),/pipe closed|ECONNRESET/)
    assert.deepEqual(await closed,[0,null])
})
