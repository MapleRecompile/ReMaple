"""Verify skill retries without reusing the historical candidate's matches."""
import json
import re
import runpy
from fixture import OUT,ROOT,stages
from skill_matrix import snapshot
from current_guard import fingerprint
from qualification import digest,gate,imports
from texture_evidence import checked_trial,verify_trial
from probe_report import MARK,pairs,verify as verify_pair

BASE=OUT/'focus-retry'
CAPTURE='c1dc061f91d66f87f8476f4db8209d76760c8e2961d609d1590a1f1569c282f7'
CONDITION='8aebc2ef0629a134597e688c6eeb5974e38d1259b02c05d6d2f18dd797408ef0'


def windows(base=BASE,conditional=False,*,live=False):
    specs=json.loads((base/('combined.json' if conditional else 'retry.json')).read_text())
    server=(base/'cosmic.log').read_text()
    lines=server.splitlines()
    if conditional:
        # Keep repeated measurements separate even when a probe number repeats.
        observations=[]
        start=None
        for n,line in enumerate(lines):
            match=MARK.match(line)
            if not match: continue
            if match[2]=='before':
                start=n
            elif start is not None:
                window=pairs(lines[start:n+1])
                if not window: raise ValueError('unpaired conditional trial')
                observations.append((*next(iter(window.items())),lines[start:n+1]))
                start=None
        if start is not None and not live: raise ValueError('incomplete conditional trial')
    else:
        observations=[(i,state,None) for i,state in pairs(lines).items()]
    packets=base/'instance/logs/monitored-packets.log'
    parse=runpy.run_path(str(ROOT/'tools/s6/observe-skill-packets.py'))['observations']
    catalog={r['skill']:r['name'] for r in specs}
    if conditional:
        catalog.update({0:'normal attack',1111002:'Combo Attack',1211003:'Fire Charge: Sword',
                        4001003:'Dark Sight',5121003:'Super Transformation'})
    events=list(parse(packets,'s6ui-S6Ui',1,None,catalog))
    groups=stages()
    rows=[]
    for i,state,chunk in observations:
        retry=sum(1 for r in rows if r['index']==i)
        capture=base/(f'retry/{i}.png' if not retry else f'repeat-{i}-{retry}.png')
        spec=specs[i]
        data=verify_pair(spec,state,events)
        case=next(c for c in groups[spec['stage']]['cases'] if c['skill']==spec['skill'])
        details=dict(rank_one=case.get('rank_one'))
        if conditional:
            if retry: details['repeat']=retry
            details['sequence']=[e for e in events if state[0]['time']<=e['time']<state[1]['time']]
            status=re.findall(rf'S8_PREREQ {i} energy=(\d+) stars=(\d+) combo=(\d+) advanced=(\d+)', '\n'.join(chunk))
            if not status: raise ValueError('missing prerequisite marker')
            details.update(original=spec['original'],action=spec['action'],prerequisites=list(map(int,status[-1])))
            if 'removeUpgrade' in spec and not re.search(rf"S8_UPGRADE {i} skill={spec['removeUpgrade']} prior=\d+ current=0",server):
                raise ValueError('missing upgrade reset')
            if spec.get('resetTransformCooldown') and f'S8_COOLDOWN {i} reset=5121003' not in server:
                raise ValueError('missing transformation reset')
        details['effect']=snapshot(data,dict(job=spec['job'],skill=spec['skill'],rank_one=details['rank_one']))
        rows.append(dict(index=i,stage=spec['stage'],skill=spec['skill'],name=spec['name'],
            key=spec['key'],capture=digest(capture),**details,**data))
    return rows


def summary(rows):
    observed=[r for r in rows if r['requests']]
    return dict(pairs=len(rows),matched=len(observed),new_buffs=sum(r['new_buff'] for r in observed),
        missing=[r['index'] for r in rows if not r['requests']])


def collect(coverage,reference,conditional=False):
    base=OUT/"focus-condition" if conditional else BASE
    log=base/'play.log'
    server=base/'cosmic.log'
    text=log.read_text()
    build,=re.findall(r'^S8_BUILD (\w+) (.*)$',text,re.M)
    host,=re.findall(r'^S8_HOST (.*)$',text,re.M)
    counts=coverage(text)
    imports(text,counts)
    checked_trial(counts,reference['link'])
    cases=windows(base,conditional)
    return dict(build=build[0],options=json.loads(build[1]),host=json.loads(host),counts=counts,
        log=digest(log),server=digest(server),packets=digest(base/'instance/logs/monitored-packets.log'),
        setup=digest(base/('combined.json' if conditional else 'retry.json')),summary=summary(cases),cases=cases,
        completed=list(map(int,re.findall(r'^S8_PROBE_END (\d+)$',text,re.M))),
        interrupted=re.findall(r'^S8_PROBE_INCOMPLETE (\d+ (?:before|after))$',text,re.M),
        channels=list(map(int,re.findall(r'Client connecting to world 0, channel (\d+)',server.read_text()))))


def verify_cases(record,prior,conditional=False):
    matched={(6,r['skill']) for r in prior['blunt'] if r['requests']}
    expected=[(s['index'],s['job'],c['skill'],c['name']) for s in prior['replay']['stages']
              for c in s['cases'] if c['state']=='no_matching_request' and (s['index'],c['skill']) not in matched]
    rows=record['cases']
    indices=list(range(len(expected)))
    if conditional:
        targets={}
        indices=[]
        for row in rows:
            i=row['index']
            if row.get('repeat'):
                if targets.get(i)!=row['original']: raise ValueError('bad focus probe repeat')
            else:
                if i!=len(expected)+len(targets): raise ValueError('unexpected focus probe order')
                targets[i]=row['original']
            indices.append(i)
        if not set(targets.values())<=set(range(len(expected))):
            raise ValueError('bad focus probe original')
        expected=[expected[r['original']] for r in rows]
    if summary(rows)!=record['summary'] or len(rows)!=len(expected):
        raise ValueError('incomplete focus probes')
    previous=''
    for i,row,spec in zip(indices,rows,expected,strict=True):
        a,b=row['before'],row['after']
        skill=row['skill']
        if (i!=row['index'] or (row['stage'],a['job'],skill,row['name'])!=spec
                or a['job']!=b['job'] or a['weapon']!=b['weapon'] or not a['weapon']
                or not previous<a['time']<b['time'] or row['mp_spent_net']!=a['mp']-b['mp']
                or row['hp_spent_net']!=a['hp']-b['hp']
                or row['new_buff']!=(skill in b['buffs'] and skill not in a['buffs'])
                or any(o['skill']!=skill or not a['time']<=o['time']<b['time'] for o in row['requests'])):
            raise ValueError('bad focus probe '+str(i))
        if row['effect']!=snapshot(row,dict(job=spec[1],skill=skill,rank_one=row['rank_one'])):
            raise ValueError('bad focus probe effect')
        previous=b['time']


def verify(record,prior,reference,conditional=False):
    c=record['counts']
    verify_trial(c,reference['link'],reference['build'],reference['host'])
    if (any(record[k]!=reference[k] for k in ('build','options','host')) or not c['clean_exit']
            or record['channels']!=[2] or c['gate']!=gate(c) or c['gate']!=reference['counts']['gate']
            or sum(c['api_hits'].values())!=c['platform_boundaries'][-1]['imports']):
        raise ValueError('focus retry build or exit')
    verify_cases(record,prior,conditional)
    if fingerprint(record)!=(CONDITION if conditional else CAPTURE): raise ValueError('changed focus probe capture')


def combined(prior,retry,conditional):
    if set(retry['summary']['missing'])!={r['original'] for r in conditional['cases']}:
        raise ValueError('conditional inputs differ from unmatched keys')
    results={}
    for stage in prior['replay']['stages']:
        for case in stage['cases']:
            if case['state']=='needs_trigger_evidence': continue
            key=(stage['index'],case['skill'])
            if key in results: raise ValueError('duplicate stage skill')
            results[key]=dict(stage=key[0],skill=key[1],name=case['name'],
                requests=['continuous'] if case['observations'] else [],buffs=[],
                targets=[o['reported_targets'] for o in case['observations'] if 'reported_targets' in o])
    for source,rows in [('blunt',prior['blunt']),('retry',retry['cases']),('conditional',conditional['cases'])]:
        for row in rows:
            key=(row.get('stage',6),row['skill'])
            target=results[key]
            ref=source+'-'+str(row.get('index',row['skill']))
            if 'repeat' in row: ref+='-repeat-'+str(row['repeat'])
            if row['requests']:
                target['requests'].append(ref)
                target['targets'].extend(o['reported_targets'] for o in row['requests'] if 'reported_targets' in o)
                if row['new_buff']: target['buffs'].append(ref)
    if len(results)!=275: raise ValueError('incorrect number of key trials')
    return dict(keys=len(results),matched=sum(bool(r['requests']) for r in results.values()),
        positive_targets=sum(any(r['targets']) for r in results.values()),
        zero_targets_only=sum(bool(r['targets']) and not any(r['targets']) for r in results.values()),
        new_buffs=sum(bool(r['buffs']) for r in results.values()),cases=list(results.values()),
        scope='Same foreground client. Distinct local servers. No inference of visual, audio or passive effects.')
