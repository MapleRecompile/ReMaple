"""Check the linked native dispatch, direct edges and returns without a PE."""
import argparse
import json
import os
from pathlib import Path
import re
import subprocess
import tempfile

ROOT = Path(__file__).resolve().parents[2]
args = argparse.ArgumentParser()
args.add_argument('--gen', type=Path, required=True)
args.add_argument('--host', type=Path, required=True)
options = args.parse_args()
with tempfile.TemporaryDirectory() as empty:
    run = subprocess.run([options.host.resolve(), '--s6-check-dispatch', '--client-dir='+empty],
                         cwd=empty, env=dict(os.environ, V083_AUDIT_ENTRIES='1'),
                         stdout=subprocess.PIPE, check=True)
dispatch = (options.gen/'dispatch.cpp').read_bytes()
entries = set(re.findall(rb'\{0x([0-9a-f]{8})u, fn_\1\}',dispatch))
returns = set(re.findall(rb'^    0x([0-9a-f]{8})u,',dispatch,re.M))
for prefix, expected in [(b'E',entries),(b'R',returns)]:
    actual = re.findall(b'^'+prefix+rb' ([0-9a-f]{8})$',run.stdout,re.M)
    if not expected or set(actual)!=expected or len(actual)!=len(expected):
        raise SystemExit(f'Linked dispatch differs for {prefix!r}')

seeds = json.loads((ROOT/'runtime/v083/media-seeds.json').read_text())
required = {value.encode() for key in ('verified_entries','observed_targets') for value in seeds[key]}
review = json.loads(Path(__file__).with_name('dispatch.json').read_text())
required.update(pc.encode() for pc in review['observed'])
if required-entries:
    raise SystemExit(f'Missing verified entries: {sorted(required-entries)}')
edges = re.compile(rb'recomp_(?:jump|call)\(c, 0x([0-9a-f]+)u|(?:TAIL_FN2?|CALL_FN)\(([0-9a-f]{8})\)')
unknown = set()
for path in options.gen.iterdir():
    if path.suffix not in {'.cpp','.inc'} or path.name=='dispatch.cpp':
        continue
    data = path.read_bytes()
    unknown.update((a or b).zfill(8).decode() for a,b in edges.findall(data) if (a or b).zfill(8) not in entries)
    missing = set(re.findall(rb's3_verify_return\(c, 0x([0-9a-f]+)u',data))-returns
    if missing:
        raise SystemExit(f'{path.name}: missing return sites {sorted(missing)}')
new = unknown-set(review['speculative'])
if new:
    raise SystemExit(f'Unreviewed direct targets: {sorted(new)}')
print(f'Checked {len(entries)} entries, {len(returns)} returns and {len(unknown)} reviewed speculative targets')
