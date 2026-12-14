"""Verify non-test page prefetch checkpoints separately from gameplay exits."""
import json
import re
from fixture import OUT, ROOT
from qualification import digest
from link_audit import PRE_FOCUS
from cache_evidence import PRE_THREAD_RUNNER

# The archived split run predates selective OPFS row migration.
PRE_ROWS='ef8549a82c2597fa8ae94f9cb00a42ad278a0fd3d8cd52d534f6cf2950b5e7db'
MODES=('normal','retry','mismatch')
PUBLIC=('web/page.js','web/startup.mjs','web/worker.js','web/resources.mjs',
        'tools/s7/serve.mjs','tools/s8/manual-split.mjs')
GLUE='tools/bin/s8/late/v083-startup.js'


def verify(data,meta,local=False):
    if set(data)!=set(MODES): raise ValueError('partial manual split matrix')
    from host_boundary import LOCK, reference_script
    current=dict((path,sha) for sha,path in (line.split() for line in LOCK.read_text().splitlines()))
    if digest(reference_script('web/resources.mjs'))!=current['web/resources.mjs']:
        raise ValueError('unreviewed resource host')
    archived={'web/page.js':PRE_FOCUS,'tools/s7/serve.mjs':PRE_THREAD_RUNNER,'web/resources.mjs':PRE_ROWS}
    for mode in MODES:
        record=data[mode]
        sources=record['sources']
        if (set(sources)!=set((*PUBLIC,GLUE)) or sources!=data['normal']['sources']
                or any(archived.get(p,digest(reference_script(p)))!=sources[p] for p in PUBLIC)
                or (local and digest(ROOT/GLUE)!=sources[GLUE])):
            raise ValueError('manual split sources')
        tries=1 if mode=='normal' else 2
        if (record['mode']!=mode or record['meta']!=meta or record['files']!=17
                or record['requests']!=tries or not record['passed'] or not record['art']
                or record['browser']!=data['normal']['browser']):
            raise ValueError('manual split identity')
        lines=record['lines']
        def one(prefix):
            line,=[s for s in lines if s.startswith(prefix)]
            return line
        opfs=json.loads(one('OPFS ')[5:])
        steps=[json.loads(s[8:])['name'] for s in lines if s.startswith('S8_TIME ')]
        if (opfs['hits'] or opfs['imports']!=17 or opfs['exe']!='initialization-data'
                or not {'gate-compiled','instance','mount','runtime+pool'}<=set(steps)
                or not any(s.startswith('S8_AOT running ') for s in lines)
                or any(s.startswith(('S3_STOP ','  "error"')) for s in lines)):
            raise ValueError('manual split startup')
        intro=one('S7_TIME navigation_to_intro ')
        art=one('S7_TIME navigation_to_art ')
        prefetch=one('S8_PREFETCH ')
        pattern=('failed Field version mismatch' if mode=='mismatch'
                 else rf'intro tries={tries} ms=\d+\.\d+')
        if (not re.fullmatch('S8_PREFETCH '+pattern,prefetch)
                or not 0<float(intro.split()[2])<=float(art.split()[2])
                or lines.index(prefetch)<lines.index(intro)):
            raise ValueError('manual split prefetch')
    return data


def collect():
    return verify({mode:json.loads((OUT/f'manual-{mode}.json').read_text()) for mode in MODES},
                  json.loads((OUT/'late/split.json').read_text()),local=True)
