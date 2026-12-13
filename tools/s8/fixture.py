"""Stage an isolated input fixture. Never modify upstream or S6 scripts."""
import json
from pathlib import Path

ROOT=Path(__file__).resolve().parents[2]
OUT=ROOT/'tools/bin/s8'
INSTANCE=OUT/'instance'
S6=ROOT/'tools/bin/s6'


def stages():
    spec=json.loads((S6/'route-replays/index.json').read_text())
    groups={}
    for c in spec['cases']:
        k=(c['route'],c['job'])
        g=groups.setdefault(k,dict(job=c['job'],route=c['route'],stage=c['stage'],
            equipment=[spec['gear'][n] for n in c['gear']],cases=[]))
        g['cases'].append(c)
    return list(groups.values())


if __name__=='__main__':
    import sys
    if '--focus' in sys.argv:
        if '--release' in sys.argv: raise ValueError('choose one fixture')
        OUT=OUT/('focus-condition' if '--extras' in sys.argv else 'focus-retry')
        INSTANCE=OUT/'instance'
    if '--release' in sys.argv:
        OUT=OUT/'release-retry'
        INSTANCE=OUT/'instance'
    dest=INSTANCE/'scripts/npc/9000041.js'
    if dest.resolve()!=dest.absolute() or (INSTANCE/'stage.txt').is_symlink():
        raise ValueError('only use an independent test directory')
    books=json.loads((S6/'skill-fixture-keymap.json').read_text())
    base=(ROOT/'tools/s6/skill-fixture-npc.js').read_text()
    keys=[r['pc_scan'] for r in max(books.values(),key=len)]
    jobs={job:[r['skill'] for r in book] for job,book in books.items()}
    setup=Path(__file__).with_name('fixture-setup.js').read_text()
    presets=[{k:v for k,v in s.items() if k!='cases'} for s in stages()]
    prefix='const S6_BOOKS='+json.dumps(jobs)+';\nconst S6_KEYS='+json.dumps(keys)+';\nconst stages='+json.dumps(presets)+';\n'
    retry=OUT/'retry.json'
    if '--extras' in sys.argv:
        if not {'--release','--focus'}.intersection(sys.argv): raise ValueError('choose a retry fixture')
        combined=json.loads(retry.read_text())+json.loads((OUT/'extras.json').read_text())
        if any(r['index']!=i for i,r in enumerate(combined)): raise ValueError('probe order')
        retry=OUT/'combined.json'
        retry.write_text(json.dumps(combined))
    prefix+='const probes='+(json.dumps(json.loads(retry.read_text())) if retry.exists() else '[]')+';\n'
    script=base.replace('    const job = player.getJob().getId();',setup+'\n    const job = player.getJob().getId();')
    if '--extras' in sys.argv:
        script=script.replace('    player.sendKeymap();', '''    if(probe && probe.action==='dark sight'){
        const sight=SkillFactory.getSkill(4001003)
        player.changeSkillLevel(sight,1,sight.getMaxLevel(),-1)
        player.changeKeybinding(45,new KeyBinding(1,4001003))
    }
    player.sendKeymap();''')
    script=script.replace('cm.sendOk("Assigned test keys for job " + job + ".");','cm.dispose();')
    if '--focus' in sys.argv and '--extras' in sys.argv:
        marker='    player.sendKeymap();'
        if script.count(marker)!=1: raise ValueError('changed key setup')
        script=script.replace("        snapshot('before')","""        if(probe.skill===4211001 && probe.action==='low hp'){
            player.addMPHP(Math.floor(player.getCurrentMaxHp()/3)-player.getHp(),0)
        }
        snapshot('before')""")
        prerequisites=Path(__file__).with_name('movement-setup.js').read_text()
        script=script.replace(marker,prerequisites+'\n'+marker)
    dest.write_text(prefix+script)
    (INSTANCE/'stage.txt').write_text('0')
    print('staged',len(presets),'stages')
