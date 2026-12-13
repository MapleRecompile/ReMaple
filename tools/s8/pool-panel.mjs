// Calibrate the HP/MP display against the same font in labeled stat fields.
import {readFileSync,readdirSync} from 'node:fs'
import {glyph,pixels} from './stat-panel.mjs'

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

function read(file){
    const p=pixels(new URL('pool-trial/'+file,base))
    function value(x,y){
        let n=0
        for(let i=0;i<5;i++){
            const digit=digits.get(glyph(p,x+7*i,y))
            if(!digit)throw Error(file+': unrecognized character at '+(x+7*i)+','+y)
            n=n*10+Number(digit)
        }
        return n
    }
    return {hp:value(208,459),mp:value(208,477),max_hp:value(253,459),max_mp:value(253,477)}
}

const files=readdirSync(new URL('pool-trial/',base)).filter(k=>/^(?:pool-\d+|confirmed-0)\.png$/.test(k))
console.log(JSON.stringify(Object.fromEntries(files.map(k=>[k,read(k)]))))
