// Exercise the real OPFS recovery page before the sealed offline run.
import './closure-serve.mjs'
import {readFileSync,writeFileSync} from 'node:fs'
import {createHash} from 'node:crypto'
const bin=new URL('../bin/',import.meta.url)
const original=readFileSync(new URL('closure-runner.mjs',bin),'utf8')
const site='if(resourceTrial && (!test||!strict||!packed||play||split||sizeBuild||guardBuild||textureBuild||soundBuild||process.argv.includes(\'--online\')))'
if(original.split(site).length!==2||process.argv.length!==2)throw Error('unexpected sealed runner or flags')
const code=original.replace(site,site.replace('resourceTrial && (','!resourceTrial || (').replace('||guardBuild||','||!closureBuild||'))
const sha=bytes=>createHash('sha256').update(bytes).digest('hex')
const file=new URL('closure-resources.mjs',bin)
writeFileSync(file,code)
console.log('S8_RESOURCE_HARNESS',JSON.stringify({runner:sha(code),page:sha(readFileSync(new URL('resource-trial.html',import.meta.url)))}))
process.argv.push('--test','--strict-aot','--image-pack','--brotli','--current-guard','--js-guard','--thread-audit','--closure-build','--resource-trial')
await import(file)
