// Resolve both map references in the private v083 data. Pipe only to a local decoder.
import {createRequire} from 'node:module'
import {createHash} from 'node:crypto'
import {createReadStream} from 'node:fs'
import {readFile} from 'node:fs/promises'
import {resolve} from 'node:path'
import assert from 'node:assert/strict'

const root=resolve(import.meta.dirname,'../..')
const {files}=JSON.parse(await readFile(resolve(root,'reports/client-files.json')))
const wz=createRequire(import.meta.url)('../vendor/s6-wz/node_modules/@tybys/wz')
await wz.init()
async function inspect(name,read) {
    const file=resolve(root,'tools/bin/s3/client',name)
    const hash=createHash('sha256')
    for await (const bytes of createReadStream(file)) hash.update(bytes)
    assert.equal(hash.digest('hex'),files[name].sha256)
    const archive=new wz.WzFile(file,wz.WzMapleVersion.GMS)
    try {
        assert.equal(await archive.parseWzFile(),wz.WzFileParseStatus.SUCCESS)
        assert.equal(archive.mapleStoryPatchVersion,83)
        return await read(archive.wzDirectory)
    } finally { archive.dispose() }
}
function named(entries,name) {
    const matches=[...entries].filter(entry=>entry.name===name)
    assert.equal(matches.length,1,name)
    return matches[0]
}
const track=await inspect('Map.wz',async directory=>{
    const maps=named(named(directory.wzDirectories,'Map').wzDirectories,'Map2')
    const tracks=[]
    for (const id of [220010300,220010200]) {
        const image=named(maps.wzImages,id+'.img')
        await image.parseImage()
        tracks.push(named(named(image.wzProperties,'info').wzProperties,'bgm').value)
    }
    assert.deepEqual(tracks,['Bgm06/FantasticThinking','Bgm06/FantasticThinking'])
    return tracks[0]
})
await inspect('Sound.wz',async directory=>{
    const [group,name]=track.split('/')
    const image=named(directory.wzImages,group+'.img')
    await image.parseImage()
    const bytes=await named(image.wzProperties,name).getBytes(false)
    assert.equal(createHash('sha256').update(bytes).digest('hex'),
        '0c5294d90a8a3b309010f464b892ace910c23cee3ada6134d5ce5bbbd1291958')
    if (process.argv.includes('--pipe') && !process.stdout.isTTY) process.stdout.write(bytes)
    else console.log(track,bytes.length,'bytes')
})
