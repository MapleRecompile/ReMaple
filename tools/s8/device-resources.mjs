// Reuse the measured device runner and the historical recovery page. Only the
// temporary origin contains a custom archive. Never change the input files.
import './device-serve.mjs'
import {createHash} from 'node:crypto'
import {readFileSync,writeFileSync} from 'node:fs'
const bin=name=>new URL('../bin/'+name,import.meta.url)
const sha=bytes=>createHash('sha256').update(bytes).digest('hex')
function pinned(url,expected){
    const bytes=readFileSync(url)
    if(sha(bytes)!==expected)throw Error('Unreviewed resource harness '+url)
    return bytes.toString()
}
function once(source,from,to){
    const pieces=source.split(from)
    if(pieces.length!==2)throw Error('Unexpected resource harness site '+from)
    return pieces.join(to)
}
const runner=pinned(bin('device-runner.mjs'),'941f7a1bc813fbc18176703fe9fddd25a2aa283c6e5370463ee7114eadda8160')
const html=pinned(new URL('resource-trial.html',import.meta.url),'c37f939a3d5d73af4aaa4d9bcc956d2c6c64e7cd62c3a61988fdbea49082df7e')
const local=process.argv.includes('--local-custom')
const custom=local || process.argv.includes('--custom-wz')
if(local && process.argv.length!==3)throw Error('Use only --local-custom')
const label=local?'local-custom':custom?'custom':'reference'
let page=html
if(custom){
    const next="location.replace('/index.html'+location.search)"
    page=once(page,next,`
    const modified=await select(file(custom))
    verify(modified.stats.imports===1 && modified.stats.hits===16,'replace-after-recovery')
    const final=await select()
    const actual=await readBase(final)
    verify(final.stats.hits===17 && actual.length===raw.length &&
        actual.every((v,i)=>v===custom[i]),'custom-before-game')
    const hash=async bytes=>Array.from(new Uint8Array(await crypto.subtle.digest('SHA-256',bytes)),
        b=>b.toString(16).padStart(2,'0')).join('')
    const record={original:await hash(raw),selected:await hash(actual),
        offset:16,bytes:actual.length,checks:checks.slice(-2)}
    await fetch('/progress',{method:'POST',body:'S8_CUSTOM_WZ '+JSON.stringify(record)})
    location.replace('/index.html'+location.search+'&play')`)
}
let code=once(runner,"if(resourceTrial && (!test||!strict||!packed||play||split||sizeBuild||guardBuild||textureBuild||deviceBuild||process.argv.includes('--online')))",
    "if(!resourceTrial||!test||!strict||!packed||play||split||sizeBuild||guardBuild||textureBuild||!deviceBuild||process.argv.includes('--online'))")
code=once(code,'tools/s8/resource-trial.html','tools/bin/device-'+label+'.html')
if(custom)code=once(code,'const direct=play && !diagnose','const direct=true')
if(local){
    code=once(code,"||play||split||sizeBuild||guardBuild||textureBuild||!deviceBuild||process.argv.includes('--online')",
        "||!play||split||sizeBuild||guardBuild||textureBuild||!deviceBuild||!local||!process.argv.includes('--online')")
    page=once(page,"location.search+'&play'","location.search")
    process.argv.push('--play','--local-cosmic','--online')
}
writeFileSync(bin('device-'+label+'.html'),page)
writeFileSync(bin('device-'+label+'.mjs'),code)
console.log('S8_RESOURCE_HARNESS',JSON.stringify({label,page:sha(page),runner:sha(code)}))
process.argv.push('--test','--strict-aot','--image-pack','--brotli','--device-build','--resource-trial')
await import(bin('device-'+label+'.mjs'))
