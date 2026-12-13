"""Prepare isolated single-skill probes for missing requests."""
import json
from fixture import OUT, ROOT, S6, stages


def selection(name,skill=None):
    # Two jobs share the English label but consume different ammunition.
    if skill==3001005: return ['bow','arrows']
    if skill==5001003: return ['gun','bullets']
    for part,items in [('Axe',['axe']),('BW',['blunt']),('Pole Arm',['polearm']),
                       ('Double Stab',['dagger']),('Lucky Seven',['claw','stars']),
                       ('Double Shot',['gun','bullets'])]:
        if part in name: return items
    return []


def probes(source="continuous"):
    confirmed=set()
    if source=='focus':
        record=json.loads((ROOT/'reports/aot-coverage.json').read_text())['focus_skills']
        prior=record['replay']['stages']
        confirmed={(6,r['skill']) for r in record['blunt'] if r['requests']}
    else:
        prior=json.loads((ROOT/'reports/s8-skills.json').read_text())[source]['stages']
    gear=json.loads((S6/'route-replays/index.json').read_text())['gear']
    books=json.loads((S6/'skill-fixture-keymap.json').read_text())
    result=[]
    for i,(row,group) in enumerate(zip(prior,stages(),strict=True)):
        assert row['index']==i and row['job']==group['job']
        keys={c['skill']:chr(93+c['sdl_scan']) for c in books[str(group['job'])]}
        for case in row['cases']:
            if case['state']!='no_matching_request': continue
            skill=case['skill']
            if (i,skill) in confirmed: continue
            choice=selection(case['name'],skill)
            equipment=[gear[n] for n in choice] + group['equipment']
            key=keys[skill] if skill else 'ControlLeft'
            result.append(dict(index=len(result),stage=i,skill=skill,job=row['job'],name=case['name'],
                               equipment=equipment,key=key,hold=1800 if case['mode']=='hold' else 200))
    return result


if __name__=='__main__':
    import sys
    focus='--focus' in sys.argv
    release='--release' in sys.argv
    if focus and release: raise ValueError('choose one retry fixture')
    rows=probes('focus' if focus else 'release' if release else 'continuous')
    folder=OUT/'focus-retry' if focus else OUT/'release-retry' if release else OUT
    if focus: folder.mkdir(exist_ok=True)
    target=folder/'retry.json'
    if (focus or release) and target.exists() and json.loads(target.read_text())!=rows:
        raise ValueError('archive the previous retry inputs before regenerating')
    if not target.exists() or not (focus or release): target.write_text(json.dumps(rows))
    print(len(rows),'isolated probes')
