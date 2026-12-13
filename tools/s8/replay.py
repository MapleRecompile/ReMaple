"""Translate isolated S6 physical-key cases to S7 interactive commands."""
from fixture import S6, OUT, stages
import json

def generate():
    books=json.loads((S6/'skill-fixture-keymap.json').read_text())
    batches=[]
    for index,group in enumerate(stages()):
        cmds,ids=[],[]
        keys={row['skill']:chr(97+row['sdl_scan']-4) for row in books[str(group['job'])]}
        for case in group['cases']:
            skill,mode=case['skill'],case['mode']
            if mode not in ('normal_attack','press','hold'): continue
            key=keys[skill] if skill else 'ControlLeft'
            cmds.extend([f"hold {key} {1800 if mode=='hold' else 130}",'wait 1100'])
            ids.append(skill)
        cmds.extend(['wait 320','shot'])
        batches.append(dict(index=index,job=group['job'],route=group['route'],ids=ids,cmds=cmds))
    (OUT/'replay.json').write_text(json.dumps(batches))
    print(len(batches),sum(len(b['ids']) for b in batches))

if __name__=='__main__':
    generate()
