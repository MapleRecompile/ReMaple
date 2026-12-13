// Local regression only. Delay the real field response until after the
// selected character connects. Never change bytes or the page/worker code.
import {Server} from 'node:https'
import {resolve} from 'node:path'
import assert from 'node:assert/strict'

assert.equal(resolve(process.argv[1]),resolve(import.meta.dirname,'../s7/serve.mjs'))
for(const flag of ['--lazy-split','--play','--online','--local-cosmic','--test','--strict-aot','--image-pack'])
    assert(process.argv.includes(flag))
const listen=Server.prototype.listen
Server.prototype.listen=function(port,host,...args){
    assert.equal(host,'127.0.0.1')
    Server.prototype.listen=listen
    const handlers=this.listeners('request')
    assert.equal(handlers.length,1)
    const [handle]=handlers
    this.off('request',handle)
    let release,started
    this.on('request',(req,res)=>{
        if(req.url==='/field.wasm'&&req.method==='GET'){
            assert(!started)
            started=performance.now()
            console.log('S8_DELAY waiting')
            const timer=setTimeout(()=>release('timeout'),120000)
            release=reason=>{
                if(!release)return
                clearTimeout(timer)
                release=undefined
                console.log('S8_DELAY release',reason,(performance.now()-started).toFixed(1))
                if(!res.destroyed)handle.call(this,req,res)
            }
            return
        }
        if(req.url==='/progress'&&req.method==='POST'&&release){
            let text=''
            req.on('data',part=>{if(text.length<128)text+=part})
            req.on('end',()=>{
                if(/^S7_TIME channel [\d.]+ ms$/.test(text)&&release){
                    console.log('S8_DELAY channel')
                    setTimeout(()=>release?.('channel'),3000)
                }
            })
        }
        handle.call(this,req,res)
    })
    return listen.call(this,port,host,...args)
}
