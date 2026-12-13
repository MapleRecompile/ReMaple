// Keep earlier browser measurements tied to the original runner.
import {readFileSync,writeFileSync} from 'node:fs'
import {createHash} from 'node:crypto'
const source=readFileSync(new URL('../s7/serve.mjs',import.meta.url),'utf8')
if(createHash('sha256').update(source).digest('hex')!=='7c52d135483011e23b3d8d9bb480d11ef4e467711835b61d17064f2e3cbdb909')
    throw Error('unexpected S7 runner')
const code=source.replace('./gateway.mjs','../s7/gateway.mjs')
    .replace('./interactive.mjs','../s7/interactive.mjs')
    .replaceAll('soundBuild','environmentBuild')
    .replace("environmentBuild?'/sound'","environmentBuild?'/environment'")
    .replace('--sound-build','--environment-build')
    .replace('if([split,sizeBuild', "if(!test || !strict || !environmentBuild)throw Error('strict test only')\nif([split,sizeBuild")
writeFileSync(new URL('../bin/environment-runner.mjs',import.meta.url),code)
