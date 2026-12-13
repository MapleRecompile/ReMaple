"""Map entry when the real field response is held past channel connection."""
import re
import json
from fixture import OUT,ROOT
from current_guard import fingerprint
from qualification import digest

CAPTURE='17d158de4eb93ba1e7f6b91c2a97b82fae1ed5b6359d354b6dcae8398806ba8a'
DRIVER='tools/s8/late-selection.mjs'


def collect(coverage,sample):
    folder=OUT/'late-game'
    log=folder/'play.log'
    server=folder/'cosmic.log'
    text=log.read_text()
    build,=re.findall(r'^S8_BUILD (\w+) (.*)$',text,re.M)
    release,=re.findall(r'^S8_DELAY release channel ([\d.]+)$',text,re.M)
    marks=['S8_DELAY waiting','S8_DELAY channel','S8_DELAY release channel','S8_HTTP /field.wasm',
           'S8_PREFETCH intro','S8_FIELD wait_ms','S7_TIME field','S8_AOT exit']
    offsets=[]
    for mark in marks:
        n,=[i for i,line in enumerate(text.splitlines(),1) if line.startswith(mark)]
        offsets.append(n)
    result=sample(text)
    counts=coverage(text)
    return dict(build=build[0],options=json.loads(build[1]),held_ms=float(release),lines=offsets,
        clean_exit=counts['clean_exit'],last=counts['last'],ms=result['ms'],timer=result['ui_timer'],
        deferred=result['deferred'],frames=result['frame_windows_median_p95_max_ms'],
        connections=list(map(list,result['connection_results'])),driver=digest(ROOT/DRIVER),
        channels=[int(n) for n in re.findall(r'Client connecting to world 0, channel (\d+)',server.read_text())],
        responses=re.findall(r'^S8_HTTP (.*\.wasm .+)$',text,re.M),
        screens={name:digest(folder/(name+'.png')) for name in ['intro','login','select','field','logout']},
        log=digest(log),server=digest(server),
        scope='One delayed response on loopback. Page heartbeat does not measure input delay.')


def verify(r,reference):
    if (r['driver']!=digest(ROOT/DRIVER) or r['build']!=reference['wasm_sha256']
            or r['options']!=dict(reference['options'],guardBuild=False,textureBuild=False,soundBuild=False) or not r['clean_exit'] or not r['last']['scans']
            or r['channels']!=[1] or r['connections']!=[[str(p),'0'] for p in [8484,7575,8484]]
            or sorted(r['responses'])!=sorted(s for s in reference['server_deliveries'] if '.wasm ' in s)
            or r['lines']!=sorted(set(r['lines']))):
        raise ValueError('delayed selection session')
    intro,install=r['deferred']
    prefetch=float(re.fullmatch(r'intro tries=1 ms=([\d.]+)',intro)[1])
    wait,load=map(float,re.fullmatch(r'wait_ms=([\d.]+) install_ms=([\d.]+)',install).groups())
    ms=r['ms']
    if not (prefetch>=r['held_ms']>=3000 and 0<wait+load<ms['fade']<ms['field']
            and ms['channel']+3000<ms['fade'] and max(w[2] for w in r['frames'])>=wait):
        raise ValueError('delayed selection timing')
    if fingerprint(r)!=CAPTURE:
        raise ValueError('changed delayed selection')
