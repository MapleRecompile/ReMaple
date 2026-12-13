// Isolated child only. Capture after login, ending at the first map shot.
// Use the originating build's .symbols file, never the restored S7 output.
import {readFileSync,writeFileSync} from 'node:fs'
import {createHash} from 'node:crypto'

export function profileDriver(trial){
    let code=readFileSync('tools/s7/interactive.mjs','utf8')
    if(createHash('sha256').update(code).digest('hex')!=='355c65d4f2ba048f7b4017cf974b66421dd63d58a2e5bb0307efac1c68a2f9c0')
        throw Error('interactive runner changed')
    code=code.replace("if(e.name==='ProfileChunk')","if(['ProfileChunk','Profile'].includes(e.name)||e.name?.startsWith('s85mark:')||(e.dur>=500&&/wasm|compile|liftoff/i.test(e.name)))")
        .replace('let trace, finished','let trace, finished, captures=0, shots=0')
    const a=code.indexOf("        if(op==='profile'){")
    const b=code.indexOf("        if(op==='shot'){",a)
    if(a<0||b<a)throw Error('missing trace sites')
    code=code.slice(0,a)+`        const mark=()=>send('Runtime.evaluate',{expression:"performance.mark('s85mark:'+(performance.timeOrigin+performance.now()))"})
        if(op==='double'&&x==='255'&&y==='332'){
            if(!fixture||trace||captures>=2)throw Error('trace fixture mismatch')
            trace=[]
            shots=0
            await send('Tracing.start',{categories:'-*,disabled-by-default-v8.cpu_profiler,blink.user_timing,v8.wasm,disabled-by-default-v8.wasm,v8',transferMode:'ReportEvents'},null)
            await pause(800)
            await mark()
        }
        if(trace && op==='shot' && ++shots===2){
            await mark()
            const done=new Promise(resolve=>{finished=resolve})
            await send('Tracing.end',{},null)
            await Promise.race([done,pause(4000).then(()=>{throw Error('trace timeout')})])
            const filename='tools/bin/s85/${trial}/selection-v8-'+(++captures)+'.json'
            writeFileSync(filename,JSON.stringify(trace),{flag:'wx'})
            console.log('S8_CPU_TRACE',captures,trace.length)
            trace=finished=undefined
        }
`+code.slice(b)
    const name='s85-'+trial+'-interactive.mjs'
    writeFileSync('tools/bin/'+name,code)
    return './'+name
}

export function instrumentCalls(change){
    const site='const instance=await WebAssembly.instantiate(module,imports)'
    change('web/startup.mjs',site,`
        const selected=['s7_collect','s7_compute','send_pixels','cache_read','cache_append','emscripten_resize_heap','fd_read','fd_pread']
        const wrapped=[]
        for(const service of new Set(Object.values(imports))){
            for(const op of selected){
                const fn=service[op]
                if(typeof fn!=='function')continue
                wrapped.push(op)
                service[op]=function(...args){
                    const begin=performance.now()
                    try{return fn.apply(this,args)}
                    finally{
                        const duration=performance.now()-begin
                        if(duration>=2||op==='emscripten_resize_heap'){
                            log('S8_HOST_CALL '+JSON.stringify({op,start:performance.timeOrigin+begin,duration}))
                        }
                    }
                }
            }
        }
        log('S8_HOST_TIMED '+JSON.stringify(wrapped))
        ${site}`)
}
