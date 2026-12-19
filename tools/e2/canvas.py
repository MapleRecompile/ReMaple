"""Run the S8 Canvas oracle with committed translations and a temporary build."""
from pathlib import Path
import subprocess
import tempfile
import database as db


def check():
    lock = db.load(db.ROOT / 'inputs.lock.json')['files_manifest']
    manifest = db.ROOT / lock['path']
    dll = db.ROOT / 'tools/bin/s3/client/Canvas.dll'
    if (db.digest(manifest.read_bytes()) != lock['sha256'] or
            db.digest(dll.read_bytes()) != db.load(manifest)['files'][dll.name]['sha256']):
        raise ValueError('wrong Canvas.dll')
    source = (db.SOURCE / 'src/boot_1010.cpp').read_text()
    parts = []
    for suffix in ('8196','8376','9be2','9c6e','7900','4a0c','846c'):
        start = source.index('void fn_1010'+suffix+'(')
        parts.append(source[start:source.index('\n}', start)+2])
    with tempfile.TemporaryDirectory() as temp:
        out = Path(temp)
        (out / 'canvas-bodies.inc').write_text('\n'.join(parts))
        for compiler, runner in [('c++', []), ('em++', ['node'])]:
            program = out / ('canvas.js' if runner else 'canvas')
            flags = ['-fwasm-exceptions', '-sALLOW_MEMORY_GROWTH', '-sNODERAWFS'] if runner else []
            subprocess.run([compiler, '-std=c++20', '-I', temp, '-Iruntime',
                            '-Itools/vendor/recomp-kit/runtime', '-Iplatforms/wasm',
                            *flags, 'tools/s8/canvas.test.cpp', '-o', program], cwd=db.ROOT, check=True)
            subprocess.run([*runner, program], cwd=db.ROOT, check=True)
            print(compiler, '65536 pixels and 63 row fixtures passed', flush=True)


if __name__ == '__main__':
    check()
