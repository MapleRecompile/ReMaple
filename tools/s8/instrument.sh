#!/bin/sh
set -eu
out=$1
c++ -std=c++20 -O3 -Wall -Wextra -Werror tools/s8/instrument.cpp -o "$out/instrument"
PYTHONPATH=tools/s8 python3 - "$out" <<'PY'
from pathlib import Path
import sys, subprocess, json
from link_audit import inspect_binary
out=Path(sys.argv[1])
src=out/'uninstrumented.wasm'
dest=out/'v083-startup.wasm'
sha,imports,count=inspect_binary(src)
symbols=(out/'v083-startup.js.symbols').read_text().splitlines()
guard,=[s.split(':')[0] for s in symbols if s.endswith(':s8_write_address')]
copy,=[s.split(':')[0] for s in symbols if s.endswith(':s8_copy_address')]
assert symbols[int(copy)]==copy+':s8_copy_address'
n=sum(i.startswith('function ') for i in imports)
assert len(symbols)==count+n and symbols[int(guard)]==guard+':s8_write_address'
audit=json.loads(subprocess.check_output([out/'instrument',src,dest,guard,str(n),copy]))
audit['source']=sha
audit['sha256'],after,defined=inspect_binary(dest)
assert after==imports and defined==count
subprocess.run(['node','-e',"new WebAssembly.Module(require('fs').readFileSync(process.argv[1]))",dest],check=True)
(out/'write-audit.json').write_text(json.dumps(audit,indent=2)+'\n')
print(audit)
PY
