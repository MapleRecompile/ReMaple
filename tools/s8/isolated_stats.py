"""Controlled skill-panel trials on the disposable local S6Ui character."""
import json
from pathlib import Path
from xml.etree import ElementTree
from fixture import OUT, ROOT, S6, stages
from passive import comparisons
from qualification import digest

BASE=OUT/'isolated-stats'


def inputs():
    rows=comparisons()
    for row in rows:
        xml=BASE/f"instance/wz/Skill.wz/{row['job']}.img.xml"
        node=ElementTree.parse(xml).find(f"./imgdir[@name='skill']/imgdir[@name='{row['skill']}']/imgdir[@name='level']")
        maximum=max(int(level.get('name')) for level in node)
        level=node.find(f"./imgdir[@name='{maximum}']")
        row.update(maximum=maximum,xml=digest(xml),stats={v.get('name'):int(v.get('value')) for v in level if v.tag=='int'})
    return rows


def fixture():
    books=json.loads((S6/'skill-fixture-keymap.json').read_text())
    keys=[r['pc_scan'] for r in max(books.values(),key=len)]
    skills=sorted({c['skill'] for s in stages() for c in s['cases'] if c['skill']})
    base=(ROOT/'tools/s6/skill-fixture-npc.js').read_text()
    prefix=base.split('    const job = player.getJob().getId();')[0]
    if not all(s in prefix for s in ('127.0.0.1','isGM()','S6Ui','220010300','getChannel() !== 2')):
        raise ValueError('missing isolation checks')
    setup=Path(__file__).with_name('fixture-setup.js').read_text()
    reset=setup[setup.index('    player.cancelAllBuffs'):setup.index("    if(request==='controls')")]
    equip=setup[setup.index('    const worn='):setup.index('    for(const item of preset.equipment)')]
    script=Path(__file__).with_name('passive.js').read_text()
    script=script.replace('// reset keys',reset).replace('// equip weapon',equip)
    script=script.replace('for(const other of tests)','for(const other of skills)')
    script=script.replace('other.skill','other').replace('if(player.getSkillLevel(old)>0)','if(old && player.getSkillLevel(old)>0)')
    script=script.replace('other!==test.skill && player','other!==test.skill && SkillFactory.getSkill(other) && player')
    return 'const S6_KEYS='+json.dumps(keys)+';\nconst skills='+json.dumps(skills)+';\nconst tests='+json.dumps(inputs())+';\n'+prefix+script


if __name__=='__main__':
    dest=BASE/'instance/scripts/npc/9000041.js'
    control=BASE/'instance/stage.txt'
    if dest.resolve()!=dest.absolute() or control.resolve()!=control.absolute():
        raise ValueError('only a local fixture copy is allowed')
    dest.write_text(fixture())
    (BASE/'tests.json').write_text(json.dumps(inputs()))
    control.write_text('0-isolated off')


def check_effect(test,before,after):
    """Use the max-level WZ bonus. Leave the full attack formula out of scope."""
    stats=test['stats']
    delta=[b-a for a,b in zip(before,after,strict=True)]
    lo,hi,acc,avoid,speed=delta
    if 'speed' in stats:
        ok=delta==[0,0,0,0,stats['speed']]
    elif 'mastery' not in stats:
        ok=delta==[0,0,stats['x'],stats.get('y',0),0]
    elif stats['mastery']==10:
        ok=lo>0 and delta[1:]==[0,stats['x'],0,0]
    elif stats['mastery']==16:
        ok=lo>0 and hi>0 and delta[2:]==[0,0,0]
    else:
        raise ValueError('unreviewed bonus')
    return dict(delta=delta,matched=ok)


def collect(coverage,reference):
    import re
    import subprocess
    from qualification import imports
    from texture_evidence import checked_trial
    if (BASE/'instance/scripts/npc/9000041.js').read_text()!=fixture():
        raise ValueError('unexpected stat fixture')
    panels=json.loads(subprocess.check_output(['node','tools/s8/stat-captures.mjs'],cwd=ROOT))
    client=(BASE/'play.log').read_text()
    server=(BASE/'cosmic.log').read_text()
    build,=re.findall(r'^S8_BUILD (\w+) (.*)$',client,re.M)
    host,=re.findall(r'^S8_HOST (.*)$',client,re.M)
    counts=coverage(client)
    imports(client,counts)
    checked_trial(counts,reference['link'])
    rows=inputs()
    captures=re.findall(r'^S8_STAT_CAPTURE (\d+) (on|off)$',client,re.M)
    events=re.findall(r'S8_STAT (\d+)-isolated (on|off) job=(\d+) weapon=(\d+) skill=(\d+) level=(\d+) max=(\d+)',server)
    expected=[(str(i),phase) for i in range(len(rows)) for phase in ('off','on')]
    if (captures!=expected or [e[:2] for e in events]!=[('0','off')]+expected or len(panels)!=len(expected)
            or 'S8_STAT_INCOMPLETE' in client):
        raise ValueError('missing stat capture or fixture confirmation')
    for event in events[1:]:
        i,phase=event[:2]
        case=rows[int(i)]
        job,weapon,skill,level,maximum=map(int,event[2:])
        if (job,weapon,skill,maximum)!=tuple(case[k] for k in ('job','weapon','skill','maximum')):
            raise ValueError('incorrect character or weapon')
        file=f'{i}-{phase}.png'
        case[phase]=dict(panel=panels[file],level=level,capture=digest(BASE/file))
    for case in rows:
        case.update(check_effect(case,case['off']['panel'],case['on']['panel']))
    return dict(build=build[0],options=json.loads(build[1]),host=json.loads(host),counts=counts,
        log=digest(BASE/'play.log'),server=digest(BASE/'cosmic.log'),fixture=digest(BASE/'instance/scripts/npc/9000041.js'),
        sources={p:digest(ROOT/'tools/s8'/p) for p in SOURCES},pairs=rows,
        channels=list(map(int,re.findall(r'Client connecting to world 0, channel (\d+)',server))),
        scope='Isolated skill panel effects, level zero versus maximum. No damage, normal unlock, or audio claim.')


SOURCES=('stat-captures.mjs','stat-panel.mjs','stat-readings.json','passive.js','fixture-setup.js','drive.mjs')
CAPTURE='43720a6519720a6100e9a9f77674abf4da28f27d29ccebc7e265d323de499269'


def verify(record,reference,replay):
    from current_guard import fingerprint
    from texture_evidence import verify_trial
    from qualification import gate
    counts=record['counts']
    verify_trial(counts,reference['link'],record['build'],record['host'])
    if (record['options']!=reference['options'] or record['channels']!=[2] or not counts['clean_exit']
            or counts['gate']!=gate(counts) or not counts['api_hits']
            or record['sources']!={p:digest(ROOT/'tools/s8'/p) for p in SOURCES}):
        raise ValueError('invalid isolated stat session')
    seen=set()
    for case in record['pairs']:
        key=case['stage'],case['skill']
        stage=replay['stages'][case['stage']]
        match,=[c for c in stage['cases'] if c['skill']==case['skill']]
        off,on=case['off'],case['on']
        effect=check_effect(case,off['panel'],on['panel'])
        if (stage['job']!=case['job'] or key in seen or match['mode']!='passive_or_trigger'
                or match['name']!=case['name'] or off['level']!=0 or on['level']!=case['maximum']
                or case['maximum']<=0 or off['capture']==on['capture']
                or any(case[k]!=v for k,v in effect.items())):
            raise ValueError('inconsistent stat pair '+str(key))
        seen.add(key)
    if len(seen)!=24 or fingerprint(record)!=CAPTURE:
        raise ValueError('changed panel evidence')
