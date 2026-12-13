// Only used by the isolated Chrome trial. Keep real key samples separate
// from synthetic stationary pointer events sent through the normal ring.
import {createHash} from 'node:crypto'
import {travelProbes} from './travel.mjs'
import {instrumentCalls} from './profile.mjs'
export function probes(host,replaceQuest=false,trace=false,travel=false){
    function change(file,token,replacement){
        const parts=host.scripts.get(file).toString().split(token)
        if(parts.length!==2)throw Error('unexpected probe site '+token)
        const bytes=Buffer.from(parts.join(replacement))
        host.scripts.set(file,bytes)
        host.files[file]=createHash('sha256').update(bytes).digest('hex')
    }
    if(trace)instrumentCalls(change)
    // Exercise the public selection path on re-open. Only the disposable
    // OPFS copy changes. Keep the archive size and entry offsets unchanged.
    if(replaceQuest)change('web/worker.js','const result=await prepare(data)',`
            let custom
            if(data.boot){
                const root=await (await navigator.storage.getDirectory()).getDirectoryHandle('v083',{create:true})
                let cache
                try {cache=await root.getFileHandle('properties-v2.bin')}
                catch(e){if(e.name!=='NotFoundError')throw e}
                if(cache && (await cache.getFile()).size>4096){
                    const source=await (await root.getFileHandle('Quest.wz')).getFile()
                    const head=await source.slice(0,17).arrayBuffer()
                    if(new DataView(head).getUint32(12,true)<=17)throw Error('missing archive comment')
                    const byte=new Uint8Array(head)
                    byte[16]^=1
                    custom=new File([byte,source.slice(17)],'Quest.wz',{lastModified:source.lastModified})
                }
            }
            const result=await prepare(custom?{...data,files:[custom],auto:false}:data)
            if(custom){
                const blob=result.blobs.find(b=>b.name==='Quest.wz')
                const actual=new Uint8Array(await blob.data.slice(0,17).arrayBuffer())
                const expected=new Uint8Array(await custom.slice(0,17).arrayBuffer())
                if(blob.reused || blob.data.size!==custom.size || actual[16]!==expected[16] ||
                   result.stats.hits!==16 || result.stats.imports!==1)throw Error('custom import failed')
                log('S85_REPLACE Quest.wz offset=16 bytes='+custom.size)
            }`)
    if(replaceQuest)change('web/worker.js','module.s7Rows=rows',`module.s7Rows=rows
                if(rows?.migration.mode)log('S8_ROW_MIGRATION '+JSON.stringify(rows.migration))`)
    const page='web/page.js'
    change('web/network.mjs','let dead=false',`let dead=false
    let bucket
    function note(op,at){
        const end=performance.now()
        if(bucket && at-bucket.first>100){
            postMessage({log:'S8_LOAD_RPC '+JSON.stringify(bucket)})
            bucket=null
        }
        bucket??={first:at,origin:performance.timeOrigin,ms:0,calls:0,max:0}
        bucket.last=end
        bucket.calls++
        bucket.ms+=end-at
        if(end-at>bucket.max){bucket.max=end-at;bucket.op=op}
    }`)
    change('web/network.mjs','broker.postMessage({op,id,route,slot,length})',`const startRpc=performance.now()
        broker.postMessage({op,id,route,slot,length})`)
    change('web/network.mjs','const n=Atomics.load(state,1)',`note(op,startRpc)
        const n=Atomics.load(state,1)`)
    change(page,'audio=new AudioContext',`const audioStart=performance.now()
        audio=new AudioContext`)
    change(page,"await audio.audioWorklet.addModule('/audio.js')",`await audio.audioWorklet.addModule('/audio.js')
        log('S8_LOAD_AUDIO module '+(performance.now()-audioStart))`)
    change(page,'node=new AudioWorkletNode',`const audioNodeStart=performance.now()
                        node=new AudioWorkletNode`)
    change(page,'audio.onstatechange=sync',`log('S8_LOAD_AUDIO node '+(performance.now()-audioNodeStart))
                        audio.onstatechange=sync`)
    change('web/input.mjs','const pending=[]',`const pending=[]
    const counters=ring.backlog={merged:0,dropped:0}
    ring.waiting=()=>pending.length`)
    change('web/input.mjs','pending.pop()',`pending.pop()
            counters.merged++`)
    change('web/input.mjs','            pending.length=0',`counters.dropped+=pending.length
            pending.length=0`)
    change('web/input.mjs',"if(record[0]===2 && record[2]===2)",`if(record[0]===1 && ring.probing)ring.track(tail,'probe')
        if(record[0]===2 && record[2]===2)`)
    change(page,'let sequence=0,armed=false',`let sequence=0,armed=false,probeId=0,offered=0
        const samples=[]
        const uploads={calls:0,bytes:0,ms:0}
        let selecting=false
        const probe=()=>{
            if(!character || !selecting)return
            const r=canvas.getBoundingClientRect()
            offered++
            inputs.probing=true
            try {
                canvas.dispatchEvent(new PointerEvent('pointermove',{
                    clientX:r.left+255.5*r.width/800,clientY:r.top+332.5*r.height/600}))
            } finally { inputs.probing=false }
        }
        // The fixture also double clicks the channel. Begin on character
        // release only, before the connection callback can delay sampling.
        canvas.addEventListener('dblclick',e=>{
            const r=canvas.getBoundingClientRect()
            if(!character || selecting ||
               Math.abs((e.clientX-r.left)*800/r.width-255)>2 ||
               Math.abs((e.clientY-r.top)*600/r.height-332)>2)return
            selecting=true
            probe()
        },{signal:events.signal})
        const interval=setInterval(probe,125)
        events.signal.addEventListener('abort',()=>clearInterval(interval))`)
    change(page,'const id=++sequence',`const id=kind==='probe'?++probeId:++sequence`)
    change(page,"log('S8_INPUT '+[p.id,p.kind,us,frame].join(' '))",`if(p.kind==='probe')samples.push([p.id,p.start,us,frame])
                                else log('S8_INPUT '+[p.id,p.kind,us,frame].join(' '))`)
    change(page,'lastBeat=character',`lastBeat=character
                Object.assign(inputs.backlog,{merged:0,dropped:0})
                Object.assign(uploads,{calls:0,bytes:0,ms:0})`)
    change(page,'gpu.draw(data,verify)','gpu.draw(data,verify,character?uploads:null)')
    change('web/gpu.mjs','frame,bpp},verify=false)','frame,bpp},verify=false,uploads=null)')
    const write='device.queue.writeTexture({texture,origin:[0,y]},bytes,{offset:y*pitch,bytesPerRow:pitch},[width,h])'
    change('web/gpu.mjs',write,`const start=uploads?performance.now():0
                    ${write}
                    if(uploads){uploads.calls++;uploads.bytes+=pitch*h;uploads.ms+=performance.now()-start}`)
    change(page,"stamp('field',character)",`stamp('field',character)
                                        clearInterval(interval)
                                        log('S8_LOAD_BACKLOG '+JSON.stringify({...inputs.backlog,waiting:inputs.waiting(),
                                            ring:(Atomics.load(inputs,1)-Atomics.load(inputs,0)+256)%256}))
                                        const from=performance.timeOrigin+character
                                        log('S8_LOAD_UPLOAD '+JSON.stringify(uploads))
                                        setTimeout(()=>{
                                            for(let i=0;i<samples.length;i+=30)
                                                log('S8_LOAD_PROBES '+JSON.stringify(samples.slice(i,i+30)))
                                            log('S8_LOAD_COUNTS '+JSON.stringify({from,offered,published:probeId,observed:samples.length}))
                                        },1500)`)
    // Count near-white pixels on a 4px grid for before/after checks.
    // Only the dedicated test route uses the inventory shortcut.
    change(page,'const samples=[]',`const samples=[]
        let visibleStart=0,lastWhite=-1,watch=0`)
    // Use one timestamp for both the dequeue latency and the visual
    // response. Console logging between two readings can take milliseconds.
    change(page,'pending.add({id,at,kind,start:performance.timeOrigin+performance.now()})',`const start=performance.timeOrigin+performance.now()
            pending.add({id,at,kind,start})
            if(kind==='inventory' && connected){
                watch=performance.now()+800
                queueMicrotask(()=>log('S8_LOAD_KEY '+start))
            }`)
    change(page,"stamp('field',character)",`visibleStart=performance.now()
                                        stamp('field',character)`)
    change(page,'if(words.some(v=>v&0xffffff))',`if(visibleStart && data.bpp===16 && data.width===800 &&
                                    (performance.now()<watch || performance.now()-visibleStart<5000)){
                                let white=0
                                for(let y=8;y<526;y+=4)for(let x=0;x<800;x+=4)
                                    if((words[y*800+x]&0xe71c)===0xe71c)white++
                                if(lastWhite===-1 || Math.abs(white-lastWhite)>150){
                                    log('S8_LOAD_WHITE '+(performance.timeOrigin+performance.now())+' '+white)
                                    lastWhite=white
                                }
                            }
                            if(words.some(v=>v&0xffffff))`)
    if(travel)travelProbes(change)
    console.log('S8_LOAD_HOST',JSON.stringify(host.files))
    return host
}
