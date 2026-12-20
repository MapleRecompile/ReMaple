// Supply Emscripten a compiled module so its pthread workers still receive
// the exact same module. Surface asynchronous errors to the worker owner.
export async function startWasm(create,options,buffered,log,split=false,late){
    const start=performance.now()
    let failed
    const failure=new Promise((_,reject)=>{failed=reject})
    const stage=(name,extra={})=>log('S8_TIME '+JSON.stringify({name,ms:+(performance.now()-start).toFixed(2),...extra}))
    async function secondary(){
        for(let attempt=0;attempt<2;++attempt){
            try{
                const response=await fetch(late?'/gate.wasm':'/field.wasm',{cache:attempt?'reload':'default'})
                if(!response.ok) throw Error('Field module HTTP '+response.status)
                const module=await WebAssembly.compileStreaming(response)
                stage(late?'gate-compiled':'field-compiled',{bytes:Number(response.headers.get('content-length'))})
                return module
            }catch(e){if(attempt) throw e}
        }
    }
    const field=split?secondary():null
    field?.catch(failed)
    async function instantiate(imports,receive){
        const response=options.wasmBinary
            ?new Response(options.wasmBinary,{headers:{'Content-Type':'application/wasm'}})
            :await fetch('/v083-startup.wasm')
        if(!response.ok) throw Error('Wasm HTTP '+response.status)
        stage('headers',{encoding:response.headers.get('content-encoding')||'identity',
            bytes:Number(response.headers.get('content-length'))})
        let module
        if(buffered || !WebAssembly.compileStreaming){
            const bytes=await response.arrayBuffer()
            stage('download',{decoded:bytes.byteLength})
            module=await WebAssembly.compile(bytes)
            stage('compiled')
        }else{
            module=await WebAssembly.compileStreaming(response)
            stage('download+compile')
        }
        const instance=await WebAssembly.instantiate(module,imports)
        config.s8CppTag=instance.exports.__cpp_exception
        stage('instance')
        if(field) config.field8=late?{buffer:late,gate:await field}:await field
        receive(instance,module)
    }
    const config={...options,instantiateWasm(imports,receive){
        instantiate(imports,receive).catch(failed)
        return {}
    }}
    const result=await Promise.race([failure,create(config)])
    stage('runtime+pool',{heap:result.HEAPU8.byteLength})
    return result
}

// A worker inside synchronous guest execution cannot pump fetch callbacks.
// The page publishes verified bytes once, then each calling worker installs
// the module into its own table. An early call can request it before intro.
export function deferredField(meta,log=()=>{}){
    if(!Number.isSafeInteger(meta.bytes)||meta.bytes<8||meta.bytes>64*1024*1024||
       !/^[0-9a-f]{64}$/.test(meta.sha256)) throw Error('Invalid field metadata')
    const buffer=new SharedArrayBuffer(8+meta.bytes)
    const state=new Int32Array(buffer,0,2)
    const controller=new AbortController()
    let pending
    async function load(reason){
        clearInterval(poll)
        const start=performance.now()
        for(let n=0;n<2;n++){
            try{
                const r=await fetch('/field.wasm',{cache:n?'reload':'default',signal:controller.signal})
                if(!r.ok) throw Error('Field HTTP '+r.status)
                const data=await r.arrayBuffer()
                if(data.byteLength!==meta.bytes) throw Error('Field length mismatch')
                const digest=new Uint8Array(await crypto.subtle.digest('SHA-256',data))
                if(Array.from(digest,x=>x.toString(16).padStart(2,'0')).join('')!==meta.sha256)
                    throw Error('Field version mismatch')
                new Uint8Array(buffer,8).set(new Uint8Array(data))
                Atomics.store(state,0,1)
                Atomics.notify(state,0)
                log('S8_PREFETCH '+reason+' tries='+(n+1)+' ms='+(performance.now()-start).toFixed(2))
                return true
            }catch(e){
                if(!n && !controller.signal.aborted) continue
                Atomics.store(state,0,-1)
                Atomics.notify(state,0)
                log('S8_PREFETCH failed '+e.message)
                return false
            }
        }
    }
    const request=reason=>pending??=load(reason)
    const poll=setInterval(()=>{if(Atomics.load(state,1)) request('early')},25)
    return {buffer,request,close(){clearInterval(poll);controller.abort()}}
}
