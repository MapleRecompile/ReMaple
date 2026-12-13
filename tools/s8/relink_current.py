"""Relink the previously reproduced diagnostic objects with five independently recompiled backends."""
import json
from pathlib import Path
import shutil
import subprocess

from current_guard import BUILD,compare,COMPARISON,fingerprint
from fixture import ROOT
from reproduce import WORK,recipe,digest

DEST=BUILD/'reproduced'


def run():
    if fingerprint(compare())!=COMPARISON:raise ValueError('changed comparison')
    units,archive,link=recipe('guard')
    old=json.loads((WORK/'links/guard-objects.json').read_text())
    if units.keys()!=old.keys():raise ValueError('unexpected guard objects')
    (DEST/'bin').mkdir(parents=True)
    count=0
    for name in units:
        new=BUILD/'build'/name
        if digest(new)!=old[name]['object']:
            trials=sorted((BUILD/'backend-check').glob('*-'+Path(name).name))
            if len(trials)!=(5 if name.endswith('s7_raster.cpp.o') else 1):
                raise ValueError('missing backend rebuilds')
            src=next((p for p in trials if digest(p)==digest(new)),None)
            if src is None:raise ValueError('no matching backend trial '+name)
            count+=1
        else:
            src=WORK/name
            if Path(name).name in ('startup.cpp.o','import-policy.cpp.o','s7_loader.cpp.o'):
                src=WORK/'links'/('guard-'+Path(name).name)
        if digest(src)!=digest(new):raise ValueError('unmatched object '+name)
        dst=DEST/name
        dst.parent.mkdir(exist_ok=True,parents=True)
        dst.symlink_to(src)
    if count!=5:raise ValueError('unexpected number of changed units')
    subprocess.run(archive,cwd=DEST,check=True)
    subprocess.run([str(Path(archive[0]).with_name('emranlib')),archive[2]],cwd=DEST,check=True)
    with (DEST/'link.log').open('wb') as log:
        subprocess.run(link,cwd=DEST,stdout=log,stderr=subprocess.STDOUT,check=True)
    for suffix in ('js','js.symbols','wasm'):
        file='v083-startup.'+suffix
        target='uninstrumented.wasm' if suffix=='wasm' else file
        if digest(DEST/'bin'/file)!=digest(BUILD/target):
            raise ValueError('different '+file)
        shutil.copyfile(DEST/'bin'/file,DEST/target)
    subprocess.run(['tools/s8/instrument.sh',DEST],cwd=ROOT,check=True)
    for name in ('v083-startup.wasm','write-audit.json'):
        if digest(DEST/name)!=digest(BUILD/name):raise ValueError('instrumentation drift '+name)
    print('Exact relink and reinstrumentation from',len(units)-count,'previous and',count,'current objects')


if __name__=='__main__':
    run()
