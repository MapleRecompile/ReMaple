"""Local T12 directional and chained inputs. No skills are bound to action keys."""
from fixture import OUT,ROOT,S6,stages
import json
from pathlib import Path

BASE=OUT/'gestures'


def fixture():
    books=json.loads((S6/'skill-fixture-keymap.json').read_text())
    keys=[r['pc_scan'] for r in max(books.values(),key=len)]
    base=(ROOT/'tools/s6/skill-fixture-npc.js').read_text()
    prefix=base.split('    const job = player.getJob().getId();')[0]
    if not all(s in prefix for s in ('127.0.0.1','isGM()','S6Ui','220010300','getChannel() !== 2')):
        raise ValueError('missing isolation checks')
    setup=Path(__file__).with_name('fixture-setup.js').read_text()
    setup=setup[:setup.index('    const held=worn.getItem(-11)')]
    catalog=stages()
    controls=[40,40,44,44,48,49,50,51,49,49,50,50,50,51,51,51]
    combos={8:30,9:30,10:100,13:200,14:200}
    setup=setup.replace('const w=player.getInventory',"LoggerFactory.getLogger('s8.fixture').info('S8_COMBO '+phase+' '+probe.index+' count='+player.getCombo())\n        const w=player.getInventory")
    rows=[]
    for i,index in enumerate(controls):
        stage=catalog[index]
        allowed=[5001005] if i in (1,3) else []
        if index>=48:
            allowed=[c['skill'] for s in catalog[48:index+1] for c in s['cases']
                     if c['mode'] in ('combo_input','linked_action','passive_or_trigger')]
        rows.append(dict(index=i,stage=index,job=stage['job'],equipment=stage['equipment'],allowed=allowed,combo=combos.get(i,0)))
    ids=sorted({c['skill'] for s in catalog for c in s['cases'] if c['skill']})
    return ('const S6_KEYS='+json.dumps(keys)+';\nconst skills='+json.dumps(ids)+';\nconst probes='+
            json.dumps(rows)+';\nconst stages=[];\n'+prefix+setup+Path(__file__).with_name('gesture.js').read_text())


if __name__=='__main__':
    dest=BASE/'instance/scripts/npc/9000041.js'
    control=BASE/'instance/stage.txt'
    if dest.resolve()!=dest.absolute() or control.resolve()!=control.absolute():
        raise ValueError('only a local fixture copy is allowed')
    dest.write_text(fixture())
    control.write_text('probe 0')
