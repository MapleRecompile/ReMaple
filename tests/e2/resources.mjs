// Use the deployed WZ selector with disposable in-memory file handles.
import assert from 'node:assert/strict'
import {selectWz} from '../../web/resources.mjs'

const name = 'Map.wz'
const entries = [[name, {}]]
const empty = new File([], name)
const root = {getFileHandle: async () => ({getFile: async () => empty})}
const select = files => selectWz(entries, files, root, false)
await assert.rejects(select([]), /缺少 Map\.wz/)
await assert.rejects(select([empty]), /Map\.wz 文件大小异常/)
await assert.rejects(select([empty, new File([], 'MAP.WZ')]), /重复的资源文件/)
const header = new Uint8Array(18)
const fields = new DataView(header.buffer)
fields.setUint32(0, 0x504b4731)
fields.setUint32(12, 16, true)
fields.setBigUint64(4, 3n, true)
await assert.rejects(select([new File([header], name)]), /PKG1/)
fields.setBigUint64(4, 2n, true)
const valid = new File([header], name)
const selected = await select([valid])
assert.equal(selected.capacity, 65536)
assert.equal(selected.choices.get(name).input, valid)
assert.equal(selected.choices.get(name).hit, false)
console.log('T10 WZ selector rejected missing, empty, duplicate and inconsistent resources')
