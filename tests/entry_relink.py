"""Rebuild the audio entry shard and exercise the complete private ReMaple Wasm."""
import argparse
import json
import os
from pathlib import Path
import subprocess
import sys
import tempfile

ROOT=Path(__file__).resolve().parents[1]
sys.path.insert(0,str(ROOT/'tools/s6'))
from wasm_candidate import AUDIO, HOST, SRC, checked_entries, digest


def check(folder,browser,kernel,scenes):
    inputs=[HOST,HOST.with_suffix('.js'),SRC/'dispatch.cpp',SRC/AUDIO]
    before=list(map(digest,inputs))
    out=folder/'candidate'
    env=dict(os.environ,EMCC_CORES='1',BINARYEN_CORES='1',PYTHONDONTWRITEBYTECODE='1',TMPDIR=str(folder))
    subprocess.run([sys.executable,'-B','tools/s6/wasm_candidate.py','--audio-fixture',
                    '--out',out,'--link',*([kernel] if kernel else [])],cwd=ROOT,env=env,check=True)
    data=json.loads((out/'candidate.json').read_text())
    build=digest(out/'v083-startup.wasm')
    if kernel:
        assert data['kernel']=={'--fresh-kernel':'fresh-wait-winmm-heap','--core-kernel':'core-tls-wait','--heap-kernel':'fresh-heap'}[kernel]
    assert data['fixture'] and data['status']=='pending-browser'
    assert data['build']==build and len(set(data['entries']))==23
    assert checked_entries((out/'dispatch.cpp').read_text())==checked_entries((SRC/'dispatch.cpp').read_text())
    assert not list(out.rglob('*.o')) and not (out/'verified.json').exists()
    print('relinked',build,flush=True)
    if browser:
        from core_scene import run
        for scene in scenes:
            rows=run(out,scene,0,build)
            for mode in ('cold','warm'):
                checks=[r for r in rows if r['mode']==mode]
                assert checks and all(r['passed'] and r['build']==build for r in checks)
                print(mode,scene,[r['state'] for r in checks],flush=True)
    assert list(map(digest,inputs))==before


if __name__=='__main__':
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--browser',action='store_true')
    profile=parser.add_mutually_exclusive_group()
    for flag in ('--core-kernel','--fresh-kernel','--heap-kernel'):
        profile.add_argument(flag,dest='kernel',action='store_const',const=flag)
    parser.add_argument('--scene',choices=['audio','fourth-job'],action='append')
    args=parser.parse_args()
    if args.scene and not args.browser:
        parser.error('--scene requires --browser')
    with tempfile.TemporaryDirectory(prefix='maple-relink-') as tmp:
        check(Path(tmp).resolve(),args.browser,args.kernel,args.scene or ("audio","fourth-job"))
