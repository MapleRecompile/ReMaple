// Browser-only T10 worker in a disposable origin. No executable is imported.
import {prepare} from '/resources.mjs'

const check = (condition,message) => { if (!condition) throw Error(message) }
const load = (files=[],options={}) => prepare({files,auto:false,...options})
let rejected=0
async function rejects(files,pattern,options={}) {
    try { await load(files,options) }
    catch (error) {
        if (!pattern.test(error.message)) throw error
        ++rejected
        return
    }
    throw Error('invalid selection accepted')
}
async function run() {
    await rejects([],/缺少 Base\.wz/)
    const reference={diagnose:true}
    const cold=await load([],{...reference,auto:true})
    check(cold.stats.imports===17 && cold.stats.hits===0,'cold imports')
    const {stats}=await load()
    check(stats.hits===17 && stats.imports===0 && stats.bytes===cold.stats.bytes,'warm imports')
    const root=await (await navigator.storage.getDirectory()).getDirectoryHandle('v083')
    const base='Base.wz'
    const original=await (await root.getFileHandle(base)).getFile()
    const data=new Uint8Array(await original.arrayBuffer())
    const input=(bytes,name=base)=>new File([bytes],name)
    await rejects([original,input(data,'BASE.WZ')],/重复的资源/)
    await rejects([input(data.slice(0,-1))],/PKG1/)
    const wrong=data.slice()
    wrong[0]^=1
    await rejects([input(wrong)],/PKG1/)
    const changed=data.slice()
    changed[16]^=1
    await rejects([input(changed)],/参考版本/,reference)
    check((await load([],reference)).stats.hits===17,'failed selection replaced cache')
    const custom=await load([input(changed)])
    check(custom.stats.imports===1 && custom.stats.hits===16,'selection precedence')
    const reopened=await load()
    const cached=reopened.blobs.find(b=>b.name===base)
    check(cached.reused && new Uint8Array(await cached.data.arrayBuffer())[16]===changed[16],
          'custom file not retained')
    await rejects([],/版本不符 Base\.wz/,reference)
    await rejects([input(changed)],/参考版本/,reference)
    const restored=await load([input(data)],reference)
    check(restored.stats.imports===1 && restored.stats.hits===16,'restore original')
    await root.removeEntry(base)
    await rejects([],/缺少 Base\.wz/)
    const repaired=await load([input(data)])
    check(repaired.stats.imports===1 && repaired.stats.hits===16,'repair missing archive')
    check((await load([],reference)).stats.hits===17,'final reference mismatch')
    const names=[]
    for await (const name of root.keys()) names.push(name)
    check(names.length===17 && names.every(name=>name.endsWith('.wz')),'unexpected cache entry')
    return {imports:cold.stats.imports,bytes:stats.bytes,hits:stats.hits,rejected}
}
run().then(post=>postMessage(post)).catch(error=>postMessage({error:String(error)}))
