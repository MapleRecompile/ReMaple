"""Fixed local Chrome route: choose channel 2, enter field, toggle inventory, log out."""
import json
import re
from statistics import median
from fixture import ROOT,OUT
from qualification import digest,imports
from current_guard import fingerprint

TRIALS={'base':'base3','size':'size','late':'late','exception':'eh','held':'held','retained':'base-retained'}
CAPTURE='62a68dc1e71f1c316cfe6c61b2882ebdfb90578e7dd838f2b0eee323724abd7a'
SOURCES=['tools/s8/'+name for name in ('timing-serve.mjs','split.py','lazy-glue.js','defer.py','late-selection.mjs')]


def inputs(text):
    rows=[]
    for line in text.splitlines():
        if not line.startswith('S8_INPUT'):continue
        m=re.fullmatch(r'S8_INPUT (\d+) (double|inventory|escape) (\d+) (\d+)',line)
        if not m or int(m[4])<int(m[3]):raise ValueError('invalid input clock')
        rows.append((int(m[1]),m[2],int(m[3]),int(m[4])))
    rows.sort()
    if [r[0] for r in rows]!=list(range(1,len(rows)+1)):raise ValueError('lost input')
    doubles=[i for i,r in enumerate(rows) if r[1]=='double']
    if len(doubles)!=2:raise ValueError('missing selection')
    selected=rows[doubles[-1]:]
    if [r[1] for r in selected]!=['double']+['inventory']*11:raise ValueError('incomplete inventory input')
    return dict(character_us=list(selected[0][2:]),loading_us=list(selected[1][2:]),
                field_us=[list(r[2:]) for r in selected[2:]])


def collect(coverage,sample):
    runs={}
    for name,dirname in TRIALS.items():
        folder=OUT/('timing-'+dirname)
        log=folder/'play.log'
        server=folder/'cosmic.log'
        text=log.read_text()
        build,=re.findall(r'^S8_BUILD (\w+) (.*)$',text,re.M)
        host,=re.findall(r'^S8_TIMING (.*)$',text,re.M)
        observed=sample(text)
        counts=coverage(text)
        imports(text,counts)
        calls=counts['api_hits']
        downloads=re.findall(r'^S8_HTTP /(\S+\.wasm) (\d+) br$',text,re.M)
        sizes={k:int(n) for k,n in downloads}
        if len(downloads)!=len(sizes):raise ValueError('repeated Wasm download')
        path={'base':OUT,'size':OUT/'size','late':OUT/'late','held':OUT/'late','retained':OUT/'retained','exception':OUT/'eh-game/late'}[name]
        meta=json.loads((path/'size.json').read_text())
        if build[0]!=meta['sha256'] or any(meta['compressed'][k]['br']!=n for k,n in sizes.items()):
            raise ValueError('wrong timing artifact')
        if (text.splitlines().count('S8_CONTROL retained_trap')!=int(name=='retained')
                or name=='retained' and build[0]!=json.loads((OUT/'link-trial/comparison.json').read_text())['retained_trap']['sha256']):
            raise ValueError('unidentified link control')
        timings=inputs(text)
        runs[name]=dict(log=digest(log),server=digest(server),build=build[0],options=json.loads(build[1]),
            host=json.loads(host),channels=re.findall(r'Client connecting to world 0, channel (\d+)',server.read_text()),
            hold=re.findall(r'^S8_DELAY release (\w+) [\d.]+$',text,re.M),
            ms=observed['ms'],deferred=observed['deferred'],connections=list(map(list,observed['connection_results'])),
            input=timings,field_median_ms=[median(series)/1000 for series in zip(*timings['field_us'])],
            windows=observed['frame_windows_median_p95_max_ms'],br=sizes,
            raw={k:meta['compressed'][k]['bytes'] for k in sizes},clean_exit=counts['clean_exit'],
            raises=calls['kernel32.dll!RaiseException'],handlers=calls['msvcr80.dll!__CxxFrameHandler3'],
            exceptions=re.findall(r'^S3_EXCEPTION pc=([0-9a-f]+ code=[0-9a-f]+(?: type [^,]+)?)',text,re.M),
            stacks=re.findall(r'^S3_EXCEPTION_FRAMES (.+)$',text,re.M),
            child_counts=[list(map(int,row)) for row in re.findall(r'^S8_THROW (\d+) (\d+)$',text,re.M)])
    return dict(runs=runs,sources={p:digest(ROOT/p) for p in SOURCES},
        scope='One cold local run per variant. Microseconds from queue publication to dequeue and to next observed draw completion. Not display latency. Exception trial excluded from performance.')


def verify(record):
    runs=record['runs']
    base=runs['base']
    if set(runs)!=set(TRIALS):raise ValueError('incomplete timing comparison')
    for name,r in runs.items():
        lazy=name in ('late','exception','held')
        if (not r['clean_exit'] or r['channels']!=['2'] or r['connections']!=[['8484','0'],['7576','0'],['8484','0']]
                or r['options']['split']!=lazy or r['options']['sizeBuild']!=(name=='size')
                or set(r['br'])!=({'v083-startup.wasm','field.wasm','gate.wasm'} if lazy else {'v083-startup.wasm'})
                or not r['windows'] or not 0<r['ms']['channel']<r['ms']['field']):
            raise ValueError('incomplete selection '+name)
        if r['hold']!=(['channel'] if name=='held' else []):raise ValueError('unexpected delay control')
        if lazy:
            waits=[float(m[1]) for line in r['deferred'] if (m:=re.match(r'wait_ms=([\d.]+) install_ms=',line))]
            if len(waits)!=1 or name=='held' and waits[0]<=0:raise ValueError('missing gate wait')
        if (len(r['input']['field_us'])!=10 or
                [median(v)/1000 for v in zip(*r['input']['field_us'])]!=r['field_median_ms']):
            raise ValueError('bad timing summary')
        if any(r['host'][p]!=base['host'][p] for p in ('web/input.mjs','web/page.js')):
            raise ValueError('different input capture')
        if (r['exceptions']!=base['exceptions'] or r['stacks']!=base['stacks']
                or len(r['stacks'])!=3 or r['raises']!=3 or r['handlers']!=2
                or [sum(v) for v in r['child_counts']]!=([1,2] if name=='exception' else [])):
            raise ValueError('exception mismatch '+name)
    if runs['held']['build']!=runs['late']['build'] or runs['held']['host']!=runs['late']['host']:
        raise ValueError('changed held build')
    if record['sources']!={p:digest(ROOT/p) for p in SOURCES} or fingerprint(record)!=CAPTURE:
        raise ValueError('unreviewed timing evidence')
