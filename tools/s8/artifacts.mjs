import {brotliDecompressSync} from 'node:zlib'
import {createHash} from 'node:crypto'
import {existsSync,readFileSync,createReadStream} from 'node:fs'
import path from 'node:path'

export function acceptsBrotli(value=''){
    let fallback=false
    for(const token of value.toLowerCase().split(',')){
        const [name,...params]=token.trim().split(/\s*;\s*/)
        const q=Number(params.find(p=>p.startsWith('q='))?.slice(2) ?? 1)
        if(name==='br') return q>0 && q<=1
        if(name==='*') fallback=q>0 && q<=1
    }
    return fallback
}

export async function artifacts(root,dir,packed,brotli){
    const index=JSON.parse(readFileSync(path.join(root,dir,'index.json')))
    const info=JSON.parse(readFileSync(path.join(root,dir,'size.json')))
    if(index.image?.wasm!==info.sha256 || info.compressed['v083-startup.wasm'].sha256!==info.sha256 ||
       (packed && (index.image.data_sha256!==info.compressed['v083.data'].sha256 ||
                   index.image.sha256!==index.files['MapleStory.exe'].sha256))) throw Error('S8 version mismatch')
    const files=['v083-startup.js','v083-startup.wasm']
    if(dir.endsWith('/split')||dir.endsWith('/late')){
        const split=JSON.parse(readFileSync(path.join(root,dir,'split.json')))
        if(split.primary!==info.sha256 || info.compressed['field.wasm'].sha256!==split.sha256)
            throw Error('S8 secondary module mismatch')
        files.push('field.wasm')
        if(dir.endsWith('/late')){
            if(!split.gate || split.gate!==info.compressed['gate.wasm']?.sha256 ||
               split.bytes!==info.compressed['field.wasm'].bytes) throw Error('S8 gate mismatch')
            files.push('gate.wasm')
        }
    }
    if(packed) files.push('v083.data')
    else delete index.image
    for(const name of files){
        const file=path.join(root,dir,name)
        const hash=createHash('sha256')
        for await(const bytes of createReadStream(file)) hash.update(bytes)
        if(hash.digest('hex')!==info.compressed[name].sha256) throw Error('Stale artifact '+name)
        if(brotli){
            const br=createHash('sha256')
            for await(const bytes of createReadStream(file+'.br')) br.update(bytes)
            if(br.digest('hex')!==info.compressed[name].br_sha256) throw Error('Stale Brotli '+name)
        }
    }
    return {index,hash:info.sha256}
}

// Keep the reviewed JS bytes resident for the lifetime of a strict server.
// A source edit after startup must not silently change the execution boundary.
export function reviewedHost(root,dir,hash,brotli=false){
    const audit=JSON.parse(readFileSync(path.join(root,dir,'link-audit.json')))
    if(audit.wasm_sha256!==hash) throw Error('Stale S8 link audit')
    const scripts=new Map()
    for(const [name,expected] of Object.entries(audit.browser_host.files)){
        if(!/^(?:web\/[\w-]+\.m?js|v083-startup\.js)$/.test(name)) throw Error('Unexpected host path')
        const file=name==='v083-startup.js'?path.join(dir,name):name
        // Keep logical routes stable for instrumentation and check the
        // original JS against the hash recorded by the strict build.
        const source=name==='web/resources.mjs'
            ? path.join('tools/s8/reference',path.basename(name)) : file
        // Older captures may carry the exact pre-S8.5 host in their own
        // output directory. Never substitute a different revision.
        const snapshot=name.startsWith('web/') && /^[a-f0-9]{64}$/.test(expected)
            ? path.join(root,dir,'reviewed-host',expected) : null
        const bytes=readFileSync(snapshot && existsSync(snapshot) ? snapshot : path.join(root,source))
        if(createHash('sha256').update(bytes).digest('hex')!==expected) throw Error('Stale S8 host '+name)
        scripts.set(file,bytes)
        if(brotli && name==='v083-startup.js'){
            const br=readFileSync(path.join(root,file+'.br'))
            if(!brotliDecompressSync(br).equals(bytes)) throw Error('Stale compressed host')
            scripts.set(file+'.br',br)
        }
    }
    return {scripts,files:audit.browser_host.files}
}
