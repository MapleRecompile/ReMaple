"""Compare exit-bound SDK no-ops with successful guest heap operations."""
from collections import Counter
import json
import re
from fixture import ROOT,OUT
from current_guard import fingerprint
from qualification import digest,imports,gate
from texture_evidence import checked_trial,verify_trial

BASE=OUT/'environment'
SOURCES=['runtime/'+n for n in ('scheduler.cmake','environment-snapshots.cmake','environment-snapshots.inc')]+[
    'tools/s8/'+n for n in ('environment-build.sh','environment-test.sh','environment_sources.py',
                            'environment.test.cpp','environment-serve.mjs')]
CAPTURE='df44bd60d27b17ef044832898bc365cb1a6e3cfc55853437099d1e466b135ab0'


def previous(trial):
    result={}
    for name,session in trial['sessions'].items():
        api='kernel32.dll!FreeEnvironmentStringsW'
        row,=[r for r in session['bindings'] if r['api']==api]
        actual=session['invocations'][api]
        if (row['primary']['name']!='(anonymous namespace)::k_FreeEnvironmentStrings(X86*)'
                or row['primary']['slot']!=actual['slot'] or sum(actual['paths'].values())!=row['calls']):
            raise ValueError('wrong original environment binding')
        result[name]=dict(build=session['build'],slot=actual['slot'],calls=row['calls'])
    return result


def trace(text):
    rows=[]
    for line in text.splitlines():
        if not line.startswith('S8_ENV'):continue
        match=re.fullmatch(r'S8_ENV (get|free) ([01]) ([1-9]\d*) (\d+)',line)
        if not match:raise ValueError('invalid environment trace')
        rows.append(dict(op=match[1],wide=int(match[2]),address=int(match[3]),live=int(match[4])))
    return rows


def reconcile(rows,hits):
    observed=Counter()
    live={}
    peak=0
    for row in rows:
        addr=row['address']
        wide=row['wide']
        if not 0<addr<=0xffffffff or wide not in (0,1):raise ValueError('invalid snapshot')
        if row['op']=='get' and addr not in live:
            live[addr]=wide
            op='Get'
        elif row['op']=='free' and live.get(addr)==wide:
            del live[addr]
            op='Free'
        else:raise ValueError('invalid snapshot lifetime')
        if len(live)!=row['live']:raise ValueError('wrong live count')
        peak=max(peak,len(live))
        observed[op+'EnvironmentStrings'+('W' if wide else 'A')]+=1
    expected=Counter()
    for api,n in hits.items():
        if api.startswith('kernel32.dll!') and 'EnvironmentStrings' in api:
            key=api.split('!')[1]
            expected[key+'A' if key=='GetEnvironmentStrings' else key]+=n
    if not rows or live or expected!=observed:raise ValueError('unmatched environment calls')
    return dict(peak=peak,live=len(live),calls=dict(observed))


def checks():
    from environment_sources import extract
    kernel=BASE/'build/generated/s4_kernel32.cpp'
    if kernel.read_text().count('#define V083_ENVIRONMENT_TRIAL 1')!=1:
        raise ValueError('expected trace build')
    bodies=BASE/'environment-bodies.inc'
    if bodies.read_text()!='\n'.join(extract(BASE/'build'))+'\n':
        raise ValueError('environment test does not use configured imports')
    files={p:digest(ROOT/p) for p in [f'tools/bin/s8/environment/test-{opt}{ext}'
           for opt in ['O0','O1','O2','O3','Oz'] for ext in ['', '.js','.wasm']]}
    if (BASE/'verified-tests.sha256').read_text()!=''.join(f'{v}  {k}\n' for k,v in files.items()):
        raise ValueError('missing test receipt')
    return dict(bodies=digest(bodies),binaries=files)


def collect(coverage,trial):
    link=json.loads((BASE/'link-audit.json').read_text())
    path=BASE/'offline.log'
    text=path.read_text()
    build,=re.findall(r'^S8_BUILD (\w+) (.*)$',text,re.M)
    host,=re.findall(r'^S8_HOST (.*)$',text,re.M)
    probe,game=json.loads(text.splitlines()[-1])['passes']
    header,run=text.split('S7_TIME game_Loading ')
    if (not probe['checks'] or game['exit']!=0 or 'S6_MODAL connection_error' not in game['milestones']
            or trace(header) or 'S8_API ' in header or 'S3_STOP ' in header):
        raise ValueError('unexpected offline boundary')
    counts=coverage(run)
    imports(text,counts)
    checked_trial(counts,link)
    events=trace(text)
    return dict(build=build[0],options=json.loads(build[1]),host=json.loads(host),counts=counts,
                link=link,log=digest(path),events=events,summary=reconcile(events,counts['api_hits']),
                original=previous(trial),sources={p:digest(ROOT/p) for p in SOURCES},
                tests=checks(),kernel=digest(BASE/'build/generated/s4_kernel32.cpp'),
                scope='Dedicated Chrome offline run. The original caller counts describe the SDK no-op, not leaked bytes. Internal environment queries own a separate cache.')


def verify(record,trial):
    counts=record['counts']
    verify_trial(counts,record['link'],record['build'],record['host'])
    if (not counts['clean_exit'] or not record['options'].get('environmentBuild')
            or record['sources']!={p:digest(ROOT/p) for p in SOURCES} or counts['gate']!=gate(counts)
            or record['original']!=previous(trial)
            or record['summary']!=reconcile(record['events'],counts['api_hits'])):
        raise ValueError('environment trial mismatch')
    if fingerprint(record)!=CAPTURE:raise ValueError('changed environment trial')
