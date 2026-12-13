// Dedicated Chrome child only. No listening debug port, no persistent profile.
import {writeFileSync,copyFileSync} from 'node:fs'
import {createInterface} from 'node:readline'
import path from 'node:path'
export async function interactive(chrome,fixture=false) {
    const waiting=new Map()
    const disconnected=watchDebugPipe(chrome,waiting)
    let trace, finished
    let seq=0, chunk='', sessionId
    const send=(method,params={},session=sessionId)=>new Promise((ok,no)=>{
        if(disconnected()) return no(disconnected())
        const id=++seq
        waiting.set(id,{ok,no})
        chrome.stdio[3].write(JSON.stringify({id,method,params,sessionId:session??undefined})+'\0')
    })
    chrome.stdio[4].setEncoding('utf8').on('data',text=>{
        chunk+=text
        const parts=chunk.split('\0')
        chunk=parts.pop()
        for(const part of parts){
            const {id,result,error,method,params}=JSON.parse(part)
            if(trace && method==='Tracing.dataCollected'){
                for(const e of params.value) if(e.name==='ProfileChunk') trace.push(e)
            }
            if(finished && method==='Tracing.tracingComplete') finished()
            const call=waiting.get(id)
            if(!call) continue
            waiting.delete(id)
            if(error) call.no(Error(error.message))
            else call.ok(result)
        }
    })
    const pause=ms=>new Promise(r=>setTimeout(r,ms))
    let page
    while (!page){
        await pause(200)
        const {targetInfos}=await send('Target.getTargets')
        page=targetInfos.find(t=>t.type==='page' && t.url.startsWith('https://127.0.0.1:'))
    }
    sessionId=(await send('Target.attachToTarget',{targetId:page.targetId,flatten:true})).sessionId
    const input=createInterface({input:process.stdin,terminal:false})
    chrome.once('exit',()=>input.close())
    const commands=fixture?(await import('../s8/drive.mjs')).drive(input):input
    for await(const line of commands){
        const [op,x,y]=line.split(' ')
        if(op==='quit') { await send('Browser.close'); return }
        if(op==='profile'){
            // Sample only the isolated test child. Attaching the worker's
            // debugger after callMain can wait forever on its guest loop.
            trace=[]
            const done=new Promise(resolve=>{finished=resolve})
            try {
                await send('Tracing.start',{categories:'-*,disabled-by-default-v8.cpu_profiler',transferMode:'ReportEvents'},null)
                await pause(6000)
                await send('Tracing.end',{},null)
                await Promise.race([done,pause(5000)])
                const chunks=trace.map(e=>({pid:e.pid,id:e.id,data:e.args.data}))
                const dir=path.join(import.meta.dirname,'../bin/s7')
                copyFileSync(path.join(dir,'build/bin/v083-startup.js.symbols'),path.join(dir,'profile.symbols'))
                writeFileSync(path.join(dir,'worker-trace.json'),JSON.stringify(chunks))
                console.log('Profile chunks',chunks.length)
            } catch(e) { console.log('Profile failed',e.message) }
            finally { trace=finished=undefined }
        }
        if(op==='shot'){
            const {data}=await send('Page.captureScreenshot',{format:'png'})
            writeFileSync(path.join(import.meta.dirname,'../bin/s7/live.png'),Buffer.from(data,'base64'))
            console.log('captured')
        }
        if(fixture && op==='input-burst'){
            const {result,exceptionDetails}=await send('Runtime.evaluate',{expression:`(()=>{
                const canvas=document.querySelector('canvas')
                canvas.focus()
                const rect=canvas.getBoundingClientRect()
                const key={code:'ArrowRight',key:'ArrowRight',cancelable:true}
                const down=!canvas.dispatchEvent(new KeyboardEvent('keydown',key))
                for(let i=0;i<1000;i++){
                    canvas.dispatchEvent(new PointerEvent('pointermove',{
                        clientX:rect.left+rect.width*(0.25+(i%400)/800),
                        clientY:rect.top+rect.height/2}))
                }
                const up=!canvas.dispatchEvent(new KeyboardEvent('keyup',key))
                canvas.blur()
                const blurred=document.activeElement!==canvas
                canvas.focus()
                return down && up && blurred && document.activeElement===canvas
            })()`})
            if(exceptionDetails || !result?.value) throw Error('Canvas input burst failed')
            console.log('S8_INPUT_BURST keys=ArrowRight motions=1000 blur=1 focus=1')
        }
        if(op==='background'){
            const {targetId}=await send('Target.createTarget',{url:'about:blank'})
            await pause(2000)
            await send('Page.bringToFront')
            await pause(500)
            await send('Target.closeTarget',{targetId})
        }
        if(op==='reopen'){
            const old=page.targetId
            const {targetId}=await send('Target.createTarget',{url:'about:blank'})
            await send('Target.closeTarget',{targetId:old})
            page.targetId=targetId
            sessionId=undefined
            sessionId=(await send('Target.attachToTarget',{targetId,flatten:true})).sessionId
            await send('Page.navigate',{url:page.url})
        }
        if(op==='reload') await send('Page.reload')
        if(op==='wait') await pause(Number(x))
        if(op==='click'||op==='double'||op==='move'){
            const {result}=await send('Runtime.evaluate',{expression:'JSON.stringify(document.querySelector("canvas").getBoundingClientRect())'})
            const rect=JSON.parse(result.value)
            if(!rect.width) {console.log('canvas not visible');continue}
            const pos={x:rect.left+Number(x)*rect.width/800,y:rect.top+Number(y)*rect.height/600}
            await send('Input.dispatchMouseEvent',{type:'mouseMoved',...pos})
            if(op==='move')continue
            for(let clickCount=1;clickCount<=(op==='double'?2:1);clickCount++){
                for(const type of ['mousePressed','mouseReleased'])
                    await send('Input.dispatchMouseEvent',{type,button:'left',clickCount,...pos})
            }
        }
        if(['key','text','hold','down','up'].includes(op)){
            for(const key of (op!=='text'?[x]:[...line.slice(5)])){
                const code=key==='!'?'Digit1':key===' '?'Space':key.length===1?(/[a-z]/i.test(key)?'Key':'Digit')+key.toUpperCase():key
                const windowsVirtualKeyCode=({ArrowLeft:37,ArrowRight:39,ArrowUp:38,ArrowDown:40,ControlLeft:17,AltLeft:18,Tab:9,Enter:13,Escape:27,Space:32,Backspace:8})[key]||key.toUpperCase().charCodeAt(0)
                for(const type of ['keyDown','keyUp']){
                    if((type==='keyDown' && op==='up')||(type==='keyUp' && op==='down'))continue
                    if(op==='hold' && type==='keyUp') await pause(Number(y))
                    await send('Input.dispatchKeyEvent',{type,key,code,windowsVirtualKeyCode})
                }
            }
        }
    }
}

// A result can close Chrome while scripted input is still queued. Reject
// pending commands through the runner's existing failure path, including
// when Chrome closes the pipe before its process exit event.
function watchDebugPipe(chrome,waiting) {
    let failure
    function close(error) {
        failure??=error instanceof Error?error:Error('Chrome debug pipe closed')
        for(const {no} of waiting.values()) no(failure)
        waiting.clear()
    }
    for(const pipe of [chrome.stdio[3],chrome.stdio[4]]){
        pipe.on('error',close)
        pipe.once('close',close)
    }
    chrome.once('exit',close)
    return ()=>failure
}
