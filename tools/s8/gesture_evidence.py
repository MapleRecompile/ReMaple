"""Match non-keybound skill requests to independent fixture windows."""
import json
import re
import runpy
from xml.etree import ElementTree
from gesture_fixture import BASE,fixture
from fixture import ROOT,stages
from current_guard import fingerprint
from probe_report import pairs
from qualification import digest,imports,gate
from texture_evidence import checked_trial,verify_trial
import gesture_inputs

CAPTURE='1804c20186b0bc2f5d875693b3a2800007db7b8fc96849048ec3cddf04d7e676'
TRIALS=[('case',i) for i in range(16)]


def windows(log):
    rows=[]
    for piece in log.split('S8_GESTURE ')[1:]:
        index,levels=piece.splitlines()[0].split(' levels=')
        index=int(index)
        skills={int(k):int(v) for k,v in (p.split(':') for p in levels.split(',') if p)}
        pair=pairs(piece.splitlines())
        combo=re.findall(r'S8_COMBO (before|after) (\d+) count=(\d+)',piece)
        if ([int(i) for _,i,n in combo]!=[index,index] or [phase for phase,i,n in combo]!=['before','after']
                or set(pair)!={index} or piece.count('S8_PROBE ')!=2):
            raise ValueError('incomplete gesture window')
        before,after=pair[index]
        before['combo'],after['combo']=[int(n) for phase,i,n in combo]
        rows.append(dict(index=index,before=before,after=after,levels=skills))
    return rows


def requests():
    catalog={c['skill']:c['name'] for s in stages() for c in s['cases']}
    parse=runpy.run_path(str(ROOT/'tools/s6/observe-skill-packets.py'))['observations']
    packets=BASE/'instance/logs/monitored-packets.log'
    return list(parse(packets,'s6ui-S6Ui',1,None,catalog))


def rank_data(ids):
    result={}
    for skill in sorted(ids):
        xml=BASE/f'instance/wz/Skill.wz/{skill//10000}.img.xml'
        node=ElementTree.parse(xml).find(f"./imgdir[@name='skill']/imgdir[@name='{skill}']/imgdir[@name='level']")
        maximum=max(int(level.get('name')) for level in node)
        cost=node.find(f"./imgdir[@name='{maximum}']/int[@name='mpCon']")
        result[skill]=dict(maximum=maximum,mp=int(cost.get('value')) if cost is not None else None,xml=digest(xml))
    return result

TRIALS += [('rapid',i) for i in (8,10,5)] + [('held',i) for i in (1,0,2,3)]


def collect(coverage,reference):
    log=BASE/'play.log'
    server=BASE/'cosmic.log'
    packets=BASE/'instance/logs/monitored-packets.log'
    script=BASE/'instance/scripts/npc/9000041.js'
    if script.read_text()!=fixture():raise ValueError('changed gesture fixture')
    config=json.loads(script.read_text().split('const probes=')[1].split(';')[0])
    text=log.read_text()
    build,=re.findall(r'^S8_BUILD (\w+) (.*)$',text,re.M)
    host,=re.findall(r'^S8_HOST (.*)$',text,re.M)
    counts=coverage(text)
    imports(text,counts)
    checked_trial(counts,reference['link'])
    observations=requests()
    rows=windows(server.read_text())
    for row,(mode,index) in zip(rows,TRIALS,strict=True):
        if index!=row['index']:raise ValueError('gesture order')
        c=config[index]
        keys=gesture_inputs.actions()[index] if mode=='case' else getattr(gesture_inputs,mode)(index)
        start,end=row['before'],row['after']
        row.update(stage=c['stage'],mode=mode,keys=keys,capture=digest(BASE/f'{mode}-{index}.png'),
            requests=[r for r in observations if start['time']<=r['time']<end['time']],
            mp_net=start['mp']-end['mp'],added=sorted(set(end['buffs'])-set(start['buffs'])))
    ranks=rank_data({sid for row in rows for sid in row['levels']})
    return dict(build=build[0],host=json.loads(host),options=json.loads(build[1]),counts=counts,
        server=digest(server),log=digest(log),packets=digest(packets),fixture=digest(script),
        channels=list(map(int,re.findall(r'Client connecting to world 0, channel (\d+)',server.read_text()))),
        sources={p:digest(ROOT/p) for p in SOURCES},windows=rows,ranks=ranks,summary=summary(rows),
        scope='Observed inputs with isolated skill levels and preloaded combo counts. Client-reported target counts do not verify server damage.')


SOURCES=['tools/s8/'+name for name in ('gesture_fixture.py','gesture.js','gesture_inputs.py','fixture-setup.js')]+[
    'tools/s6/observe-skill-packets.py','tools/s6/skill-fixture-npc.js']


def summary(rows):
    matched={}
    for n,row in enumerate(rows):
        for request in row['requests']:
            sid=request['skill']
            if not sid:continue
            key=(48 if sid==21000002 else row['stage'],sid)
            case=matched.setdefault(key,dict(stage=key[0],skill=sid,windows=[],buff=False,positive_targets=False))
            if n not in case['windows']:case['windows'].append(n)
            case['buff']|=sid in row['added']
            case['positive_targets']|=request.get('reported_targets',0)>0
    return [matched[k] for k in sorted(matched)]


def check_windows(record,replay):
    rows=record['windows']
    ranks={int(k):v for k,v in record['ranks'].items()}
    expected={(i,c['skill']) for i,s in enumerate(replay['stages']) for c in s['cases']
              if c['mode'] in ('double_tap_direction','combo_input','linked_action')}
    matched=summary(rows)
    if {(c['stage'],c['skill']) for c in matched}!=expected or len(expected)!=17 or matched!=record['summary']:
        raise ValueError('missing gesture requests')
    previous=''
    for row,(mode,index) in zip(rows,TRIALS,strict=True):
        stage=replay['stages'][row['stage']]
        a,b=row['before'],row['after']
        levels={int(k):v for k,v in row['levels'].items()}
        if (row['index']!=index or row['mode']!=mode or not previous<a['time']<b['time']
                or a['job']!=stage['job'] or b['job']!=a['job'] or b['weapon']!=a['weapon']
                or a['weapon']!={40:1482000,44:1492000}.get(row['stage'],1442000)
                or any(ranks[k]['maximum']!=v for k,v in levels.items())
                or row['added']!=sorted(set(b['buffs'])-set(a['buffs']))
                or row['mp_net']!=a['mp']-b['mp']):
            raise ValueError('invalid gesture state')
        previous=b['time']
        cost=0
        for req in row['requests']:
            skill=req['skill']
            if (not a['time']<=req['time']<b['time'] or (skill and skill not in levels)
                    or ('requested_rank' in req and levels[skill]!=req['requested_rank'])):
                raise ValueError('request outside gesture conditions')
            if skill:cost+=ranks[skill]['mp'] or 0
        if cost!=row['mp_net']:raise ValueError('gesture MP mismatch')
        if index<4:
            enabled=index in (1,3)
            if (bool(levels)!=enabled or bool(row['requests'])!=enabled
                    or (5001005 in row['added'])!=(enabled and mode=='held')):
                raise ValueError('dash control mismatch')
        elif a['combo']!={8:30,9:30,10:100,13:200,14:200}.get(index,0):
            raise ValueError('combo precondition')


def verify(record,reference,replay):
    c=record['counts']
    verify_trial(c,reference['link'],record['build'],record['host'])
    check_windows(record,replay)
    if (record['options']!=reference['options'] or record['channels']!=[2] or not c['clean_exit']
            or c['gate']!=gate(c) or not c['api_hits'] or record['sources']!={p:digest(ROOT/p) for p in SOURCES}
            or fingerprint(record)!=CAPTURE):
        raise ValueError('gesture evidence mismatch')
