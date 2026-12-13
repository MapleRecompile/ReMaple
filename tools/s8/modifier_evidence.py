"""Server-side costs and healing for paired browser actions on CH2."""
import json
import re
from xml.etree import ElementTree
from current_guard import fingerprint
from modifier_fixture import BASE, CASES, fixture
from fixture import ROOT
from qualification import digest, imports, gate
from texture_evidence import checked_trial, verify_trial

FIELDS = ('job','weapon','skill','rank','action','quantity_or_level','hp','mp','level','max_hp','max_mp')
CAPTURE = 'c7e65250e3fd1c1889ea5e6c15aa29e80ee549faf8e3773c0914680724d2598e'


def packets(path):
    for number,line in enumerate(path.read_text().splitlines(),1):
        match = re.fullmatch(r'(\d\d:\d\d:\d\d\.\d{3}) .*MonitoredChrLogger - s6ui-S6Ui (\d+)-(.*)',line)
        if not match:
            raise ValueError('unexpected packet log')
        time,code,payload = match.groups()
        code = int(code)
        if code not in (46,58,72,89,93):
            raise ValueError('unexpected packet in modifier trial')
        if code in (46,72):
            data = bytes.fromhex(payload)
            offset = 2 if code==46 else 6
            if len(data)<offset+4:
                raise ValueError('truncated modifier action')
            yield dict(time=time,line=number,opcode=code,action=int.from_bytes(data[offset:offset+4],'little'))


def windows(text,events,ticks):
    snapshots = [line for line in text.splitlines() if 'S8_MODIFIER ' in line]
    if len(snapshots)!=16 or len(events)!=8:
        raise ValueError('incomplete modifier sample')
    rows = []
    for i in range(len(snapshots)//2):
        row = {}
        for j,phase in enumerate(('before','after')):
            line = snapshots[i*2+j]
            index,kind,*values = line.split('S8_MODIFIER ')[1].split()
            if int(index)!=[0,1,2,3,4,5,4,5][i] or kind!=phase:
                raise ValueError('unexpected snapshot sequence')
            row[phase] = dict(time=line.split()[0],**dict(zip(FIELDS,map(int,values),strict=True)))
        rows.append(row)
    for row,event in zip(rows,events,strict=True):
        row['request'] = event
        row['ticks'] = [t for t in ticks if row['before']['time']<=t['time']<=row['after']['time']]
    return rows


def reference_values(skill, action):
    wz = BASE/'instance/wz'
    xml = wz/f'Skill.wz/{skill//10000}.img.xml'
    root = ElementTree.parse(xml)
    def maximum(sid):
        levels = root.find(f"./imgdir[@name='skill']/imgdir[@name='{sid}']/imgdir[@name='level']")
        return max(levels,key=lambda e:int(e.get('name')))
    passive = maximum(skill)
    result = dict(xml=digest(xml),rank=int(passive.get('name')),
                  percent=int(passive.find("int[@name='x']").get('value')))
    if action==2000002:
        item = wz/'Item.wz/Consume/0200.img.xml'
        hp = ElementTree.parse(item).find("./imgdir[@name='02000002']/imgdir[@name='spec']/int[@name='hp']")
        result.update(item=digest(item),base=int(hp.get('value')))
    else:
        attack = maximum(action)
        result.update(action_rank=int(attack.get('name')),base=int(attack.find("int[@name='mpCon']").get('value')))
    return result


def measure(case):
    potion = case['action']==2000002
    ref = case['reference']
    expected = [ref['base'],ref['base']*ref['percent']//100]
    observed = [[],[]]
    for i,row in enumerate(case['windows']):
        a,b,event = row['before'],row['after'],row['request']
        if not a['time']<event['time']<b['time'] or event['action']!=case['action'] or event['opcode']!=(72 if potion else 46):
            raise ValueError('wrong modifier request')
        if any(not a['time']<t['time']<b['time'] or t.get('hp')!=10 or t.get('mp')!=0 for t in row['ticks']):
            raise ValueError('unexpected recovery')
        if potion:
            if a['quantity_or_level']<=0 or a['quantity_or_level']-b['quantity_or_level']!=1 or b['mp']!=a['mp']:
                raise ValueError('potion count')
            delta = b['hp']-a['hp']
        else:
            if (a['quantity_or_level']!=ref['action_rank'] or b['quantity_or_level']!=ref['action_rank']
                    or row['ticks'] or a['hp']!=b['hp']):
                raise ValueError('spell control')
            delta = a['mp']-b['mp']
        if not row['ticks']:
            observed[i%2].append(delta)
    # Only unconfounded windows prove the effect. Preserve other measurements separately.
    if not all(observed):
        raise ValueError('missing recovery-free control')
    return dict(expected=expected,observed=observed,
                matched=all(all(v==e for v in values) for e,values in zip(expected,observed,strict=True)))


def collect(coverage,device):
    from pool_evidence import events
    script = BASE/'instance/scripts/npc/9000041.js'
    if script.read_text()!=fixture():
        raise ValueError('changed modifier script')
    log,server,trace = BASE/'play.log',BASE/'cosmic.log',BASE/'instance/logs/monitored-packets.log'
    text = log.read_text()
    build, = re.findall(r'^S8_BUILD (\w+) (.*)$',text,re.M)
    host, = re.findall(r'^S8_HOST (.*)$',text,re.M)
    counts = coverage(text)
    imports(text,counts)
    checked_trial(counts,device['link'])
    rows = windows(server.read_text(),list(packets(trace)),list(events(trace)))
    cases = []
    for i,(stage,skill,action) in enumerate(CASES):
        case = dict(stage=stage,skill=skill,action=action,reference=reference_values(skill,action),
                    windows=rows[i*2:i*2+2] if i<2 else rows[4:])
        case['result'] = measure(case)
        cases.append(case)
    return dict(build=build[0],options=json.loads(build[1]),host=json.loads(host),counts=counts,
                log=digest(log),server=digest(server),packets=digest(trace),fixture=digest(script),cases=cases,
                source=digest(ROOT/'tools/s8/modifier_fixture.py'),
                channels=list(map(int,re.findall(r'Client connecting to world 0, channel (\d+)',server.read_text()))),
                scope='Server MP cost and potion HP only. Windows with recovery excluded from effect comparison.')


def verify(record,device,replay):
    counts = record['counts']
    verify_trial(counts,device['link'],record['build'],record['host'])
    if (record['channels']!=[2] or record['options']!=device['options'] or not counts['clean_exit']
            or counts['gate']!=gate(counts) or not counts['api_hits']
            or record['source']!=digest(ROOT/'tools/s8/modifier_fixture.py')):
        raise ValueError('invalid modifier trial')
    previous = ''
    for case,(stage,skill,action) in zip(record['cases'],CASES,strict=True):
        s = replay['stages'][stage]
        ref = case['reference']
        if ((case['stage'],case['skill'],case['action'])!=(stage,skill,action)
                or skill not in [c['skill'] for c in s['cases'] if c['mode']=='passive_or_trigger']
                or len(case['windows'])!=(4 if stage==34 else 2) or case['result']!=measure(case)):
            raise ValueError('modifier result')
        for i,row in enumerate(case['windows']):
            if row['before']['hp']!=(16000 if stage==34 else 20000) or row['before']['mp']!=20000:
                raise ValueError('starting pool')
            for sample in (row['before'],row['after']):
                expected = [s['job'],s['attempts'][-1]['weapon'],skill,(i%2)*ref['rank'],action,200,20000,20000]
                if [sample[k] for k in FIELDS[:5]+FIELDS[-3:]]!=expected or sample['time']<=previous:
                    raise ValueError('modifier setup')
                previous = sample['time']
    if fingerprint(record)!=CAPTURE:
        raise ValueError('changed modifier evidence')
