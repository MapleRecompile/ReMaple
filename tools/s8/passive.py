"""Stage stat comparisons in an independent loopback GM fixture."""
import json
from fixture import OUT, ROOT, S6, stages
from pathlib import Path

def comparisons():
    cases=[]
    for i,stage in enumerate(stages()):
        for c in stage['cases']:
            name=c['name']
            if not (name.endswith(' Mastery') or name in ('The Blessing of Amazon','Thrust','Nimble Body','Bullet Time','Bow Expert','Marksman Boost')): continue
            if name in ('Shield Mastery','Stun Mastery'): continue
            slot=int(name in ('Axe Mastery','BW Mastery','Pole Arm Mastery') and len(stage['equipment'])>1)
            cases.append(dict(stage=i,skill=c['skill'],job=c['job'],name=name,weapon=stage['equipment'][slot]['id']))
    return cases

if __name__=='__main__':
    instance=OUT/'passive/instance'
    dest=instance/'scripts/npc/9000041.js'
    control=instance/'stage.txt'
    if dest.resolve()!=dest.absolute() or control.resolve()!=control.absolute(): raise ValueError('unsafe destination')
    books=json.loads((S6/'skill-fixture-keymap.json').read_text())
    keys=[r['pc_scan'] for r in max(books.values(),key=len)]
    base=(ROOT/'tools/s6/skill-fixture-npc.js').read_text()
    prefix=base.split('    const job = player.getJob().getId();')[0]
    if '127.0.0.1' not in prefix or not prefix.endswith('\n\n'): raise ValueError('fixture changed')
    setup=Path(__file__).with_name('fixture-setup.js').read_text()
    reset=setup[setup.index('    player.cancelAllBuffs'):setup.index("    if(request==='controls')")]
    equip=setup[setup.index('    const worn='):setup.index('    for(const item of preset.equipment)')]
    script=Path(__file__).with_name('passive.js').read_text().replace('// reset keys',reset).replace('// equip weapon',equip)
    dest.write_text('const S6_KEYS='+json.dumps(keys)+';\nconst tests='+json.dumps(comparisons())+';\n'+prefix+script)
    (instance.parent/'tests.json').write_text(json.dumps(comparisons()))
    control.write_text('0 off')


def evidence():
    import re
    from qualification import digest
    folder=OUT/'passive'
    log=(folder/'server15.log').read_text()
    readings=json.loads(Path(__file__).with_name('stat-readings.json').read_text())
    cases=comparisons()
    pairs=[]
    for key,values in readings.items():
        i=int(key.split('-')[0])
        item=cases[i]
        row=dict(item,index=i,trial=key)
        for state,fields in zip(('off','on'),values,strict=True):
            match,=re.findall(r'S8_STAT '+key+' '+state+r' job=(\d+) weapon=(\d+) skill=(\d+) level=(\d+) max=(\d+)',log)
            job,weapon,skill,level,maximum=map(int,match)
            if (job,weapon,skill)!=(item['job'],item['weapon'],item['skill']) or level!=(maximum if state=='on' else 0) or maximum<=0:
                raise ValueError('unexpected stat setup '+key)
            row[state]=dict(level=level,maximum=maximum,panel=fields,
                capture=digest(folder/f'{key}-{state}.png'))
        pairs.append(row)
    return dict(pairs=pairs,server_log=digest(folder/'server15.log'),
        scope='Diagnostic Wasm only. Manually read from the detailed stat pane. Fields are min attack, max attack, accuracy, avoidability and speed percent. Jobs can retain skills from other routes. No XP comparison or automatic pass.')
