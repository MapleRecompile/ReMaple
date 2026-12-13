"""Connect each reviewed generated input to its fresh object and final module."""
from hashlib import sha256
import json
from pathlib import Path
import shutil
import subprocess
from fixture import ROOT, OUT
from reproduce import WORK, RECIPES, recipe, digest, variants
from package import number
import mmap

LINKS=WORK/'links'


def matched(label):
    expected=digest(OUT/('guard/uninstrumented.wasm' if label=='guard' else 'v083-startup.wasm'))
    results=json.loads((LINKS/'results.json').read_text())['links'][label]
    sha,=[key for key,value in results.items() if value==expected]
    return LINKS/(label+'-'+sha[:12]),sha


def bodies(file):
    with file.open('rb') as f,mmap.mmap(f.fileno(),0,access=mmap.ACCESS_READ) as w:
        w.seek(8)
        while w.tell()<len(w):
            kind,length=w.read_byte(),number(w)
            if kind==10:
                for _ in range(number(w)):
                    yield w.read(number(w))
                return
            w.seek(length,1)
        raise ValueError('missing code section')


def alternatives(label,local,results):
    observed={}
    audit=json.loads(((OUT/'guard' if label=='guard' else OUT)/'link-audit.json').read_text())
    n=sum(i.startswith('function ') for i in audit['host_imports'])
    names=(local/'v083-startup.js.symbols').read_text().splitlines()
    for sha,value in results.items():
        path=LINKS/(label+'-'+sha[:12])
        binary=path/'v083-startup.wasm'
        if digest(binary)!=value:raise ValueError('unmatched alternative')
        if path==local:continue
        diff=[names[i+n].split(':',1)[1].split('(')[0] for i,(a,b) in
              enumerate(zip(bodies(binary),bodies(local/binary.name),strict=True)) if a!=b]
        observed[sha]=dict(wasm=value,different_function_bodies=diff)
    return observed


def historical_source(path):
    # The S7 CMake tree is reused by ordinary builds. The original generated
    # DirectX units must still match their recorded object manifest byte for byte.
    saved=WORK/'generated/original'/path.name
    if path.parent==ROOT/'tools/bin/s7/build/generated' and path.name in ('s4_d3d8.cpp','s4_d3d9.cpp','s4_dsound.cpp') and saved.is_file():
        return saved
    return path


def records(label):
    commands,_,_=recipe(label)
    if label=='guard':
        _,_,_,changed,path,source=variants()
        if path.read_text()!=source:raise ValueError('generated loader changed')
        commands.update(changed)
    file=LINKS/(label+'-objects.json')
    data=json.loads(file.read_text())
    if data.keys()!=commands.keys():raise ValueError('incomplete compilation')
    for name,args in commands.items():
        row=data[name]
        if row['source']!=digest(historical_source(Path(args[-1]))) or row['recipe']!=sha256(json.dumps(args).encode()).hexdigest():
            raise ValueError('unmatched object inputs '+name)
    return data,commands


def check_files(files,commands):
    generated={str(p.resolve()) for p in files}
    units=0
    observed=set()
    for name,args in commands.items():
        if str(Path(args[-1]).resolve()) not in generated:continue
        units+=1
        dep=Path(str(WORK/name)+'.d').read_text()
        if not dep.startswith(name+':'):raise ValueError('missing dependency target')
        for item in dep.split(':',1)[1].replace('\\\n',' ').split():
            if item.endswith(('.cpp','.inc')):
                observed.add(str(Path(item).resolve()))
    if generated-observed:
        raise ValueError('missing compiled source '+str(sorted(generated-observed)[:2]))
    return dict(units=units,files=len(generated))


def attest(files):
    base,commands=records('release')
    guard,_=records('guard')
    different=[key for key in base if base[key]!=guard[key]]
    changed=sorted(Path(commands[key][-1]).name for key in different)
    if changed!=['import-policy.cpp','s7_loader.cpp','startup.cpp']:raise ValueError('unexpected changes in guard')
    trials=json.loads((LINKS/'results.json').read_text())
    trial_hashes=[digest(WORK/f'check{i}.o') for i in range(9)]
    sample={digest(p):p for p in [WORK/f'check{i}.o' for i in range(9)]}
    if trials['trials']!=trial_hashes:raise ValueError('changed trial object')
    for label,rows in [('guard',guard),('release',base)]:
        for key,row in rows.items():
            path=LINKS/(label+'-'+Path(key).name) if key in different else WORK/key
            if key.endswith('/s7_raster.cpp.o'):
                if digest(path)!=trials['first']:raise ValueError('changed raster object')
                path=sample.get(row['object'],path)
            if digest(path)!=row['object']:raise ValueError('changed object '+key)
    checked=check_files(files,commands)
    result=dict(changed=changed,checked=checked,raster_trials=trial_hashes,first_raster=trials['first'],
        scope='Fresh compilation of the two pinned recipes, starting from local generated inputs. Same SDK and machine. Shared identical recipes compiled once. Does not verify upstream code generation or prove execution semantics.')
    for label,folder in [('release',OUT),('guard',OUT/'guard')]:
        local,raster=matched(label)
        evidence=dict(commands=RECIPES[label],objects=len(base),
                      manifest=digest(LINKS/(label+'-objects.json')),raster=raster,
                      alternatives=alternatives(label,local,trials['links'][label]))
        for ext in ('js','js.symbols','wasm'):
            filename='v083-startup.'+ext
            original='uninstrumented.wasm' if ext=='wasm' and label=='guard' else filename
            actual=digest(local/filename)
            if actual!=digest(folder/original):raise ValueError('not reproduced: '+label+' '+ext)
            evidence[ext]=actual
        result[label]=evidence
    transformed=WORK/'instrumented'
    if digest(transformed/'v083-startup.wasm')!=digest(OUT/'guard/v083-startup.wasm'):
        raise ValueError('instrumented binary mismatch')
    audit=json.loads((transformed/'write-audit.json').read_text())
    if audit!=json.loads((OUT/'guard/write-audit.json').read_text()):raise ValueError('instrumentation mismatch')
    result['guard']['after']=audit['sha256']
    return result


def instrument():
    target=WORK/'instrumented'
    target.mkdir()
    for src,dst in [('v083-startup.wasm','uninstrumented.wasm'),('v083-startup.js.symbols','v083-startup.js.symbols')]:
        shutil.copyfile(matched('guard')[0]/src,target/dst)
    subprocess.run(['tools/s8/instrument.sh',target],cwd=ROOT,check=True)


if __name__=='__main__':instrument()
