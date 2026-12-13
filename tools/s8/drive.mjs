// S8's isolated loopback fixture only. The operator logs in before invoking
// "stages FIRST LAST" in the interactive runner. No credentials in scripts.
import {constants,existsSync,realpathSync,appendFileSync,copyFileSync,mkdirSync,readFileSync,statSync,writeFileSync} from 'node:fs'
import path from 'node:path'

export async function* drive(input,base=path.resolve(import.meta.dirname,'../bin/s8')){
    for await(const command of input){
        if(command.startsWith('isolated-stats ')){
            yield* isolatedStats(command,path.join(base,'isolated-stats'))
            continue
        }
        if(command.startsWith('passives ')){
            yield* passives(command,path.join(base,'passive'))
            continue
        }
        if(command.startsWith('condition-probes ')){
            yield* probe(command.replace('condition-probes ','probes '),path.join(base,'focus-condition'),true,true)
            continue
        }
        if(command.startsWith('focus-probes ')){
            yield* probe(command.slice(6),path.join(base,'focus-retry'),false,true)
            continue
        }
        if(command.startsWith('release-extra ')){
            yield* probe(command.replace('release-extra ','probes '),path.join(base,'release-retry'),true)
            continue
        }
        if(command.startsWith('release-probes ')){yield* probe(command.slice(8),path.join(base,'release-retry'));continue}
        if(command.startsWith('probes ')){yield* probe(command,base);continue}
        const focus=command.startsWith('focus-stages ')
        const final=command.startsWith('release-stages ')
        if(!focus && !final && !command.startsWith('stages ')){yield command;continue}
        const match=/^(?:(?:release|focus)-)?stages (\d+) (\d+)(?: (\d+) (\d+))?$/.exec(command)
        const rows=JSON.parse(readFileSync(path.join(base,'replay.json')))
        if(!match || +match[1]>+match[2] || +match[2]>=rows.length)
            throw Error('Use stages FIRST LAST, inclusive 0-based indices')
        const x=Number(match[3]??451), y=Number(match[4]??355)
        if((match[3]&&!focus)||x>=800||y>=600)throw Error('Invalid test NPC coordinates')
        const home=focus?path.join(base,'focus-stages'):base
        const log=focus?path.join(home,'cosmic.log'):path.join(base,final?'release-server.log':'candidate-server.log')
        const out=path.join(home,final?'release-stages':'continuous')
        mkdirSync(out,{recursive:true})
        const stage=path.resolve(home,'instance/stage.txt')
        if(realpathSync(stage)!==stage) throw Error('Expected isolated fixture stage.txt')
        for(let i=+match[1];i<=+match[2];++i)
            if(existsSync(path.join(out,'stage-'+i+'.png'))) throw Error('Archive previous stage captures first')
        for(let i=+match[1];i<=+match[2];++i){
            const row=rows[i]
            if(row.index!==i || !row.cmds.every(c=>/^(hold ([a-z]|ControlLeft) \d+|wait \d+|shot)$/.test(c)) ||
               row.cmds.at(-1)!=='shot') throw Error('Invalid replay commands')
            const start=statSync(log).size
            writeFileSync(stage,i+'\n')
            let delta=''
            for(let attempt=0;attempt<3;attempt++){
                yield `double ${x} ${y}`
                yield 'wait 1110'
                delta=readFileSync(log).subarray(start).toString()
                if(delta.includes('S8_STAGE ')) break
            }
            if(!delta.includes('S8_STAGE '+i+' job='+row.job+' weapon=') ||
               !delta.includes('S6_SKILL_KEYS role=S6Ui job='+row.job+' count=')){
                // Displacement moves the NPC off the fixed click point.
                // Keep the session alive so the operator can re-center and resume.
                console.log('S8_STAGE_INCOMPLETE',i)
                break
            }
            console.log('S8_STAGE_BEGIN',i,row.job)
            yield* row.cmds
            copyFileSync(path.join(base,'../s7/live.png'),path.join(out,'stage-'+i+'.png'),constants.COPYFILE_EXCL)
            appendFileSync(path.join(out,'batches.log'),i+'\n')
            console.log('S8_STAGE_END',i)
        }
    }
}

async function* probe(command,base,extra=false,focus=false){
    const match=/^probes (\d+) (\d+)$/.exec(command)
    const rows=JSON.parse(readFileSync(path.join(base,extra?'combined.json':'retry.json')))
    if(!match || +match[1]>+match[2] || +match[2]>=rows.length) throw Error('Use probes FIRST LAST')
    const log=path.join(base,focus?'cosmic.log':'retry-server.log')
    const stage=path.resolve(base,'instance/stage.txt')
    const out=path.join(base,'retry')
    mkdirSync(out,{recursive:true})
    if(realpathSync(stage)!==stage) throw Error('Expected isolated fixture stage.txt')
    for(let i=+match[1];i<=+match[2];i++){
        const row=rows[i], capture=path.join(out,i+'.png')
        if(row.index!==i || !/^(ControlLeft|[a-z])$/.test(row.key) || ![1800,200].includes(row.hold) || existsSync(capture))
            {console.log('S8_PROBE_REJECTED',i);return}
        for(const phase of ['before','after']){
            const start=statSync(log).size
            writeFileSync(stage,(phase==='before'?'probe':'after')+' '+i+'\n')
            let delta=''
            const marker='S8_PROBE '+phase+' '+i+' '
            for(let attempt=0;attempt<3;attempt++){
                yield focus?'double 47 435':'double 451 355'
                yield 'wait 1120'
                delta=readFileSync(log).subarray(start).toString()
                if(delta.includes(marker)) break
            }
            if(!delta.includes(marker+'job='+row.job+' weapon='+row.equipment[0].id+' ') ||
               (phase==='before' && !delta.includes('S6_SKILL_KEYS role=S6Ui job='+row.job+' count='))){
                console.log('S8_PROBE_INCOMPLETE',i,phase)
                return
            }
            if(phase==='before'){
                const conditional=focus && extra
                if(conditional && [1111003,1111004,1111005,1111006,1121010].includes(row.skill)){
                    yield row.skill===1121010?'hold x 180':'hold d 180'
                    yield 'wait 1600'
                    yield 'hold ArrowRight 480'
                    for(let hit=0;hit<(row.skill===1121010?10:4);hit++){
                        yield 'hold ControlLeft 180'
                        yield 'wait 800'
                    }
                }else if(conditional && row.action==='direction'){
                    yield 'down ArrowRight'
                    yield 'wait 250'
                }else if(conditional && row.action==='jump'){
                    yield 'down ArrowRight'
                    yield 'hold AltLeft 140'
                    yield 'wait 130'
                }else if(conditional && ['face target','energy'].includes(row.action)){
                    yield 'hold ArrowRight 470'
                    yield 'wait 200'
                }else if(extra && row.action==='dark sight'){
                    yield 'hold x 180'
                    yield 'wait 1650'
                }else if(extra && (row.skill===1211002 || row.action==='super transformation')){
                    yield 'hold f 180'
                    yield 'wait 1650'
                }else if(extra && [1111003,1111004,1111005,1111006].includes(row.skill)){
                    yield 'hold d 180'
                    yield 'wait 1600'
                    yield 'hold ControlLeft 2500'
                    yield 'wait 1100'
                }
                yield 'hold '+row.key+' '+row.hold
                if(conditional && ['direction','jump'].includes(row.action)) yield 'up ArrowRight'
                yield 'wait 370'
                yield 'shot'
                copyFileSync(path.join(base,focus||path.basename(base)==='release-retry'?'../../s7/live.png':'../s7/live.png'),capture,constants.COPYFILE_EXCL)
                yield 'wait 1040'
                if(conditional && ['direction','jump','face target','advanced combo','energy',
                    'combo attack followed by normal attacks'].includes(row.action)){
                    yield 'hold ArrowLeft 4700'
                    yield 'wait 550'
                }
            }
        }
        console.log('S8_PROBE_END',i)
    }
}

// Start with both stat panes visible. S toggles the pair so the NPC is reachable.
async function* passives(command,dir){
    const match=/^passives (\d+) (\d+)( isolated)?$/.exec(command)
    const tests=JSON.parse(readFileSync(path.join(dir,'tests.json')))
    if(!match || +match[1]>+match[2] || +match[2]>=tests.length) throw Error('Use passives FIRST LAST')
    const control=path.join(dir,'instance/stage.txt')
    const log=path.join(dir,'server15.log')
    if(realpathSync(control)!==control) throw Error('Expected isolated fixture')
    for(let i=+match[1];i<=+match[2];i++) for(const phase of ['off','on']){
        const tag=i+(match[3]?'-isolated':'')
        const file=path.join(dir,tag+'-'+phase+'.png')
        if(existsSync(file)) throw Error('Archive previous comparisons first')
        const start=statSync(log).size
        writeFileSync(control,tag+' '+phase+'\n')
        yield* ['hold s 150','wait 410','double 451 355','wait 1120','hold s 150','wait 460','shot']
        const {job,weapon,skill}=tests[i]
        const expected='S8_STAT '+tag+' '+phase+' job='+job+' weapon='+weapon+' skill='+skill+' '
        if(!readFileSync(log).subarray(start).toString().includes(expected)){
            console.log('S8_STAT_INCOMPLETE',i,phase)
            return
        }
        copyFileSync(path.join(dir,'../../s7/live.png'),file,constants.COPYFILE_EXCL)
    }
}

// Start with the detailed stats panel visible. Leave it open after each capture.
async function* isolatedStats(command,dir){
    const match=/^isolated-stats (\d+) (\d+)( on)?$/.exec(command)
    const tests=JSON.parse(readFileSync(path.join(dir,'tests.json')))
    if(!match || +match[1]>+match[2] || +match[2]>=tests.length)throw Error('Use isolated-stats FIRST LAST [on]')
    const control=path.join(dir,'instance/stage.txt')
    const log=path.join(dir,'cosmic.log')
    if(realpathSync(control)!==control)throw Error('Expected isolated fixture')
    const steps=[]
    for(let i=+match[1];i<=+match[2];i++){
        for(const phase of ['off','on']){
            if(i===+match[1] && match[3] && phase==='off')continue
            const file=path.join(dir,i+'-'+phase+'.png')
            if(existsSync(file))throw Error('Preserve earlier stat capture')
            steps.push({i,phase,file})
        }
    }
    for(const {i,phase,file} of steps){
        const tag=i+'-isolated '+phase
        const {job,weapon,skill,maximum}=tests[i]
        const expected='S8_STAT '+tag+' job='+job+' weapon='+weapon+' skill='+skill+' level='+(phase==='on'?maximum:0)+' max='+maximum
        const start=statSync(log).size
        writeFileSync(control,tag+'\n')
        yield* ['hold s 150','wait 410']
        let lines=[]
        for(let attempt=0;attempt<3&&!lines.length;attempt++){
            yield* ['double 47 435','wait 1250']
            lines=readFileSync(log).subarray(start).toString().split(/\r?\n/).filter(line=>line.includes('S8_STAT '))
        }
        yield* ['hold s 150','wait 550']
        if(lines.length!==1||!lines[0].endsWith(expected)){
            console.log('S8_STAT_INCOMPLETE',i,phase)
            return
        }
        yield 'shot'
        copyFileSync(path.join(dir,'../../s7/live.png'),file,constants.COPYFILE_EXCL)
        console.log('S8_STAT_CAPTURE',i,phase)
    }
}
