#!/bin/sh
# Requires the reviewed current-guard and sound builds, including object provenance.
set -eu
cd "$(dirname "$0")/../.."
out=tools/bin/s8/handlers
if [ -e "$out/overlay" ]; then
    echo "Existing diagnostic overlay at $out/overlay. Archive the existing build before rebuilding." >&2
    exit 1
fi
python3 tools/s8/handler_build.py
tools/s8/instrument.sh "$out"
python3 tools/s8/package.py "$out"
python3 tools/s8/link_audit.py "$out"
python3 tools/s8/guard_slot.py "$out"
PYTHONPATH=tools/s8 python3 - <<'PY'
import json
from handler_evidence import DEST,MANIFEST,AUDIT,fingerprint
from qualification import digest

def read(name):
    return json.loads((DEST/name).read_text())

link=read('link-audit.json')
audit=read('write-audit.json')
if fingerprint(read('handlers.json'))!=MANIFEST or fingerprint(audit)!=AUDIT:
    raise ValueError('handler or write instrumentation changed')
if digest(DEST/'v083-startup.wasm')!=audit['sha256'] or link['wasm_sha256']!=audit['sha256']:
    raise ValueError('unexpected Wasm identity')
print('Handler manifest and write audit verified',audit['sha256'])
PY
python3 tools/s8/store_audit.py
