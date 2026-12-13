import {glyph,pixels} from './stat-panel.mjs'
import {readFileSync} from 'node:fs'

const base=new URL('../bin/s8/',import.meta.url)
const labels=JSON.parse(readFileSync(new URL('stat-readings.json',import.meta.url)))
const digits=new Map()
for(const [key,pair] of Object.entries(labels)){
    if(digits.size===10)break
    const p=pixels(new URL('passive/'+key+'-off.png',base))
    for(const [i,y] of [[0,496],[2,568],[3,586],[4,622]]){
        for(const [j,digit] of [...String(pair[0][i])].entries()){
            const mask=glyph(p,394+7*j,y)
            if(digits.has(mask)&&digits.get(mask)!==digit)throw Error('inconsistent reference')
            digits.set(mask,digit)
        }
    }
}
if(digits.size!==10||new Set(digits.values()).size!==10)throw Error('incomplete calibration')

function defense(file){
    const p=pixels(new URL('shield-trial/'+file,base))
    let value=''
    for(let i=0;i<5;i++){
        const mask=glyph(p,394+7*i,514)
        if(value && mask==='0,0,0,0,0,0,0,0,0')return Number(value)
        if(!digits.has(mask))throw Error(file+' unknown defense glyph '+mask)
        value+=digits.get(mask)
    }
    throw Error('missing defense terminator')
}
console.log(JSON.stringify(process.argv.slice(2).map(defense)))
