"""Quiescence of the diagnostic pthread pool at final host snapshot."""
from collections import Counter
import json
import re
from fixture import OUT, ROOT
from qualification import digest
from handler_evidence import fingerprint, parse
from utf8_evidence import verify_threads
import store_audit

SOURCES = ('drain_build.py','drain-writes.mjs','drain-js.sha256','drain-serve.mjs')
CAPTURE = 'c40b6c54ec199d7fef70cb767679c8410c49dc0d4eb145bc34f2c5e7da96db2c'


def symbols(build):
    rows=(build/'v083-startup.js.symbols').read_text().splitlines()
    if any(not line.startswith(str(i)+':') for i,line in enumerate(rows)):
        raise ValueError('invalid symbol order')
    return Counter(line.split(':',1)[1] for line in rows)


def collect(coverage):
    folder = OUT/'drain-game'
    build = OUT/'drain'
    log = (folder/'play.log').read_text()
    server = (folder/'cosmic.log').read_text()

    def one(marker):
        value, = re.findall('^'+marker+' (.*)$',log,re.M)
        return json.loads(value)

    wasm, = re.findall(r'^S8_BUILD (\w+) ',log,re.M)
    link = json.loads((build/'link-audit.json').read_text())
    if digest(build/'v083-startup.wasm') != wasm or link['wasm_sha256'] != wasm:
        raise ValueError('drain build mismatch')
    old, new = symbols(OUT/'handlers'), symbols(build)
    versions = sorted([dict(pc=int(pc,16),size=int(n),sha256=sha)
        for pc,n,sha in re.findall(r'^S8_VERSION ([0-9a-f]{8}) (\d+) ([0-9a-f]{64})$',log,re.M)],
        key=lambda row:row['pc'])
    return dict(build=wasm,link=link,versions=versions,
        added=sorted((new-old).elements()),removed=sorted((old-new).elements()),audit=one('S8_WRITE_AUDIT'),
        llvm=json.loads((build/'llvm-stores.json').read_text()),host=one('S8_HOST'),
        runner=digest(OUT.parent/'drain-runner.mjs'),
        sources={name:digest(ROOT/'tools/s8'/name) for name in SOURCES},
        instrument=one('S8_HOST_INSTRUMENT'),parked=one('S8_DRAIN'),
        joined=log.splitlines().count('S8_AUDIO_JOINED'),writes=one('S8_HOST_WRITES'),
        counts=coverage(log),handlers=parse(log),log=digest(folder/'play.log'),server=digest(folder/'cosmic.log'),
        ports=[int(n) for n in re.findall(r'^S7_WSS_CONNECTED port=(\d+) error=0',log,re.M)],
        channels=[int(n) for n in re.findall(r'Client connecting to world 0, channel (\d+)',server)],
        screens={p.stem:digest(p) for p in sorted(folder.glob('*.png'))},
        scope='Exit barrier for diagnostic pthread host counters only. Excludes other shared-memory aliases.')


def check_inputs(record,previous):
    base = previous['link']
    link = record['link']
    counts = previous['launch']['counts']
    changed = {'wasm_sha256','symbols_sha256','link_log_sha256','functions','compilation'}
    added = ['__cxx_global_array_dtor.146','sched_drive_release()','sched_drive_until_stopped(double)',
             'sched_run_thread_finished()','sched_run_thread_unwind_frames()']
    if (link.keys()!=base.keys() or {key for key in base if base[key]!=link[key]}!=changed
            or link['wasm_sha256']!=record['build'] or link['functions']!=base['functions']+4
            or record['added']!=added or record['removed']!=['__cxx_global_array_dtor.143']
            or link['compilation']!={**base['compilation'],'commands_sha256':link['compilation']['commands_sha256']}
            or record['counts']['strict']!=counts['strict']
            or len(record['versions'])!=counts['strict'][0]['executable_sections']
            or record['versions']!=sorted(counts['code_versions'],key=lambda row:row['pc'])):
        raise ValueError('unexpected shutdown build or executable version')


def verify(record,threads,previous):
    check_inputs(record,previous)
    verify_threads(record['writes'],record['instrument'])
    store_audit.check(record['llvm'],record['audit'])
    host=threads['host'].copy()
    for entry in (ROOT/'tools/s8/drain-js.sha256').read_text().splitlines():
        sha,script=entry.split()
        host[script]=sha
    counts=record['counts']
    if (record['joined']!=1 or record['parked']!=list(range(1,9))
            or record['build']!=record['audit']['sha256'] or not record['runner']
            or record['sources']!={name:digest(ROOT/'tools/s8'/name) for name in SOURCES}
            or record['host']!=host or record['instrument']!={**threads['instrument'],'drain':True}
            or record['channels']!=[2,1,2] or record['ports']!=[8484,7576,7575,7576,8484]
            or not record['writes']['armed'] or not counts['clean_exit'] or not counts['last']['scans']
            or not record['handlers'] or fingerprint(record)!=CAPTURE):
        raise ValueError('incomplete or changed shutdown audit')
