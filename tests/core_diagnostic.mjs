import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
import vm from 'node:vm'

const scope={importScripts(){}}
vm.runInNewContext(readFileSync(new URL('../web/worker.js',import.meta.url),'utf8'),scope)
const packets=[]
const report=scope.entryReport(line=>packets.push(line),'b'.repeat(64))
const first='S3_STOP unknown_indirect_call 00401010 0040100a'
const info=['S3_THREAD 7','S3_REG 00000000 '.padEnd(220,'0'),'S3_STACK 00401001','S3_COUNTER instructions=42 fallback=0']
assert.equal(report.observe('S3_MILESTONE winmain'),false)
for(const line of [first,...info])assert(report.observe(line))
assert.deepEqual(packets,[[first,'S3_BUILD '+'b'.repeat(64),...info].join('\n')])
report.observe(first)
report.observe(info[0])
report.observe(first)
report.flush()
report.flush()
assert.equal(packets.length,3)
assert(!packets[2].includes('THREAD'))
