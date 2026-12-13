"""Bind the DirectSound device tests to their generated kernel and browser trial."""
import json
import math
import re
from device_sources import BASE,source
from fixture import OUT,ROOT
from current_guard import fingerprint
from qualification import digest,imports,gate
from texture_evidence import checked_trial,verify_trial,method_hashes

GAME=OUT/'device-game'
SOURCES=['tools/s8/'+n for n in ('device-build.sh','device-test.sh','device.test.cpp',
    'device_sources.py','device-serve.mjs','contract_sources.py','sound.test.cpp')]+[
    'backends/directx.cmake','backends/audio/device.cmake','backends/audio/device.inc']
SYMBOLS=('DirectSoundCreate','DS_Initialize','DS_SetCooperativeLevel','DS_CreateSoundBuffer')
CAPTURE='877956ee3edb4e2385c123b668a44413d538197b37a2cfbeee3bc405803220c6'


def device_inputs():
    # Device evidence predates moving the graphics negative control to
    # the archived generator output. Sound extraction is byte-identical.
    import hashlib
    files={p:digest(ROOT/p) for p in SOURCES}
    path='tools/s8/contract_sources.py'
    src=(ROOT/path).read_bytes()
    old=src.replace(b"old=ROOT/'tools/bin/s8/provenance/generated/original'",
                    b"old=ROOT/'tools/bin/s7/build/generated'")
    files[path]=hashlib.sha256(old).hexdigest()
    return files


def comparison():
    old=OUT/'sound'
    def recipe(path):
        return (path/'commands.txt').read_text().replace(str(path/'build'),'<build>')
    if recipe(old)!=recipe(BASE):raise ValueError('different compilation recipes')
    def inputs(path):
        return {p.name:digest(p) for p in (path/'build/generated').glob('*.cpp')}
    a,b=inputs(old),inputs(BASE)
    if set(a)!=set(b):raise ValueError('unexpected source inventory')
    changes={k:dict(before=a[k],after=b[k]) for k in a if a[k]!=b[k]}
    if set(changes)!={'s4_dsound.cpp','s4_kernel32.cpp'}:raise ValueError('unexpected source changes')
    trace=(OUT/'environment/build/generated/s4_kernel32.cpp').read_bytes()
    flag=b'#define V083_ENVIRONMENT_TRIAL 1\n'
    if trace.count(flag)!=1 or (BASE/'build/generated/s4_kernel32.cpp').read_bytes()!=trace.replace(flag,b''):
        raise ValueError('unexpected production environment kernel')
    return dict(changes=changes,before=method_hashes(old,SYMBOLS),after=method_hashes(BASE,SYMBOLS))


def tests():
    compiled=BASE/'sound-bodies.inc'
    fixture=BASE/'mixer-fixture.inc'
    if compiled.read_text()!='\n'.join(source())+'\n' or fixture.read_text()!=(ROOT/'tools/s8/sound.test.cpp').read_text().split('int main(){')[0]:
        raise ValueError('stale mixer test')
    files={p:digest(ROOT/p) for p in [f'tools/bin/s8/device/test-{opt}{ext}'
           for opt in ['O0','O1','O2','O3','Oz'] for ext in ['', '.js','.wasm']]}
    if (BASE/'verified-tests.sha256').read_text()!=''.join(f'{v}  {k}\n' for k,v in files.items()):
        raise ValueError('missing mixer test receipt')
    return dict(bodies=digest(compiled),fixture=digest(fixture),binaries=files,
                mixer=digest(BASE/'build/generated/s7_mixer.cpp'))


def collect(coverage):
    link=json.loads((BASE/'link-audit.json').read_text())
    log=GAME/'play.log'
    text=log.read_text()
    server=GAME/'cosmic.log'
    build,=re.findall(r'^S8_BUILD (\w+) (.*)$',text,re.M)
    host,=re.findall(r'^S8_HOST (.*)$',text,re.M)
    counts=coverage(text)
    imports(text,counts)
    checked_trial(counts,link)
    cancelled=OUT/'device-cancel/play.log'
    prior=cancelled.read_text()
    if ('S8_BUILD '+build[0]+' ' not in prior or 'S7_TIME field ' in prior
            or 'Error: write EPIPE' not in prior or 'S8_AOT exit ' not in prior):
        raise ValueError('changed cancelled trial')
    return dict(cancelled=dict(log=digest(cancelled),status='cancelled before field, runner EPIPE'),
        build=build[0],options=json.loads(build[1]),host=json.loads(host),counts=counts,
        link=link,log=digest(log),server=digest(server),sources=device_inputs(),
        tests=tests(),comparison=comparison(),
        ports=[int(p) for p in re.findall(r'^S7_WSS_CONNECTED port=(\d+) error=0',text,re.M)],
        channels=[int(n) for n in re.findall(r'Client connecting to world 0, channel (\d+)',server.read_text())],
        fields=[float(n) for n in re.findall(r'^S7_TIME field ([\d.]+) ms',text,re.M)],
        screens={s:digest(GAME/(s+'.png')) for s in ('field','items')},
        windows=[json.loads(s) for s in re.findall(r'^AudioWorklet (.*)$',text,re.M)],
        scope='Muted Chrome. Only first twelve active seconds and reported faults. API calls do not measure individual HRESULTs.')


def check_audio(hits,windows):
    for api in ['dsound.dll!DirectSoundCreate','DSOUND.dll!IDirectSound8::Initialize',
                'DSOUND.dll!IDirectSound8::SetCooperativeLevel','DSOUND.dll!IDirectSound8::CreateSoundBuffer',
                'DSOUND.dll!IDirectSound::CreateSoundBuffer','DSOUND.dll!IDirectSoundBuffer::Play']:
        if hits.get(api,0)<=0:raise ValueError('missing device call '+api)
    prefix='DSOUND.dll!IDirectSoundBuffer::'
    if not hits.get(prefix+'Lock',0)==hits.get(prefix+'Unlock',0)>0:
        raise ValueError('unmatched buffer lock')
    if len(windows)<12 or not all(w['frames']==48000 and math.isfinite(w['peak'])
            and 0<=w['rms']<=w['peak'] and all(type(w[k])==int and w[k]>=0 for k in ('clipped','gaps'))
            for w in windows):
        raise ValueError('invalid audio samples')
    if sum(w['rms']>0 for w in windows)<12:raise ValueError('insufficient active audio')


def verify(record):
    counts=record['counts']
    verify_trial(counts,record['link'],record['build'],record['host'])
    if (not counts['clean_exit'] or not record['options'].get('deviceBuild')
            or record['sources']!=device_inputs() or counts['gate']!=gate(counts)
            or not record['fields'] or min(record['fields'])<=0 or record['channels']!=[2]
            or record['ports']!=[8484,7576,8484] or len(set(record['screens'].values()))!=2):
        raise ValueError('incomplete device run')
    check_audio(counts['api_hits'],record['windows'])
    for name in SYMBOLS:
        a,b=[record['comparison'][key][name] for key in ('before','after')]
        if a['sha256']==b['sha256']:raise ValueError('unchanged device method '+name)
    if fingerprint(record)!=CAPTURE:raise ValueError('changed device evidence')
