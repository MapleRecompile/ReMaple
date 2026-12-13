"""Verify the syntax inventory against the exact JS used in both recorded launches."""
from collections import Counter
import hashlib
import json
import subprocess
from fixture import ROOT
from qualification import digest

CHECK='tools/s8/heap-audit.mjs'
# Reviewed lines for the instrumented glue, including aliases passed to adapters.
REVIEW='f9d5ceddd6f9dcc5565e6998e675debb71b4e7d50eeee3ca9f28c3bdb654fba1'


CORRECTED='48e9833d3e760e249bc793c81753f5dd31f54227aa8d253cb3d456468386db09'


THREADS='9468c93d9f772deaea9cbe24a15ce26b206bbf7451cc7bd25eebadea49456713'


def verify(data,trial,corrected=False,threads=False):
    rows=data['inventory']
    if data['source']!=digest(ROOT/CHECK) or rows['spec']!=trial['instrument']:
        raise ValueError('heap audit source or instrumentation')
    if rows['files']!={p:trial['host'][p] for p in ('v083-startup.js','web/worker.js')}:
        raise ValueError('heap audit host mismatch')
    counts=Counter(row['kind'] for row in rows['rows'])
    if (counts!={'scalar':94,'read':36,'other':25} or
            [c['kind'] for c in rows['checks']]!=trial['instrument']['sites'] or
            hashlib.sha256(json.dumps(rows,sort_keys=True).encode()).hexdigest()!=(THREADS if threads else CORRECTED if corrected else REVIEW)):
        raise ValueError('unreviewed heap inventory')
    return data


def collect(trial,corrected=False,threads=False):
    output=subprocess.check_output(['node',CHECK,str(trial['instrument']['slot'])]+(['--threads'] if threads else ['--corrected'] if corrected else []),cwd=ROOT)
    return verify(dict(source=digest(ROOT/CHECK),inventory=json.loads(output)),trial,corrected,threads)
