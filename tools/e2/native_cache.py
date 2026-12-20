"""Exercise the macOS file adapter with synthetic in-memory WZ data."""
from pathlib import Path
import subprocess
import tempfile
import database as db
from check import extract_references


def check():
    with tempfile.TemporaryDirectory() as folder:
        extract_references(Path(folder))
        program = Path(folder) / 'native-cache'
        subprocess.run(['c++', '-std=c++20', '-Itools/vendor/recomp-kit/runtime',
                        '-Ibuild/macos-arm64/generated', '-iquote', folder, 'tests/e2/native-cache.cpp',
                        '-o', program], cwd=db.ROOT, check=True)
        subprocess.run([program], cwd=folder, check=True)


if __name__ == '__main__':
    check()
