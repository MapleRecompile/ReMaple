#!/bin/sh
set -eu
cd "$(dirname "$0")/../.."
out=tools/bin/s8/closure
python3 tools/s8/closure_build.py
tools/s8/instrument.sh "$out"
python3 tools/s8/package.py "$out"
python3 tools/s8/link_audit.py "$out"
python3 tools/s8/guard_slot.py "$out"
PYTHONPATH=tools/s8 python3 -c 'from closure_build import DEST; import store_audit; store_audit.run(DEST)'
