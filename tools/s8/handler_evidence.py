"""Actual handler entries, kept separate from exit-time table bindings."""
import json
import re

from current_guard import fingerprint
from fixture import ROOT
from handler_build import DEST,WORK,FALLBACK,BRANCH,PLATFORM,CONTROLS
from qualification import DIRTY_API,digest
import store_audit

MANIFEST='5a63fc184c8ec32938e90cb2f64e800b9181f2ef814a8c6a582fb5ec2de4b95e'
AUDIT='83b97c92c2ad63f70e3654ef3f26184111d36b5adb3503350aacaabf7be142d3'


def parse(log):
    names=json.loads((DEST/'handlers.json').read_text())['names']
    return decode(log,names)


def decode(log,names):
    rows=[s for s in log.splitlines() if s.startswith('S8_HANDLER')]
    # Chrome delivers worker console messages out of order. Require a unique footer and unique slots.
    footer=f'S8_HANDLER_END {len(names)}'
    if rows.count(footer)!=1:
        raise ValueError('missing handler footer')
    hits={}
    rows.remove(footer)
    for row in rows:
        m=re.fullmatch(r'S8_HANDLER (\d+) ([1-9]\d*)',row)
        if not m or int(m[1])>=len(names) or names[int(m[1])] in hits:
            raise ValueError('invalid handler entry')
        hits[names[int(m[1])]]=int(m[2])
    return dict(sorted(hits.items()))


def attach(record):
    data=json.loads((DEST/'handlers.json').read_text())
    for unit,hashes in data['units'].items():
        obj,=WORK.rglob(unit+'.o')
        if hashes!=dict(source=digest(WORK/unit),object=digest(obj)):
            raise ValueError('changed handler unit '+unit)
    record['llvm_stores']=json.loads((DEST/'llvm-stores.json').read_text())
    store_audit.check(record['llvm_stores'],record['audit'])
    record.update(manifest=data,builder=digest(ROOT/'tools/s8/handler_build.py'),
                  scope='Direct calls to instrumented definitions and fallback branches through final report. No exhaustive stub or concurrency claim.')
    return record


def verify_build(record):
    data=record['manifest']
    if (fingerprint(data)!=MANIFEST or fingerprint(record['audit'])!=AUDIT
            or not all(record['options'].get(k) for k in ('handlerAudit','currentGuard'))
            or record['builder']!=digest(ROOT/'tools/s8/handler_build.py')):
        raise ValueError('unreviewed handler diagnostic')
    store_audit.check(record['llvm_stores'],record['audit'])
    for launch in record['launches']:
        verify_launch(launch,data)
    evidence=[record['log'],record['server'],record['screens'],[l['direct'] for l in record['launches']]]
    if fingerprint(evidence)!='58e535341de8917ad4fe46457c0b7c169b1d12a684ab90f3c8cb190526445163':
        raise ValueError('changed handler captures or direct counts')


def verify_launch(launch,data):
    direct=launch['direct']
    api=launch['counts']['api_hits']
    boundary=launch['counts']['platform_boundaries'][-1]
    if (any(type(n)!=int or n<=0 for n in direct.values()) or direct.keys()-set(data['names'])
            or set(direct).intersection(data["names"][:444])
            or set(direct).intersection((*FALLBACK,*BRANCH))):
        raise ValueError('unexpected fallback or invalid direct count')
    for name,group,key in zip(PLATFORM,['snapshot_','ncb_'],['denied_snapshot','unavailable_netbios']):
        if not direct.get(name) or direct[name]!=boundary[key] or direct[name]!=sum(
                v for k,v in direct.items() if k.startswith(group)):
            raise ValueError('platform handler mismatch')
    for name in CONTROLS:
        target=DIRTY_API if name in CONTROLS[:2] else 'DSOUND.dll!IDirectSoundBuffer::'+name.split('_')[1]
        if not direct.get(name) or direct[name]!=api[target]:
            raise ValueError('control mismatch '+name)
