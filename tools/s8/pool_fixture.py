"""Local-only HP/MP measurements from real stat clicks and recovery ticks."""
from fixture import OUT,ROOT,stages
from gesture_fixture import fixture as gesture_fixture
import json
import re

BASE=OUT/'pool-trial'
CASES=[(i,1000001,'hp') for i in (0,4,8)]+[(i,2000001,'mp') for i in (12,16,20)]+[
    (41,5100000,'hp')]+[(i,1000000,'regen_hp') for i in (0,4,8)]+[
    (i,2000000,'regen_mp') for i in (12,16,20)]+[(i,1110000 if i==2 else 1210000,'regen_mp') for i in (2,6)]


def presets():
    catalog=stages()
    result=[]
    for stage,skill,kind in CASES:
        s=catalog[stage]
        if skill not in {c['skill'] for c in s['cases']}:raise ValueError('skill not in stage')
        for enabled in (False,True):
            result.append(dict(index=len(result),stage=stage,job=s['job'],equipment=s['equipment'],
                               allowed=[skill] if enabled else [],skill=skill,kind=kind))
    return result


def fixture():
    script=gesture_fixture()
    script,n=re.subn(r'^const probes=.*$',lambda _: 'const probes='+json.dumps(presets())+';',script,flags=re.M)
    if n!=1:raise ValueError('unexpected gesture script')
    start=script.index("        LoggerFactory.getLogger('s8.fixture').info('S8_COMBO")
    end=script.index('    if(probe && probeMatch',start)
    script=script[:start]+"""        const w=player.getInventory(Inv.EQUIPPED).getItem(-11)
        const state=[probe.index,phase,player.getJob().getId(),w?w.getItemId():0,probe.skill,
            player.getSkillLevel(SkillFactory.getSkill(probe.skill)),player.getRemainingAp(),player.getHpMpApUsed(),
            player.getMaxHp(),player.getMaxMp(),player.getHp(),player.getMp(),player.getLevel()]
        LoggerFactory.getLogger('s8.fixture').info('S8_POOL '+state.join(' '))
    }
"""+script[end:]
    return script[:script.index('    if(probe.job>=2100)')]+"""    player.sendKeymap()
    player.updateMaxHpMaxMp(20000,20000)
    player.updateHpMp(16000,16000)
    snapshot('before')
    cm.dispose()
}
function action(){cm.dispose()}
"""


if __name__=='__main__':
    instance=BASE/'instance'
    npc=instance/'scripts/npc/9000041.js'
    config=instance/'config.yaml'
    control=instance/'stage.txt'
    if any(p.resolve()!=p.absolute() for p in (npc,config,control)):
        raise ValueError('only a disposable local fixture is allowed')
    text=config.read_text()
    key='USE_RANDOMIZE_HPMP_GAIN: true'
    if text.count(key)!=1:raise ValueError('expected fresh server copy')
    config.write_text(text.replace(key,'USE_RANDOMIZE_HPMP_GAIN: false'))
    npc.write_text(fixture())
    control.write_text('probe 0')
