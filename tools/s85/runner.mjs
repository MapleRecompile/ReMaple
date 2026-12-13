// Generate a separate localhost-only driver with the S8 input timestamps.
import {readFileSync,writeFileSync} from 'node:fs'
import {createHash} from 'node:crypto'
import {profileDriver} from './profile.mjs'
const trace=process.argv.includes('--trace-load')
const recovering=process.argv.includes('--recovery')
if(recovering && (!process.argv.includes('--travel') || trace || process.argv.includes('--replace-quest')))
    throw Error('recovery replay requires the ordinary travel driver')
const trial=process.argv[2]
if(!/^[\w-]+$/.test(trial??''))throw Error('trial name required')
if(process.argv.slice(3).some(arg=>!['--replace-quest','--trace-load','--travel','--recovery'].includes(arg)))throw Error('unknown trial option')
const source=readFileSync('tools/s7/serve.mjs','utf8')
if(createHash('sha256').update(source).digest('hex')!=='7c52d135483011e23b3d8d9bb480d11ef4e467711835b61d17064f2e3cbdb909')
    throw Error('S7 runner changed')
const runner=source.replace('./gateway.mjs','../s85/loopback.mjs').replace('./interactive.mjs',trace?profileDriver(trial):'../s7/interactive.mjs')
    .replace("host:'127.0.0.1'})):endpoints)", "host:'127.0.0.1'})):endpoints,()=>recovery)")
    .replace(/^const dir=strict.*$/m,`if(!(local&&strict&&packed&&br&&test&&play)||guardBuild||split||textureBuild||soundBuild||sizeBuild)
        throw Error('isolated monolithic timing trial only')
const dir='tools/bin/s85/${trial}'`)
    .replace(/^const host=strict.*$/m,`import {timedHost} from '../s8/timing-serve.mjs'
import {probes} from '../s85/probes.mjs'
const audited=reviewedHost(root,dir,build.hash,br)
const host=probes(timedHost(audited,dir,br),${process.argv.includes('--replace-quest')},${trace},${process.argv.includes('--travel')})`)
    .replace("return fail(Error('Incomplete cold channel session'))", "return fail(Error('Incomplete cold channel session '+JSON.stringify(JSON.parse(text).error??{keys:Object.keys(first??{}),exit:first?.exit,tail:first?.tail,cmd:first?.cmd})))")
    .replace("first.milestones?.includes('S7_WSS_CONNECTED port=7575 error=0')","first.milestones?.includes('S7_WSS_CONNECTED port=7576 error=0')")
if(!runner.includes("endpoints,()=>recovery)"))throw Error('missing loopback recovery gate')
writeFileSync('tools/bin/s85-'+trial+'.mjs',runner)
