"""Pair rendered WDEF with equipped item and skill levels from Cosmic."""
import json
import re
import subprocess
from xml.etree import ElementTree
from shield_fixture import BASE,fixture,presets
from fixture import ROOT
from qualification import digest,imports,gate
from current_guard import fingerprint
from texture_evidence import checked_trial,verify_trial

FIELDS=('job','weapon','skill','rank','shield','defense','level')
SOURCES=['tools/s8/'+name for name in ('shield_fixture.py','shield-panel.mjs','stat-panel.mjs','stat-readings.json')]
CAPTURE='e3d76d92f0f3ead86bafd358d69b1ef8bf6ef76ede48cc4f82eac4706d0a2ebb'


def windows(text):
    records=[line for line in text.splitlines() if 'S8_SHIELD ' in line]
    rows=[]
    for i,spec in enumerate(presets()):
        row={}
        for phase in ('before','after'):
            line=records.pop(0)
            index,kind,*values=line.split('S8_SHIELD ')[1].split()
            if int(index)!=i or kind!=phase:raise ValueError('unordered shield observations')
            row[phase]=dict(zip(FIELDS,map(int,values),strict=True),time=line.split()[0])
        rows.append(row)
    if records:raise ValueError('extra shield observations')
    return rows


def measure(rows):
    empty,learned,shield,both=rows
    defense=shield['before']['defense']
    if not defense or defense!=both['before']['defense']:raise ValueError('inconsistent shield')
    baseline=empty['panel']
    expected=[baseline,baseline,baseline+defense,baseline+2*defense]
    actual=[r['panel'] for r in rows]
    return dict(expected=expected,actual=actual,matched=actual==expected)


def collect(coverage,reference):
    log=BASE/'play.log'
    server=BASE/'cosmic.log'
    script=BASE/'instance/scripts/npc/9000041.js'
    if script.read_text()!=fixture():raise ValueError('changed shield fixture')
    text=log.read_text()
    build,=re.findall(r'^S8_BUILD (\w+) (.*)$',text,re.M)
    host,=re.findall(r'^S8_HOST (.*)$',text,re.M)
    counts=coverage(text)
    imports(text,counts)
    checked_trial(counts,reference['link'])
    rows=windows(server.read_text())
    files=[f'shield-{i}.png' for i in range(len(rows))]
    panels=json.loads(subprocess.check_output(['node',ROOT/'tools/s8/shield-panel.mjs',*files]))
    for row,file,panel in zip(rows,files,panels,strict=True):
        row.update(panel=panel,capture=digest(BASE/file))
    cases=[]
    for spec in presets()[::4]:
        skill=spec['skill']
        xml=BASE/f'instance/wz/Skill.wz/{skill//10000}.img.xml'
        levels=ElementTree.parse(xml).find(f"./imgdir[@name='skill']/imgdir[@name='{skill}']/imgdir[@name='level']")
        if (max(int(v.get('name')) for v in levels)!=20 or
                levels.find("./imgdir[@name='20']/int[@name='x']").get('value')!='200'):
            raise ValueError('unexpected max shield defense multiplier')
        group=rows[spec['index']:spec['index']+4]
        cases.append(dict(stage=spec['stage'],skill=skill,xml=digest(xml),windows=group,result=measure(group)))
    return dict(build=build[0],options=json.loads(build[1]),host=json.loads(host),counts=counts,
        log=digest(log),server=digest(server),fixture=digest(script),cases=cases,
        sources={p:digest(ROOT/p) for p in SOURCES},
        channels=list(map(int,re.findall(r'Client connecting to world 0, channel (\d+)',server.read_text()))),
        scope='Rendered weapon defense only. No incoming damage measurement.')


def verify(record,reference,replay):
    counts=record['counts']
    verify_trial(counts,reference['link'],record['build'],record['host'])
    if (record['channels']!=[2] or not counts['clean_exit'] or record['options']!=reference['options']
            or record['sources']!={p:digest(ROOT/p) for p in SOURCES}
            or counts['gate']!=gate(counts) or not counts['api_hits']):
        raise ValueError('invalid shield trial')
    seen=set()
    previous=''
    for case,(stage,skill) in zip(record['cases'],[(2,1110001),(6,1210001),(38,4210000)],strict=True):
        s=replay['stages'][stage]
        target,=[c for c in s['cases'] if c['skill']==skill]
        if (target['mode']!='passive_or_trigger' or case['stage']!=stage or case['skill']!=skill
                or case['result']!=measure(case['windows'])):
            raise ValueError('inconsistent shield result')
        for i,row in enumerate(case['windows']):
            if row['capture'] in seen:raise ValueError('duplicate shield frame')
            seen.add(row['capture'])
            for sample in (row['before'],row['after']):
                expected=[s['job'],s['attempts'][-1]['weapon'],skill,20*(i%2),1092008*(i//2),10*(i//2),200]
                if [sample[k] for k in FIELDS]!=expected or sample['time']<=previous:
                    raise ValueError('shield setup mismatch')
                previous=sample['time']
    if fingerprint(record)!=CAPTURE:raise ValueError('changed shield evidence')
