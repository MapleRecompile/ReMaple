"""Compare every guarded DLL restore to the independently relocated PE sections."""
import json
import re
from current_guard import fingerprint
from boundaries import bindings
from fixture import OUT,ROOT
from qualification import digest,imports,gate
from sealed_link import BASE,DEST
from store_audit import check as check_stores
from texture_evidence import STRUCTURAL
from utf8_evidence import verify_threads

SOURCES=['platforms/wasm/'+s for s in ('sealed-guard.hpp','strict-aot.hpp','sealed-restore.cmake','target.cmake')]+[
    'tools/s8/'+s for s in ('sealed-build.sh','sealed-join.sh','sealed_link.py','sealed-serve.mjs','store_audit.py',
        'sealed.test.cpp','sealed.test.mjs','instrument.cpp','instrument.sh','drain-writes.mjs','thread-writes.mjs')]
CAPTURE="f53a902a2af068aa6106c0a2acfff1b415699174971c8609e273da766c1e978c"


def parse(text):
    rows=[]
    sealed=False
    for line in text.splitlines():
        if line.startswith('S8_GUARD '):
            if sealed:raise ValueError('multiple guard boundaries')
            sealed=True
        if not line.startswith('S8_RESTORE'):continue
        match=re.fullmatch(r'S8_RESTORE base=([0-9a-f]{8}) bytes=([1-9]\d*) skipped=(\d+)',line)
        if not match or not sealed:raise ValueError('unverified restore boundary')
        rows.append(dict(base=int(match[1],16),size=int(match[2]),skipped=int(match[3])))
    return rows


def reconcile(modules,versions,rows):
    expected=[]
    by_base={}
    for name,m in modules.items():
        start=m['base']
        if start in by_base:raise ValueError('duplicate module')
        by_base[start]=name
        end=start
        for s in sorted(m['sections'],key=lambda v:v['pc']):
            if s['pc']<end or s['size']<=0:raise ValueError('invalid executable section')
            end=s['pc']+s['size']
            if end>start+m['size']:raise ValueError('section outside module')
            expected.append({k:s[k] for k in ('pc','size','sha256')})
    if versions!=sorted(expected,key=lambda v:v['pc']) or not versions:
        raise ValueError('unmapped initial executable version')
    result=[]
    for row in rows:
        name=by_base.get(row['base'])
        if not name or name=='MapleStory.exe':raise ValueError('unexpected module restore')
        m=modules[name]
        skipped=sum(s['size'] for s in m['sections'])
        if row['size']!=m['size'] or row['skipped']!=skipped or not skipped:
            raise ValueError('incorrect restored range')
        result.append(name)
    if not result:raise ValueError('missing module restores')
    return dict(modules=result,skipped=sum(r['skipped'] for r in rows),
                copied=sum(r['size']-r['skipped'] for r in rows))


def boundary(link,build,audit,host,instrument):
    if (build!=link['wasm_sha256'] or audit['sha256']!=build or
            fingerprint(link)!='23d59704755e47596a66106e1f17ddf0216c14fa14af76f36926d89e8a9db598'
            or fingerprint(audit)!='567f16c63e797cbf7537d833fdd38ce7a64505c0fc950f898db16b825413795b'
            or fingerprint(host)!='d5e3514164c4c31b8dce21b6ad588859464fd1f684298eb8556041ddc5f72b72'
            or fingerprint(instrument)!='cbb363539fa6e684b90579a2c41660418cb491e15619680a91d39d691343d77a'):
        raise ValueError('unreviewed diagnostic boundary')
    return dict(link=fingerprint(link),host=fingerprint(host),
        scope='Structural exclusions for this exact diagnostic and JS only. No dynamic write or version claim.',
        interpreter='Ninja excludes interp.cpp and thunks.cpp. Both CPU fallback symbols discarded.',
        decoder='Same translation unit inventory as strict AOT. Added restore and shutdown checks operate on fixed section ranges.',
        code_generation='Fixed primary and pthread Wasm. The reviewed overlay only checks spans and joins workers.',
        native_dll='Typed imports and pinned browser adapters provide no native DLL bridge.')


def session(coverage,modules,folder,offline,link,*,dest=DEST,review=boundary,async_progress=False):
    log=folder/('offline.log' if offline else 'play.log')
    raw=log.read_text()
    def one(tag):
        data,=re.findall('^'+tag+' (.+)$',raw,re.M)
        return json.loads(data)
    build,=re.findall(r'^S8_BUILD (\w+) (.*)$',raw,re.M)
    if offline:
        probe,game=one_result(raw)['passes']
        if not probe['checks'] or game['exit'] or 'S6_MODAL connection_error' not in game['milestones']:
            raise ValueError('offline boundary')
    prefix,text=raw.split('S7_TIME game_Loading ')
    if 'S3_STOP' in prefix or 'S8_RESTORE' in prefix:raise ValueError('unexpected prelude')
    counts=coverage(text)
    imports(text,counts)
    if counts['clean_exit']:
        counts['structural']=review(link,build[0],one('S8_WRITE_AUDIT'),one('S8_HOST'),one('S8_HOST_INSTRUMENT'))
        counts.update(dict.fromkeys(STRUCTURAL,0))
    counts['gate']=gate(counts)
    versions=sorted([dict(pc=int(pc,16),size=int(size),sha256=sha)
        for pc,size,sha in re.findall(r'^S8_VERSION ([0-9a-f]{8}) (\d+) ([0-9a-f]{64})$',text,re.M)],key=lambda s:s['pc'])
    restores=parse(text)
    # Each progress record travels in a separate fetch. S8_STRICT can arrive
    # after the first restore. The guard is sealed before either C++ log site.
    if text.count('\nS8_STRICT ')!=1:raise ValueError('missing strict header')
    markers=['S8_GUARD ranges=','S8_RESTORE ','S8_AUDIO_JOINED','S8_AOT exit ','S8_DRAIN ','S8_HOST_WRITES ']
    positions=[text.index('\n'+marker) for marker in markers]
    if async_progress:
        # Each fetch is independent. The pinned worker emits both summaries
        # after the synchronous drain. Their network arrival order can vary.
        if any(text.splitlines().count(line)!=1 for line in text.splitlines()
               if any(line.startswith(tag) for tag in markers[2:])):
            raise ValueError('duplicate shutdown record')
        positions[3:]=sorted(positions[3:])
    if sorted(positions)!=positions or text.rindex('\nS8_RESTORE ')>=positions[2]:
        raise ValueError('incorrect arm or shutdown order')
    exits=bindings(dest/'v083-startup.wasm',text,counts['api_hits'])
    return dict(build=build[0],options=json.loads(build[1]),host=one('S8_HOST'),
        audit=one('S8_WRITE_AUDIT'),instrument=one('S8_HOST_INSTRUMENT'),parked=one('S8_DRAIN'),
        joined=text.splitlines().count('S8_AUDIO_JOINED'),writes=one('S8_HOST_WRITES'),
        bindings=exits,versions=versions,restores=restores,summary=reconcile(modules,versions,restores),
        log=digest(log),counts=counts)


def one_result(raw):
    result,=re.findall(r'^(\{"passes":.*)$',raw,re.M)
    return json.loads(result)


def collect(coverage,versions):
    modules=versions['modules']
    load=lambda name:json.loads((DEST/name).read_text())
    link=load('link-audit.json')
    folder=OUT/'sealed-game'
    server=folder/'cosmic.log'
    online=session(coverage,modules,folder,False,link)
    text=(folder/'play.log').read_text()
    online.update(server=digest(server),channels=[int(n) for n in re.findall(
        r'Client connecting to world 0, channel (\d+)',server.read_text())],
        ports=[int(n) for n in re.findall(r'^S7_WSS_CONNECTED port=(\d+) error=0',text,re.M)],
        fields=[float(n) for n in re.findall(r'^S7_TIME field ([\d.]+) ms',text,re.M)],
        field=digest(folder/'field.png'),inventory=digest(folder/'inventory.png'))
    if digest(DEST/'v083-startup.wasm')!=link['wasm_sha256']:
        raise ValueError('changed sealed Wasm')
    return dict(link=link,llvm=load('llvm-stores.json'),audit=load('write-audit.json'),
        offline=session(coverage,modules,DEST,True,link),online=online,
        sources={p:digest(ROOT/p) for p in SOURCES},runner=digest(OUT.parent/'sealed-runner.mjs'),
        kernel=digest(BASE/'build/generated/s4_kernel32.cpp'),startup=digest(DEST/'startup.cpp'),
        scope='Post-link guarded Wasm and reviewed JS adapters. Counts skipped executable bytes on module attach. Initial versions and final scan do not establish all runtime alias paths.')


def verify(record,versions,previous):
    link=record['link']
    audit=record['audit']
    check_stores(record['llvm'],audit)
    if (link['wasm_sha256']!=audit['sha256'] or link['browser_host']!=previous['link']['browser_host']
            or link['host_imports']!=previous['link']['host_imports']
            or record['sources']!={p:digest(ROOT/p) for p in SOURCES}
            or record['startup']!='e871e1d1694bdbe0ebd95088585b31b908b74a3da180ceb18a078a698b9e12f0'):
        raise ValueError('unreviewed sealed build')
    expected_host={**previous['host'],'v083-startup.js':'76d6363e1352557aca5bd3ddcf20bd50b844604deced5c64697a3baf061444ac'}
    for run in (record['offline'],record['online']):
        counts=run['counts']
        verify_threads(run['writes'],run['instrument'])
        by_name={b['api']:b for b in run['bindings']}
        if (len(by_name)!=len(run['bindings']) or {k:v['calls'] for k,v in by_name.items()}!=counts['api_hits']
                or not by_name['kernel32.dll!FreeEnvironmentStringsW']['primary']['name'].endswith('::release_environment_snapshot<true>(X86*)')
                or not by_name['kernel32.dll!GetEnvironmentStringsW']['primary']['name'].endswith('::environment_snapshot<true>(X86*)')):
            raise ValueError('unexpected exit bindings')
        if (run['summary']!=reconcile(versions['modules'],run['versions'],run['restores'])
                or run['build']!=link['wasm_sha256'] or run['audit']!=audit
                or run['instrument']!={**previous['instrument'],'slot':2861} or run['host']!=expected_host
                or not run['writes']['armed'] or run['joined']!=1 or run['parked']!=list(range(1,9))
                or counts['strict']!=previous['counts']['strict'] or not counts['clean_exit']
                or gate(counts)!=counts['gate'] or not counts['api_hits']
                or not run['options'].get('sealedBuild')):
            raise ValueError('incomplete guarded run')
        if (counts.get('structural')!=boundary(link,run['build'],audit,run['host'],run['instrument'])
                or any(counts[k]!=0 for k in STRUCTURAL)):
            raise ValueError('incorrect structural exclusions')
    online=record['online']
    expected={name for name in versions['modules'] if name!='MapleStory.exe'}
    if (set(online['summary']['modules'])!=expected or online['field']==online['inventory']
            or not any(b['api']=='DSOUND.dll!IDirectSound8::Initialize' and
                b['primary']['name'].endswith('::DS_Initialize(X86*)') for b in online['bindings'])):
        raise ValueError('incomplete online guard coverage')
    if (online['ports']!=[8484,7576,8484] or online['channels']!=[2] or not online['fields']
            or online['host']!=record['offline']['host'] or fingerprint(record)!=CAPTURE):
        raise ValueError('changed sealed capture')
