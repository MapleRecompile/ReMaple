// Preserve the reviewed runner and previous measurements. Generate a separate
// test-only runner under tools/bin, at the same depth as tools/s7.
import {readFileSync,writeFileSync} from 'node:fs'
import {createHash} from 'node:crypto'
const source=readFileSync(new URL('../s7/serve.mjs',import.meta.url),'utf8')
if(createHash('sha256').update(source).digest('hex')!=='7c52d135483011e23b3d8d9bb480d11ef4e467711835b61d17064f2e3cbdb909')
    throw Error('unexpected S7 runner')
const code=source.replace('./gateway.mjs','../s7/gateway.mjs')
    .replace('./interactive.mjs','../s7/interactive.mjs')
    .replace("handlerAudit?'/handlers'","handlerAudit?'/drain'")
    .replaceAll('instrumentThreads','instrumentDrain')
    .replace('thread-writes.mjs','drain-writes.mjs')
    .replace('thread-js.sha256','drain-js.sha256')
    .replace('if(threadAudit && !handlerAudit)',"if(!threadAudit || !process.argv.includes('--js-guard') || !handlerAudit)")
writeFileSync(new URL('../bin/drain-runner.mjs',import.meta.url),code)
