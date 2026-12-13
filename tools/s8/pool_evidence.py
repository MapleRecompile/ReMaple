"""Join isolated stat allocation and recovery samples to Cosmic and rendered UI."""
import json
import re
import runpy
import subprocess
from xml.etree import ElementTree
from pool_fixture import BASE,CASES,fixture,presets
from fixture import ROOT
from qualification import digest,imports,gate
from current_guard import fingerprint
from texture_evidence import checked_trial,verify_trial

FIELDS=('job','weapon','skill','rank','ap','used','max_hp','max_mp','hp','mp','level')
SOURCE=ROOT/'tools/vendor/cosmic-s6/src/main/java'


def events(path):
    packet=runpy.run_path(str(ROOT/'tools/s6/observe-skill-packets.py'))['PACKET']
    for line,raw in enumerate(path.read_text().splitlines(),1):
        m=packet.fullmatch(raw)
        if not m or m['role']!='s6ui-S6Ui':continue
        op=int(m['opcode'])
        if op not in (87,88,89):continue
        buf=bytes.fromhex(m['payload'])
        if op==87 and len(buf)==8:
            value=dict(ap=int.from_bytes(buf[4:8],'little'))
        elif op==89 and len(buf)>=12:
            value={name:int.from_bytes(buf[i:i+2],'little',signed=True) for name,i in [('hp',8),('mp',10)]}
        else:raise ValueError('unexpected stat packet')
        yield dict(time=m['time'],line=line,**value)


def snapshots(text):
    result=[]
    for line in text.splitlines():
        if 'S8_POOL ' not in line:continue
        index,phase,*values=line.split('S8_POOL ')[1].split()
        state=dict(zip(FIELDS,map(int,values),strict=True),time=line.split()[0])
        if phase=='before' and int(index)==len(result):
            result.append(dict(before=state))
        elif phase=='after' and int(index)==len(result)-1 and result and 'after' not in result[-1]:
            result[-1]['after']=state
        else:raise ValueError('out-of-order stat sample')
    return result


def skill_data(skill):
    xml=BASE/f'instance/wz/Skill.wz/{skill//10000}.img.xml'
    node=ElementTree.parse(xml).find(f"./imgdir[@name='skill']/imgdir[@name='{skill}']/imgdir[@name='level']")
    maximum=max(int(level.get('name')) for level in node)
    level=node.find(f"./imgdir[@name='{maximum}']")
    return dict(xml=digest(xml),maximum=maximum,
        stats={v.get('name'):int(v.get('value')) for v in level if v.tag=='int'})


def measure(row,kind):
    a,b=row['before'],row['after']
    panel=row['panel']
    resource=kind.split('_')[-1]
    costs=[event['ap'] for event in row['events'] if 'ap' in event]
    recovery=[e for e in row['events'] if 'hp' in e]
    expected=[] if kind.startswith('regen') else [2048 if resource=='hp' else 8192]
    if (costs!=expected or a['ap']-b['ap']!=len(expected) or b['used']-a['used']!=len(expected)
            or a['time']>=b['time'] or any(not a['time']<=e['time']<b['time'] for e in row['events'])):
        raise ValueError('unconfirmed or unexpected AP allocation')
    for k in ('hp','mp'):
        limit='max_'+k
        if (a[limit]!=20000 or a[k]!=16000 or b[limit]!=panel[limit]
                or ((k!=resource or not expected) and b[limit]!=a[limit])):
            raise ValueError('unexpected capacity or panel mismatch')
        if not expected:
            total=sum(e[k] for e in recovery)
            if b[k]-a[k]!=total or not a[k]<=panel[k]<=b[k]:
                raise ValueError('unexplained recovery or damage')
    if expected:
        return b['max_'+resource]-a['max_'+resource]
    values=[a['hp'],a['mp']]
    prefixes=[tuple(values)]
    for tick in recovery:
        values[0]+=tick['hp']
        values[1]+=tick['mp']
        prefixes.append(tuple(values))
    if (panel['hp'],panel['mp']) not in prefixes:
        raise ValueError('unobserved panel state')
    values={e[resource] for e in recovery if e[resource]}
    if len(values)!=1:raise ValueError('missing or variable recovery tick')
    return values.pop()


def intervals(events,field):
    def millis(value):
        h,m,s,ms=map(int,re.split('[:.]',value))
        return ((h*60+m)*60+s)*1000+ms
    stamps=[millis(e['time']) for e in events if e.get(field)]
    return [b-a for a,b in zip(stamps,stamps[1:])]


def compare(pair):
    kind=pair['kind']
    off,on=[measure(pair[key],kind) for key in ('off','on')]
    stats=pair['skill_data']['stats']
    # Magician MP recovery has no numeric per-rank property in the XML.
    bonus=stats.get(kind.split('_')[-1] if kind.startswith('regen') else 'y')
    times={phase:intervals(pair[phase]['events'],kind.split('_')[-1]) for phase in ('off','on')} if kind.startswith('regen') else {}
    return dict(off=off,on=on,increase=on-off,expected_bonus=bonus,intervals_ms=times,
        matches_bonus=None if bonus is None else on-off==bonus)


def samples():
    panels=json.loads(subprocess.check_output(['node','tools/s8/pool-panel.mjs'],cwd=ROOT))
    logs=snapshots((BASE/'cosmic.log').read_text())
    packets=list(events(BASE/'instance/logs/monitored-packets.log'))
    for i,row in enumerate(logs):
        if 'after' not in row:break
        file=f'pool-{i}.png' if i else 'confirmed-0.png'
        row.update(events=[e for e in packets if row['before']['time']<=e['time']<row['after']['time']],
                   panel=panels[file],capture=digest(BASE/file))
        yield row


def pairs(rows):
    for i,(stage,skill,kind) in enumerate(CASES):
        if 2*i+1>=len(rows):break
        pair=dict(stage=stage,skill=skill,kind=kind,skill_data=skill_data(skill),
                  off=rows[2*i],on=rows[2*i+1])
        pair['result']=compare(pair)
        yield pair


SOURCES=['tools/s8/'+name for name in ('pool_fixture.py','pool-panel.mjs','stat-panel.mjs','stat-readings.json')]
CAPTURE='dfb88f62a774b124b37f4ffbcc8a8bf897e130cd76e09221e8e2363a8456553c'


def collect(coverage,reference):
    log=BASE/'play.log'
    server=BASE/'cosmic.log'
    packets=BASE/'instance/logs/monitored-packets.log'
    script=BASE/'instance/scripts/npc/9000041.js'
    config=(BASE/'instance/config.yaml').read_text()
    if script.read_text()!=fixture() or not re.search(r'^\s*USE_RANDOMIZE_HPMP_GAIN: false\s',config,re.M):
        raise ValueError('unexpected fixture or randomized AP gains')
    text=log.read_text()
    build,=re.findall(r'^S8_BUILD (\w+) (.*)$',text,re.M)
    host,=re.findall(r'^S8_HOST (.*)$',text,re.M)
    counts=coverage(text)
    imports(text,counts)
    checked_trial(counts,reference['link'])
    rows=list(samples())
    if len(rows)!=len(presets()) or len(snapshots(server.read_text()))!=len(rows):raise ValueError('incomplete stat session')
    return dict(build=build[0],options=json.loads(build[1]),host=json.loads(host),counts=counts,
        log=digest(log),server=digest(server),packets=digest(packets),fixture=digest(script),
        sources={p:digest(ROOT/p) for p in SOURCES},pairs=list(pairs(rows)),
        channels=list(map(int,re.findall(r'Client connecting to world 0, channel (\d+)',server.read_text()))),
        confirmation_prompt=digest(BASE/'pool-0.png'),randomized_ap=False,
        scope='Fixed-gain AP distribution and stationary recovery only, isolated level 200 character. No level-up or rope recovery claim.')


def verify(record,reference,replay):
    counts=record['counts']
    verify_trial(counts,reference['link'],record['build'],record['host'])
    if (record['randomized_ap'] is not False or record['channels']!=[2] or not counts['clean_exit']
            or record['options']!=reference['options'] or record['sources']!={p:digest(ROOT/p) for p in SOURCES}
            or counts['gate']!=gate(counts) or not counts['api_hits']):
        raise ValueError('invalid pool trial')
    previous=''
    seen=set()
    for case,(stage,skill,kind) in zip(record['pairs'],CASES,strict=True):
        s=replay['stages'][stage]
        target,=[c for c in s['cases'] if c['skill']==skill]
        if (target['mode']!='passive_or_trigger' or case['stage']!=stage or case['skill']!=skill
                or case['kind']!=kind or case['result']!=compare(case)):
            raise ValueError('inconsistent pool effect')
        for phase in ('off','on'):
            row=case[phase]
            rank=0 if phase=='off' else case['skill_data']['maximum']
            if previous>=row['before']['time'] or row['capture'] in seen:
                raise ValueError('duplicate or overlapping pool trial')
            for sample in (row['before'],row['after']):
                if (sample['level']!=200 or sample['job']!=s['job'] or sample['skill']!=skill
                        or sample['rank']!=rank or sample['weapon']!=s['attempts'][-1]['weapon']):
                    raise ValueError('pool setup mismatch')
            previous=row['after']['time']
            seen.add(row['capture'])
    if fingerprint(record)!=CAPTURE:raise ValueError('changed pool evidence')
