"""Build an evidence index by (stage, skill), keeping attempts separate."""
from collections import Counter
import re


def trigger(name):
    if re.search(r'Mastery|Expert|Boost$|Thrust|Blessing|Nimble|Bullet Time|Eyes|Eye of Amazon',name):
        return 'compare stats and range with/without skill and correct gear'
    if re.search(r'Recovery|Endure',name):
        return 'timed recovery on ground and ladder'
    if 'Max' in name:
        return 'compare HP/MP gains at level-up on paired roles'
    if re.search(r'Achilles|Guardian|Resistance|Shifter|Defense|Berserk',name):
        return 'same damage source, health threshold and equipment controls'
    if re.search(r'Swing|Combo|Charge|Final Blow|Rolling Spin|Final Cross|Dash',name):
        return 'prerequisite gauge and timed movement or attack sequence'
    if re.search(r'Beholder|Alchemist',name):
        return 'timed summon or consumable effect'
    return 'matched target and attack trials with skill enabled and disabled'


def snapshot(trial,ref):
    before,after=trial['before'],trial['after']
    skill=ref['skill']
    if before['job']!=ref['job'] or after['job']!=ref['job'] or before['weapon']!=after['weapon']:
        raise ValueError('changed skill fixture')
    added=skill in after['buffs'] and skill not in before['buffs']
    if trial['new_buff'] is not added: raise ValueError('inconsistent skill buff transition')
    delayed=trial.get('delayed_snapshot',False)
    for stat in ('hp','mp'):
        actual=None if delayed else before[stat]-after[stat]
        if trial[stat+'_spent_net']!=actual: raise ValueError('inconsistent net '+stat)
    if not added: return None
    requests=trial['requests']
    if (len(requests)!=1 or requests[0].get('requested_rank')!=1 or requests[0]['skill']!=skill
            or not before['time']<=requests[0]['time']<after['time'] or delayed):
        raise ValueError('unconfirmed rank-one buff request')
    cost=ref['rank_one']
    result=dict(added=sorted(set(after['buffs'])-set(before['buffs'])),
                expected_hp=cost.get('hpCon',0),expected_mp=cost.get('mpCon',0),
                observed_hp=trial['hp_spent_net'],observed_mp=trial['mp_spent_net'],
                request_line=requests[0]['line'],window=[before['time'],after['time']])
    result['net_matches']=(result['expected_hp']==result['observed_hp'] and
                           result['expected_mp']==result['observed_mp'])
    if 'bulletConsume' in cost and 'stars_after' in trial.get('setup',{}):
        result['expected_stars']=cost['bulletConsume']
        result['observed_stars']=trial['setup']['stars']-trial['setup']['stars_after']
    return result


def index(stages,report):
    attempts={}
    transitions={}
    for group in ('cases','additional_trials','movement_trials'):
        for j,trial in enumerate(report.get(group,[])):
            i=trial['index'] if group=='cases' else trial['original']
            ref=report['cases'][i]
            if ref['skill']!=trial['skill']: raise ValueError('incorrect skill reference')
            key=ref['stage'],trial['skill']
            observed=snapshot(trial,ref)
            if observed: transitions.setdefault(key,[]).append(dict(probe=f'{group}/{j}',**observed))
            attempts.setdefault(key,[]).append((group,j,trial))
    result=[]
    seen=set()
    for stage in stages:
        for case in stage['cases']:
            key=stage['index'],case['skill']
            if key in seen: raise ValueError('duplicate stage skill')
            seen.add(key)
            rows=attempts.pop(key,[])
            initial=case['observations']
            if [r['line'] for r in initial]!=case['packet_lines']: raise ValueError('wrong packet lines')
            matching=[(g,j,r) for g,j,r in rows if r['requests']]
            requests=initial+[p for _,_,r in matching for p in r['requests']]
            if any(p['skill']!=key[1] for p in requests): raise ValueError('wrong request skill')
            targets=[p['reported_targets'] for p in requests if 'reported_targets' in p]
            row=dict(stage=key[0],skill=key[1],name=case['name'],route=stage['route'],job=stage['job'],
                source=stage['run'] if initial else None,
                supplemental=[f'{g}/{j}' for g,j,_ in matching],requests=len(requests),
                recorded_targets=targets,added_buff=any(r['new_buff'] for _,_,r in matching),
                net_deltas=[dict(hp=r['hp_spent_net'],mp=r['mp_spent_net']) for _,_,r in matching],
                result='pending')
            if key in transitions: row['buff_windows']=transitions[key]
            if case['state']=='needs_trigger_evidence':
                row['trigger']=trigger(case['name'])
            result.append(row)
    if attempts: raise ValueError('unknown case in supplement')
    counts=Counter()
    for row in result:
        counts['cases']+=1
        if row['requests']: counts['with_request']+=1
        if row['added_buff']: counts['with_new_buff']+=1
        if any(w['net_matches'] for w in row.get('buff_windows',[])): counts['buff_and_net_cost_match']+=1
        if 'trigger' in row: counts['trigger_pending']+=1
        if row['recorded_targets']:
            counts['positive_target_report' if any(row['recorded_targets']) else 'zero_targets_only']+=1
    return dict(counts=dict(counts),rows=result,
        scope='Stage/skill pairs. A positive target count is client-reported. Net HP and MP include concurrent recovery, damage and prerequisite actions. Missing deltas are not zero. Trigger descriptions are proposed tests. No automatic effect or audio/visual approval.')
