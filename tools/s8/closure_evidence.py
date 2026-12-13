"""One sealed image, one set of JS adapters, two complete process lifetimes."""
import json
import re
from collections import Counter
import binding_evidence as calls
import handler_evidence as handlers
import sealed_evidence as sealed
from closure_build import DEST,WORK
from current_guard import fingerprint
from fixture import ROOT
from qualification import digest,gate
from utf8_evidence import verify_threads

LINK='a1cc5d58159acf3f514239cf9d2c20f1e3ee42a298354307923fa5d636a2d4b0'
WRITE='196714d5321fe727b526337faf8f691bac28b5c02fe932f97b8f6b1b1f67f1db'
SOURCES=['tools/s8/'+name for name in ('closure_build.py','closure-build.sh','closure-serve.mjs',
    'binding_build.py','handler_build.py','aliases.test.mjs','audio-alias.test.mjs','page-readback.test.mjs')]
ENV={'FreeEnvironmentStringsW':'release_environment_snapshot','GetEnvironmentStringsW':'environment_snapshot'}
CAPTURE='2b087a98023346f7bd0aa44fb507926d340b6ba38773cdb735ebf04ab48e1562'


def review(link,build,audit,host,instrument):
    if (build!=link['wasm_sha256'] or build!=audit['sha256'] or fingerprint(link)!=LINK
            or fingerprint(audit)!=WRITE or fingerprint(host)!='d5e3514164c4c31b8dce21b6ad588859464fd1f684298eb8556041ddc5f72b72'
            or fingerprint(instrument)!='cbb363539fa6e684b90579a2c41660418cb491e15619680a91d39d691343d77a'):
        raise ValueError('unreviewed closure build or host')
    return dict(link=LINK,writes=WRITE,host=fingerprint(host),scope='Only the fixed, sealed diagnostic with the reviewed browser adapters.')


def locks(rows,hits):
    active=set()
    totals=Counter()
    for line in rows:
        match=re.fullmatch(r'S8_LOCK (init|delete) ([1-9]\d*) 0 4294967295 0 0 0 0',line)
        if not match:raise ValueError('non-idle critical section')
        phase,addr=match.groups()
        if phase=='delete':
            if addr not in active:raise ValueError('unknown critical section')
            active.remove(addr)
        else:active.add(addr)
        totals[phase]+=1
    count=lambda name:hits['kernel32.dll!'+name+'CriticalSection']
    if (totals['init']!=count('Initialize')+hits['kernel32.dll!InitializeCriticalSectionAndSpinCount']
            or totals['delete']!=count('Delete') or not totals['delete']):
        raise ValueError('incomplete lock trace')
    return dict(totals)


def contracts(bindings,interfaces):
    result={}
    for row in bindings:
        dll,fn=row['api'].split('!',1)
        api=dll.lower()+'!'+fn
        entry=interfaces[api]
        signatures={b['signature'] for b in entry['exit_family'].values()}
        if dll.lower()=='kernel32.dll' and fn in ENV:
            signatures={ENV[fn]+'<true>(X86*)'}
        if not any(row['primary']['name'].endswith(sig) for sig in signatures):
            raise ValueError('unreviewed handler '+api)
        result[api]={'d3d8.dll!IDirect3DTexture8::AddDirtyRect':'texture_trial',
                     'dsound.dll!IDirectSound8::Initialize':'device_trial',
                     'kernel32.dll!GetEnvironmentStringsW':'environment_trial',
                     'kernel32.dll!FreeEnvironmentStringsW':'environment_trial'}.get(api,'observed.interfaces')
    return result


def collect(coverage,versions,interfaces):
    import code_versions
    current=code_versions.inspect(DEST)
    identities={k:current.pop(k) for k in ('manifest_sha256','commands_sha256')}
    if current!={k:versions[k] for k in current}:raise ValueError('different generated checks')
    read=lambda file:json.loads((DEST/file).read_text())
    data=read('handlers.json')
    for name,hashes in data['units'].items():
        obj,=WORK.rglob(name+'.o')
        if hashes!=dict(source=digest(WORK/name),object=digest(obj)):raise ValueError('changed unit '+name)
    link=read('link-audit.json')
    if digest(DEST/'v083-startup.wasm')!=link['wasm_sha256']:raise ValueError('changed Wasm')
    result=dict(link=link,llvm=read('llvm-stores.json'),manifest=data,identities=identities,
        sources={p:digest(ROOT/p) for p in SOURCES},scope='These two diagnostics only. No release or unobserved path claim.')
    for mode,folder,file in [('offline',DEST,'offline.log'),('online',DEST.parent/'closure-game','play.log')]:
        run=sealed.session(coverage,versions['modules'],folder,mode=='offline',link,
                           dest=DEST,review=review,async_progress=True)
        text=(folder/file).read_text().split('S7_TIME game_Loading ')[1]
        run.update(direct=handlers.decode(text,data['names']),invocations=calls.decode(text),
                   contracts=contracts(run['bindings'],interfaces),
                   locks=[s for s in text.splitlines() if s.startswith('S8_LOCK')])
        if mode=='online':
            server=folder/'cosmic.log'
            run.update(server=digest(server),channels=re.findall(r'Client connecting to world 0, channel (\d+)',server.read_text()),
                       ports=re.findall(r'^S7_WSS_CONNECTED port=(\d+) error=0',text,re.M),
                       fields=re.findall(r'^S7_TIME field ([\d.]+) ms',text,re.M),
                       field=digest(folder/'field.png'),inventory=digest(folder/'inventory.png'))
        result[mode]=run
    return result


def verify(record,versions,interfaces):
    manifest=record['manifest']
    for mode in ('offline','online'):
        run=record[mode]
        counts=run['counts']
        hits=counts['api_hits']
        sealed.check_stores(record['llvm'],run['audit'])
        verify_threads(run['writes'],run['instrument'])
        if (review(record['link'],run['build'],run['audit'],run['host'],run['instrument'])!=counts['structural']
                or not run['options']['closureBuild'] or run['parked']!=list(range(1,9)) or run['joined']!=1
                or not run['writes']['armed'] or run['summary']!=sealed.reconcile(versions['modules'],run['versions'],run['restores'])
                or contracts(run['bindings'],interfaces)!=run['contracts'] or not counts['clean_exit']
                or counts['gate']!=gate(counts) or counts['gate']['failures']):
            raise ValueError('inconsistent closure run')
        calls.reconcile(run['invocations'],run['bindings'],hits)
        locks(run['locks'],hits)
        if mode=='online':
            handlers.verify_launch(run,manifest)
            if (run['ports']!=['8484','7576','8484'] or run['channels']!=['2'] or len(run['fields'])!=1
                    or run['field']==run['inventory'] or set(run['summary']['modules'])!=set(versions['modules'])-{'MapleStory.exe'}):
                raise ValueError('incomplete field evidence')
        elif run['direct']:raise ValueError('unexpected offline branch')
    # Reconstruct the historical test fixture exactly. Only its storage
    # capacity and mock flush method changed for the 4 KiB cache header.
    from hashlib import sha256
    sources={p:digest(ROOT/p) for p in SOURCES}
    alias='tools/s8/aliases.test.mjs'
    original=(ROOT/alias).read_bytes().replace(b'Uint8Array(4096+128)',b'Uint8Array(128)',1).replace(
        b'flush(){},truncate(n){length=n}',b'truncate(n){length=n}',1)
    sources[alias]=sha256(original).hexdigest()
    if record['sources']!=sources or fingerprint(record)!=CAPTURE:
        raise ValueError('unreviewed closure capture')


def translated_objects(versions):
    """Match every translation object against the independently rebuilt guard."""
    import shlex
    from object_evidence import LINKS
    file=LINKS/'guard-objects.json'
    if digest(file)!=versions['reproduction']['guard']['manifest']:
        raise ValueError('wrong object manifest')
    rows=json.loads(file.read_text())
    objects={}
    for line in (DEST/'commands.txt').read_text().splitlines():
        if ' -c ' not in line:continue
        args=shlex.split(line)
        if not any(d in args[-1] for d in ('/s4/gen/','/build/checkpoints/',
                '/build/generated/s7_hot.cpp','/build/generated/s7_pet.cpp')):continue
        key=args[args.index('-o')+1]
        if key in objects or digest(WORK/key)!=rows[key]['object']:
            raise ValueError('duplicate or changed translation '+key)
        objects[key]=rows[key]['object']
    if len(objects)!=versions['reproduction']['checked']['units']:
        raise ValueError('incomplete translation objects')
    return dict(count=len(objects),digest=fingerprint(objects),manifest=digest(file))


def qualify(record,versions,interfaces,objects):
    verify(record,versions,interfaces)
    if (objects['manifest']!=versions['reproduction']['guard']['manifest']
            or objects['count']!=913 or objects['digest']!='c45a89d9455d20b22b3ec8fad258db7052555981799929ae32ca2a4e7405b77c'):
        raise ValueError('unverified translation set')
    evidence={}
    for mode in ('offline','online'):
        run=record[mode]
        counts=run['counts'].copy()
        if counts['strict']!=[dict(entries=117467,returns=335787,executable_sections=15,modules=13)]:
            raise ValueError('different dispatch set')
        # Derived exclusions require the pinned capture and complete checks
        # above. Never fill in unknown counters on another build or scenario.
        counts.update(unexplained_code_write_count=0,stale_precompiled_block_count=0,
                      unmapped_code_version_count=0)
        evidence[mode]=dict(paths=calls.reconcile(run['invocations'],run['bindings'],counts['api_hits']),
            critical_sections=locks(run['locks'],counts['api_hits']),explicit_fallback_hits=0,
            counts={key:counts[key] for key in ('unexplained_code_write_count',
                'stale_precompiled_block_count','unmapped_code_version_count')},gate=gate(counts))
    return dict(objects=objects,runs=evidence,scope='Immutable translated code only. Explicit fallback counters exclude unclassified manual behavior.')


def behavior_review(interfaces,inventory,trial):
    """Audit the declared interface surface, separately from release replay."""
    bound=set(trial['online']['contracts'])|set(trial['offline']['contracts'])
    policies={
        'd3d8.dll!IDirect3DTexture8::AddDirtyRect':('texture_trial','Track dirty ranges. Earlier DX_STUB results remain failures.'),
        'dsound.dll!IDirectSound8::Initialize':('device_trial','Check device state and identity. No hardware equivalence claim.'),
        'kernel32.dll!GetEnvironmentStringsW':('environment_trial','Return owned wide environment snapshot.'),
        'kernel32.dll!FreeEnvironmentStringsW':('environment_trial','Release only matching owned snapshots.'),
        'kernel32.dll!DeleteCriticalSection':('closure_trial','Only idle, initialized 24-byte guest locks. No host handle to release. No invalidation guarantee.'),
        'kernel32.dll!CreateToolhelp32Snapshot':('contracts','Deny enumeration with access denied.'),
        'netapi32.dll!Netbios':('contracts','No LAN adapter. Return NRC_BRIDGE.'),
        'iphlpapi.dll!GetAdaptersInfo':('ui','No host adapter data exposed.'),
        'winmm.dll!midiOutOpen':('compat','Device and callback restrictions. No physical MIDI output claim.')}
    result={}
    for api,item in interfaces.items():
        c,=[c for c in item['candidates'] if 'contract' in c]
        contract=c['contract']
        ref,scope=policies.get(api,('observed.interfaces',contract['scope']))
        if not (scope and contract['test'] and contract['harness'] and item['exit_family']):
            raise ValueError('unreviewed HLE '+api)
        result[api]=dict(evidence=ref,scope=scope,closure=api in bound)
    if (set(policies)-result.keys() or bound-result.keys() or len(result)!=343 or
            inventory['registration_counts']!={'bound':100,'unobserved':38} or
            inventory['alias_counts']!={'bound':30,'unobserved':21} or
            any(not row['isolated'].get('scope') for row in inventory['registrations'] if row['status']=='unobserved')
            or len(inventory['substitutions'])!=18 or
            any(not all(r[k] for k in ('scope','test','behavior','category')) for r in inventory['substitutions'])):
        raise ValueError('unreviewed HLE surface')
    return dict(interfaces=result,inventory=fingerprint(inventory),capture=fingerprint(trial),
                scope='Observed interfaces, local literal registrations, alias propagation and listed substitutions. Isolated tests do not establish in-game results on unexecuted paths.')


def reviewed(review):
    return fingerprint(review)=='a06f2cf66a7c8f5dc064cb946963d4ff20e911cf9e040e53f237c2b9466a5219'
