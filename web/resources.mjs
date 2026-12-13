async function digest(bytes) {
    const hash = await crypto.subtle.digest('SHA-256',bytes)
    return Array.from(new Uint8Array(hash), n=>n.toString(16).padStart(2,'0')).join('')
}

// Batch contiguous 1 MiB blocks without changing the hash boundaries.
export async function verify(file, meta, writer) {
    if (file.size !== meta.bytes) return false
    let at=0
    for(let i=0;i<meta.chunks.length;i+=4){
        const batch=meta.chunks.slice(i,i+4)
        const start=at
        for(const {offset,length} of batch){
            if(offset!==at || length<=0 || length>1048576) return false
            at+=length
        }
        const bytes=new Uint8Array(await file.slice(start,at).arrayBuffer())
        if(bytes.length!==at-start) return false
        const valid=await Promise.all(batch.map(async ({offset,length,sha256})=>
            await digest(bytes.subarray(offset-start,offset-start+length))===sha256))
        if(!valid.every(Boolean)) return false
        if(writer) await writer.write(bytes)
    }
    return at===file.size
}

// The version resource says 1.0.0.1. Instead identify the PE layout and
// entry points used by this translation. Raw offsets may change when an
// editor repacks the resources. Do not fingerprint the IP or icon bytes.
const sections=[
    // virtual address, end of reserved range
    [0x1000,0x6f0000], [0x6f0000,0x7d7000], [0x7d7000,0x7f9000],
    [0x7f9000,0x973000], [0x973000,0xa92000], [0xa92000,0xa94000],
]
const signatures=[
    // RVA, first two little-endian words
    [0x663ff3,0x6aec8b55,0x12e068ff], // PE entry
    [0x5f19f2,0xae7d3fb8,0xf19ce800], // WinMain
    [0x5f7159,0xae808cb8,0x9a35e800], // resources
    [0x660836,0x83ec8b55,0x565304ec], // VC6 handler
    [0x30a9c3,0xaadf9eb8,0x61cbe800], // pets
    [0x31d8df,0xaaf918b8,0x32afe800], // quests
    [0x35c060,0xab3d54b8,0x4b2ee800], // skills
    [0x28487c,0xe8f18b56,0x00000022], // monster book
]

export function checkImage(bytes){
    const view=new DataView(bytes.buffer,bytes.byteOffset,bytes.byteLength)
    const u16=i=>view.getUint16(i,true), u32=i=>view.getUint32(i,true)
    const require=(ok,reason)=>{
        if(!ok) throw Error('MapleStory.exe 不兼容 GMS v083，'+reason)
    }
    require(view.byteLength>=64 && u16(0)===0x5a4d,'缺少 MZ 文件头')
    const pe=u32(60), opt=pe+24
    require(pe>=64 && opt+224<=view.byteLength && u32(pe)===0x4550 &&
        u16(pe+4)===0x14c && u16(pe+20)===224 && u16(opt)===0x10b,'需要 x86 PE32')
    const table=opt+224
    require(u32(opt+16)===0x663ff3 && u32(opt+28)===0x400000 &&
        u32(opt+56)===0xa94000 && u32(opt+60)===0x1000 &&
        u16(pe+6)===sections.length && table+40*sections.length<=0x1000 &&
        view.byteLength>=0x1000,'入口或映像布局不同')
    require(u32(opt+92)===16 && u32(opt+104)===0xa92000 &&
        u32(opt+108)===0x154 && !u32(opt+168) && u32(opt+192)===0x6f0000 &&
        u32(opt+196)===0x3fc,'导入表或 TLS 布局不同')
    for(const [i,[rva,end]] of sections.entries()){
        const s=table+40*i, size=u32(s+8), raw=u32(s+16), at=u32(s+20)
        require(u32(s+12)===rva && size>0 && size<=end-rva &&
            raw>0 && at>=0x1000 && at+raw<=view.byteLength,'节布局不同或文件不完整')
        if(i===0){
            require(size===end-rva && raw>=size && (u32(s+36)&0x20000000),'代码节异常')
            for(const [pc,a,b] of signatures){
                const offset=at+pc-rva
                require(u32(offset)===a && u32(offset+4)===b,'关键代码特征不匹配')
            }
        } else if(i!==3){
            require(size===end-rva && raw>=(i===2?0x11000:i===4?0x1000:size),'数据节不完整')
        }
    }
}

// An explicit EXE always supersedes the cached copy. Validate before
// opening a writer so a rejected choice cannot displace a working client.
export async function selectImage(files,handle,auto){
    const matches=files.filter(f=>f.name.toLowerCase()==='maplestory.exe')
    if(matches.length>1) throw Error('重复的资源文件 MapleStory.exe')
    const cached=await handle.getFile()
    const input=matches[0] || (cached.size ? cached : null)
    if(!input && !auto) throw Error('缺少 MapleStory.exe')
    if(input) checkImage(new Uint8Array(await input.arrayBuffer()))
    return {handle,input,hit:input===cached}
}

// Browser mapping window in runtime/resources/wz-mapping.cpp. Each mapped
// file occupies a whole number of 64 KiB pages. List.wz uses a separate
// length-prefixed list format and is not mapped as a PKG1 archive.
const viewBytes=0x90000000-0x11000000
export async function checkWz(name,file){
    const list=name==='List.wz'
    if(!file || file.size<(list?6:18) || file.size>viewBytes)
        throw Error(name+' 文件大小异常')
    if(list){
        let pos=0, start=-1, block
        while(pos<file.size){
            if(file.size-pos<6) throw Error(name+' 记录不完整')
            if(!block || pos-start+4>block.byteLength){
                start=pos
                block=new DataView(await file.slice(pos,pos+65536).arrayBuffer())
            }
            pos+=6+2*block.getUint32(pos-start,true)
            if(pos>file.size) throw Error(name+' 记录长度越界')
        }
        return 0
    }
    const head=new DataView(await file.slice(0,16).arrayBuffer())
    const offset=head.getUint32(12,true)
    if(head.getUint32(0,false)!==0x504b4731 || offset<16 || offset>file.size-2 ||
       head.getBigUint64(4,true)!==BigInt(file.size-offset))
        throw Error(name+' 不是有效的 v083 PKG1 资源包或长度不符')
    return Math.ceil(file.size/65536)*65536
}

export async function selectWz(entries,files,root,auto){
    let capacity=0
    const choices=new Map()
    for(const [name] of entries){
        if(!name.endsWith('.wz')) continue
        const matches=files.filter(f=>f.name.toLowerCase()===name.toLowerCase())
        if(matches.length>1) throw Error('重复的资源文件 '+name)
        const handle=await root.getFileHandle(name,{create:true})
        const cached=await handle.getFile()
        const input=matches[0] || (cached.size ? cached : null)
        if(!input && !auto) throw Error('缺少 '+name)
        if(input) capacity+=await checkWz(name,input)
        choices.set(name,{handle,input,hit:input===cached})
    }
    if(capacity>viewBytes) throw Error('WZ 文件超出浏览器映射空间')
    return {choices,capacity}
}

export async function unpackImage(bytes,manifest,meta){
    if(!manifest || manifest.version!==1 || manifest.bytes!==meta.bytes ||
       manifest.sha256!==meta.sha256 || bytes.byteLength!==manifest.packed ||
       await digest(bytes)!==manifest.data_sha256) throw Error('初始化数据版本或内容不匹配')
    const raw=new Uint8Array(meta.bytes)
    let cursor=0,end=0
    for(const {source,offset,length} of manifest.blocks){
        if(![source,offset,length].every(Number.isSafeInteger) || length<=0 ||
           source!==cursor || offset<end || offset+length>raw.length ||
           source+length>bytes.length) throw Error('初始化数据范围异常')
        raw.set(bytes.subarray(source,source+length),offset)
        end=offset+length
        cursor+=length
    }
    if(cursor!==bytes.length || await digest(raw)!==meta.sha256) throw Error('初始化映像不匹配')
    // WORKERFS supplies the file identity and original self-read semantics.
    return new File([raw],'MapleStory.exe',{lastModified:0})
}

export async function prepare({files,auto,diagnose=false,packed=false,strict=false}) {
    const index = await (await fetch('/index.json')).json()
    const root = await (await navigator.storage.getDirectory()).getDirectoryHandle('v083',{create:true})
    const blobs = [], stats = {hits:0, imports:0, bytes:0}
    const entries=Object.entries(index.files)
    const local=diagnose ? null : await selectWz(entries,files,root,auto)
    const exe='MapleStory.exe'
    if(local && !packed && !strict){
        const handle=await root.getFileHandle(exe,{create:true})
        local.choices.set(exe,await selectImage(files,handle,auto))
    }
    stats.exe=packed?'initialization-data':diagnose||strict?'reference':'gms-v083-layout'
    stats.wz=diagnose?'reference':'custom-compatible'
    async function load([name,meta]) {
        if(packed && name===exe){
            if(files.some(f=>f.name.toLowerCase()==='maplestory.exe')) throw Error('初始化数据模式只需 WZ 文件')
            const response=await fetch('/v083.data')
            if(!response.ok) throw Error('缺少初始化数据包')
            const data=await unpackImage(new Uint8Array(await response.arrayBuffer()),index.image,meta)
            stats.initializationBytes=index.image.packed
            return {name,data}
        }
        const choice=local?.choices.get(name)
        const handle=choice?.handle ?? await root.getFileHandle(name,{create:true})
        const source=choice?.input ?? files.find(f=>f.name.toLowerCase()===name.toLowerCase())
        let file=choice ? source : await handle.getFile()
        const reused=choice ? choice.hit : await verify(file,meta)
        if(reused){
            // A valid cached reference must not mask a different selected
            // executable, or a modified WZ during strict regression tests.
            if(!choice && source && !await verify(source,meta))
                throw Error(name+' 与参考版本不符')
            stats.hits++
        } else {
            const input=source || (auto ? await (await fetch('/fixture/'+name)).blob() : null)
            if(!input) throw Error('缺少或版本不符 '+name)
            if(choice && !source && name===exe) checkImage(new Uint8Array(await input.arrayBuffer()))
            else if(choice && !source){
                local.capacity+=await checkWz(name,input)
                if(local.capacity>viewBytes) throw Error('WZ 文件超出浏览器映射空间')
            }
            const writer=await handle.createWritable()
            try {
                if(choice) await writer.write(input)
                else if(!await verify(input,meta,writer)) throw Error(name+' 与参考版本不符')
                await writer.close()
            } catch(e) { await writer.abort().catch(()=>{}); throw e }
            file=await handle.getFile()
            stats.imports++
        }
        stats.bytes+=file.size
        return {name,data:file,handle,reused}
    }
    // Start the longest transfers first. Keep three slots occupied even
    // with uneven file sizes. Mount in manifest order only after all pass.
    const pending=entries.map((_,i)=>i).sort((a,b)=>entries[b][1].bytes-entries[a][1].bytes)
    let failed=false
    async function consume(){
        while(!failed && pending.length){
            const i=pending.shift()
            try { blobs[i]=await load(entries[i]) }
            catch(error){ failed=true; throw error }
        }
    }
    const results=await Promise.allSettled([consume(),consume(),consume()])
    for(const result of results) if(result.status==='rejected') throw result.reason
    return {blobs,stats}
}

// Only the dedicated game worker uses this mount. Keep WORKERFS metadata,
// seeks and snapshots, but avoid a Blob slice and FileReaderSync per pread.
export async function mountClient(module, blobs) {
    const {FS,WORKERFS}=module
    const readers=new Map()
    const original=WORKERFS.stream_ops.read
    function close(){
        WORKERFS.stream_ops.read=original
        for(const reader of readers.values()) reader.close()
        readers.clear()
    }
    try {
        for(const {handle,data} of blobs){
            if(!handle) continue
            if(!handle.createSyncAccessHandle) break
            let reader
            try { reader=await handle.createSyncAccessHandle({mode:'read-only'}) }
            catch { continue } // Browser without shared read locks, or a busy file.
            readers.set(data,reader)
            // A stale File snapshot fails on read. Check it under the lock.
            await data.slice(0,1).arrayBuffer()
            if(reader.getSize()!==data.size) throw Error('Resource changed: '+data.name)
        }
        if(readers.size) WORKERFS.stream_ops.read=function(stream,buffer,offset,length,position){
            const reader=readers.get(stream.node.contents)
            if(!reader) return original.call(this,stream,buffer,offset,length,position)
            const count=Math.min(length,stream.node.size-position)
            if(count<=0) return 0
            return reader.read(buffer.subarray(offset,offset+count),{at:position})
        }
        FS.mkdir('/client')
        FS.mount(WORKERFS,{blobs},'/client')
        return {count:readers.size,close}
    } catch(error){ close(); throw error }
}

// A single exclusive, append-only OPFS file. The runtime validates complete
// chunks before use. Cache failure must never block playing from source.
export async function propertyStore(blobs,stats,root){
    let file
    try {
        root ??= await (await navigator.storage.getDirectory()).getDirectoryHandle('v083')
        const handle=await root.getFileHandle('properties-v2.bin',{create:true})
        file=await handle.createSyncAccessHandle()
        const migration={}
        const start=await migrate(file,blobs,stats,migration)
        const size=file.getSize()-start
        let end=size
        return {
            size,migration,
            read(at,out){
                if(at<0 || at+out.length>size) return false
                return file.read(out,{at:start+at})===out.length
            },
            trim(at){
                if(!Number.isSafeInteger(at)||at<0||at>end)throw Error("cache trim")
                file.truncate(start+at)
                end=at
            },
            append(bytes){
                if(end+bytes.length>capacity) return false
                if(file.write(bytes,{at:start+end})!==bytes.length) return false
                end+=bytes.length
                return true
            },
            close(){file.close()}
        }
    } catch {
        try { file?.close() } catch {}
        return null
    }
}

// Keep the PCOM primitive row format shared with property-cache.cpp.
// Rows depend only on their own archive. Object graphs, references and
// pointers are never serialized. This migration runs only on replacement.
const archives='base character effect etc item map mob morph npc quest reactor skill sound string tamingmob ui'
    .split(' ').map(name=>name+'.wz')
const capacity=32*1024*1024
function checksum(bytes) {
    let hash=2166136261
    for(let i=0;i<bytes.length;i++)hash=Math.imul(hash^bytes[i],16777619)
    return hash>>>0
}

// Keep the tight row loop synchronous. The caller only advances its
// published prefix after validating every row in the current chunk.
function compactChunk(bytes,view,keep,at,size,written){
    const end=at+size
    if(size<24||size>65536||end>bytes.length||
        checksum(bytes.subarray(at+8,end))!==view.getUint32(at+4,true))return -1
    // Compact consecutive retained rows as one range. A complete
    // retained chunk already has a verified checksum and header.
    let next=written+8,run=at+8
    for(let row=run;row<end;){
        if(row+16>end)return -1
        const id=view.getUint32(row+12,true)
        const length=view.getUint16(row+10,true)+16
        if(id>=keep.length||row+length>end)return -1
        if(!keep[id]){
            if(row>run && next!==run)bytes.copyWithin(next,run,row)
            next+=row-run
            run=row+length
        }
        row+=length
    }
    if(run===at+8){
        if(written!==at)bytes.copyWithin(written,at,end)
        written+=size
    }else{
        if(run<end)bytes.copyWithin(next,run,end)
        next+=end-run
        if(next>written+8){
            view.setUint32(written,next-written,true)
            view.setUint32(written+4,checksum(bytes.subarray(written+8,next)),true)
            written=next
        }
    }
    return written
}

async function retainRows(bytes,valid,profile){
    if(bytes.length>capacity)throw Error('oversize cache')
    const view=new DataView(bytes.buffer,bytes.byteOffset,bytes.length)
    const keep=archives.map(name=>valid.has(name))
    let written=0,started=performance.now()
    profile.slices=profile.longest_ms=profile.work_ms=0
    function finishSlice(){
        const elapsed=performance.now()-started
        profile.slices++
        profile.work_ms+=elapsed
        if(profile.slices===1 || elapsed>profile.longest_ms){
            profile.longest_ms=elapsed
            profile.longest_slice=profile.slices
        }
    }
    for(let at=0;at+8<=bytes.length;){
        const size=view.getUint32(at,true)
        const next=compactChunk(bytes,view,keep,at,size,written)
        if(next<0)break
        written=next
        at+=size
        // A complete checksum-protected chunk is the smallest safe unit.
        if(at<bytes.length && performance.now()-started>=2){
            finishSlice()
            if(globalThis.scheduler?.yield)await scheduler.yield()
            else await new Promise(resolve=>setTimeout(resolve,0))
            started=performance.now()
        }
    }
    finishSlice()
    return bytes.subarray(0,written)
}

// Run this same reviewed module as a dedicated worker only for a large
// replacement. No OPFS handle, guest memory or live index crosses the port.
const rowWorker='v083-row-migration'
const absoluteNow=()=>performance.timeOrigin+performance.now()
if(typeof DedicatedWorkerGlobalScope!=='undefined' && self instanceof DedicatedWorkerGlobalScope &&
   self.name===rowWorker && self.location.href===import.meta.url){
    self.onmessage=async({data:{bytes,valid,sent}})=>{
        const profile={inbound_ms:absoluteNow()-sent}
        try {
            const rows=await retainRows(bytes,valid,profile)
            self.postMessage({rows,profile,sent:absoluteNow()},[rows.buffer])
        } catch {self.postMessage(null)}
    }
}

async function filterCache(file,block,length,valid,profile){
    const read=()=>{
        const data=new Uint8Array(length)
        const start=performance.now()
        if(file.read(data,{at:block})!==length)throw Error('short cache read')
        profile.read_ms=(profile.read_ms??0)+performance.now()-start
        return data
    }
    let bytes=read()
    profile.buffer_bytes=length
    profile.mode='local'
    if(length>=65536 && typeof Worker==='function'){
        let worker,timer
        try {
            worker=new Worker(import.meta.url,{type:'module',name:rowWorker})
            const result=await new Promise((resolve,reject)=>{
                timer=setTimeout(()=>reject(Error('row worker timeout')),3000)
                worker.onmessage=e=>resolve(e.data)
                worker.onmessageerror=reject
                worker.onerror=e=>{e.preventDefault();reject(Error('row worker error'))}
                worker.postMessage({bytes,valid,sent:absoluteNow()},[bytes.buffer])
            })
            if(!(result?.rows instanceof Uint8Array) || result.rows.byteLength>length ||
               result.rows.buffer.byteLength!==length)throw Error('invalid row buffer')
            Object.assign(profile,result.profile,{mode:'worker',outbound_ms:absoluteNow()-result.sent})
            return result.rows
        } catch {
            profile.mode='fallback'
        } finally {
            clearTimeout(timer)
            worker?.terminate()
        }
        // The original file is still intact if ownership was transferred.
        if(!bytes.byteLength)bytes=read()
    }
    return retainRows(bytes,valid,profile)
}

// The header is invalidated first and published last. Any interrupted
// write leaves either the original identity or an invalid header. Readers
// independently validate each chunk before publishing index entries.
async function migrate(file,blobs,stats,profile){
    const block=4096
    const identity=blobs.map(({name,data})=>[name.toLowerCase(),data.size,data.lastModified])
    const payload=new TextEncoder().encode(JSON.stringify([2,identity]))
    if(payload.length>block-8)throw Error('oversize identity')
    const header=new Uint8Array(block)
    const view=new DataView(header.buffer)
    let keep=new Uint8Array()
    const total=file.getSize()
    if(total>=block && total<=block+capacity && file.read(header,{at:0})===block){
        const length=view.getUint32(0,true)
        const prior=header.subarray(8,8+length)
        if(length>0 && length<=block-8 && checksum(prior)===view.getUint32(4,true)){
            if(!stats.imports && prior.length===payload.length && prior.every((v,i)=>v===payload[i]))return block
            let tag
            try { tag=JSON.parse(new TextDecoder().decode(prior)) } catch {}
            if(tag?.[0]===2 && Array.isArray(tag[1]) &&
                tag[1].every(r=>Array.isArray(r)&&r.length===3)){
                const old=tag[1]
                const valid=new Set()
                for(const [name,size,time] of identity){
                    if(stats.imports && !blobs.some(b=>b.name.toLowerCase()===name && b.reused===true))continue
                    if(old.some(([n,s,t])=>name===n&&size===s&&time===t))valid.add(name)
                }
                if(valid.size && total>block)
                    keep=await filterCache(file,block,total-block,valid,profile)
            }
        }
    }
    const writeStart=performance.now()
    file.truncate(0)
    file.flush()
    if(keep.length && file.write(keep,{at:block})!==keep.length)throw Error('partial row migration')
    file.flush()
    header.fill(0)
    header.set(payload,8)
    view.setUint32(0,payload.length,true)
    view.setUint32(4,checksum(payload),true)
    if(file.write(header,{at:0})!==block)throw Error('partial header')
    file.flush()
    if(profile.mode)profile.write_ms=performance.now()-writeStart
    return block
}
