"""Rebuild the two recorded S8 releases without using any previous object file."""
from concurrent.futures import ThreadPoolExecutor,as_completed
from hashlib import sha256
from pathlib import Path
import json
import os
import shlex
import shutil
import subprocess
import time
from fixture import ROOT, OUT

WORK=OUT/'provenance'
# The local, absolute Ninja recipes are executable inputs. Review new recipes
# before changing these hashes. Never run shell fragments from a build log.
RECIPES={'release':'5f835ebd40b0c34d9c7be377c2adc05fa488da713693fd40564d0b44bf6f0202',
         'guard':'25a64837008ade5dd6fd74659f220d6849c089bb13741c2e26a18d191a6dad03'}


def digest(p):
    with p.open('rb') as f:
        import hashlib
        return hashlib.file_digest(f,'sha256').hexdigest()


def recipe(label):
    source=OUT if label=='release' else OUT/'guard'
    data=(source/'commands.txt').read_bytes()
    if sha256(data).hexdigest()!=RECIPES[label]:raise ValueError('review new build recipes')
    lines=data.decode().splitlines()
    units={}
    for line in lines:
        if ' -c ' not in line: continue
        args=shlex.split(line)
        out=args[args.index('-o')+1]
        if Path(args[0]).name not in ('emcc','em++') or not args[-2]=='-c' or out in units:
            raise ValueError('unknown compiler or duplicate output')
        if not out.endswith('.o') or Path(out).is_absolute() or '..' in Path(out).parts:
            raise ValueError(out)
        units[out]=args
    link=shlex.split(lines[-1].split(' && ')[1])
    archive,=[shlex.split(part) for line in lines for part in line.split(' && ') if '/emar qc ' in part]
    if len(units)!=1024 or set(units)!={a for a in link+archive if a.endswith('.o')}:
        raise ValueError('object list mismatch')
    return units,archive,link


def compile_unit(item):
    target,args=item
    out=WORK/target
    out.parent.mkdir(exist_ok=True,parents=True)
    src=Path(args[-1])
    before=digest(src)
    with Path(str(out)+'.log').open('wb') as log:
        subprocess.run(args,cwd=WORK,check=True,stdout=log,stderr=subprocess.STDOUT)
    if digest(src)!=before:raise ValueError('input changed '+src.name)
    return target,dict(source=before,object=digest(out),recipe=sha256(json.dumps(args).encode()).hexdigest())


def batch(units):
    results={}
    start=time.monotonic()
    with ThreadPoolExecutor(max_workers=int(os.getenv('JOBS','6'))) as pool:
        pending=[pool.submit(compile_unit,item) for item in units.items()]
        try:
            for future in as_completed(pending):
                k,v=future.result()
                results[k]=v
                if len(results)%25==0 or len(results)==len(units):
                    print('compiled',len(results),'of',len(units),round(time.monotonic()-start,1),flush=True)
        except BaseException:
            for f in pending:f.cancel()
            raise
    return results


def guard_loader(args):
    # CMake generates a different loader at the same path when guard is on.
    config=(ROOT/'platforms/wasm/target.cmake').read_text()
    marker='if(V083_WRITE_GUARD)\n    string(APPEND suffix [=[\n'
    _,tail=config.split(marker)
    extra=tail.split(']=])\nendif()',1)[0]
    if not extra.startswith('std::string s8_section_digest('):raise ValueError('changed loader generator')
    dest=WORK/'generated/s7_loader.cpp'
    return dest,Path(args[-1]).read_text()+extra


def variants():
    base,archive,link=recipe('release')
    guarded,archive2,link2=recipe('guard')
    loader,=[k for k in base if k.endswith('/s7_loader.cpp.o')]
    path,source=guard_loader(guarded[loader])
    guarded[loader]=[*guarded[loader][:-1],str(path)]
    changed={k:v for k,v in guarded.items() if base[k]!=v}
    if link!=link2 or archive!=archive2 or len(changed)!=3:raise ValueError('unexpected variant difference')
    return base,archive,link,changed,path,source


def raster_trials(args):
    # Retain *every* outcome; the SDK can order EH blocks differently at -O3.
    def compile_trial(i):
        trial=args.copy()
        trial[trial.index('-MF')+1]=str(WORK/f'check{i}.d')
        trial[trial.index('-o')+1]=str(WORK/f'check{i}.o')
        subprocess.run(trial,cwd=WORK,check=True)
    with ThreadPoolExecutor(max_workers=3) as pool:
        list(pool.map(compile_trial,range(9)))


def run():
    base,archive,link,changed,path,source=variants()
    raster,=[k for k in base if k.endswith('/s7_raster.cpp.o')]
    WORK.mkdir()
    (WORK/'bin').mkdir()
    objects=batch(base)
    subprocess.run(archive,cwd=WORK,check=True)
    subprocess.run([str(Path(archive[0]).with_name('emranlib')),archive[2]],cwd=WORK,check=True)
    raster_trials(base[raster])
    path.parent.mkdir(exist_ok=True)
    path.write_text(source)
    check=[WORK/f'check{i}.o' for i in range(9)]
    trials=[digest(p) for p in check]
    outcomes={digest(p):p for p in check+[WORK/raster]}
    # Preserve independent per-variant objects, including the three release
    # objects whose paths would otherwise be overwritten by the guard build.
    result=dict(trials=trials,first=digest(WORK/raster),links={})
    folder=WORK/'links'
    folder.mkdir()
    for label in ('release','guard'):
        if label=='guard':objects.update(batch(changed))
        expected=OUT/('v083-startup.wasm' if label=='release' else 'guard/uninstrumented.wasm')
        target=digest(expected)
        results={}
        result['links'][label]=results
        for key in changed:
            shutil.copyfile(WORK/key,folder/(label+'-'+Path(key).name))
        for sha,obj in outcomes.items():
            dest=folder/(label+'-'+sha[:12])
            dest.mkdir()
            cmd=link.copy()
            cmd[cmd.index(raster)]=str(obj)
            with (dest/'link.log').open('wb') as log:
                subprocess.run(cmd,cwd=WORK,stdout=log,stderr=subprocess.STDOUT,check=True)
            for ext in ('js','js.symbols','wasm'):
                file='v083-startup.'+ext
                (WORK/'bin'/file).rename(dest/file)
            results[sha]=digest(dest/'v083-startup.wasm')
            print(label,sha[:12],results[sha],flush=True)
            if results[sha]==target:
                rows=dict(objects)
                rows[raster]=dict(objects[raster],object=sha)
                (folder/(label+'-objects.json')).write_text(json.dumps(rows,sort_keys=True))
    (folder/'results.json').write_text(json.dumps(result,indent=2))
    for label in result['links']:
        if not (folder/(label+'-objects.json')).exists():
            raise ValueError('no exact match for '+label+'; inspect all retained links')
    print('completed all links',flush=True)


if __name__=='__main__':run()
