"""Prepare additional NPC snapshots after the release probe session."""
import json
from fixture import OUT
from retry import probes

BASE=OUT/'release-retry'


def prepare(focus=False):
    base=OUT/"focus-retry" if focus else BASE
    original=json.loads((base/'retry.json').read_text())
    revised=probes('focus' if focus else 'release')
    extras=[]
    for row in revised:
        index=row['index']
        if original[index]['skill']!=row['skill']: raise ValueError('probe order changed')
        skill=row['skill']
        if original[index]['equipment']!=row['equipment']:
            action='correct equipment'
        elif skill==1211002:
            action='flame charge before charged blow'
        elif skill in (1111003,1111004,1111005,1111006):
            action='combo attack followed by normal attacks'
        else: continue
        extras.append(dict(row,index=len(original)+len(extras),original=index,action=action))
    replacements={5001003:5210000,5211001:5220002,5211006:5220011}
    for row in revised:
        if row['skill'] in replacements:
            extras.append(dict(row,index=len(original)+len(extras),original=row['index'],
                               removeUpgrade=replacements[row['skill']],action='exclude later advancement skill'))
    for row in revised:
        if row['skill'] in (4221001,5121005,5121007):
            action='dark sight' if row['skill']==4221001 else 'super transformation'
            extras.append(dict(row,index=len(original)+len(extras),original=row['index'],action=action))
    for row in revised:
        if row['skill']==5121007:
            extras.append(dict(row,index=len(original)+len(extras),original=row['index'],
                               action='super transformation',resetTransformCooldown=True))
    if focus:
        for row in revised:
            skill=row['skill']
            if skill==1121010: action='advanced combo'
            elif skill in (5111002,5111004,5121002): action='energy'
            elif skill==4211001: action='low hp'
            elif skill==4121006: action='refill stars'
            elif row['name']=='Teleport': action='direction'
            elif row['name']=='Flash Jump': action='jump'
            elif row['name'] in ('Assaulter','Pole Arm Crusher'): action='face target'
            else: continue
            extras.append(dict(row,index=len(original)+len(extras),original=row['index'],action=action))
        base=OUT/'focus-condition'
        if not (base/'instance').is_dir(): raise ValueError('prepare isolated conditional session')
        (base/'retry.json').write_text(json.dumps(original))
    (base/'extras.json').write_text(json.dumps(extras))
    for row in extras: print(row['index'],row['original'],row['name'],row['key'],row['action'])


if __name__=='__main__':
    import sys
    prepare("--focus" in sys.argv)
