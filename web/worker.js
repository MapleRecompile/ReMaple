importScripts('/v083-startup.js')
// /progress requests can arrive out of order. Emit a single bounded
// diagnostic packet in the guest's print order, including the loaded hash.
function entryReport(log,build){
    let pending
    function flush(){
        if(pending)log(pending.join('\n'))
        pending=null
    }
    function observe(line){
        if(line.startsWith('S3_STOP ')){
            flush()
            pending=[line.slice(0,256),'S3_BUILD '+build]
        }else if(pending && /^S3_(THREAD|REG|STACK|COUNTER) /.test(line)){
            pending.push(line.slice(0,256))
            if(line.startsWith('S3_COUNTER ')||pending.length>=8)flush()
        }else return false
        return true
    }
    return {observe,flush}
}

onmessage = async ({data}) => {
    const log = line => postMessage({log:line})
    let mount, rows, cppTag, entry
    const lines=[]
    try {
        const {prepare,mountClient,propertyStore,checkImage} = await import('/resources.mjs')
        async function resources(){
            const result=await prepare(data)
            log("OPFS "+JSON.stringify(result.stats))
            return result
        }
        // In diagnostic mode keep the original sequence of checks.
        const {startWasm}=await import('/startup.mjs')
        const checked=data.boot ? null : await resources()
        const network=[]
        if(data.online && !data.boot){
            const {handshake}=await import('/network.mjs')
            for(const route of ['login','channel/1','channel/2','login']) network.push(await handshake(route))
            log(JSON.stringify(network))
            if(data.auto){
                let failed=false
                try {await handshake('unregistered')} catch {failed=true}
                if(!failed) throw Error('Unregistered route accepted')
                await handshake('login')
                log('WSS rejected unregistered route and recovered')
            }
        }
        log('Loading Wasm')
        const endpoints=await (await fetch('/endpoints.json')).json()
        // NativeTcpBackend uses the first registered pair for login.
        if(data.online && (endpoints[0]?.route!=='login' ||
           endpoints.slice(1).some(e=>e.route==='login')))
            throw Error('Invalid login/channel endpoint configuration')
        const transport = data.online && data.boot ? (await import('/network.mjs')).transport(endpoints) : null
        const milestones=[]
        const trace = new Uint8Array(data.trace)
        const encoder = new TextEncoder()
        const api=[]
        let wasmBinary,entryBuild
        if(data.entryDiagnostics&&data.boot){
            const response=await fetch('/v083-startup.wasm')
            if(!response.ok)throw Error('Wasm HTTP '+response.status)
            wasmBinary=new Uint8Array(await response.arrayBuffer())
            const digest=await crypto.subtle.digest('SHA-256',wasmBinary)
            entryBuild=Array.from(new Uint8Array(digest),x=>x.toString(16).padStart(2,'0')).join('')
            entry=entryReport(log,entryBuild)
        }
        const print = line => {
            if(line.startsWith('S8_API ')){
                if(data.strict && data.auto && data.boot) api.push(line)
                return
            }
            if(line.startsWith('S8_SHARDS ')){
                if(data.strict && data.auto && data.boot) log(line)
                return
            }
            if (/^S[34]_MILESTONE|^S7_WSS|^S3_STOP|^S3_COUNTER|^S6_MODAL|^S4_DISPLAY_MODE/.test(line)) milestones.push(line)
            trace.fill(0)
            trace.set(encoder.encode(line).subarray(0,255))
            if (lines.length>2000) lines.splice(0,1000)
            lines.push(line)
            if(entry?.observe(line))return
            if(entry && line.startsWith('S3_COUNTER '))return log(line)
            if (data.strict && data.auto && /^(?:S3_(REG|STACK|EXCEPTION)|MSVC C\+\+ EH:)|heap_alloc:/.test(line)) return log(line)
            if (line.startsWith('S5_WZ_') || line.startsWith('S6_WZ_') || line.startsWith('S4_WZ_MAP') || line.startsWith('S4_DISPLAY') || line.startsWith('S8_') || line.startsWith('S7_') || line.includes('thread pool') || lines.length < 2 || /^S3_(STOP|MILESTONE|LOAD_FAILED|DLL_ATTACHED)/.test(line)) log(line) }
        // Compile concurrently with the import. No guest runs before verification.
        const [{blobs,stats},module]=await Promise.all([checked ?? resources(),
            (data.strict ? options=>startWasm(createV083,options,data.buffered,log,data.split,data.late) : createV083)({...(wasmBinary?{wasmBinary}:{}),transport,inputs:data.inputs,pendingFrame:data.pendingFrame,mainScriptUrlOrBlob:location.origin+'/v083-startup.js',
            print, printErr:print, onAbort:reason=>postMessage({error:String(reason)+" "+lines.slice(-8).join(" ")+new Error().stack})})])
        cppTag=module.s8CppTag
        const beforeMount=performance.now()
        mount=await mountClient(module,blobs)
        if(data.strict) log('S8_TIME '+JSON.stringify({name:'mount',duration_ms:performance.now()-beforeMount}))
        log('Readers '+mount.count)
        if(data.boot){
            if(!data.diagnose && !data.strict) module.s7CheckImage=checkImage
            if(!data.diagnose && mount.count===blobs.length-(data.packed?1:0)){
                rows=await propertyStore(blobs,stats)
                module.s7Rows=rows
                log('Property cache bytes '+(rows?.size ?? 'disabled'))
            }
            postMessage({audio:{buffer:module.HEAPU8.buffer,offset:module._s7_audio_ring()}})
            log('enter guest')
            const args=endpoints.flatMap(e=>[e.host,String(e.port)])
            const exit=module.callMain(['--s4','/client/MapleStory.exe','--wss',...args])
            entry?.flush()
            if(api.length) postMessage({api})
            return postMessage({exit,milestones,resources:stats,tail:lines.slice(-6),...(entryBuild?{sha:entryBuild}:{})})
        }
        log('worker IO')
        const audioCheck=module._s7_audio_check()
        if(audioCheck) throw Error("Audio sink regression "+audioCheck)
        log("Audio sink silence verified")
        const io = module._s7_worker_check()
        if (io) throw Error('pthread / UI.wz check failed '+io)
        log('GPU')
        let gpu
        try { gpu=await (await import('/gpu.mjs')).render(module) }
        catch(e){ gpu={error:String(e)} }
        log('dispatch')
        log(JSON.stringify(gpu))
        const code = module.callMain(['--s6-check-dispatch','/client/MapleStory.exe'])
        if (code !== 0 || !lines.some(s=>s.includes('S6_ATAN2'))) throw Error('dispatch exit '+code)
        postMessage({gpu,io,audioCheck,network,dispatch:code, isolated:crossOriginIsolated, resources:stats, checks:lines.filter(s=>s.startsWith('S6_'))})
    } catch(e) {
        entry?.flush()
        const type=cppTag && e instanceof WebAssembly.Exception ?
            (e.is(cppTag)?'C++ exception':'non-C++ Wasm exception') : ''
        const tail=data.strict && data.auto ? lines.slice(-10) : []
        postMessage({error:[String(e),type,e?.message,e?.stack,...tail].filter(Boolean).join('\n')})
    }
    finally { try { rows?.close() } finally { mount?.close() } }
}
