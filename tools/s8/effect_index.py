"""Keep request, observed outcome and missing trigger separate across T12 trials."""
from collections import Counter


def index(audit):
    stages=audit['focus_skills']['replay']['stages']
    rows={}
    for stage in stages:
        for case in stage['cases']:
            key=stage['index'],case['skill']
            if key in rows:raise ValueError('duplicate skill within stage')
            rows[key]=dict(stage=key[0],route=stage['route'],job=stage['job'],skill=key[1],name=case['name'],
                mode=case['mode'],evidence=[],observations=[])

    def attach(key,ref,observations):
        if key not in rows:raise ValueError('unmapped T12 skill')
        row=rows[key]
        row['evidence'].append(ref)
        for item in observations:
            if item not in row['observations']:row['observations'].append(item)

    for i,case in enumerate(audit['focus_requests']['cases']):
        flags=[]
        if case['requests']:flags.append('request')
        if case['buffs']:flags.append('server_buff')
        if any(case['targets']):flags.append('client_target')
        attach((case['stage'],case['skill']),f'focus_requests.cases[{i}]',flags)
    for i,case in enumerate(audit['gestures']['summary']):
        flags=['request']
        if case['buff']:flags.append('server_buff')
        if case['positive_targets']:flags.append('client_target')
        attach((case['stage'],case['skill']),f'gestures.summary[{i}]',flags)
    for i,pair in enumerate(audit['isolated_stats']['pairs']):
        attach((pair['stage'],pair['skill']),f'isolated_stats.pairs[{i}]',
               ['stat_panel'] if pair['matched'] else ['stat_mismatch'])
    for i,pair in enumerate(audit['pool_trial']['pairs']):
        result=pair['result']
        flag='recovery_tick' if pair['kind'].startswith('regen') else 'ap_gain'
        attach((pair['stage'],pair['skill']),f'pool_trial.pairs[{i}]',
               [flag] if result['increase']>0 and result['matches_bonus'] is not False else ['stat_mismatch'])
    for i,case in enumerate(audit['shield_trial']['cases']):
        attach((case['stage'],case['skill']),f'shield_trial.cases[{i}]',
               ['shield_defense'] if case['result']['matched'] else ['stat_mismatch'])
    for i,case in enumerate(audit['modifier_trial']['cases']):
        flag='potion_healing' if case['action']==2000002 else 'spell_mp_cost'
        attach((case['stage'],case['skill']),f'modifier_trial.cases[{i}]',
               [flag] if case['result']['matched'] else ['stat_mismatch'])
    for i,pair in enumerate(audit['upgrade_pairs']):
        flags=['replacement_request','mp_change']
        if pair['skill']==5220002:flags.append('server_buff')
        attach((pair['stage'],pair['skill']),f'upgrade_pairs[{i}]',flags)

    # Full/Over Swing have no directly cast packet. Distinguish the linked
    # transitions actually observed from a controlled damage comparison.
    chains=audit['gestures']['windows']
    baseline=chains[5]
    if [o['skill'] for o in baseline['requests']]!=[0,21000002,21100001]:
        raise ValueError('missing baseline swing')
    for i,sid,prereq,linked in [(6,21110002,21100001,[21110007,21110008]),
                                (7,21120002,21110002,[21120009,21120010])]:
        trial=chains[i]
        levels={int(k):v for k,v in trial['levels'].items()}
        if (trial['keys']!=baseline['keys'] or levels.get(prereq)!=20 or not levels.get(sid)
                or [o['skill'] for o in trial['requests']]!=[0,*linked]):
            raise ValueError('missing linked swing')
        attach((trial['stage'],sid),f'gestures.windows[{i}]',['linked_sequence'])
    # Attribute only the specific status change. Combo was seeded, so the
    # evidence does not establish normal accumulation from zero.
    trigger=chains[13]
    if trigger['before']['combo']!=200 or 21000000 not in trigger['added']:
        raise ValueError('missing combo status')
    attach((48,21000000),'gestures.windows[13]',['seeded_combo_buff'])

    if len(rows)!=391:raise ValueError('incomplete skill index')
    missing=[(r['stage'],r['skill']) for r in rows.values() if not r['observations']]
    return dict(cases=list(rows.values()),missing=[list(k) for k in missing],
        observations=dict(Counter(o for r in rows.values() for o in r['observations'])),
        scope='Observed evidence only. A request, linked action, or reported target does not establish damage or complete skill behavior.')
