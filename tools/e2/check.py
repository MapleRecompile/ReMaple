"""Rebuild and replay the pilot on Native and Wasm without modifying either build."""
from pathlib import Path
import subprocess
import tempfile
import generate
import database as db


def check():
    with tempfile.TemporaryDirectory() as temp:
        out = Path(temp)
        generate.generate(out)
        first = {p.name: p.read_bytes() for p in out.iterdir()}
        generate.generate(out)
        if first != {p.name: p.read_bytes() for p in out.iterdir()}:
            raise ValueError('non-deterministic generation')
        for name in ('candidate.hpp', 'reader.hpp'):
            if first[name] != (db.ROOT / 'generated/e2' / name).read_bytes():
                raise ValueError(f'stale generated file {name}')
        for compiler, target, runner in [('c++', 'reader', []), ('em++', 'reader.js', ['node'])]:
            program = str(out / target)
            subprocess.run([compiler, '-std=c++20', '-I', temp, str(db.ROOT / 'tests/e2/reader.cpp'),
                            '-o', program], check=True)
            subprocess.run([*runner, program], check=True)


if __name__ == '__main__':
    check()
