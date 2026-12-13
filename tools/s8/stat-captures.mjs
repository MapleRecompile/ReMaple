import {readPanel,pixels} from './stat-panel.mjs'
import {readFileSync,readdirSync} from 'node:fs'
import assert from 'node:assert/strict'

const prior=JSON.parse(readFileSync(new URL('stat-readings.json',import.meta.url)))
const base=new URL('../bin/s8/',import.meta.url)
function decode(file){
    try{return readPanel(pixels(new URL(file,base)))}
    catch(e){throw Error(file+' '+e.message)}
}
for(const [key,pair] of Object.entries(prior)){
    for(const [i,state] of ['off','on'].entries())
        assert.deepEqual(decode('passive/'+key+'-'+state+'.png'),pair[i],key+' '+state)
}
const files=readdirSync(new URL('isolated-stats/',base)).filter(k=>/^\d+-(off|on)\.png$/.test(k))
console.log(JSON.stringify(Object.fromEntries(files.map(k=>[k,decode('isolated-stats/'+k)]))))
