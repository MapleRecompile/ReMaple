"""Guarded cold/warm launches on one Chrome origin, independent of release totals."""
import json
from link_audit import pre_focus_link
import re
from fixture import OUT,ROOT
from qualification import digest,imports,gate,known_stubs,DIRTY_API
from guard_slot import slot
from boundaries import bindings
from build_evidence import diagnostic_boundary
from texture_evidence import STRUCTURAL


def structural(link,build,audit,host,transformer):
    return diagnostic_boundary(link,dict(wasm_sha256=build,write_audit=audit,served_host=host,
                                         host_guard=dict(transformer=transformer)))

DIR=OUT/'guard-cache'
PRE_THREAD_RUNNER='63fc8f0f3a2f59b0a2161066c58214c18ff85071338386e8963b581261e05172'
CURRENT_RUNNER='076a2bce29e5277cffa26a75731b6a620d1aead3f69204e937586f2b62a42f29'
LEGACY_RUNNER='819db47c731f3a98d5974277ee695f2b8762d432df82e02213bbd48c2430b877'


def collect(coverage,*,current=False,handlers=False):
    current=current or handlers
    folder=OUT/'handler-cache' if handlers else OUT/'current-cache' if current else DIR
    binary=OUT/('handlers' if handlers else 'current-guard' if current else 'guard')
    runner=ROOT/'tools/s7/serve.mjs' if handlers else folder/'runner.mjs'
    log=folder/'pair.log'
    server=folder/'cosmic.log'
    lines=log.read_text()
    offset=int((folder/'offset').read_text())
    server_text=server.read_bytes()[offset:].decode()
    if lines.count('S8_CACHE_COLD ')!=1 or not 0<=offset<server.stat().st_size:
        raise ValueError('missing cache pair origin or server record')
    return dict(**extract(lines,coverage,binary,runner,current,handlers),
        log=digest(log),server=digest(server),server_offset=offset,
        screens=[digest(folder/(name+'.png')) for name in ('cold','warm')],
        channels=[int(n) for n in re.findall(r'Client connecting to world 0, channel (\d+)',server_text)],
        scope='Corrected diagnostic host and main worker only. Exit bindings do not count failed calls.' if current else
              'Main worker checks after arming. Diagnostic builds include the old texture stub. No release or speedup claim.')


def extract(lines,coverage,binary,runner,current,handlers,*,revised=False,threads=False):
    transformer=digest(ROOT/'tools/s8'/('thread-writes.mjs' if threads else 'host-writes.mjs' if revised else 'recorded-host-writes.mjs'))
    def one(text,marker):
        value,=re.findall('^'+marker+' (.*)$',text,re.M)
        return json.loads(value)
    build,=re.findall(r'^S8_BUILD (\w+) (.*)$',lines,re.M)
    inst=one(lines,'S8_HOST_INSTRUMENT')
    if inst['slot']!=slot(binary): raise ValueError('cache guard pointer')
    link=json.loads((binary/'link-audit.json').read_text()) if threads else pre_focus_link(binary)
    proof=structural(link,build[0],one(lines,'S8_WRITE_AUDIT'),one(lines,'S8_HOST'),
                     transformer)
    if not proof: raise ValueError('unreviewed diagnostic host')
    launches=[]
    for launch in re.split(r'^S7_TIME game_Loading ',lines,flags=re.M)[1:]:
        counts=coverage(launch)
        imports(launch,counts)
        if counts['clean_exit']:
            counts.update(dict.fromkeys(STRUCTURAL,0))
            counts['diagnostic_boundary']=proof
        counts['code_versions']=[dict(pc=int(pc,16),size=int(size),sha256=sha)
            for pc,size,sha in re.findall(r'^S8_VERSION ([0-9a-f]{8}) (\d+) ([0-9a-f]{64})$',launch,re.M)]
        bound=bindings(binary/'v083-startup.wasm',launch,counts['api_hits'])
        if current:
            if len(bound)!=len(counts['api_hits']):raise ValueError('ambiguous current exit slots')
            counts['exit_bindings']=bound
        counts['exit_signatures']={r['api']:r['primary']['name'] for r in bound}
        counts['known_stubs']=known_stubs(build[0],counts)
        counts['gate']=gate(counts)
        size,=re.findall(r'^Property cache bytes (\d+)$',launch,re.M)
        ranges,=re.findall(r'^S8_GUARD ranges=(\d+)$',launch,re.M)
        launches.append(dict(index=[dict(rows=int(n),size=int(b)) for n,b in
            re.findall(r'^S7_CACHE_INDEX rows=(\d+) bytes=(\d+)$',launch,re.M)],initial_bytes=int(size),ranges=int(ranges),opfs=one(launch,'OPFS'),
            writes=one(launch,'S8_HOST_WRITES'),counts=counts,
            cache=[dict(manager=name,hits=int(h),misses=int(m),saved=int(s)) for name,h,m,s in
                   re.findall(r'^S7_CACHE (\w+) hits=(\d+) misses=(\d+) saved=(\d+)$',launch,re.M)],
            ports=[int(n) for n in re.findall(r'^S7_WSS_CONNECTED port=(\d+) error=0',launch,re.M)],
            timing_ms={k:float(v) for k,v in re.findall(r'^S7_TIME (navigation_to_intro|field) ([\d.]+) ms',launch,re.M)}))
        if handlers:
            from handler_evidence import parse
            launches[-1]['direct']=parse(launch)
    return dict(link=link,build=build[0],options=json.loads(build[1]),instrument=inst,host=one(lines,'S8_HOST'),
        transformer=transformer,audit=one(lines,'S8_WRITE_AUDIT'),
        launches=launches,runner=digest(OUT/'handler-cache/pre-thread-runner.mjs' if handlers and not threads else runner))


def verify(record,reference,input_trial,*,current=False,handlers=False):
    current=current or handlers
    overlay=reference['host_guard']
    expected={**reference['served_host'],'web/input.mjs':input_trial['host']['web/input.mjs']}
    if handlers:
        from handler_evidence import verify_build
        verify_build(record)
    elif current:
        from current_guard import verify_build
        verify_build(record)
    else:
        if record['audit']!=reference['write_audit'] or record['build']!=reference['wasm_sha256']:
            raise ValueError('unexpected cache guard build')
    if (record['host']!=expected or record['instrument']!=overlay['instrument']
            or record['transformer']!=overlay['transformer'] or record['runner']!=(PRE_THREAD_RUNNER if handlers else CURRENT_RUNNER if current else LEGACY_RUNNER)
            or not all(record['options'][k] for k in ('guardBuild','br','packed'))):
        raise ValueError('unexpected cache guard build')
    if (len(record['launches'])!=2 or record['channels']!=[1,1] or record['server_offset']<0 or (record['server_offset']==0)!=current
            or len(record['screens'])!=2 or len(set(record['screens']))!=2
            or not all(re.fullmatch('[0-9a-f]{64}',s) for s in [record['log'],record['server'],*record['screens']])):
        raise ValueError('incomplete cache pair records')
    proof=structural(record['link'],record['build'],record['audit'],record['host'],record['transformer'])
    if not proof: raise ValueError('cache trial structural proof')
    for warm,launch in enumerate(record['launches']):
        counts=launch['counts']
        # No complete runtime counter exists for these four properties in either
        # pinned binary. A recalculated gate must not turn missing data into zeros.
        for key in ('unimplemented_stub_hit_count','unexplained_code_write_count',
                    'stale_precompiled_block_count','unmapped_code_version_count'):
            if key not in counts or counts[key] is not None:
                raise ValueError('unsupported cache guard counter '+key)
        if (counts.get('diagnostic_boundary')!=proof or any(counts.get(k)!=0 for k in STRUCTURAL)
                or not counts['clean_exit'] or counts['strict']!=reference['launches'][0]['strict']
                or not counts['last']['scans'] or launch['ranges']!=15
                or sum(counts['api_hits'].values())!=counts['platform_boundaries'][-1]['imports']
                or counts['known_stubs']!=known_stubs(record['build'],counts)
                or counts['gate']!=gate(counts)):
            raise ValueError('incomplete cache pair execution')
        baseline=reference['launches'][0]
        if counts['code_versions']!=baseline['code_versions']:
            raise ValueError('cache trial code versions')
        signatures={row['api']:row['primary']['name'] for row in baseline['exit_bindings']}
        if (set(counts['exit_signatures'])!=set(counts['api_hits'])
                or any(signatures.get(api)!=name for api,name in counts['exit_signatures'].items())):
            raise ValueError('cache trial exit bindings')
        if current:
            expected={r['api']:r for r in baseline['exit_bindings']}
            rows=counts['exit_bindings']
            if (len(rows)!=len(counts['api_hits']) or {r['api'] for r in rows}!=set(counts['api_hits'])
                    or any(r!={**expected[r['api']],'calls':counts['api_hits'][r['api']]} for r in rows)):
                raise ValueError('changed current diagnostic dispatch slot')
        writes=launch['writes']['counts']
        if (not launch['writes']['armed'] or writes.get('audio')!=1
                or not {'scalar','read','input','socket'}<=set(writes)
                or set(writes)-{'audio','scalar',*record['instrument']['sites']}
                or not all(type(n)==int and n>0 for n in writes.values())
                or bool(writes.get('cache'))!=bool(warm)):
            raise ValueError('cache write guard evidence')
        opfs=launch['opfs']
        if (opfs['hits']!=17*warm or opfs['imports']!=17*(1-warm)
                or opfs['exe']!='initialization-data' or launch['ports']!=[8484,7575,8484]
                or not all(launch['timing_ms'][k]>0 for k in ('navigation_to_intro','field'))):
            raise ValueError('cache origin or field sequence')
        index=launch['index']
        if len(index)!=warm or (warm and (index[0]['rows']<=0 or index[0]['size']!=launch['initial_bytes'])):
            raise ValueError('cache index evidence')
        rows=launch['cache']
        if ([r['manager'] for r in rows]!=['skills','quest'] or launch['initial_bytes']<0
                or bool(launch['initial_bytes'])!=bool(warm)
                or any(not 0<=r['saved']<=r['misses'] or r['hits']<0 or bool(r['hits'])!=bool(warm)
                       or (not warm and not r['saved']) for r in rows)):
            raise ValueError('cache hit evidence')
