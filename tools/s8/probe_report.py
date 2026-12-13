"""Join local test NPC state to requests only within a verified before/after pair."""
from collections import Counter
import hashlib
import json
import re
import runpy
from fixture import OUT, ROOT, INSTANCE, stages

MARK=re.compile(r'^(\d\d:\d\d:\d\d\.\d+) .*S8_PROBE (before|after) (\d+) job=(\d+) weapon=(\d+) hp=(\d+) mp=(\d+) buffs=\[([0-9,-]*)\]$')


def pairs(lines):
    pending=None
    results={}
    for line in lines:
        m=MARK.match(line)
        if not m: continue
        timestamp,phase,index,job,weapon,hp,mp,buffs=m.groups()
        state=dict(time=timestamp,job=int(job),weapon=int(weapon),hp=int(hp),mp=int(mp),
                   buffs=[int(x) for x in buffs.split(',') if x])
        if phase=='before':
            pending=(int(index),state)
            continue
        if pending and pending[0]==int(index):
            i,before=pending
            if i in results or before['time']>=timestamp: raise ValueError('duplicate or inverted probe')
            results[i]=before,state
        pending=None
    return results


def verify(row,states,requests):
    before,after=states
    if any(s['job']!=row['job'] or s['weapon']!=row['equipment'][0]['id'] for s in states):
        raise ValueError('fixture mismatch')
    skill=row['skill']
    matching=[r for r in requests if before['time']<=r['time']<after['time'] and r['skill']==skill]
    return dict(before=before,after=after,requests=matching,new_buff=skill in after['buffs'] and skill not in before['buffs'],
                hp_spent_net=before['hp']-after['hp'],mp_spent_net=before['mp']-after['mp'])


def summarize(release=False):
    base=OUT/'release-retry' if release else OUT
    labels=('probe-current',) if release else ('retry','retry2')
    rows=json.loads((base/'retry.json').read_text())
    server=base/'retry/server.log'
    if not server.exists(): server=base/'retry-server.log'
    windows=pairs(server.read_text().splitlines())
    catalog={c['skill']:c['name'] for group in stages() for c in group['cases']}
    parse=runpy.run_path(str(ROOT/'tools/s6/observe-skill-packets.py'))['observations']
    log=base/'retry/observed.log'
    if not log.exists(): log=base/'instance/logs/monitored-packets.log'
    first=1
    baseline=OUT/'continuous/observed.log'
    if not release and baseline.exists():
        saved=baseline.read_bytes()
        with log.open('rb') as trace:
            if trace.read(len(saved))==saved: first+=saved.count(b'\n')
    requests=list(parse(log,'s6ui-S6Ui',first,None,catalog))
    complete={}
    for label in labels:
        path=OUT/(label+'.log')
        if not path.exists(): continue
        lines=path.read_text()
        wasm=re.search(r'^S8_BUILD (\w+)',lines,re.M)[1]
        for i in re.findall(r'^S8_PROBE_END (\d+)$',lines,re.M):
            if int(i) in complete: raise ValueError('reused probe id')
            complete[int(i)]=(label,wasm)
    recovered={}
    for label in labels:
        path=OUT/(label+'.log')
        if not path.exists(): continue
        lines=path.read_text()
        for n in re.findall(r'^S8_PROBE_INCOMPLETE (\d+) after$',lines,re.M):
            if int(n) in windows and int(n) not in complete:
                recovered[int(n)]=(label,re.search(r'^S8_BUILD (\w+)',lines,re.M)[1])
    groups=stages()
    result=[]
    for r in rows:
        i=r['index']
        item={k:r[k] for k in ('index','stage','job','skill','name')}
        c=next(c for c in groups[r['stage']]['cases'] if c['skill']==r['skill'])
        item['rank_one']=c.get('rank_one')
        item['state']='incomplete'
        shot=base/f'retry/{i}.png'
        if (i in complete or i in recovered) and i in windows and shot.is_file():
            item['run'],item['wasm_sha256']=complete.get(i) or recovered[i]
            item.update(verify(r,windows[i],requests))
            if i in recovered:
                item['delayed_snapshot']=True
                item['mp_spent_net']=item['hp_spent_net']=None
            item['capture_sha256']=hashlib.sha256(shot.read_bytes()).hexdigest()
            item['state']='request_observed' if item['requests'] else 'no_matching_request'
        result.append(item)
    counts=dict(Counter(item['state'] for item in result))
    counts['buff_confirmed']=sum(bool(item.get('new_buff')) for item in result)
    report=dict(first_packet_line=first,counts=counts,scope='Separate probes for continuous run misses. NPC restores HP/MP, clears buffs and supplies equipment before each key. HP/MP deltas include damage and regeneration. Requests alone do not verify effects.',cases=result)
    if release:
        original=json.loads((ROOT/'reports/s8-skills.json').read_text())['release']
        missing=[(r['index'],c['skill']) for r in original['stages'] for c in r['cases']
                 if c['state']=='no_matching_request']
        if missing!=[(r['stage'],r['skill']) for r in result]:
            raise ValueError('replay list differs from current misses')
        for r in result:
            if r.get('wasm_sha256')!=original['stages'][r['stage']]['wasm_sha256']:
                raise ValueError('incomplete probe or different Wasm')
        report['scope']=report['scope'].replace('continuous run','release run')
        corrected=set()
        if (base/'extras.json').exists():
            extras=json.loads((base/'extras.json').read_text())
            report['additional_trials']=[]
            for extra in extras:
                i=extra['index']
                if i not in windows: continue
                shot=base/f'retry/{i}.png'
                if not shot.exists(): raise ValueError('missing additional trial capture')
                item=verify(extra,windows[i],requests)
                previous=result[extra['original']]
                if (previous['stage'],previous['skill'])!=(extra['stage'],extra['skill']):
                    raise ValueError('supplemental skill differs')
                if item['requests'] and not previous['requests']: corrected.add(previous['index'])
                if extra.get('resetTransformCooldown'):
                    if f'S8_COOLDOWN {i} reset=5121003' not in server.read_text():
                        raise ValueError('no cooldown preparation')
                    item['fixture_reset_cooldown']=5121003
                if 'removeUpgrade' in extra:
                    upgrade=extra['removeUpgrade']
                    marker=re.search(rf'S8_UPGRADE {i} skill={upgrade} prior=(\d+) current=0$',server.read_text(),re.M)
                    if not marker: raise ValueError('missing upgrade status')
                    item['removed_upgrade']=upgrade
                    item['prior_rank']=int(marker[1])
                    previous['alternate_requests']=[r for r in requests if r['skill']==upgrade and
                        previous['before']['time']<=r['time']<previous['after']['time']]
                seq=[r['skill'] for r in requests if item['before']['time']<=r['time']<item['after']['time']]
                report['additional_trials'].append(dict(index=i,original=previous['index'],request_order=seq,
                    skill=extra['skill'],action=extra['action'],capture_sha256=hashlib.sha256(shot.read_bytes()).hexdigest(),
                    **item))
        report['additional_matches']=sorted(corrected)
        report['combined_requests']=original['counts']['request_observed']+counts.get('request_observed',0)+len(corrected)
        if (OUT/'movement-current.log').exists():
            from movement_evidence import evidence
            evidence(report,original,pairs,verify)
        from skill_matrix import index as evidence_index
        report['matrix']=evidence_index(original['stages'],report)
        (ROOT/'reports/s8-release-probes.json').write_text(json.dumps(report,indent=2,ensure_ascii=False)+'\n')
        print(counts,report['combined_requests'])
        return
    if (OUT/'conditions/server.log').exists():
        report['conditional_retests']=conditions()
        report['conditional_note']='Both keys are inside the same window. HP and MP are combined net changes. Request order includes prerequisite skills.'
        report['matched_indices']=sorted({item['index'] for item in result+report['conditional_retests'] if item.get('requests')})
    (ROOT/'reports/s8-probes.json').write_text(json.dumps(report,indent=2,ensure_ascii=False)+'\n')
    print(counts)


def conditions():
    base=OUT/'conditions'
    window=pairs((base/'server.log').read_text().splitlines())
    rows=json.loads((OUT/'retry.json').read_text())
    log=base/'observed.log'
    parse=runpy.run_path(str(ROOT/'tools/s6/observe-skill-packets.py'))['observations']
    catalog={c['skill']:c['name'] for group in stages() for c in group['cases']}
    requests=list(parse(log,'s6ui-S6Ui',1,None,catalog))
    result=[]
    for index,states in window.items():
        row=rows[index]
        data=verify(row,states,requests)
        seq=[r['skill'] for r in requests if states[0]['time']<=r['time']<states[1]['time']]
        capture=base/f'{index}.png'
        result.append(dict(index=index,stage=row['stage'],name=row['name'],skill=row['skill'],
                           request_order=seq,capture_sha256=hashlib.sha256(capture.read_bytes()).hexdigest(),**data))
    return result


if __name__=='__main__':
    import sys
    summarize('--release' in sys.argv)
