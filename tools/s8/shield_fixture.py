"""Four-way control for the three Shield Mastery routes on local S6Ui."""
from fixture import OUT,stages
from pool_fixture import fixture as pool_script
import json
import re

BASE=OUT/'shield-trial'


def presets():
    rows=[]
    catalog=stages()
    for stage,skill in [(2,1110001),(6,1210001),(38,4210000)]:
        s=catalog[stage]
        for shield in (0,1092008):
            for enabled in (False,True):
                rows.append(dict(index=len(rows),stage=stage,job=s['job'],equipment=s['equipment'][:1],
                                 allowed=[skill] if enabled else [],skill=skill,shield=shield))
    return rows


def fixture():
    script=pool_script()
    script,n=re.subn(r'^const probes=.*$',lambda _: 'const probes='+json.dumps(presets())+';',script,flags=re.M)
    if n!=1:raise ValueError('missing probes')
    start=script.index('        const state=')
    end=script.index('    if(probe && probeMatch',start)
    script=script[:start]+"""        const shield=player.getInventory(Inv.EQUIPPED).getItem(-10)
        const state=[probe.index,phase,player.getJob().getId(),w?w.getItemId():0,probe.skill,
            player.getSkillLevel(SkillFactory.getSkill(probe.skill)),shield?shield.getItemId():0,
            shield?shield.getWdef():0,player.getLevel()]
        LoggerFactory.getLogger('s8.fixture').info('S8_SHIELD '+state.join(' '))
    }
"""+script[end:]
    return script.replace('    if(!probe){cm.dispose();return}',"""    if(!probe){cm.dispose();return}
    const old=worn.getItem(-10)
    if(old && old.getItemId()!==probe.shield) Gear.unequip(client,-10,bag.getNextFreeSlot())
    if(probe.shield && !worn.getItem(-10)){
        if(!bag.findById(probe.shield)) cm.gainItem(probe.shield,1,false)
        const shield=bag.findById(probe.shield)
        if(shield) Gear.equip(client,shield.getPosition(),-10)
    }""")


if __name__=='__main__':
    npc=BASE/'instance/scripts/npc/9000041.js'
    control=BASE/'instance/stage.txt'
    if any(p.resolve()!=p.absolute() for p in (npc,control)):raise ValueError('unsafe path')
    npc.write_text(fixture())
    control.write_text('probe 0')
