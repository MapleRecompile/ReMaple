"""Reconcile call-site, exit-table and per-API counts from one pinned run."""
from collections import Counter
import json
import re

import boundaries
import handler_evidence
import store_audit
from current_guard import fingerprint
from fixture import OUT, ROOT
from qualification import digest, imports
from utf8_evidence import verify_threads

PATHS=('leaf','general','field_leaf','field_general')
CAPTURE='49e60882cad59238c81272d1a0f93a742ce54e9414910fe208520a063f47e4f1'


def decode(log):
    rows={}
    indices=set()
    footer=None
    for line in log.splitlines():
        if not line.startswith('S8_INVOKE'): continue
        if line.startswith('S8_INVOKE_END '):
            match=re.fullmatch(r'S8_INVOKE_END ([1-9]\d*) 0',line)
            if not match or footer is not None: raise ValueError('untracked dispatcher or duplicate footer')
            footer=int(match[1])
            continue
        m=re.fullmatch(r'S8_INVOKE (\d+) ([1-9]\d*) (\d+) (\d+) (\d+) (\d+) (\d+) (\S+)',line)
        if not m or m[8] in rows or int(m[1]) in indices:
            raise ValueError('ambiguous invocation')
        indices.add(int(m[1]))
        rows[m[8]]=dict(index=int(m[1]),slot=int(m[2]),argc=int(m[3]),
                        paths=dict(zip(PATHS,map(int,m.groups()[3:7]))))
    if footer!=len(rows): raise ValueError('incomplete invocation trace')
    return dict(sorted(rows.items()))


def reconcile(rows,bindings,hits):
    if set(rows)!=set(hits) or {b['api'] for b in bindings}!=set(rows) or len(bindings)!=len(rows):
        raise ValueError('missing invocation or duplicate binding')
    totals=Counter()
    for bound in bindings:
        api=bound['api']
        row=rows[api]
        paths=row['paths']
        if (not bound['primary'] or row['slot']!=bound['primary']['slot'] or row['argc']!=bound['argc']
                or set(paths)!=set(PATHS) or any(type(n)!=int or n<0 for n in paths.values())
                or sum(paths.values())!=hits[api] or not hits[api] or hits[api]!=bound['calls']):
            raise ValueError('inconsistent invocation '+api)
        totals.update(paths)
    return dict(totals)


def capture(coverage,name):
    folder=OUT/name
    build=OUT/'binding'
    offline=name=='binding-offline.log'
    path=folder if offline else folder/'play.log'
    raw=path.read_text()
    header,session=raw.split('S7_TIME game_Loading ')
    log=header+session
    server='' if offline else (folder/'cosmic.log').read_text()
    if offline:
        result,=re.findall(r'^(\{"passes":.*)$',raw,re.M)
        check,game=json.loads(result)['passes']
        if not check['checks'] or game['exit']!=0 or 'S6_MODAL connection_error' not in game['milestones']:
            raise ValueError('missing offline dialog')
    def one(marker):
        value,=re.findall('^'+marker+' (.*)$',log,re.M)
        return json.loads(value)
    counts=coverage(session)
    imports(log,counts)
    binary=build/'v083-startup.wasm'
    wasm,=re.findall(r'^S8_BUILD (\w+) ',log,re.M)
    rows=decode(log)
    bound=boundaries.bindings(binary,log,counts['api_hits'])
    link=json.loads((build/'link-audit.json').read_text())
    if digest(binary)!=wasm or digest(build/'v083-startup.js.symbols')!=link['symbols_sha256']:
        raise ValueError('instrumented build mismatch')
    return dict(build=wasm,link=link,audit=one('S8_WRITE_AUDIT'),
        llvm=json.loads((build/'llvm-stores.json').read_text()),host=one('S8_HOST'),
        runner=digest(OUT.parent/'binding-runner.mjs'),
        sources={name:digest(ROOT/'tools/s8'/name) for name in ('binding_build.py','binding-serve.mjs')},
        instrument=one('S8_HOST_INSTRUMENT'),parked=one('S8_DRAIN'),
        joined=log.splitlines().count('S8_AUDIO_JOINED'),writes=one('S8_HOST_WRITES'),
        counts=counts,direct=handler_evidence.parse(log),log=digest(path),server=None if offline else digest(folder/'cosmic.log'),
        invocations=rows,bindings=bound,paths=reconcile(rows,bound,counts['api_hits']),
        versions=sorted([dict(pc=int(pc,16),size=int(n),sha256=sha)
            for pc,n,sha in re.findall(r'^S8_VERSION ([0-9a-f]{8}) (\d+) ([0-9a-f]{64})$',session,re.M)],
            key=lambda row:row['pc']),
        ports=[int(n) for n in re.findall(r'^S7_WSS_CONNECTED port=(\d+) error=0',log,re.M)],
        channels=[int(n) for n in re.findall(r'Client connecting to world 0, channel (\d+)',server)],
        visibility=re.findall(r'^visibility (hidden|visible)$',session,re.M),
        warps=server.count('Chr S6Ui used command WarpCommand'),
        screens={p.stem:digest(p) for p in sorted(folder.glob('*.png'))},
        scope='Selected function table slot and argument convention before each invocation. No result or full behavior claim.')


def verify_session(record,modules,mode):
    previous=modules['drain_game']
    verify_threads(record['writes'],record['instrument'])
    store_audit.check(record['llvm'],record['audit'])
    if mode=='offline':
        if record['direct'] or record['server'] or record['channels'] or record['ports']:
            raise ValueError('unexpected offline traffic')
    else:
        handler_evidence.verify_launch(record,modules['handler_trial']['manifest'])
        if mode=='game' and any(record[k]!=previous[k] for k in ('channels','ports')):
            raise ValueError('channel route mismatch')
    counts=record['counts']
    paths=reconcile(record['invocations'],record['bindings'],counts['api_hits'])
    interfaces=modules['observed']['interfaces']
    for bound in record['bindings']:
        dll,api=bound['api'].split('!',1)
        family=interfaces[dll.lower()+'!'+api]['exit_family']
        if bound['primary']['name'] not in {item['signature'] for item in family.values()}:
            raise ValueError('unreviewed handler '+api)
    if (record['paths']!=paths or sum(paths.values())!=counts['platform_boundaries'][-1]['imports']
            or not counts['clean_exit'] or record['joined']!=1 or not record['writes']['armed']
            or record['build']!=record['link']['wasm_sha256'] or record['build']!=record['audit']['sha256']
            or any(previous[k]!=record[k] for k in ('host','instrument','parked','versions'))
            or counts['strict']!=previous['counts']['strict']
            or record['sources']!={name:digest(ROOT/'tools/s8'/name) for name in ('binding_build.py','binding-serve.mjs')}
            ):
        raise ValueError('inconsistent invocation audit')


def summarize(sessions):
    totals=Counter()
    names=set()
    for session in sessions.values():
        totals.update(session['paths'])
        for api in session['invocations']:
            dll,name=api.split('!',1)
            names.add(dll.lower()+'!'+name)
    return dict(interfaces=sorted(names),paths=dict(totals),calls=sum(totals.values()))


def collect(coverage):
    sessions={mode:capture(coverage,path) for mode,path in
              [('offline','binding-offline.log'),('game','binding-game'),('focus','binding-focus')]}
    return dict(sessions=sessions,summary=summarize(sessions))


def verify(record,modules):
    sessions=record['sessions']
    if set(sessions)!={'offline','game','focus'}:
        raise ValueError('missing invocation session')
    for mode,session in sessions.items():
        verify_session(session,modules,mode)
        if any(session[k]!=sessions['game'][k] for k in ('build','link','audit','llvm','runner')):
            raise ValueError('mixed invocation builds')
    focus=sessions['focus']
    if (focus['channels']!=[2] or focus['ports']!=[8484,7576,8484]
            or focus['visibility']!=['hidden','visible']*2 or not focus['warps']):
        raise ValueError('missing focus or transfer')
    if (summarize(sessions)!=record['summary']
            or record['summary']['interfaces']!=sorted(modules['observed']['interfaces'])
            or fingerprint(record)!=CAPTURE):
        raise ValueError('changed invocation coverage')
