"""Exercise the RecompCore scene adapter with the local Wasm build."""
import hashlib
from pathlib import Path
import sys

root=Path(__file__).resolve().parents[1]
sys.path.insert(0,str(root/'tools/s6'))
from core_scene import run

build=root/'build/wasm/bin'
with (build/'v083-startup.wasm').open('rb') as stream:
    sha=hashlib.file_digest(stream,'sha256').hexdigest()
for row in run(build,sys.argv[1],0,sha):
    print(row['mode'],row['state'],row['hash'],row.get('sound'),row['build'])
