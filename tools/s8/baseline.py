"""Verify the private reference files on the build host only."""
from fixture import ROOT,OUT
from pathlib import Path
import hashlib
import json
import subprocess


def sha(path):
    with path.open('rb') as stream:
        return hashlib.file_digest(stream,'sha256').hexdigest()


def verify_reference(snapshot,references):
    lock=json.loads((ROOT/'inputs.lock.json').read_text())['files_manifest']
    manifest=ROOT/lock['path']
    if snapshot['manifest_sha256']!=lock['sha256'] or sha(manifest)!=lock['sha256']:
        raise ValueError('baseline manifest identity')
    files=json.loads(manifest.read_text())['files']
    expected={name:row for name,row in files.items() if name=='MapleStory.exe' or name.endswith('.wz')}
    if (len(expected)!=18 or references!=expected or snapshot['inputs']!=expected
            or snapshot['profile']!='retro-img-v083' or snapshot['canvas']!=[800,600]):
        raise ValueError('baseline reference files or display')


def baseline():
    lock=json.loads((ROOT/'inputs.lock.json').read_text())['files_manifest']
    manifest=ROOT/lock['path']
    if sha(manifest)!=lock['sha256']: raise ValueError('manifest hash')
    ref=json.loads(manifest.read_text())['files']
    files=json.loads((OUT/'index.json').read_text())['files']
    if set(files)!={f for f in ref if f.endswith('.wz') or f=='MapleStory.exe'} or len(files)!=18:
        raise ValueError('reference file set')
    for name,meta in files.items():
        p=ROOT/'tools/bin/s3/client'/name
        if p.stat().st_size!=meta['bytes'] or sha(p)!=meta['sha256'] or meta['sha256']!=ref[name]['sha256']:
            raise ValueError('reference mismatch '+name)
    def run(*cmd):
        return subprocess.check_output(cmd,text=True).splitlines()[0]
    chrome='/Applications/Google Chrome.app/Contents/MacOS/Google Chrome'
    result=dict(profile='retro-img-v083',manifest_sha256=lock['sha256'],
        inputs={name:{k:m[k] for k in ('bytes','sha256')} for name,m in files.items()},
        build=json.loads((OUT/'size.json').read_text())['sha256'],
        compiler=run('em++','--version'),browser=run(chrome,'--version'),
        cpu=run('sysctl','-n','machdep.cpu.brand_string'),architecture=run('uname','-m'),
        os=run('sw_vers','-productVersion'),canvas=[800,600],
        server=dict(jar_sha256=sha(ROOT/'tools/vendor/cosmic-s6/target/Cosmic.jar'),
            host='127.0.0.1',world=0,channel=2,map=220010300,role='S6Ui',
            fixture='dedicated local copy, character and map state can change during play'),
        sources={name:sha(ROOT/name) for name in ['runtime/CMakeLists.txt','platforms/wasm/target.cmake',
            'platforms/wasm/strict-aot.hpp','runtime/startup.cpp','runtime/import-policy.cpp',
            'web/worker.js','web/page.js','web/startup.mjs','web/resources.mjs','tools/s8/fixture-setup.js',
            'profiles/retro-img-v083/profile.json','reports/s6-entry-coverage.md']})
    (OUT/'baseline.json').write_text(json.dumps(result,indent=2)+'\n')
    print(result['browser'],result['cpu'],result['build'],len(files))


if __name__=='__main__':
    baseline()
