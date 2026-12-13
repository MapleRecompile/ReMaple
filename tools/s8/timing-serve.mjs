// Instrument separate input-ring metadata only, never the Wasm heap.
import {readFileSync,writeFileSync} from 'node:fs'
import {brotliCompressSync} from 'node:zlib'
import {createHash} from 'node:crypto'

export function timedHost(host,dir,br){
    const scripts=new Map(host?.scripts)
    if(dir.endsWith('/retained')){
        const bytes=readFileSync(dir+'/v083-startup.js')
        if(createHash('sha256').update(bytes).digest('hex')!=='0a24d7dfa8d35c8e8f6c6520db9d1c61ddf4764bbd4c856aea4aa4469132cdc7')
            throw Error('wrong retained control glue')
        scripts.set(dir+'/v083-startup.js',bytes)
    }
    function replace(file,needle,change){
        const parts=(scripts.get(file)??readFileSync(file)).toString().split(needle)
        if(parts.length!==2)throw Error('unexpected timing site '+file)
        scripts.set(file,Buffer.from(parts.join(change)))
    }
    const page='web/page.js',input='web/input.mjs',js=dir+'/v083-startup.js'
    replace(page,'(2+256*6)*4','(2+256*8)*4')
    replace(page,'release=bind(canvas,inputs)',`release=bind(canvas,inputs)
        const pending=new Set()
        let sequence=0,armed=false
        inputs.track=(slot,kind)=>{
            if(kind==='double')armed=true
            if(!armed)return
            const id=++sequence
            const at=1538+slot*2
            if([...pending].some(p=>p.at===at))throw Error('timing ring overrun')
            Atomics.store(inputs,at,1)
            Atomics.store(inputs,at+1,0)
            pending.add({id,at,kind,start:performance.timeOrigin+performance.now()})
        }`)
    replace(input,'Atomics.store(ring,1,next)',`if(record[0]===2 && record[2]===2) ring.track(tail,'double')
        if(record[0]===3 && record[2] && record[1]===1) ring.track(tail,'escape')
        if(record[0]===3 && record[2] && record[1]===23) ring.track(tail,'inventory')
        Atomics.store(ring,1,next)`)
    replace(js,'Atomics.store(ring, 0, (head + 1) % 256);',`const stamp=1538+head*2;
  if(Atomics.exchange(ring,stamp,0))
    Atomics.store(ring,stamp+1,Math.round((performance.timeOrigin+performance.now())*1000));
  Atomics.store(ring, 0, (head + 1) % 256);`)
    replace(page,'frames++',`frames++
                            for(const p of pending){
                                const end=Atomics.load(inputs,p.at+1)
                                if(!end)continue
                                const us=(end-Math.round(p.start*1000))|0
                                const frame=Math.round((performance.timeOrigin+performance.now()-p.start)*1000)
                                log('S8_INPUT '+[p.id,p.kind,us,frame].join(' '))
                                pending.delete(p)
                            }`)
    if(dir.endsWith('/eh-game/late')){
        replace('web/worker.js','const print = line => {',`const print = line => {
            if(line.startsWith('S3_EXCEPTION pc=00a60be5 ')){
                const {eh0,eh1}=module.ehTrial
                log('S8_THROW '+eh0.value+' '+eh1.value)
            }`)
    }
    if(br)scripts.set(js+'.br',brotliCompressSync(scripts.get(js)))
    const files=Object.fromEntries([...scripts].filter(([name])=>!name.endsWith('.br')).map(([name,data])=>
        [name,createHash('sha256').update(data).digest('hex')]))
    console.log('S8_TIMING',JSON.stringify(files))
    return {scripts,files}
}

if(import.meta.main){
    const source=readFileSync('tools/s7/serve.mjs','utf8')
    const runner=source.replace('./gateway.mjs','../s7/gateway.mjs').replace('./interactive.mjs','../s7/interactive.mjs')
        .replace('const host=strict',`if(!(local&&strict&&packed&&br&&play&&test&&!guardBuild))throw Error('isolated timing only')
const original=strict`)
        .replace("if(process.argv.includes('--js-guard'))",`import {timedHost} from '../s8/timing-serve.mjs'
const host=timedHost(original,dir,br)
if(process.argv.includes('--js-guard'))`)
        .replace('if(host && /','if(host && host.scripts.has(path.relative(root,file)) && /')
    writeFileSync('tools/bin/timing-runner.mjs',runner)
    // The non-GC control deliberately retains two trap-only functions.
    // It is neither a release target nor a strict closure candidate.
    const control=runner.replace("const dir=strict?", "const dir='tools/bin/s8/retained'\nconst ignored=strict?")
        .replace('const original=strict && !split ? reviewedHost(root,dir,build.hash,br) : null',`
if(build.hash!=='828b0f4dc58adf164f3575fa6f19f5489eae03923b2f9997d92825322d74c86a'||split||sizeBuild)
    throw Error('wrong retained control')
console.log('S8_CONTROL retained_trap')
const original=reviewedHost(root,'tools/bin/s8','cff1fb83800fca962227cff757d2e5d7fd2101254760a3bd14ca5e334f233713')`)
    writeFileSync('tools/bin/timing-retained-runner.mjs',control)
    const hold=readFileSync('tools/s8/late-selection.mjs','utf8')
        .replace("resolve(import.meta.dirname,'../s7/serve.mjs')","resolve(import.meta.dirname,'timing-held-runner.mjs')")
    writeFileSync('tools/bin/timing-held.mjs',hold)
    writeFileSync('tools/bin/timing-held-runner.mjs',"import './timing-held.mjs'\n"+runner)
    writeFileSync('tools/bin/timing-eh-runner.mjs',runner.replace("lazy?'/late'","lazy?'/eh-game/late'"))
}
