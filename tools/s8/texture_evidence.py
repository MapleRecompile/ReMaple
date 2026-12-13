"""Keep the changed D3D8 module separate from the old candidate and diagnostic."""
import json
from link_audit import recorded_link
import re
from fixture import OUT,ROOT
from qualification import digest,imports,gate,DIRTY_API
from object_evidence import bodies
from build_evidence import execution_boundary

DIR=OUT/'texture'
BUILD='ab4781034ddfe4221da4c6921a7e8f5b1d85f929bb207f348bc1946417611cb5'
METHODS=('IF_D3DTEXTURE8_AddDirtyRect','Tex_AddDirtyRect')
SOURCES=('backends/graphics/texture-dirty.inc','backends/directx.cmake','tools/s8/texture-build.sh')
LOCK='d3d8.dll!IDirect3DSurface8::LockRect'
UNLOCK='d3d8.dll!IDirect3DSurface8::UnlockRect'


def pre_device_sources(paths):
    """Reconstruct the exact recipe used by the historical texture and cursor trials."""
    import hashlib
    result={p:digest(ROOT/p) for p in paths}
    path='backends/directx.cmake'
    line=b'    include("${CMAKE_CURRENT_LIST_DIR}/audio/device.cmake")\n'
    current=(ROOT/path).read_bytes()
    if current.count(line)!=1:raise ValueError('unexpected device integration')
    previous=hashlib.sha256(current.replace(line,b'')).hexdigest()
    if previous!='f005e59d974967b599ccbacbbcf7a575c2060851592b5804b597ed0c9ee77650':
        raise ValueError('changed pre-device DirectX recipe')
    result[path]=previous
    return result


def method_hashes(folder,methods=METHODS):
    import hashlib
    link=json.loads((folder/'link-audit.json').read_text())
    symbols=(folder/'v083-startup.js.symbols')
    if digest(symbols)!=link['symbols_sha256'] or digest(folder/'v083-startup.wasm')!=link['wasm_sha256']:
        raise ValueError('stale texture trial')
    count=sum(x.startswith('function ') for x in link['host_imports'])
    names=symbols.read_text().splitlines()
    result={}
    for i,body in enumerate(bodies(folder/'v083-startup.wasm'),count):
        name=names[i].split(':',1)[1].split('::')[-1]
        for method in methods:
            if name==method+'(X86*)':
                if method in result: raise ValueError('duplicate texture handler')
                result[method]=dict(index=i,bytes=len(body),sha256=hashlib.sha256(body).hexdigest())
        if len(result)==len(methods): break
    return result


STRUCTURAL=('runtime_x86_decode_instruction_count','x86_interpreter_instruction_count',
            'jit_compiled_block_count','native_original_x86_dll_call_count')


def checked_trial(launch,link):
    if launch['clean_exit']:
        proof=execution_boundary(link)
        if not proof: raise ValueError('unreviewed trial linkage')
        launch['structural']=proof
        launch.update(dict.fromkeys(STRUCTURAL,0))
    launch['gate']=gate(launch)


def verify_trial(launch,link,build,host):
    if link['wasm_sha256']!=build or link['browser_host']['files']!=host:
        raise ValueError('trial host identity')
    proof=execution_boundary(link)
    if not proof or (launch['clean_exit'] and launch.get('structural')!=proof):
        raise ValueError('invalid trial structural evidence')
    expected=0 if launch['clean_exit'] else None
    if any(launch[k]!=expected for k in STRUCTURAL):
        raise ValueError('trial structural counter')


def collect(coverage):
    link=recorded_link(DIR)
    result=dict(link=link,build=link['wasm_sha256'],host=link['browser_host']['files'],
                sources=pre_device_sources(SOURCES),
                original=method_hashes(OUT),replacement=method_hashes(DIR),runs={},
                scope='Separate Chrome trial. API counters measure calls, not return values. No promotion to release.')
    for label in ('login','play','return'):
        log=OUT/('texture-'+label+'.log')
        lines=log.read_text()
        build,=re.findall(r'^S8_BUILD (\w+) (.*)$',lines,re.M)
        host,=re.findall(r'^S8_HOST (.*)$',lines,re.M)
        if build[0]!=result['build'] or not json.loads(build[1])['textureBuild'] or json.loads(host)!=result['host']:
            raise ValueError('texture trial host mismatch')
        launch=coverage(lines)
        imports(lines,launch)
        hits=launch.get('api_hits',{})
        checked_trial(launch,link)
        result['runs'][label]=dict(log=digest(log),launch=launch,
            calls={k:hits.get(k) for k in (DIRTY_API,LOCK,UNLOCK)},
            ports=[int(n) for n in re.findall(r'^S7_WSS_CONNECTED port=(\d+) error=0',lines,re.M)],
            timing_ms={k:float(v) for k,v in re.findall(r'^S7_TIME (navigation_to_intro|navigation_to_art|field) ([\d.]+) ms',lines,re.M)})
    result['screens']={n:digest(DIR/(n+'.png')) for n in ('field','first','second','ch1','logout','ch2','return-first','return-second','return-ch1')}
    result['server_channels']=[int(n) for n in re.findall('Client connecting to world 0, channel (\\d+)',(DIR/'cosmic.log').read_text())]
    return result


def verify(result,host):
    if result['build']!=BUILD or result['host']!=host or result['sources']!=pre_device_sources(SOURCES):
        raise ValueError('texture trial identity')
    for method in METHODS:
        before,after=(result[key][method] for key in ('original','replacement'))
        if before['sha256']==after['sha256'] or min(before['bytes'],after['bytes'])<=0:
            raise ValueError('unchanged texture handler')
    expected={'login':[8484],'play':[8484,7576,7575,8484],'return':[8484,7575,7576,7575,8484]}
    if result['server_channels']!=[2,1,1,2,1] or set(result['runs'])!=set(expected):
        raise ValueError('texture server timeline')
    for key,ports in expected.items():
        run=result['runs'][key]
        launch=run['launch']
        if run['ports']!=ports or launch['gate']!=gate(launch) or launch['clean_exit']!=(key!='play'):
            raise ValueError('texture session mismatch')
        if key!='login' and run['timing_ms']['field']<=0: raise ValueError('missing texture field timing')
        verify_trial(launch,result['link'],result['build'],host)
        hits=launch.get('api_hits',{})
        if run['calls']!={name:hits.get(name) for name in (DIRTY_API,LOCK,UNLOCK)}:
            raise ValueError('texture counter mismatch')
        if launch['clean_exit'] and not (hits[DIRTY_API]>0 and hits[LOCK]==hits[UNLOCK]>0
                and sum(hits.values())==launch['platform_boundaries'][-1]['imports']):
            raise ValueError('texture exit totals')
    shots=result['screens']
    if len(set(shots.values()))!=9 or any(not re.fullmatch('[a-f0-9]{64}',x) for x in shots.values()):
        raise ValueError('texture captures')
