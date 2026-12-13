import {test} from 'node:test'
import assert from 'node:assert/strict'
import {mkdtempSync, mkdirSync, readFileSync, realpathSync, rmSync, writeFileSync} from 'node:fs'
import {tmpdir} from 'node:os'
import path from 'node:path'
import {drive} from './drive.mjs'

function fixture(t){
    const root=realpathSync(mkdtempSync(path.join(tmpdir(),'s8-')))
    t.after(()=>rmSync(root,{recursive:true,force:true}))
    for(const dir of ['instance','continuous']) mkdirSync(path.join(root,dir))
    writeFileSync(path.join(root,'replay.json'),JSON.stringify([{index:0,job:1,cmds:['shot']}]))
    writeFileSync(path.join(root,'instance/stage.txt'),'controls')
    writeFileSync(path.join(root,'candidate-server.log'),'S8_STAGE 0 job=1 weapon=2\nS6_SKILL_KEYS role=S6Ui job=1 count=3\n')
    return root
}

test('protect an earlier capture before changing the requested stage',async t=>{
    const root=fixture(t)
    writeFileSync(path.join(root,'continuous/stage-0.png'),'original')
    await assert.rejects(drive(['stages 0 0'],root).next(),/Archive previous/)
    assert.equal(readFileSync(path.join(root,'instance/stage.txt'),'utf8'),'controls')
})

test('reject stale confirmation even when job and stage match',async t=>{
    const iter=drive(['stages 0 0','shot'],fixture(t))
    for(let i=0;i<3;i++){
        assert.equal((await iter.next()).value,'double 451 355')
        assert.equal((await iter.next()).value,'wait 1110')
    }
    assert.equal((await iter.next()).value,'shot')
    assert.equal((await iter.next()).done,true)
})

test('isolated probe checks weapon before sending a key and captures after input',async t=>{
    const tmp=fixture(t)
    const root=path.join(tmp,'s8')
    mkdirSync(root)
    mkdirSync(path.join(root,'instance'))
    mkdirSync(path.join(tmp,'s7'))
    writeFileSync(path.join(root,'instance/stage.txt'),'controls')
    writeFileSync(path.join(tmp,'s7/live.png'),'sample')
    writeFileSync(path.join(root,'retry.json'),JSON.stringify([
        {index:0,job:110,key:'f',hold:200,equipment:[{id:1312000}]}
    ]))
    const log=path.join(root,'retry-server.log')
    const {appendFileSync}=await import('node:fs')
    const run=async weapon=>{
        const commands=[]
        writeFileSync(log,'')
        for await(const c of drive(['probes 0 0'],root)){
            commands.push(c)
            if(c.startsWith('double')){
                const phase=readFileSync(path.join(root,'instance/stage.txt'),'utf8').startsWith('after')?'after':'before'
                appendFileSync(log,'S8_PROBE '+phase+' 0 job=110 weapon='+weapon+' hp=30000\nS6_SKILL_KEYS role=S6Ui job=110 count=8\n')
            }
        }
        return commands
    }
    assert(!(await run(1302000)).includes('hold f 200'))
    assert((await run(1312000)).includes('hold f 200'))
    assert.equal(readFileSync(path.join(root,'retry/0.png'),'utf8'),'sample')
    assert.deepEqual(await run(1312000),[])
})

test('passive comparisons use fresh acknowledgements and distinct captures',async t=>{
    const root=fixture(t)
    const dir=path.join(root,'passive')
    mkdirSync(path.join(dir,'instance'),{recursive:true})
    writeFileSync(path.join(dir,'tests.json'),'[{"job":110,"weapon":1302000,"skill":1100000}]')
    writeFileSync(path.join(dir,'instance/stage.txt'),'')
    writeFileSync(path.join(dir,'server15.log'),'S8_STAT 0-isolated off job=110 weapon=1302000 skill=1100000 level=0 max=20')
    const commands=[]
    for await(const cmd of drive(['passives 0 0 isolated'],root))commands.push(cmd)
    assert.equal(commands.at(-1),'shot')
    assert.equal(readFileSync(path.join(dir,'instance/stage.txt'),'utf8'),'0-isolated off\n')
    writeFileSync(path.join(dir,'0-isolated-off.png'),'original')
    await assert.rejects(drive(['passives 0 0 isolated'],root).next(),/Archive previous/)
})

test('focus stages isolate their log, coordinates and stage file from older sessions',async t=>{
    const root=fixture(t)
    const dir=path.join(root,'focus-stages')
    mkdirSync(path.join(dir,'instance'),{recursive:true})
    writeFileSync(path.join(dir,'instance/stage.txt'),'controls')
    writeFileSync(path.join(dir,'cosmic.log'),'')
    await assert.rejects(drive(['focus-stages 0 0 800 20'],root).next(),/coordinates/)
    const replay=drive(['focus-stages 0 0 330 400'],root)
    assert.equal((await replay.next()).value,'double 330 400')
    assert.equal(readFileSync(path.join(dir,'instance/stage.txt'),'utf8'),'0\n')
    assert.equal(readFileSync(path.join(root,'instance/stage.txt'),'utf8'),'controls')
    await replay.return()
})

test('conditional teleport holds and releases the direction in the isolated fixture',async t=>{
    const root=fixture(t)
    const dir=path.join(root,'focus-condition')
    mkdirSync(path.join(dir,'instance'),{recursive:true})
    writeFileSync(path.join(dir,'instance/stage.txt'),'controls')
    writeFileSync(path.join(dir,'combined.json'),JSON.stringify([
        {index:0,job:210,equipment:[{id:1372005}],key:'d',hold:200,action:'direction'}]))
    const log=path.join(dir,'cosmic.log')
    writeFileSync(log,'')
    const replay=drive(['condition-probes 0 0'],root)
    assert.equal((await replay.next()).value,'double 47 435')
    writeFileSync(log,'S8_PROBE before 0 job=210 weapon=1372005 hp=30000 mp=30000 buffs=[]\nS6_SKILL_KEYS role=S6Ui job=210 count=6\n')
    for(const expected of ['wait 1120','down ArrowRight','wait 250','hold d 200','up ArrowRight','wait 370','shot'])
        assert.equal((await replay.next()).value,expected)
    assert.equal(readFileSync(path.join(dir,'instance/stage.txt'),'utf8'),'probe 0\n')
    await replay.return()
})

test('isolated stats require a fresh max-level confirmation and preserve existing frames',async t=>{
    const root=fixture(t)
    const dir=path.join(root,'isolated-stats')
    mkdirSync(path.join(dir,'instance'),{recursive:true})
    writeFileSync(path.join(dir,'tests.json'),JSON.stringify([{job:110,weapon:1302000,skill:1100000,maximum:20}]))
    const stage=path.join(dir,'instance/stage.txt')
    writeFileSync(stage,'original')
    const log=path.join(dir,'cosmic.log')
    writeFileSync(log,'S8_STAT 0-isolated on job=110 weapon=1302000 skill=1100000 level=20 max=20\n')
    const commands=[]
    for await(const step of drive(['isolated-stats 0 0 on'],root))commands.push(step)
    assert.equal(commands.includes('shot'),false)
    assert.equal(readFileSync(stage,'utf8'),'0-isolated on\n')
    writeFileSync(path.join(dir,'0-on.png'),'original')
    await assert.rejects(drive(['isolated-stats 0 0'],root).next(),/Preserve/)
    assert.equal(readFileSync(stage,'utf8'),'0-isolated on\n')
})
