"""Replay real locked WZ files through both production mapping paths."""
import hashlib
from pathlib import Path
import subprocess
import tempfile
import database as db
import generate


def archives():
    lock = db.load(db.ROOT/'inputs.lock.json')
    manifest = lock['files_manifest']
    source = db.ROOT/manifest['path']
    if db.digest(source.read_bytes()) != manifest['sha256']:
        raise ValueError('unexpected file manifest')
    paths = []
    for name, row in db.load(source)['files'].items():
        if not name.lower().endswith('.wz'):
            continue
        path = db.ROOT/'tools/bin/s3/client'/name
        with path.open('rb') as stream:
            if path.stat().st_size!=row['bytes'] or hashlib.file_digest(stream,'sha256').hexdigest()!=row['sha256']:
                raise ValueError(f'wrong archive {name}')
        paths.append(path)
    if len(paths)!=lock['wz_summary']['count']:
        raise ValueError('incomplete archive set')
    return paths


def check():
    paths = archives()
    with tempfile.TemporaryDirectory() as folder:
        generate.generate(Path(folder))
        for compiler, flags, runner in [('c++',[],[]),('em++',['-sNODERAWFS=1','-sALLOW_MEMORY_GROWTH=1'],['node'])]:
            program = Path(folder)/('archive.js' if runner else 'archive')
            subprocess.run([compiler,'-std=c++20','-Itools/vendor/recomp-kit/runtime',
                            '-Ibuild/macos-arm64/generated','-iquote',folder,'tests/e2/archive-files.cpp',
                            *flags,'-o',program], cwd=db.ROOT,check=True)
            subprocess.run([*runner,program,*paths],cwd=folder,check=True)


if __name__=='__main__':
    check()
