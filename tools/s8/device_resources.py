"""Separate T09/T10 evidence on the ordinary device build from the earlier baseline."""
import hashlib
import json
import re
from current_guard import fingerprint
from fixture import ROOT, OUT
from qualification import digest, imports, gate
from sealed_evidence import one_result
from texture_evidence import checked_trial, verify_trial

GAME = OUT/'resource-game'
LOGS = {'reference':OUT/'device-reference.log', 'custom':OUT/'device-custom.log',
        'refused':GAME/'refused.log', 'connected':GAME/'play.log'}
SOURCES = ('tools/s8/device-resources.mjs','tools/s8/resource-trial.html','tools/s8/device-serve.mjs')
CHECKS = ('wrong-pack-version corrupt-pack empty-origin cold duplicate truncated '
          'failed-selection-preserved-cache comment-present explicit-custom custom-reopen '
          'reference-refuses-custom missing-after-import restore-original no-exe-cache').split()
CAPTURE = '8e3e46ee9536cc61c84fe7e167fa9483235a22ca41a472072a2e83b48b046b94'


def collect_run(path,coverage,device):
    text = path.read_text()
    def records(name):
        return [json.loads(row) for row in re.findall('^'+name+' (.*)$',text,re.M)]
    build, = re.findall(r'^S8_BUILD (\w+) (.*)$',text,re.M)
    host, = records('S8_HOST')
    harness, = records('S8_RESOURCE_HARNESS')
    for key,ext in [('runner','mjs'),('page','html')]:
        if harness[key]!=digest(OUT.parent/f"device-{harness['label']}.{ext}"):
            raise ValueError('resource runner changed')
    checks, = records('S8_RESOURCES')
    pre,guest = text.split('S7_TIME game_Loading ')
    if 'S3_STOP ' in pre or 'S8_API ' in pre:
        raise ValueError('unexpected resource prelude')
    counts = coverage(guest)
    imports(guest,counts)
    checked_trial(counts,device['link'])
    result = one_result(text)
    last = result['passes'][-1]
    if len(result['passes'])==2:
        probe = result['passes'][0]
        if not (probe['isolated'] and probe['gpu']['readback'] and probe['io']==probe['audioCheck']==probe['dispatch']==0):
            raise ValueError('resource preflight')
    return dict(build=build[0],options=json.loads(build[1]),host=host,harness=harness,
                log=digest(path),checks=checks,custom=records('S8_CUSTOM_WZ'),
                origin=records('OPFS'),counts=counts,passes=len(result['passes']),
                exit=last['exit'],resources=last['resources'],frames=result['frames'],lit=result['lit'],
                error='S6_MODAL connection_error' in last['milestones'],
                connections=[list(map(int,v)) for v in re.findall(r'^S7_WSS_CONNECTED port=(\d+) error=(\d+)',guest,re.M)],
                base_maps=re.findall(r'^S4_WZ_MAP base.wz (.*)$',guest,re.M),
                downloads=sorted(re.findall(r'^S8_HTTP /fixture/(.*)$',text,re.M)),
                timings={k:float(v) for k,v in re.findall(r'^S7_TIME (navigation_to_intro|navigation_to_art) ([\d.]+) ms',guest,re.M)})


def collect(coverage,device):
    base = bytearray((ROOT/'tools/bin/s3/client/Base.wz').read_bytes())
    if int.from_bytes(base[12:16],'little')<=17:
        raise ValueError('no WZ comment')
    base[16] ^= 1
    server = GAME/'cosmic.log'
    return dict(runs={k:collect_run(path,coverage,device) for k,path in LOGS.items()},
                selected=hashlib.sha256(base).hexdigest(),server=digest(server),
                login_connections=server.read_text().count('Client connected to login server from 127.0.0.1'),
                screens={label:digest(GAME/(file+'.png')) for label,file in
                         [('intro','intro'),('wizet','login'),('login','title')]},
                sources={name:digest(ROOT/name) for name in SOURCES},
                scope='T09 refusal and T10 cache recovery. Only connected maps the custom archive. '
                      'One Base.wz header comment byte differs. No gameplay or arbitrary content claim.')


def verify(record,device,references):
    if (set(record['runs'])!=set(LOGS) or record['login_connections']!=1
            or record['sources']!={name:digest(ROOT/name) for name in SOURCES}
            or len(set(record['screens'].values()))!=3):
        raise ValueError('resource matrix identity')
    wz = {name:meta for name,meta in references.items() if name.endswith('.wz')}
    original = wz['Base.wz']
    custom = dict(original=original['sha256'],selected=record['selected'],offset=16,
                  bytes=original['bytes'],checks=['replace-after-recovery','custom-before-game'])
    if custom['selected']==custom['original']:
        raise ValueError('unmodified resource')
    for name,run in record['runs'].items():
        counts = run['counts']
        verify_trial(counts,device['link'],run['build'],run['host'])
        if (run['options']!=device['options'] or run['exit']!=0 or not counts['clean_exit']
                or gate(counts)!=counts['gate'] or not counts['api_hits']
                or sum(counts['api_hits'].values())!=counts['platform_boundaries'][-1]['imports']):
            raise ValueError('incomplete resource session')
        reference = name=='reference'
        label = name if name in ('reference','custom') else 'local-custom'
        if (run['checks']!=CHECKS or run['harness']['label']!=label
                or run['custom']!=([] if reference else [custom])
                or run['passes']!=(2 if reference else 1) or len(run['origin'])!=run['passes']
                or run['resources']!=run['origin'][-1]
                or run['downloads']!=sorted(f"{n} {m['bytes']} identity" for n,m in wz.items())):
            raise ValueError('resource checks or selection changed')
        for origin in run['origin']:
            if (origin['hits']!=17 or origin['imports']!=0 or origin['exe']!='initialization-data'
                    or origin['bytes']!=sum(m['bytes'] for m in wz.values())
                    or origin['wz']!=('reference' if reference else 'custom-compatible')):
                raise ValueError('cache not preserved')
        if name=='connected':
            times = run['timings']
            if (run['error'] or run['connections']!=[[8484,0]]
                    or run['base_maps']!=['0 6540 return=1005d110'] or not run['frames']>=run['lit']>=3
                    or not 0<times['navigation_to_intro']<=times['navigation_to_art']):
                raise ValueError('missing custom game startup')
        elif (not run['error'] or run['base_maps'] or run['lit'] or run['frames']
              or run['connections']!=([[8484,10061]]*3 if name=='refused' else [])):
            raise ValueError('unexpected offline path')
    if fingerprint(record)!=CAPTURE:
        raise ValueError('resource evidence changed')
