"""Record requests, not inferred hits or client effects. One isolated server run."""
from collections import Counter
from bisect import bisect_right
import hashlib
import json
import re
import runpy
from fixture import ROOT, OUT, INSTANCE, stages


def done_sequence(run):
    return list(map(int,(run/'batches.log').read_text().split()))


def evidence(candidate=False, continuous=False, release=False, focus=False):
    if focus:
        if release: raise ValueError('use only one capture source')
        continuous=candidate=True
        capture=run=OUT/'focus-stages/continuous'
        server=run.parent/'cosmic.log'
    elif release:
        continuous=candidate=True
        capture=run=OUT/'release-stages'
        server=OUT/'release-server.log'
    elif continuous:
        capture=run=OUT/'continuous'
        server=OUT/'candidate-server.log'
    elif candidate:
        capture=run=OUT/'before-audio'
        server=run/'server.log'
    else:
        capture,run,server=OUT/'captures',OUT,OUT/'server.log'
    groups=stages()
    catalog={c['skill']:c['name'] for g in groups for c in g['cases']}
    timeline=[]
    for line in server.read_text().splitlines():
        m=re.match(r'(\d\d:\d\d:\d\d\.\d+) .*S8_STAGE (\d+) job=(\d+) weapon=(\d+)',line)
        if not m: continue
        index=int(m[2])
        assert groups[index]['job']==int(m[3])
        if focus and (groups[index]['job']!=int(m[3]) or groups[index]['equipment'][0]['id']!=int(m[4])):
            raise ValueError('unexpected job or weapon at stage '+str(index))
        timeline.append((m[1],index,int(m[4])))
    if focus:
        # Repeated NPC activation resets key bindings. Retain every activation,
        # but attribute only requests following the last reset of each stage.
        from itertools import groupby
        sequence=[i for i,_ in groupby(r[1] for r in timeline)]
        if sequence!=list(range(len(groups))): raise ValueError('invalid T12 sequence')
    elif continuous:
        if [r[1] for r in timeline[-len(groups):]] != list(range(len(groups))):
            raise ValueError('continuous evidence requires one complete ordered stage sequence')
        timeline=timeline[-len(groups):]
    times=[r[0] for r in timeline]
    if times!=sorted(times): raise ValueError('split the trace at midnight')
    packets=runpy.run_path(str(ROOT/'tools/s6/observe-skill-packets.py'))['observations']
    log=INSTANCE/'logs/monitored-packets.log'
    if not candidate and (OUT/'first/observed.log').exists():
        log=OUT/'first/observed.log'
    if candidate and (run/'observed.log').exists(): log=run/'observed.log'
    if focus:
        log=run.parent/'instance/logs/monitored-packets.log'
        end=next(line.split()[0] for line in server.read_text().splitlines() if 'S8_PROBE before ' in line)
    else:
        end=json.loads((run/'interval.json').read_text())['skills_end'] if continuous else None
    if continuous and (end<=times[-1] or done_sequence(run)!=list(range(len(groups)))):
        raise ValueError('check batch log and skill cutoff for this run')
    observed={}
    details={}
    first=1
    if release:
        prefix=(OUT/'release/observed.log').read_bytes()
        if not log.read_bytes().startswith(prefix): raise ValueError('packet history changed')
        first+=prefix.count(b'\n')
    for p in packets(log,'s6ui-S6Ui',first,None,catalog):
        if end and p["time"]>=end: continue
        n=bisect_right(times,p['time'])-1
        if n>=0:
            observed.setdefault((n,p['skill']),[]).append(p['line'])
            if release or focus: details[p['line']]=p
    done=set(done_sequence(run))
    rows=[]
    for i,g in enumerate(groups):
        attempts=[n for n,r in enumerate(timeline) if r[1]==i]
        shot=capture/f'stage-{i}.png'
        complete=i in done and shot.exists()
        row=dict(index=i,route=g['route'],stage=g['stage'],job=g['job'],inputs_completed=complete,
                 attempts=[dict(time=times[n],weapon=timeline[n][2]) for n in attempts],cases=[])
        if complete: row['capture_sha256']=hashlib.sha256(shot.read_bytes()).hexdigest()
        for c in g['cases']:
            lines=[line for n in (attempts[-1:] if focus else attempts) for line in observed.get((n,c['skill']),[])]
            state='not_run'
            if complete:
                if c['mode'] not in ('normal_attack','press','hold'): state='needs_trigger_evidence'
                elif lines: state='request_observed'
                else: state='no_matching_request'
            row['cases'].append(dict(skill=c['skill'],name=c['name'],mode=c['mode'],state=state,packet_lines=lines))
            if release or focus: row['cases'][-1]['observations']=[details[line] for line in lines]
        rows.append(row)
    return dict(exclusive_end=end,source='isolated S6Ui, CH2, map 220010300, stage windows in monitored-packets.log',
        limitation='Requests do not establish server acceptance, passive effects, visuals or audio.',
        counts=dict(Counter(c['state'] for g in rows for c in g['cases'])),stages=rows)


if __name__=='__main__':
    result=evidence() if (OUT/"batches.log").exists() else {"counts":{}}
    print(result['counts'])
    if (OUT/'before-audio/batches.log').exists():
        result['candidate']=evidence(True)
        print('candidate',result['candidate']['counts'])
    if (OUT/'continuous/batches.log').exists():
        result['continuous']=evidence(True,True)
        print('continuous',result['continuous']['counts'])
    if (OUT/'release-stages/interval.json').exists():
        result['release']=evidence(release=True)
        signatures={}
        for name in ('plain-current','resume-current','warm-current'):
            lines=(OUT/(name+'.log')).read_text()
            sha=re.search(r'^S8_BUILD ([0-9a-f]{64}) ',lines,re.M)[1]
            for n in re.findall(r'^S8_STAGE_END (\d+)$',lines,re.M):
                if int(n) in signatures: raise ValueError('duplicate stage')
                signatures[int(n)]=(name,sha)
        if len({s[1] for s in signatures.values()})!=1: raise ValueError('mixed stage builds')
        for stage in result['release']['stages']:
            stage['run'],stage['wasm_sha256']=signatures[stage['index']]
        print('release',result['release']['counts'])
    (ROOT/'reports/s8-skills.json').write_text(json.dumps(result,ensure_ascii=False,indent=2)+'\n')
