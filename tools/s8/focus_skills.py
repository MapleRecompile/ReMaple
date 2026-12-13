"""Verify a single T12 replay on the foreground-restoration page."""
from collections import Counter
import json
import re

from fixture import OUT
from qualification import digest,gate,imports
from current_guard import fingerprint
from texture_evidence import checked_trial,verify_trial

CAPTURE="98343d66da51cd6ed3069b937e76b0e7b1c15a9586af91002b543b97c3fc4d6d"


def blunt_probes(folder,server,replay):
    from probe_report import pairs,verify as check
    from fixture import ROOT
    import runpy
    windows=pairs(server.read_text().splitlines())
    fixture=folder/'instance/scripts/npc/9000041.js'
    probes=json.loads(fixture.read_text().split('const probes=')[1].split(';')[0])
    catalog={c['skill']:c['name'] for c in replay['stages'][6]['cases']}
    parse=runpy.run_path(str(ROOT/'tools/s6/observe-skill-packets.py'))['observations']
    log=folder/'instance/logs/monitored-packets.log'
    packets=list(parse(log,'s6ui-S6Ui',1,None,catalog))
    rows=[]
    for i in (11,12,13):
        preset=probes[i]
        if preset['index']!=i or preset['stage']!=6: raise ValueError('wrong probe')
        rows.append(dict(skill=preset['skill'],key=preset['key'],capture=digest(folder/f'blunt-{i}.png'),
            **check(preset,windows[i],packets)))
    return rows


def collect(coverage,reference):
    from observations import evidence
    folder=OUT/'focus-stages'
    log=folder/'play.log'
    server=folder/'cosmic.log'
    text=log.read_text()
    build,=re.findall(r'^S8_BUILD (\w+) (.*)$',text,re.M)
    host,=re.findall(r'^S8_HOST (.*)$',text,re.M)
    counts=coverage(text)
    imports(text,counts)
    checked_trial(counts,reference['link'])
    replay=evidence(focus=True)
    stage_text=server.read_text().split('S8_PROBE ')[0]
    return dict(build=build[0],options=json.loads(build[1]),host=json.loads(host),counts=counts,
        log=digest(log),server=digest(server),packets=digest(folder/'instance/logs/monitored-packets.log'),
        retries=list(map(int,re.findall(r'^S8_STAGE_INCOMPLETE (\d+)$',text,re.M))),
        channels=list(map(int,re.findall(r'Client connecting to world 0, channel (\d+)',server.read_text()))),
        keys=[list(map(int,p)) for p in re.findall(r'S6_SKILL_KEYS role=S6Ui job=(\d+) count=(\d+)',stage_text)],
        replay=replay,blunt=blunt_probes(folder,server,replay))


def verify_windows(record,baseline):
    replay=record['replay']
    stages=replay['stages']
    counts=record['counts']
    samples=counts['stage_samples']
    if (len(stages)!=52 or len({s['route'] for s in stages})!=13 or
            len(samples)!=52 or len(record['keys'])!=sum(len(s['attempts']) for s in stages)):
        raise ValueError('incomplete T12 stages')
    states=Counter()
    seen=set()
    keys=iter(record['keys'])
    start=[r['attempts'][0]['time'] for r in stages]+[replay['exclusive_end']]
    for i,(s,b,t) in enumerate(zip(stages,baseline['stages'],samples,strict=True)):
        for attempt in s['attempts']:
            job,n=next(keys)
            if job!=s['job'] or n!=sum(bool(c['skill']) for c in b['cases']) or attempt['weapon']!=b['attempts'][-1]['weapon']:
                raise ValueError('bad T12 key bindings or equipment')
        times=[a['time'] for a in s['attempts']]
        if times!=sorted(set(times)): raise ValueError('unordered T12 stage')
        last=times[-1]
        if (s['index']!=i or t['index']!=i or not t['completed'] or not s['inputs_completed']
                or any(s[a]!=b[a] for a in ('route','stage','job')) or s['job']!=t['job']
                or not start[i]<=last<start[i+1]
                or not re.fullmatch('[0-9a-f]{64}',s['capture_sha256'])):
            raise ValueError('bad T12 stage '+str(i))
        for c,original in zip(s['cases'],b['cases'],strict=True):
            obs=c['observations']
            state='needs_trigger_evidence'
            if c['mode'] in ('normal_attack','press','hold'):
                state='request_observed' if obs else 'no_matching_request'
            if (any(c[a]!=original[a] for a in ('skill','name','mode')) or c['state']!=state
                    or [o['line'] for o in obs]!=c['packet_lines']):
                raise ValueError('T12 case mismatch')
            for o in obs:
                if (o['skill']!=c['skill'] or not last<=o['time']<start[i+1]
                        or o['line'] in seen):
                    raise ValueError('misattributed T12 packet')
                seen.add(o['line'])
            states[state]+=1
    if dict(states)!=replay['counts'] or sum(states.values())!=391:
        raise ValueError('T12 state counts')


def check_probes(record):
    previous=record['replay']['exclusive_end']
    for skill,row in zip((1211004,1211006,1211008),record['blunt'],strict=True):
        a,b=row['before'],row['after']
        if (row['skill']!=skill or not previous<=a['time']<b['time']
                or any(x['job']!=121 or x['weapon']!=1322000 for x in (a,b))
                or row['new_buff']!=(skill in b['buffs'] and skill not in a['buffs'])
                or row['mp_spent_net']!=a['mp']-b['mp'] or row['hp_spent_net']!=a['hp']-b['hp']
                or any(o['skill']!=skill or not a['time']<=o['time']<b['time'] for o in row['requests'])):
            raise ValueError('invalid blunt weapon trial')
        previous=b['time']


def verify(record,reference,baseline):
    c=record['counts']
    verify_trial(c,reference['link'],reference['build'],reference['host'])
    if (any(record[k]!=reference[k] for k in ('build','options','host')) or not c['clean_exit']
            or record['channels']!=[1,2] or c['gate']!=gate(c) or c['gate']!=reference['counts']['gate']
            or sum(c['api_hits'].values())!=c['platform_boundaries'][-1]['imports']):
        raise ValueError('T12 host or exit mismatch')
    verify_windows(record,baseline)
    check_probes(record)
    if fingerprint(record)!=CAPTURE: raise ValueError('changed T12 capture')
