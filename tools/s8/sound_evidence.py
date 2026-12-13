"""Verify the separate strict build with the cursor fix, without mixing baseline counters."""
import hashlib
import json
from link_audit import recorded_link
import math
import re
from fixture import OUT,ROOT
from pathlib import Path
from qualification import digest,imports,gate,DIRTY_API
from texture_evidence import pre_device_sources, checked_trial, verify_trial, method_hashes,DIR as PREVIOUS

DIR=OUT/'sound'
METHODS=('Buffer_GetCurrentPosition','Buffer_Lock')
PREFIX='DSOUND.dll!IDirectSoundBuffer::'
INPUTS=('backends/audio/write-cursor.cmake','backends/audio/write-cursor.inc','tools/s8/sound.test.cpp',
        'tools/s8/sound-build.sh','backends/directx.cmake','platforms/wasm/audio.cpp','web/audio.js')


def compare_builds():
    # Change only the build directory in the recorded command lines.
    recipes=[]
    generated=[]
    objects=[]
    for folder in (PREVIOUS,DIR):
        tree=folder/'build'
        recipes.append((folder/'commands.txt').read_text().replace(str(tree.resolve()),'<build>'))
        generated.append({p.name:digest(p) for p in (tree/'generated').glob('*.cpp')})
        objects.append({str(p.relative_to(tree)):digest(p) for p in tree.rglob('*.o')})
    if recipes[0]!=recipes[1] or generated[0].keys()!=generated[1].keys() or objects[0].keys()!=objects[1].keys():
        raise ValueError('different sound build inputs')
    return dict(recipe=hashlib.sha256(recipes[0].encode()).hexdigest(),
        generated=len(generated[0]),changed_sources=sorted(k for k,v in generated[0].items() if generated[1][k]!=v),
        objects=len(objects[0]),changed_objects=sorted(Path(k).name for k,v in objects[0].items() if objects[1][k]!=v))


def collect(coverage):
    audit=recorded_link(DIR)
    log=OUT/'sound-return.log'
    lines=log.read_text()
    build,=re.findall(r'^S8_BUILD (\w+) (.*)$',lines,re.M)
    files,=re.findall(r'^S8_HOST (.*)$',lines,re.M)
    if build[0]!=audit['wasm_sha256'] or json.loads(files)!=audit['browser_host']['files']:
        raise ValueError('unmatched sound trial')
    launch=coverage(lines)
    imports(lines,launch)
    checked_trial(launch,audit)
    return dict(link=audit,screens={n:digest(DIR/(n+'.png')) for n in ('hover','ch2','ch1','logout')},
        comparison=compare_builds(),build=build[0],options=json.loads(build[1]),log=digest(log),host=json.loads(files),
        before=method_hashes(PREVIOUS,METHODS),after=method_hashes(DIR,METHODS),
        sources=pre_device_sources(INPUTS),launch=launch,
        ports=[int(p) for p in re.findall(r'^S7_WSS_CONNECTED port=(\d+) error=0',lines,re.M)],
        server_channels=[int(n) for n in re.findall(r'Client connecting to world 0, channel (\d+)',(DIR/'cosmic.log').read_text())],
        timing_ms={k:float(v) for k,v in re.findall(r'^S7_TIME (navigation_to_intro|navigation_to_art|field) ([\d.]+) ms',lines,re.M)},
        windows=[json.loads(s) for s in re.findall(r'^AudioWorklet (.*)$',lines,re.M)],
        scope='Muted Chrome. First twelve active one-second windows plus reported gaps or clipping. No lock flag trace or listening test.')


def verify(record,host):
    comparison=record['comparison']
    if comparison['objects']!=1024 or comparison['generated']!=14:
        raise ValueError('partial sound build inputs')
    if comparison['changed_sources']!=['s4_dsound.cpp'] or 's4_dsound.cpp.o' not in comparison['changed_objects']:
        raise ValueError('unexpected sound build difference')
    if not re.fullmatch('[0-9a-f]{64}',record['build']) or not re.fullmatch('[0-9a-f]{64}',record['log']):
        raise ValueError('missing sound trial identity')
    if record['sources']!=pre_device_sources(INPUTS) or record['host']!=host:
        raise ValueError('unreviewed sound trial sources')
    if not all(record['options'][k] for k in ('soundBuild','br','packed')):
        raise ValueError('unexpected sound trial options')
    if any(record['before'][k]['sha256']==record['after'][k]['sha256'] for k in METHODS):
        raise ValueError('unchanged sound method')
    launch=record['launch']
    verify_trial(launch,record['link'],record['build'],host)
    if record['build']!='c3e49cb73bf2da5af75ffaa73eb8962a20c5b60e3de5007b1166e75cba3d3426':
        raise ValueError('wrong cursor build')
    if len(set(record['screens'].values()))!=4: raise ValueError('sound trial screenshots')
    hits=launch['api_hits']
    if not launch['clean_exit'] or gate(launch)!=launch['gate'] or sum(hits.values())!=launch['platform_boundaries'][-1]['imports']:
        raise ValueError('incomplete sound trial')
    if not (hits[DIRTY_API]>0 and hits[PREFIX+'GetCurrentPosition']>0 and hits[PREFIX+'Play']>0
            and hits[PREFIX+'Lock']==hits[PREFIX+'Unlock']>0):
        raise ValueError('missing sound calls')
    if record['ports']!=[8484,*[7574+n for n in record['server_channels']],8484] or record['server_channels']!=[1,2,1]:
        raise ValueError('sound trial server timeline')
    if not record['timing_ms']['field']>0: raise ValueError('missing field timing')
    windows=record['windows']
    if len(windows)<12 or not all(w['frames']==48000 and math.isfinite(w['peak']) and 0<=w['rms']<=w['peak']
            and all(type(w[k])==int and w[k]>=0 for k in ('gaps','clipped')) for w in windows):
        raise ValueError('invalid worklet samples')
