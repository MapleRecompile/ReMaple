"""One continuous diagnostic session. Counters cannot be attributed to individual scenes."""
import re
import json
import cache_evidence
from fixture import ROOT, OUT
from handler_evidence import verify_launch, fingerprint
from qualification import digest, gate, known_stubs

SCREENS={
    'T01':['intro','login'], 'T02':['select','field'], 'T03':['move','walk'],
    'T04':['items','use','use2','npc'], 'T05':['settled'],
    'T06':['warp','town-ready'], 'T07':['channel-selected','ch2','ch1'],
    'T08':['logout','reenter','relogout']}
CAPTURE='5e9fc5390d6db58eb0b92484a1b5af202b288ec5c3a54537484db32498dc5c86'


REVISED='cff02a78c8115ecc245a3581123d65cac94a525ee14fb74f4f90eee34b259e71'
NEW_SCREENS={'T01':SCREENS['T01'],'T02':SCREENS['T02'],'T04':['npc','use','use2'],
             'T07':['ch2','ch1'],'T08':SCREENS['T08']}


THREAD='c51f86496aea89a4c7b1574982887e386ae1a8fb966a22ffc7ed93ba4e79b712'
THREAD_SCREENS={'T01':['animation','login'],'T02':['enter','town'],'T04':['item','item2'],
                'T07':['channel','channel-list','ch1','ch2']}


def collect(coverage,pair,revision=None,threads=False):
    revised=revision is not None
    screens=THREAD_SCREENS if threads else NEW_SCREENS if revised else SCREENS
    folder=OUT/('thread-game' if threads else 'utf8-game' if revised else 'handler-game')
    log=folder/'play.log'
    server=folder/'cosmic.log'
    lines=log.read_text()
    data=cache_evidence.extract(lines,coverage,OUT/'handlers',ROOT/'tools/s7/serve.mjs',True,True,revised=revised,threads=threads)
    launch,=data.pop('launches')
    if revised:
        pair={**pair,'host':revision['host'],'instrument':revision['instrument'],
              'transformer':revision['sources']['host-writes.mjs']}
    if threads:
        pair={**pair,'runner':digest(ROOT/'tools/s7/serve.mjs'),
              'link':json.loads((OUT/'handlers/link-audit.json').read_text()),
              'transformer':revision['sources']['thread-writes.mjs'],
              'options':{**pair['options'],'threadAudit':True}}
    if any(pair[key]!=value for key,value in data.items()):
        raise ValueError('game diagnostic differs from cache trial')
    art,=re.findall(r'^S7_TIME navigation_to_art ([\d.]+) ms',lines,re.M)
    return dict(build=data['build'],log=digest(log),server=digest(server),launch=launch,
        navigation_to_art_ms=float(art),
        channels=[int(n) for n in re.findall(r'Client connecting to world 0, channel (\d+)',server.read_text())],
        screens={key:{name:digest(folder/(name+'.png')) for name in names} for key,names in screens.items()},
        **(dict(host=data['host'],instrument=data['instrument'],transformer=data['transformer']) if revised else {}),
        **(dict(runner=data['runner'],link=data['link']) if threads else {}),
        scope='Thread write audit, cold import and channel round trip only.' if threads else 'Cold UTF-8 diagnostic session. No release pass.' if revised else 'One cold diagnostic session, including GM map transfers. No scene-level counters or release pass.')


def verify(record,pair,interfaces,revision=None,threads=False):
    if threads:
        from utf8_evidence import verify_threads
        verify_threads(record['launch']['writes'],record['instrument'])
        if record['runner']!=digest(ROOT/'tools/s7/serve.mjs'):
            raise ValueError('thread diagnostic runner')
    if revision is not None:
        if (record['host']!=revision['host'] or record['instrument']!=revision['instrument']
                or record['transformer']!=revision['sources']['thread-writes.mjs' if threads else 'host-writes.mjs']
                or record['launch']['writes']['counts']['utf8']<=0):
            raise ValueError('UTF-8 online revision mismatch')
    launch=record['launch']
    verify_launch(launch,pair['manifest'])
    c=launch['counts']
    base=pair['launches'][0]['counts']
    if (record['build']!=pair['build'] or record['channels']!=([2,1,2] if threads else [1,2,1,1])
            or launch['ports']!=([8484,7576,7575,7576,8484] if threads else [8484,7575,7576,7575,8484,7575,8484])
            or launch['opfs']!=pair['launches'][0]['opfs']
            or not 0<launch['timing_ms']['navigation_to_intro']<=record['navigation_to_art_ms']
            or launch['timing_ms']['field']<=0 or launch['ranges']!=15 or not launch['writes']['armed']):
        raise ValueError('game launch or channel sequence')
    proof=base['diagnostic_boundary']
    if threads:
        proof=cache_evidence.structural(record['link'],record['build'],pair['audit'],record['host'],record['transformer'])
        if not proof: raise ValueError('unverified thread diagnostic')
    if (not c['clean_exit'] or not c['last']['scans'] or c['strict']!=base['strict']
            or c['diagnostic_boundary']!=proof
            or sorted(c['code_versions'],key=lambda r:r['pc'])!=sorted(base['code_versions'],key=lambda r:r['pc'])
            or c['known_stubs']!=known_stubs(record['build'],c)
            or c['gate']!=gate(c) or c['gate']!=base['gate']
            or sum(c['api_hits'].values())!=c['platform_boundaries'][-1]['imports']):
        raise ValueError('incomplete game diagnostics')
    if {r['api']:r['calls'] for r in c['exit_bindings']}!=c['api_hits']:
        raise ValueError('game dispatch counts')
    for row in c['exit_bindings']:
        api=row['api']
        dll,name=api.split('!',1)
        signatures={e['signature'] for e in interfaces[dll.lower()+'!'+name]['exit_family'].values()}
        if row['primary']['name'] not in signatures or c['exit_signatures'][api]!=row['primary']['name']:
            raise ValueError('game dispatch signature '+api)
    if fingerprint(record)!=(THREAD if threads else REVISED if revision is not None else CAPTURE):
        raise ValueError('changed game capture')
