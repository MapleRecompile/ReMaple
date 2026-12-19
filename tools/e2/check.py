"""Rebuild and replay the pilot on Native and Wasm without modifying either build."""
from pathlib import Path
import subprocess
import tempfile
import generate
import database as db


def extract_hints(out):
    parts = []
    for file, entries in [
        ('augment_0045a645_boot_0096.cpp', ('00961d15', '00961e65')),
        ('augment_005280d9_1796971535576417000_boot_0096.inc', ('00964849',)),
    ]:
        source = (db.SOURCE / 'src' / file).read_text()
        for entry in entries:
            start = source.index(f'void fn_{entry}(')
            parts.append(source[start:source.index('\n}', start)+2])
    (out / 'hint-original.inc').write_text('\n'.join(parts))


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
        extract_hints(out)
        for compiler, target, runner in [('c++', 'reader', []), ('em++', 'reader.js', ['node'])]:
            program = str(out / target)
            subprocess.run([compiler, '-std=c++20', '-I', temp, str(db.ROOT / 'tests/e2/reader.cpp'),
                            '-o', program], check=True)
            subprocess.run([*runner, program], check=True)


if __name__ == '__main__':
    check()
