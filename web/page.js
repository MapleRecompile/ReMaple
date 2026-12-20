import {bind} from './input.mjs'
import {presenter} from './gpu.mjs'

// Consume keyboard events before bind publishes them. Never flush the shared
// ring. Release previously forwarded keys once and require a fresh press.
function loadingKeyboard(canvas,signal,report){
    const down=new Map(),held=new Set()
    let loading=false,dark=false,inField=false,blocked=0
    const listen=(type,fn)=>canvas.addEventListener(type,fn,{capture:true,signal})
    listen('keydown',event=>{
        const code=event.code
        if(loading || held.has(code) || (event.repeat && !down.has(code))){
            held.add(code)
            blocked++
            event.preventDefault()
            event.stopImmediatePropagation()
        }else if(!event.metaKey)down.set(code,event.key)
    })
    listen('keyup',event=>{
        down.delete(event.code)
        if(held.delete(event.code) || loading){
            blocked++
            event.preventDefault()
            event.stopImmediatePropagation()
        }
    })
    listen('blur',()=>{down.clear();held.clear()})
    function begin(){
        if(loading)return
        blocked=0
        for(const [code,key] of down){
            canvas.dispatchEvent(new KeyboardEvent('keyup',{code,key}))
            held.add(code)
        }
        loading=true
    }
    function end(){
        if(loading)report(blocked,held.size)
        loading=dark=false
    }
    return {
        status(line){
            if(/^WSS endpoint .* -> channel\//.test(line)){inField=false;begin()}
            if(/^WSS endpoint .* -> login$|^S7_WSS_CONNECTED .* error=[1-9]|^S6_MODAL /.test(line)){
                inField=false
                end()
            }
        },
        frame(words){
            if(!loading && !inField)return
            let lit=0,contrast=0
            for(let i=0;i<words.length;i+=97){
                if(words[i]&0xffffff)lit++
                if(words[i]!==words[0])contrast++
                if(lit>100 && contrast>10){
                    if(dark){inField=true;end()}
                    return
                }
            }
            if(lit<100){begin();dark=true}
        },
        cancel:end
    }
}

const status=document.querySelector('#status'), button=document.querySelector('#run')
const canvas=document.querySelector('canvas'), dialog=document.querySelector('dialog')
const params=new URLSearchParams(location.search)
const auto=params.has('test')
const strict=params.has('strict')
const packed=params.has('packed')
const split=params.has('split')
const buffered=params.has('buffered')
if(packed){
    document.querySelector('p').textContent='本机验证模式。只需选择 17 个 v083 WZ 文件。'
    document.querySelector('#files').accept='.wz'
}
const online=params.has('online')
function log(line){
    if(auto) fetch('/progress',{method:'POST',body:line})
    status.textContent+=line+'\n'
}

async function run() {
    const startTime=performance.now()
    const heartbeat=[]
    let lastBeat=startTime
    const stamp=(stage,from=startTime)=>{
        const now=performance.now()
        log('S7_TIME '+stage+' '+(now-from).toFixed(1)+' ms')
        if(auto && strict && (stage==='navigation_to_intro' || stage==='field')){
            const gaps=[...heartbeat,now-lastBeat].sort((a,b)=>a-b)
            log('S8_UI '+stage+' samples='+gaps.length+' p95_ms='+gaps[Math.ceil(gaps.length*.95)-1].toFixed(2)+' max_ms='+gaps.at(-1).toFixed(2))
            heartbeat.length=0
            lastBeat=now
        }
    }
    let armed=false, counted=false, stopped=false
    let character, connected=false, dark=false, intro=false, logo=false
    button.disabled=true
    status.textContent=''
    let deferred, audio, node, ticks=0, frames=0, lit=0, worker, timer, gpu, release
    try {
        if (!crossOriginIsolated || !globalThis.SharedArrayBuffer) throw Error('COOP/COEP required')
        if(strict && split && params.has('late')){
            const {deferredField}=await import('/startup.mjs')
            deferred=deferredField(await (await fetch('/split.json')).json(),log)
        }
        audio=new AudioContext({sampleRate:48000})
        if(!auto) await audio.resume()
        else canvas.addEventListener('mousedown',()=>audio.resume(),{once:true})
        await audio.audioWorklet.addModule('/audio.js')
        const trace=new SharedArrayBuffer(256)
        const inputs=new Int32Array(new SharedArrayBuffer((2+256*6)*4))
        const pendingFrame=new Int32Array(new SharedArrayBuffer(4))
        const events=new AbortController()
        const keyboard=loadingKeyboard(canvas,events.signal,(blocked,held)=>{
            if(auto)log('S8_LOAD_KEYS blocked='+blocked+' held='+held)
        })
        release=bind(canvas,inputs)
        let restoreCanvas=false
        document.addEventListener('visibilitychange',()=>{
            if(document.hidden){
                restoreCanvas=document.activeElement===canvas
                if(restoreCanvas) canvas.blur()
            }else{
                if(restoreCanvas && document.activeElement===document.body)
                    canvas.focus({preventScroll:true})
                restoreCanvas=false
            }
            if(auto) log('visibility '+document.visibilityState)
        },{signal:events.signal})
        if(auto) canvas.addEventListener('mousedown',e=>{
            if(e.detail===2 && !connected) {
                character=e.timeStamp
                heartbeat.length=0
                lastBeat=character
            }
        },{signal:events.signal})
        const unbind=release
        release=()=>{events.abort();unbind()}
        timer=setInterval(()=>{
            ticks++
            if(strict && auto && (!intro || character)){
                const now=performance.now()
                heartbeat.push(now-lastBeat)
                lastBeat=now
            }
            if(auto && !(ticks%200)){
                const text=new TextDecoder().decode(new Uint8Array(trace).slice()).split('\0')[0]
                fetch('/progress',{method:'POST',body:'latest '+text})
            }
        },50)
        const passes=[]
        let previous=0,intervals=[]
        let frameTime=0,frameCount=0,drawCount=0
        const diagnose=auto ? !params.has('play') || params.has('diagnose') : document.querySelector('#diagnose').checked
        for (const boot of diagnose ? [false,true] : [true]) {
            if (boot) {
                gpu=await presenter(canvas)
                if(auto && diagnose){
                    const {checkTiles}=await import('./tiles.mjs')
                    await checkTiles(gpu.compute)
                    log('GPU triangle coverage verified')
                    // Exercise retained rows, padded readback and both pixel formats
                    // on the same device as the game, before revealing the canvas.
                    for(const bpp of [32,16]){
                        const width=7,height=5,pitch=width*bpp/8
                        const frame=new ArrayBuffer(pitch*height)
                        const pixels=new Uint8Array(frame)
                        const draw=()=>gpu.draw({width,height,pitch,bpp,frame:frame.slice(0)},true)
                        await draw()
                        for(const row of [0,2,4]) pixels.fill(171,row*pitch,(row+1)*pitch)
                        if(await draw()!==3 || await draw()!==0) throw Error('Dirty row regression')
                        log('GPU batch verified '+bpp+'bpp')
                    }
                }
            }
            worker=new Worker('/worker.js')
            let auditUpload
            const result=await new Promise((resolve,reject)=>{
                worker.onerror=e=>reject(Error(e.message))
                worker.onmessage=async ({data})=>{
                    if(data.api && strict && auto){
                        auditUpload=fetch('/api-counts',{method:'POST',body:data.api.join('\n')}).then(r=>r.ok,()=>false)
                        return
                    }
                    if(data.compute){
                        try {
                            await gpu.compute(data)
                            if(data.snapshot && Atomics.compareExchange(pendingFrame,0,0,1)===0){
                                // A retained draw may outlive the worker's next clear.
                                data.frame=data.snapshot.slice().buffer
                                Object.assign(data,{width:800,height:600,pitch:1600,bpp:16})
                            }
                            Atomics.store(data.reply,0,1)
                        } catch(error){
                            Atomics.store(data.reply,0,-1)
                            reject(error)
                        } finally {Atomics.notify(data.reply,0)}
                        if(!data.frame) return
                    }
                    if(data.audio){
                        node=new AudioWorkletNode(audio,'v083',{numberOfInputs:0,numberOfOutputs:1,
                            outputChannelCount:[2],processorOptions:{...data.audio,measure:auto}})
                        let reports=0
                        node.port.onmessage=({data})=>{
                            if((data.peak && reports++<12) || data.clipped || data.gaps)
                                log('AudioWorklet '+JSON.stringify(data))
                        }
                        const volume=audio.createGain()
                        volume.gain.value=auto?0:1
                        node.connect(volume).connect(audio.destination)
                        const state=new Int32Array(data.audio.buffer,data.audio.offset,3)
                        const sync=()=>{
                            Atomics.store(state,2,audio.state==='running'?1:0)
                            if(auto) log('audio '+audio.state)
                        }
                        audio.onstatechange=sync
                        sync()
                    } else if(data.frame){
                        canvas.style.display='block'
                        try {
                            const verify=auto && lit<3
                            const draws=await gpu.draw(data,verify)
                            if(verify && draws) log('GPU readback '+data.bpp+'bpp draws='+draws)
                            frames++
                            if(auto){
                                const now=performance.now()
                                if(previous) intervals.push(now-previous)
                                previous=now
                                if(!frameTime) frameTime=now
                                else {
                                    frameCount++
                                    drawCount+=draws
                                    if(now-frameTime>=10000){
                                        log('GPU window fps='+(1000*frameCount/(now-frameTime)).toFixed(2)+
                                            ' frames='+frameCount+' draws='+drawCount)
                                        intervals.sort((a,b)=>a-b)
                                        log('Frame ms median='+intervals[Math.floor(intervals.length/2)].toFixed(2)+
                                            ' p95='+intervals[Math.ceil(intervals.length*.95)-1].toFixed(2)+
                                            ' max='+intervals.at(-1).toFixed(2)+
                                            ' over60='+intervals.filter(ms=>ms>1000/60).length+
                                            ' over120='+intervals.filter(ms=>ms>1000/120).length)
                                        intervals=[]
                                        frameTime=now
                                        frameCount=drawCount=0
                                    }
                                }
                            }
                            const words=data.bpp===16?new Uint16Array(data.frame):new Uint32Array(data.frame)
                            keyboard.frame(words)
                            if((auto || deferred) && (!logo || (character && connected))) {
                                // Distinguish the initial full-screen fade from logo artwork.
                                let visible=0,contrast=0
                                for(let i=0;i<words.length;i+=97){
                                    if(words[i]&0xffffff) visible++
                                    if(words[i]!==words[0]) contrast++
                                }
                                if(!intro && visible>100){
                                    intro=true
                                    deferred?.request('intro')
                                    stamp('intro')
                                    stamp('navigation_to_intro',0)
                                }
                                if(!logo && visible>100 && contrast>10){
                                    logo=true
                                    stamp('navigation_to_art',0)
                                }
                                if(character && connected){
                                    if(!dark && visible<100){ dark=true; stamp('fade',character) }
                                    if(dark && visible>100 && contrast>10){
                                        stamp('field',character)
                                        character=undefined
                                    }
                                }
                            }
                            if(words.some(v=>v&0xffffff)) lit++
                            if(frames===1 || lit===1) log('Present '+frames+', nonblack '+lit)
                            if(auto && !params.has('play') && lit>=3) resolve({checkpoint:'three_nonblack_frames',frames,lit})
                        } catch(e){reject(e)}
                        finally {Atomics.store(pendingFrame,0,0)}
                    } else if(data.reply){
                        keyboard.cancel()
                        log(data.title+' '+data.modal)
                        function respond(code){
                            Atomics.store(data.reply,0,code)
                            Atomics.notify(data.reply,0)
                        }
                        if(auto) return respond(data.retry?7:1)
                        dialog.querySelector('h2').textContent=data.title
                        dialog.querySelector('p').textContent=data.modal
                        dialog.querySelector('button').hidden=!data.retry
                        dialog.returnValue='7'
                        dialog.onclose=()=>respond(data.retry?Number(dialog.returnValue):1)
                        dialog.showModal()
                    } else if(data.log) {
                        keyboard.status(data.log)
                        if(strict && boot){
                            if(data.log.startsWith('S8_STRICT ')) armed=true
                            if(/^S8_AOT (running|exit) /.test(data.log)) counted=true
                            if(data.log.startsWith('S3_STOP ')) stopped=true
                        }
                        if(auto && /^(OPFS |Readers |Loading Wasm|enter guest|S4_DISPLAY_MODE|dispatch$)/.test(data.log)) stamp((boot?'game_':'check_')+data.log.split(' ')[0])
                        if(auto && character && /^S7_WSS_CONNECTED port=\d+ error=0/.test(data.log)){
                            connected=true
                            stamp('channel',character)
                        }
                        log(data.log)
                    }
                    else if(data.error) reject(Error(data.error))
                    else resolve(data)
                }
                worker.postMessage({entryDiagnostics:params.has('entryDiagnostics'),late:deferred?.buffer,trace,inputs,pendingFrame,boot,diagnose,strict,packed,buffered,split,files:[...document.querySelector('#files').files],auto,online})
            })
            if(strict && boot && (stopped || !armed || !counted))
                throw Error('S8 strict execution stopped or missing coverage')
            if(auditUpload && !await auditUpload) throw Error("S8 API report upload failed")
            passes.push(result)
            worker.terminate()
        }
        return {passes,frames,lit,ui_ticks:ticks,browser:navigator.userAgent}
    } catch(e) {return {error:String(e),trace:status.textContent.slice(-2000)}}
    finally {
        deferred?.close()
        worker?.terminate()
        node?.disconnect()
        audio?.close()
        release?.()
        gpu?.close()
        clearInterval(timer)
        button.disabled=false
    }
}
async function start(){
    const result=await run()
    status.textContent+=JSON.stringify(result,null,2)
    if(auto) await fetch('/result',{method:'POST',body:JSON.stringify(result)})
}
button.onclick=start
if(auto) start()
