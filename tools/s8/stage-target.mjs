// Read the RGB capture produced by the isolated 1000px Chrome fixture.
// Find the same yellow NPC nameplate in the next frame as the camera pans.
import {readFileSync} from 'node:fs'
import {inflateSync} from 'node:zlib'
import assert from 'node:assert/strict'

function labels(file){
    const png=readFileSync(file)
    assert.equal(png.readUInt32BE(16),1000)
    assert.equal(png.readUInt32BE(20),907)
    assert.equal(png.readUInt16BE(24),0x0802)
    assert.equal(png[28],0)
    const chunks=[]
    for(let p=8;p<png.length;){
        const n=png.readUInt32BE(p)
        if(png.toString('ascii',p+4,p+8)==='IDAT')chunks.push(png.subarray(p+8,p+8+n))
        p+=n+12
    }
    const raw=inflateSync(Buffer.concat(chunks),{maxOutputLength:3001*907})
    let prev=Buffer.alloc(3000)
    const points=[]
    for(let y=0;y<785;y++){
        const mode=raw[3001*y]
        const row=raw.subarray(3001*y+1,3001*(y+1))
        for(let j=0;j<row.length;j++){
            const a=j>=3?row[j-3]:0,b=prev[j],c=j>=3?prev[j-3]:0
            if(mode===1)row[j]+=a
            else if(mode===2)row[j]+=b
            else if(mode===3)row[j]+=(a+b)>>1
            else if(mode===4){
                const x=Math.abs(b-c),z=Math.abs(a-c),w=Math.abs(a+b-2*c)
                row[j]+=x<=z&&x<=w?a:z<=w?b:c
            }else assert.equal(mode,0)
        }
        if(y>=730){
            const mask=new Uint8Array(1000)
            for(let i=75;i<875;i++)mask[i]=row[i*3]>180&&row[i*3+1]>165&&row[i*3+2]<80
            points.push(mask)
        }
        prev=row
    }
    return points
}
const [first,second]=process.argv.slice(2).map(labels)
let best=0,at=0
const pixels=[]
for(let y=22;y<=36;y++)for(let i=-40;i<=40;i++)if(first[y][289+i])pixels.push([y,i])
assert(pixels.length>50)
for(let x=115;x<835;x++){
    let score=0
    for(const [y,i] of pixels)score+=second[y][x+i]
    if(score>best){best=score;at=x}
}
console.log(at-75,421,best,pixels.length)
if(best<0.67*pixels.length)process.exitCode=1
