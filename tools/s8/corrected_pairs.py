"""Fresh browser profiles on independent copies of the same local town save."""
import json
import re
import loading
from statistics import median
from fixture import OUT,ROOT
from qualification import digest,imports,gate
from texture_evidence import checked_trial,verify_trial
from current_guard import fingerprint

STAGES=('navigation_to_intro','navigation_to_art','field')
CAPTURE='e692676984016244c58cd95be96081ac5488b38edf2ad45fb5730c46a7153541'


def collect_pair(folder,coverage,trial):
    log=folder/'play.log'
    server=folder/'cosmic.log'
    lines=log.read_text()
    build,=re.findall(r'^S8_BUILD (\w+) (.*)$',lines,re.M)
    host,=re.findall(r'^S8_HOST (.*)$',lines,re.M)
    launches=[]
    for text in re.split(r'^S7_TIME game_Loading ',lines,flags=re.M)[1:]:
        counts=coverage(text)
        imports(text,counts)
        checked_trial(counts,trial['link'])
        origin,=re.findall(r'^OPFS (.*)$',text,re.M)
        size,=re.findall(r'^Property cache bytes (\d+)$',text,re.M)
        stages=dict(ms={k:float(v) for k,v in re.findall(r'^S7_TIME (\w+) ([\d.]+) ms',text,re.M)},
                    wasm=[json.loads(row) for row in re.findall(r'^S8_TIME (.*)$',text,re.M)],
                    ui_timer=re.findall(r'^S8_UI (.*)$',text,re.M))
        stages['ms']['game_Loading']=float(text.split()[0])
        managers={name:float(seconds) for name,seconds in
                  re.findall(r'^S5_WZ_READY (skills|quest) seconds=([\d.]+)$',text,re.M)}
        launches.append(dict(manager_seconds=managers,stages=stages,breakdown=loading.breakdown(stages),
            transfers=re.findall(r'^S8_HTTP (.+)$',text,re.M),counts=counts,opfs=json.loads(origin),initial_bytes=int(size),
            cache=[dict(name=name,hits=int(h),misses=int(m),saved=int(s)) for name,h,m,s in
                re.findall(r'^S7_CACHE (\w+) hits=(\d+) misses=(\d+) saved=(\d+)$',text,re.M)],
            connections=[int(port) for port in re.findall(r'^S7_WSS_CONNECTED port=(\d+) error=0',text,re.M)],
            timing={k:float(v) for k,v in re.findall(r'^S7_TIME (navigation_to_intro|navigation_to_art|field) ([\d.]+) ms',text,re.M)}))
    return dict(build=build[0],options=json.loads(build[1]),host=json.loads(host),launches=launches,
        log=digest(log),server=digest(server),cold_exits=lines.count('S8_CACHE_COLD '),
        responses=sorted(re.findall(r'^S8_HTTP (/v083[^ ]+ \d+ br)$',lines,re.M)),
        screens=[digest(folder/(k+'.png')) for k in ('cold','warm')],
        channels=[int(n) for n in re.findall(r'Client connecting to world 0, channel (\d+)',server.read_text())])


def summarize(pairs):
    result={}
    for i,name in enumerate(('cold','warm')):
        stage={}
        for key in STAGES:
            samples=[pair['launches'][i]['timing'][key] for pair in pairs]
            stage[key]=dict(samples_ms=samples,median_ms=median(samples),n=len(samples))
        stages=[pair['launches'][i]['breakdown']['ms'] for pair in pairs]
        stage['stage_medians_ms']={key:median(r[key] for r in stages) for key in stages[0]}
        stage['manager_medians_seconds']={
            key:median(pair['launches'][i]['manager_seconds'][key] for pair in pairs)
            for key in ('skills','quest')}
        result[name]=stage
    return result


def collect(coverage,trial):
    pairs=[collect_pair(OUT/f'corrected-pair{i}',coverage,trial) for i in range(1,4)]
    return dict(pairs=pairs,timings=summarize(pairs),
        scope='Corrected ordinary build, three isolated profiles, two launches per origin. Ludibrium channel 1. No paired speedup or release claim.')


def verify(record,trial):
    pairs=record['pairs']
    if (len(pairs)!=3 or len({p['log'] for p in pairs})!=3 or len({p['server'] for p in pairs})!=3
            or any(len(p['launches'])!=2 for p in pairs) or record['timings']!=summarize(pairs)):
        raise ValueError('corrected launch samples')
    for pair in pairs:
        if (any(pair[k]!=trial[k] for k in ('host','build','options'))
                or pair['cold_exits']!=1 or pair['channels']!=[1,1]
                or pair['responses']!=['/v083-startup.js 55256 br','/v083-startup.wasm 64151762 br','/v083.data 2737231 br']):
            raise ValueError('corrected build or transfer mismatch')
        for warm,launch in enumerate(pair['launches']):
            origin=launch['opfs']
            if (origin['exe']!='initialization-data' or origin['hits']!=17*warm or origin['imports']!=17*(1-warm)
                    or launch['connections']!=[8484,7575,8484] or bool(launch['initial_bytes'])!=bool(warm)
                    or [c['name'] for c in launch['cache']]!=['skills','quest']
                    or any(bool(c['hits'])!=bool(warm) or not 0<=c['saved']<=c['misses'] for c in launch['cache'])):
                raise ValueError('incorrect cold or warm resource state')
            if (launch['breakdown']!=loading.breakdown(launch['stages'])
                    or any(launch['timing'][key]!=launch['stages']['ms'][key] for key in STAGES)
                    or (warm and any(s.startswith(('/v083','/fixture/')) for s in launch['transfers']))):
                raise ValueError('corrected stage or warm transfer mismatch')
            counts=launch['counts']
            verify_trial(counts,trial['link'],pair['build'],pair['host'])
            if (not counts['clean_exit'] or not counts['last']['scans'] or gate(counts)!=counts['gate']
                    or counts['gate']!=trial['launch']['gate']
                    or sum(counts['api_hits'].values())!=counts['platform_boundaries'][-1]['imports']):
                raise ValueError('incomplete corrected session')
    if fingerprint(pairs)!=CAPTURE:
        raise ValueError('changed corrected captures')


def offline(coverage,trial):
    path=OUT/'corrected-offline.log'
    text=path.read_text()
    build,=re.findall(r'^S8_BUILD (\w+) (.*)$',text,re.M)
    host,=re.findall(r'^S8_HOST (.*)$',text,re.M)
    result,=re.findall(r'^(\{"passes":.*)$',text,re.M)
    probe,guest=json.loads(result)['passes']
    _,text=text.split('\nS7_TIME game_Loading ')
    launch=coverage(text)
    imports(text,launch)
    checked_trial(launch,trial['link'])
    return dict(build=build[0],options=json.loads(build[1]),host=json.loads(host),log=digest(path),
        checks=len(probe['checks']),exit=guest['exit'],dialog='S6_MODAL connection_error' in guest['milestones'],
        counts=launch)


def matrix(trial,paired,offline_trial,field_trial):
    from qualification import session_summary
    if any(offline_trial[k]!=trial[k] for k in ('build','host','options')):
        raise ValueError('mixed corrected offline build')
    counts=offline_trial['counts']
    verify_trial(counts,trial['link'],trial['build'],trial['host'])
    if (not offline_trial['dialog'] or offline_trial['exit']!=0 or not offline_trial['checks']
            or not counts['clean_exit'] or counts['gate']!=gate(counts)
            or sum(counts['api_hits'].values())!=counts['platform_boundaries'][-1]['imports']
            or fingerprint(offline_trial)!='6d858bfa3b49b0236669fd835c8b40758f6862888a430eaef2407cb0486497bd'):
        raise ValueError('incorrect offline evidence')
    rows=[('module-closure.input_trial',trial['log'],trial['launch'],[1,2,4,7,8,11]),
          ('aot-coverage.corrected_offline',offline_trial['log'],counts,[9])]
    import field_evidence
    field_evidence.verify(field_trial,trial)
    rows.append(('aot-coverage.corrected_field',field_trial['log'],field_trial['counts'],[1,2,3,4,5,6,8,11]))
    for i,pair in enumerate(paired['pairs']):
        for j,launch in enumerate(pair['launches']):
            rows.append((f'performance.corrected_pairs.pairs[{i}].launches[{j}]',
                         pair['log'],launch['counts'],[2,10] if j else [1,2,10]))
    runs={key:dict(launches=[launch]) for key,_,launch,_ in rows}
    scenarios={}
    for i in range(1,13):
        refs=[dict(run=key,launch=0,log=log,gate=gate(launch)['status'])
              for key,log,launch,ids in rows if i in ids]
        scenarios[f'T{i:02}']=dict(sessions=refs,summary=session_summary(refs,runs))
    return dict(build=trial['build'],host=trial['host'],scenarios=scenarios,
        scope='Whole launches on the corrected ordinary build and current input host. Partial evidence only. Empty sessions mean unmeasured.')
