"""A new host script on the existing sound Wasm, kept separate from previous launches."""
import json
from link_audit import pre_focus_link
import re
from fixture import ROOT, OUT
from qualification import digest, imports, gate
from texture_evidence import checked_trial, verify_trial

DIR=OUT/'input-return'
SCREENSHOTS=('before','after','hover','ch2','ch1','logout','relogin','resume','resumed','final')
BURST='S8_INPUT_BURST keys=ArrowRight motions=1000 blur=1 focus=1'
SOURCES=('tools/s7/interactive.mjs','tools/s8/input.test.mjs','tools/s8/input-chrome.mjs',
         'web/input.mjs','platforms/wasm/window.cpp')
APIS=('GetAsyncKeyState','GetCursorPos','ScreenToClient','PeekMessageA','GetFocus','DispatchMessageA')


def input_sources():
    # Archive the exact pre-disconnect runner identity used for this trial.
    import hashlib
    path='tools/s7/interactive.mjs'
    runner=(ROOT/path).read_text().split('\n// A result can close Chrome')[0]
    previous=runner.replace('    const disconnected=watchDebugPipe(chrome,waiting)\n','').replace(
        '        if(disconnected()) return no(disconnected())\n','')
    sha=hashlib.sha256(previous.encode()).hexdigest()
    if sha!='27423f20ce4b381f4680551db1683f4a11b656405d26c44b2a627136fd8ce4cb':
        raise ValueError('changed input runner baseline')
    sources={k:sha if k==path else digest(ROOT/k) for k in SOURCES}
    # This trial used the pre-S8.5 consumer. Reconstruct the old loop only
    # for the reviewed batching implementation. Check both versions so that
    # changes to the actual event handlers or the ring still fail closed.
    window='platforms/wasm/window.cpp'
    if sources[window]=='40dc13d6630118470c8298178cb7a0ef8df7960e72216807fadbc01e194ef56e':
        if digest(ROOT/'platforms/wasm/input-batch.hpp')!='9088f7cc921e4230ae537cf27c8f0ae92c4a59582599a5b12e6895a8ec4fa600':
            raise ValueError('changed input batching')
        src=(ROOT/window).read_text().replace('#include "input-batch.hpp"\n#include <cstdio>\n','')
        begin=src.index('namespace {\nthread_local bool polling;')
        body=src.index('        const auto [type,a,b,c,d,e] = event;',begin)
        end=src.index('    });',body)
        tail=src.index('\n}',end)
        previous=src[:begin]+'void s7_poll()\n{\n    int event[6];\n    while (dequeue(event)) {\n'+src[body:end]+'    }'+src[tail:]
        sources[window]=hashlib.sha256(previous.encode()).hexdigest()
    return sources


def collect(coverage):
    log=DIR/'play.log'
    server=DIR/'cosmic.log'
    lines=log.read_text()
    build,=re.findall(r'^S8_BUILD (\w+) (.*)$',lines,re.M)
    files,=re.findall(r'^S8_HOST (.*)$',lines,re.M)
    launch=coverage(lines)
    imports(lines,launch)
    link=pre_focus_link(OUT/'sound')
    checked_trial(launch,link)
    events=[]
    for line in lines.splitlines():
        if line.startswith('S7_WSS_CONNECTED '):
            events.append(int(re.fullmatch(r'S7_WSS_CONNECTED port=(\d+) error=0',line)[1]))
        elif line.startswith(('visibility ','S8_INPUT_BURST ')):
            events.append(line)
        elif line.startswith('S7_TIME field '):
            events.append('field')
    return dict(build=build[0],options=json.loads(build[1]),host=json.loads(files),link=link,
        log=digest(log),server=digest(server),events=events,launch=launch,
        sources=input_sources(),
        screens={name:digest(DIR/(name+'.png')) for name in SCREENSHOTS},
        channels=[int(n) for n in re.findall(r'Client connecting to world 0, channel (\d+)',server.read_text())],
        timing_ms={k:float(v) for k,v in re.findall(r'^S7_TIME (navigation_to_intro|navigation_to_art|field) ([\d.]+) ms',lines,re.M)},
        scope='Headless Chrome on isolated Cosmic. Synthetic DOM burst and tab switch. Ring saturation inside game not measured. First logout included an extra Enter and login ID error before successful relogin.')


def verify(record,sound):
    host={**sound['host'],'web/input.mjs':digest(ROOT/'web/input.mjs')}
    if (record['host']!=host or host==sound['host'] or record['build']!=sound['build']
            or record['options']!=sound['options']):
        raise ValueError('unexpected input trial host or build')
    if record['sources']!=input_sources():
        raise ValueError('input source drift')
    if record['link']!={**sound['link'],'execution_boundary':sound['launch']['structural'],'browser_host':{**sound['link']['browser_host'],'files':host}}:
        raise ValueError('input trial linkage drift')
    launch=record['launch']
    verify_trial(launch,record['link'],record['build'],host)
    if record['channels']!=[1,2,1,1] or record['events']!=[
            8484,7575,'field',BURST,7576,7575,8484,7575,'visibility hidden','visibility visible',8484]:
        raise ValueError('incomplete input trial sequence')
    if set(record['screens'])!=set(SCREENSHOTS) or len(set(record['screens'].values()))!=len(SCREENSHOTS):
        raise ValueError('incomplete input screenshots')
    for sha in [record['log'],record['server'],*record['screens'].values()]:
        if not re.fullmatch('[0-9a-f]{64}',sha):
            raise ValueError('invalid input trial digest')
    hits=launch['api_hits']
    if (not launch['clean_exit'] or not launch['last']['scans'] or gate(launch)!=launch['gate']
            or sum(hits.values())!=launch['platform_boundaries'][-1]['imports']
            or any(hits.get('user32.dll!'+k,0)<=0 for k in APIS)):
        raise ValueError('incomplete input trial counters')
    timing=record['timing_ms']
    if not (0<timing['navigation_to_intro']<=timing['navigation_to_art'] and timing['field']>0):
        raise ValueError('invalid input timing')
