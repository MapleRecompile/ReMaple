"""Tie the corrected guarded binary to the tested D3D8 and DirectSound units."""
from pathlib import Path
import hashlib
import json
import re

from fixture import ROOT,OUT
from qualification import digest, DIRTY_API

# Changes to the command graph or generated handlers require a new comparison.
COMPARISON='8d9c22e5c1e83f52b1477a5958e1cde1c84fc933bffec65138662ba1efb8d445'
WRITE_AUDIT='4ee1347c2d35b0609e8640b1179b7e9098cff3f0be3dcecbdd8127ab0c4fa62c'
BASE=OUT/'sound'
BUILD=OUT/'current-guard'
UNITS=('s4_d3d8.cpp','s4_d3d9.cpp','s4_dsound.cpp')
EXTRA=('ddraw.cpp','d3d.cpp','d3d11.cpp','dxgi.cpp','dshow.cpp','dinput.cpp','d3dx9.cpp')
INPUTS=('tools/s8/current-guard.sh','tools/s8/instrument.sh','tools/s8/instrument.cpp',
        'platforms/wasm/write-guard.hpp','backends/graphics/texture-dirty.inc','backends/audio/write-cursor.inc')


def fingerprint(value):
    return hashlib.sha256(json.dumps(value,sort_keys=True).encode()).hexdigest()


def stubs(generated):
    """Enumerate explicit stub macros from the generated and SDK DirectX sources."""
    names=[]
    for name in UNITS+EXTRA:
        source=((generated if name in UNITS else ROOT/'tools/vendor/recomp-kit/dx')/name).read_text()
        names.extend('Fx_'+n for n in re.findall(r'^FX_STUB\((\w+)\)',source,re.M))
        names.extend(re.findall(r'^DX_STUB\((\w+),',source,re.M))
        names.extend('Dev_'+n for n in re.findall(r'^D9_STUB\((\w+),',source,re.M))
        names.extend(i+'_'+n for i,n in re.findall(r'^RES_STUB\((\w+),\s*(\w+)\)',source,re.M))
    if len(set(names))!=444 or len(names)!=444:
        raise ValueError('review explicit graphics and sound stub macros')
    return sorted(names)


def stub_hits(names,counts):
    hits={}
    targets=list(counts['exit_signatures'].items())
    targets.extend((row['api'],row['parallel']['name']) for row in counts.get('exit_bindings',())
                   if row['parallel'])
    for api,sig in targets:
        handler=sig.partition('(X86*)')[0].split('::')[-1].split(' ')[-1]
        if handler in names:
            hits[api]=counts['api_hits'][api]
    return hits


def manifest(folder):
    build=folder/'build'
    commands=(folder/'commands.txt').read_text().replace(str(build.resolve()),'<build>')
    for name in EXTRA:
        if commands.count('/dx/'+name+'\n')!=1: raise ValueError('missing compiled source '+name)
    generated={p.name:digest(p) for p in (build/'generated').glob('*.cpp')}
    objects={p.relative_to(build).as_posix():digest(p) for p in build.rglob('*.o')}
    return commands,generated,objects


def compare():
    base,previous,objects=manifest(BASE)
    commands,current,guarded=manifest(BUILD)
    if commands.count('-DV083_WRITE_GUARD ')!=2 or commands.replace('-DV083_WRITE_GUARD ','')!=base:
        raise ValueError('unexpected diagnostic compilation recipe')
    if objects.keys()!=guarded.keys() or previous.keys()!=current.keys():
        raise ValueError('mismatched diagnostic inputs')
    changed=sorted(k for k in guarded if guarded[k]!=objects[k])
    generated=sorted(k for k in current if current[k]!=previous[k])
    previous_guard=OUT/'provenance/links/guard-objects.json'
    old=json.loads(previous_guard.read_text())
    if old.keys()!=guarded.keys(): raise ValueError('diagnostic object inventory')
    delta=[k for k in old if old[k]['object']!=guarded[k]]
    # All translated guest objects must match the previously reproduced diagnostic.
    allowed={n+'.o' for n in (*UNITS,'s7_mixer.cpp','s7_raster.cpp')}
    if any(Path(k).name not in allowed for k in delta):
        raise ValueError('unexpected change outside the backend objects')
    methods={}
    for name in UNITS:
        key,=[k for k in guarded if k.endswith('/'+name+'.o')]
        if guarded[key]!=objects[key]:raise ValueError('changed backend '+name)
        methods[name]=dict(source=current[name],object=guarded[key])
    return dict(objects=len(objects),generated=len(current),changed_sources=generated,
        changed_objects={Path(k).name:[objects[k],guarded[k]] for k in changed},
        reproduced_guard=digest(previous_guard),
        guard_changes={Path(k).name:[old[k]['object'],guarded[k]] for k in delta},
        backend=methods,base_manifest=fingerprint(objects),guard_manifest=fingerprint(guarded),
        flags=sorted(Path(s.split()[-1]).name for s in commands.splitlines() if '-DV083_WRITE_GUARD ' in s),
        sources={k:digest(ROOT/k) for k in INPUTS},stub_handlers=stubs(BUILD/'build/generated'))


def attach(record):
    record['comparison']=compare()
    record['rebuilt']={name:[digest(p) for p in sorted((BUILD/'backend-check').glob('*-'+name))]
                       for name in record['comparison']['guard_changes']}
    record['relink']={'compiler':digest(ROOT/'tools/s8/rebuild_backends.py'),'script':digest(ROOT/'tools/s8/relink_current.py')}
    for name in ('uninstrumented.wasm','v083-startup.wasm','v083-startup.js','v083-startup.js.symbols'):
        actual=digest(BUILD/'reproduced'/name)
        if actual!=digest(BUILD/name):raise ValueError('different relinked '+name)
        record['relink'][name]=actual
    audit=record['audit']
    if audit!=json.loads((BUILD/'reproduced/write-audit.json').read_text()):
        raise ValueError('different relinked guard audit')
    if (audit!=json.loads((BUILD/'write-audit.json').read_text()) or
            audit['source']!=digest(BUILD/'uninstrumented.wasm') or
            audit['sha256']!=digest(BUILD/'v083-startup.wasm') or
            record['link']['symbols_sha256']!=digest(BUILD/'v083-startup.js.symbols')):
        raise ValueError('stale current diagnostic output')
    for launch in record['launches']:
        launch['macro_stub_hits']=stub_hits(record['comparison']['stub_handlers'],launch['counts'])
    return record


def verify_build(record):
    comparison=record['comparison']
    if record['rebuilt'].keys()!=comparison['guard_changes'].keys():
        raise ValueError('incomplete recompiled objects')
    for name,trials in record['rebuilt'].items():
        before,after=comparison['guard_changes'][name]
        if (after not in trials or (name!='s7_raster.cpp.o' and trials!=[after])
                or (name=='s7_raster.cpp.o' and (len(trials)!=5 or set(trials)!={before,after}))):
            raise ValueError('different independently recompiled objects')
    expected={'compiler':digest(ROOT/'tools/s8/rebuild_backends.py'),'script':digest(ROOT/'tools/s8/relink_current.py'),
              'uninstrumented.wasm':record['audit']['source'],'v083-startup.wasm':record['build'],
              'v083-startup.js':record['link']['browser_host']['files']['v083-startup.js'],
              'v083-startup.js.symbols':record['link']['symbols_sha256']}
    if record['relink']!=expected: raise ValueError('different diagnostic relink')
    if (record['build']!=record['audit']['sha256'] or not record['options'].get('currentGuard')
            or fingerprint(record['audit'])!=WRITE_AUDIT or fingerprint(comparison)!=COMPARISON
            or comparison['sources']!={p:digest(ROOT/p) for p in INPUTS}):
        raise ValueError('unreviewed corrected diagnostic evidence')
    if (comparison['objects']!=1024 or comparison['generated']!=14
            or comparison['changed_sources']!=['s7_loader.cpp']
            or comparison['flags']!=['import-policy.cpp','startup.cpp']
            or set(comparison['backend'])!=set(UNITS)
            or any(name+'.o' in comparison['changed_objects'] for name in UNITS)):
        raise ValueError('unexpected diagnostic object inputs')
    names=comparison['stub_handlers']
    if 'IF_D3DTEXTURE8_AddDirtyRect' in names or len(set(names))!=444:
        raise ValueError('unexpected DirectX macro inventory')
    for launch in record['launches']:
        counts=launch['counts']
        hits=counts['api_hits']
        if (launch['macro_stub_hits']!=stub_hits(names,counts) or launch['macro_stub_hits']
                or not hits.get(DIRTY_API) or not hits.get('DSOUND.dll!IDirectSoundBuffer::GetCurrentPosition')
                or not counts['exit_signatures'][DIRTY_API].endswith('::IF_D3DTEXTURE8_AddDirtyRect(X86*)')):
            raise ValueError('unexpected diagnostic handler evidence')
