"""Compare the same input with and without the later pirate upgrade."""
import re
import runpy
from fixture import ROOT,OUT,stages
from current_guard import fingerprint
from qualification import digest

PAIRS=((63,81,5210000,46),(70,82,5210000,46),(71,83,5220002,47),(72,84,5220011,47))
CAPTURE='001193a1269163e34a8895a10c34e3cff425cc29040ea15db1bf0ed98086d918'


def window(attempt,packets):
    a,b=attempt['before'],attempt['after']
    selected=[p for p in packets if a['time']<=p['time']<b['time']]
    if len(selected)!=1:raise ValueError('ambiguous upgrade request')
    return selected[0]


def collect(retry,condition):
    catalog={c['skill']:c for stage in stages() for c in stage['cases']}
    parse=runpy.run_path(str(ROOT/'tools/s6/observe-skill-packets.py'))['observations']
    inputs=[]
    for name,record in [('focus-retry',retry),('focus-condition',condition)]:
        folder=OUT/name
        log=folder/'instance/logs/monitored-packets.log'
        server=folder/'cosmic.log'
        if digest(log)!=record['packets'] or digest(server)!=record['server']:
            raise ValueError('different skill replay')
        requests=list(parse(log,'s6ui-S6Ui',1,None,{i:c['name'] for i,c in catalog.items()}))
        inputs.append(({c['index']:c for c in record['cases']},requests))
    result=[]
    for x,y,upgrade,stage in PAIRS:
        (enabled,req1),(disabled,req2)=inputs
        prior,=re.findall(rf'S8_UPGRADE {y} skill={upgrade} prior=(\d+) current=0',server.read_text())
        result.append(dict(skill=upgrade,stage=stage,retry=x,condition=y,rank_one=catalog[upgrade]['rank_one'],
            prior_in_control=int(prior),upgraded=window(enabled[x],req1),base=window(disabled[y],req2)))
    return result


def verify(rows,retry,condition,replay):
    first={c['index']:c for c in retry['cases']}
    second={c['index']:c for c in condition['cases']}
    if any(retry[k]!=condition[k] for k in ('build','host','options')):
        raise ValueError('different upgrade clients')
    for row,(x,y,upgrade,stage) in zip(rows,PAIRS,strict=True):
        a,b=first[x],second[y]
        req,base=row['upgraded'],row['base']
        target,=[c for c in replay['stages'][stage]['cases'] if c['skill']==upgrade]
        if (target['mode']!='passive_or_trigger' or req['name']!=target['name']
                or (row['retry'],row['condition'],row['skill'],row['stage'])!=(x,y,upgrade,stage)
                or row['prior_in_control']!=int(y!=82)
                or any(a[k]!=b[k] for k in ('stage','key','skill','rank_one'))
                or a['requests'] or b['requests']!=[base] or req['skill']!=upgrade
                or base['skill']!=a['skill'] or req['request']!=base['request']):
            raise ValueError('inconsistent upgrade comparison')
        for sample,packet,rank in ((a,req,row['rank_one']),(b,base,b['rank_one'])):
            before,after=sample['before'],sample['after']
            if (not before['time']<=packet['time']<after['time']
                    or any(t['weapon']!=1492000 or t['job']!=a['before']['job'] for t in (before,after))
                    or sample['mp_spent_net']!=rank['mpCon']
                    or packet.get('reported_hits_per_target')!=rank.get('bulletCount',packet.get('reported_hits_per_target'))
                    or (upgrade==5220002 and (packet['skill'] in before['buffs'] or packet['skill'] not in after['buffs']))):
                raise ValueError('unconfirmed upgrade effect')
    if fingerprint(rows)!=CAPTURE:raise ValueError('changed upgrade evidence')
