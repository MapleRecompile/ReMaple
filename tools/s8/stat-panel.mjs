// Read Chromium RGB screenshots without resampling game pixels.
import {readFileSync} from 'node:fs'
import {inflateSync} from 'node:zlib'

export function pixels(file){
    const png=readFileSync(file)
    if(png.toString('hex',0,8)!=='89504e470d0a1a0a'||png.readUInt32BE(16)!==1000||
       png.readUInt32BE(20)!==907||png.toString('hex',24,29)!=='0802000000')throw Error('unexpected screenshot')
    const chunks=[]
    for(let at=8;at<png.length;){
        const n=png.readUInt32BE(at)
        if(png.toString('ascii',at+4,at+8)==='IDAT')chunks.push(png.subarray(at+8,at+8+n))
        at+=12+n
    }
    const raw=inflateSync(Buffer.concat(chunks),{maxOutputLength:3001*907})
    if(raw.length!==3001*907)throw Error('incomplete frame')
    for(let y=0;y<907;y++){
        const base=y*3001
        const filter=raw[base]
        if(filter>4)throw Error('bad PNG predictor')
        if(!filter)continue
        for(let i=base+1;i<base+3001;i++){
            const a=i>base+3?raw[i-3]:0,b=y?raw[i-3001]:0,c=y&&i>base+3?raw[i-3004]:0
            const l=Math.abs(b-c),u=Math.abs(a-c),d=Math.abs(a+b-2*c)
            raw[i]+=filter===1?a:filter===2?b:filter===3?(a+b)>>1:l<=u&&l<=d?a:u<=d?b:c
        }
    }
    return (x,y)=>raw[y*3001+1+x*3]
}

export function glyph(pixel,x,y){
    const rows=[]
    for(let j=0;j<9;j++){
        let bits=0
        for(let i=0;i<7;i++)bits=bits*2+Number(pixel(x+i,y+j)<128)
        rows.push(bits)
    }
    return rows.join(',')
}

// Exact 7 by 9 glyphs from the earlier manually transcribed panel captures.
const digits=[
    '8,52,34,34,34,34,34,34,28',
    '8,24,40,8,8,8,8,8,8',
    '8,36,2,2,4,8,16,32,62',
    '24,38,2,6,28,6,2,2,60',
    '4,12,12,20,36,36,127,4,4',
    '28,32,32,32,60,2,2,2,60',
    '12,24,32,32,62,34,34,34,28',
    '62,2,2,4,4,8,8,16,16',
    '8,54,34,54,28,38,34,34,60',
    '8,52,34,34,38,26,2,4,56'
]

export function readPanel(pixel){
    function value(x,y,n){
        let v=0
        for(let i=0;i<n;i++){
            const digit=digits.indexOf(glyph(pixel,x+i*7,y))
            if(digit<0)throw Error('unreadable digit '+(x+i*7)+','+y)
            v=v*10+digit
        }
        return v
    }
    const width=glyph(pixel,408,496)==='0,0,0,0,7,0,0,0,0'?2:3
    const dash=394+7*width
    if(glyph(pixel,dash,496)!=='0,0,0,0,7,0,0,0,0'||glyph(pixel,dash+7,496)!=='0,0,0,0,32,64,0,0,0')
        throw Error('missing attack range separator')
    return [value(394,496,width),value(dash+13,496,3),value(394,568,3),value(394,586,3),value(394,622,3)]
}
