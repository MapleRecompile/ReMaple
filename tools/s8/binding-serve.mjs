// Reuse the exact reviewed drain overlay on a separate instrumented binary.
import './drain-serve.mjs'
import {readFileSync,writeFileSync} from 'node:fs'
const runner=readFileSync(new URL('../bin/drain-runner.mjs',import.meta.url),'utf8')
const parts=runner.split("handlerAudit?'/drain'")
if(parts.length!==2)throw Error('missing diagnostic build selector')
writeFileSync(new URL('../bin/binding-runner.mjs',import.meta.url),parts.join("handlerAudit?'/binding'"))
