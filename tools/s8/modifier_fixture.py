"""CH2 paired spell costs and potion healing on a disposable Cosmic copy."""
import json
import re
from fixture import OUT, stages
from pool_fixture import fixture as pool_script

BASE = OUT/'modifier-trial'
CASES = [(14,2110001,2111002), (18,2210001,2211002), (34,4110000,2000002)]


def presets():
    rows = []
    catalog = stages()
    for stage, skill, action in CASES:
        s = catalog[stage]
        for enabled in (False, True):
            allowed = [skill] if enabled else []
            if stage != 34:
                allowed.append(action)
            rows.append(dict(index=len(rows), stage=stage, job=s['job'], equipment=s['equipment'][:1],
                             allowed=allowed, skill=skill, action=action))
    return rows


def fixture():
    script = pool_script()
    script,n = re.subn(r'^const probes=.*$', lambda _: 'const probes='+json.dumps(presets())+';', script, flags=re.M)
    if n != 1:
        raise ValueError('unexpected fixture')
    start = script.index('        const state=')
    end = script.index('    if(probe && probeMatch', start)
    script = script[:start]+"""        const state=[probe.index,phase,player.getJob().getId(),w?w.getItemId():0,probe.skill,
            player.getSkillLevel(SkillFactory.getSkill(probe.skill)),probe.action,
            probe.stage===34?player.getItemQuantity(probe.action,false):player.getSkillLevel(SkillFactory.getSkill(probe.action)),
            player.getHp(),player.getMp(),player.getLevel(),player.getMaxHp(),player.getMaxMp()]
        LoggerFactory.getLogger('s8.fixture').info('S8_MODIFIER '+state.join(' '))
    }
"""+script[end:]
    return script[:script.rindex('    player.sendKeymap()')]+"""    const potion=probe.stage===34
    if(potion && !cm.haveItem(probe.action)) cm.gainItem(probe.action,10,false)
    player.changeKeybinding(30,new KeyBinding(potion?2:1,probe.action))
    player.sendKeymap()
    player.updateMaxHpMaxMp(20000,20000)
    player.updateHpMp(potion?16000:20000,20000)
    snapshot('before')
    cm.dispose()
}
function action(){cm.dispose()}
"""


if __name__ == '__main__':
    npc = BASE/'instance/scripts/npc/9000041.js'
    control = BASE/'instance/stage.txt'
    if any(p.resolve()!=p.absolute() for p in (npc,control)):
        raise ValueError('unsafe fixture path')
    npc.write_text(fixture())
    control.write_text('probe 0')
