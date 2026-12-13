import './drain-serve.mjs'
import {readFileSync,writeFileSync} from 'node:fs'
import {createHash} from 'node:crypto'
import {execFileSync} from 'node:child_process'
import {reviewedHost} from './artifacts.mjs'
import {instrumentDrain} from './drain-writes.mjs'

const dir='tools/bin/s8/sealed-joined'
const audit=JSON.parse(readFileSync(dir+'/write-audit.json'))
const slot=Number(execFileSync('python3',['tools/s8/guard_slot.py',dir],{encoding:'utf8'}))
const host=reviewedHost('.',dir,audit.sha256)
instrumentDrain(host,dir,slot,false)
// The function table changes on a relink. Check the entire overlay against
// the reviewed script with just that literal normalized to the earlier slot.
const source=host.scripts.get(dir+'/v083-startup.js').toString()
const parts=source.split('wasmTable.get('+slot+'),()=>wasmMemory.buffer.byteLength')
if(parts.length!==2) throw Error('unexpected guard binding')
const sha=bytes=>createHash('sha256').update(bytes).digest('hex')
const glue=sha(parts.join('wasmTable.get(2859),()=>wasmMemory.buffer.byteLength'))
const names=['v083-startup.js','web/worker.js']
const lock=readFileSync(new URL('drain-js.sha256',import.meta.url),'utf8')
if(lock.trim()!==glue+'  '+names[0]+'\n'+host.files[names[1]]+'  '+names[1])throw Error('unreviewed overlay')
writeFileSync(dir+'/sealed-js.sha256',names.map(n=>host.files[n]+'  '+n+'\n').join(''))
const runner=readFileSync(new URL('../bin/drain-runner.mjs',import.meta.url),'utf8')
    .replace("handlerAudit?'/drain'","handlerAudit?'/sealed-joined'")
    .replaceAll('handlerAudit','sealedBuild').replaceAll('--handler-audit','--sealed-build')
    .replace('tools/s8/drain-js.sha256',dir+'/sealed-js.sha256')
writeFileSync(new URL('../bin/sealed-runner.mjs',import.meta.url),runner)
