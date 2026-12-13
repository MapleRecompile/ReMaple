"""Check the original login failure's VC6 cleanup maps against both targets."""
import json
import re
from hashlib import sha256
from measure import ROOT

# Functions owning the VC6 exception registrations observed on the way
# back from the map. The other frames have no such registration.
OWNERS=(0x494ed1,0x9f6f27,0xa2465e,0xa06735,0x9e3ae6,0x9fe8c9)
ADDED="""00801b4d 00a14c69 00a14c6e 00a14c73 00ae6f38 00ae6f40 00ae6f48
00ae6f50 00ae6f58 00ae7f1c 00ae972c 00ae9734 00ae973c 00ae9746 00ae974e
00ae9758 00ae9762 00ae976a 00ae9774 00ae977c 00ae9784 00ae978c 00ae9796 00aec834""".split()


def check(record):
    seeds=json.loads((ROOT/'runtime/v083/media-seeds.json').read_text())['verified_entries']
    if (record['added']!=ADDED or not set(ADDED)<=set(seeds)
            or record['stop']!='untranslated_pc 00ae9734 00ae9734'
            or record['priority'] or record['missing_returns']
            or [len(record['actions'][f'{a:08x}']) for a in OWNERS]!=[15,1,1,13,5,1]
            or not set(ADDED[4:])<=set().union(*record['actions'].values())
            or '00ae9734' not in record['actions']['00a06735']
            or set(record['actions'])!={f'{pc:08x}' for pc in OWNERS}):
        raise ValueError('incomplete return-login cleanup coverage')


def collect(build):
    import sys
    sys.path.insert(0,str(ROOT/'tools/s6'))
    from entry_codegen import Images,boundary,GEN,ROW
    images=Images()
    g=images.graph(0xae9734)
    audit=json.loads((ROOT/'tools/bin/s6/entry-audit.json').read_text())
    entries=set(ROW.findall((GEN/'dispatch.cpp').read_text()))
    if audit['guest_sha256']!=images.digest or audit['entries']!=len(entries):
        raise ValueError('stale dispatch audit')
    actions={}
    for owner in OWNERS:
        prologue=g.bytes_at(owner,10)
        handler=g.image.rd32(owner+1)
        stub=g.bytes_at(handler,10)
        info=g.image.rd32(handler+1)
        if (prologue[0]!=0xb8 or prologue[5]!=0xe8 or stub[0]!=0xb8 or stub[5]!=0xe9
                or handler+10+int.from_bytes(stub[6:],'little',signed=True)!=0xa60836
                or g.image.rd32(info)!=0x19930520):
            raise ValueError('changed VC6 handler')
        count=g.image.rd32(info+4)
        table=g.image.rd32(info+8)
        if not 0<count<256:raise ValueError('bad cleanup map')
        targets=[g.image.rd32(table+8*i+4) for i in range(count)]
        if any(pc and not boundary(g,pc,set()) for pc in targets):
            raise ValueError('unverified cleanup entry')
        actions[f'{owner:08x}']=[f'{pc:08x}' for pc in targets if pc]
    symbols=set(re.findall(r':fn_([0-9a-f]{8})\(', (build/'v083-startup.js.symbols').read_text()))
    required=set(ADDED).union(*actions.values())
    if not required<=entries & symbols:raise ValueError('missing cleanup symbols '+str(required-(entries & symbols)))
    old=json.loads((ROOT/'reports/performance.json').read_text())['s85_recovery_rejected']
    log=ROOT/'tools/bin/s8/timing-base-recover/play.log'
    if log.exists() and sha256(log.read_bytes()).hexdigest()!=old['log']:
        raise ValueError('different recovery failure log')
    record=dict(stop=old['stop'],log=old['log'],actions=actions,added=ADDED,
                **{k:audit[k] for k in ('native_sha256','guest_sha256','entries','priority','missing_returns','direct_missing')})
    check(record)
    return record
