// Reuse the pinned transformation from earlier diagnostics. Only serve the
// corrected form, with its own JS digest and instrumentation revision.
import {instrumentHost as recorded} from './recorded-host-writes.mjs'
import {createHash} from 'node:crypto'
import {brotliCompressSync,constants} from 'node:zlib'
import path from 'node:path'
export {hostRanges} from './recorded-host-writes.mjs'

// Mirror stringToUTF8Array's codePointAt iteration, including lone surrogates.
// Count only complete code points plus the trailing NUL, even at truncation.
export function utf8WriteBytes(str,capacity){
    if(capacity!==Infinity&&(!Number.isSafeInteger(capacity)||capacity<0))throw RangeError('invalid UTF-8 capacity')
    if(!capacity)return 0
    let size=1
    for(let i=0;i<str.length;i++){
        const code=str.codePointAt(i)
        const width=code<=127?1:code<=2047?2:code<=65535?3:4
        if(size+width>capacity)break
        size+=width
        if(width===4)i++
    }
    return size
}

export function instrumentHost(host,dir,slot,brotli){
    const spec=recorded(host,dir,slot,false)
    const key=path.join(dir,'v083-startup.js')
    const source=host.scripts.get(key).toString()
    const old='Math.min(lengthBytesUTF8(str)+1,maxBytesToWrite)'
    const parts=source.split(old)
    if(parts.length!==2)throw Error('unexpected UTF-8 guard')
    const js=Buffer.from(parts.join('('+utf8WriteBytes.toString()+')(str,maxBytesToWrite)'))
    host.scripts.set(key,js)
    if(brotli)host.scripts.set(key+'.br',brotliCompressSync(js,{params:{[constants.BROTLI_PARAM_QUALITY]:5}}))
    host.files['v083-startup.js']=createHash('sha256').update(js).digest('hex')
    return {...spec,utf8:'codePointAt-v2'}
}
