"""Compare the same recorded launches without summing concurrent work."""
import json
import re
from statistics import median


def breakdown(launch):
    points={p['name']:p for p in launch['wasm']}
    if len(points)!=len(launch['wasm']): raise ValueError('duplicate stage')
    buffered='compiled' in points
    stages=['headers']+(['download','compiled'] if buffered else ['download+compile'])+['instance','runtime+pool']
    stamps=[points[k]['ms'] for k in stages]
    if stamps!=sorted(stamps) or stamps[0]<0: raise ValueError('nonmonotonic loading stages')
    delivery,instance,pool=stamps[-3:]
    ms=launch['ms']
    opfs=ms['game_OPFS']-ms['game_Loading']
    if not 0<=opfs<=ms['game_enter']-ms['game_Loading'] or ms['game_enter']>ms['navigation_to_intro']:
        raise ValueError('invalid resource timing')
    ui={}
    for text in launch['ui_timer']:
        m=re.fullmatch(r'(navigation_to_intro|field) samples=(\d+) p95_ms=([\d.]+) max_ms=([\d.]+)',text)
        if m and m[1] not in ui:
            ui[m[1]]=dict(samples=int(m[2]),p95_ms=float(m[3]),max_ms=float(m[4]))
    if len(ui)!=2: raise ValueError('missing UI heartbeat')
    values=dict(headers=stamps[0],delivery_and_compile=delivery,instantiate=instance-delivery,
                runtime_and_pool=pool-instance,pool_ready=pool,opfs_ready=opfs,
                mount=points['mount']['duration_ms'],guest_to_intro=ms['navigation_to_intro']-ms['game_enter'],
                intro=ms['navigation_to_intro'],field=ms['field'])
    if buffered: values.update(download_end=stamps[1],compile=delivery-stamps[1])
    return dict(ms={k:round(v,2) for k,v in values.items()},ui=ui)


def compare(runs):
    groups={}
    for name in ('release','resume-current','warm-current','buffer-current','plain-current','size-current','late-current'):
        run=runs[name]
        for i,launch in enumerate(run['launches']):
            opfs=json.loads(launch['opfs'][0])
            if (opfs['imports'],opfs['hits']) not in ((0,17),(17,0)): raise ValueError('mixed resources')
            warm=opfs['hits']==17
            if warm and launch['http']: raise ValueError('unexpected warm network requests')
            label={'buffer-current':'buffered','plain-current':'identity','size-current':'size','late-current':'lazy'}.get(name,'stream')
            key=label+('_warm' if warm else '_cold')
            groups.setdefault(key,[]).append(dict(run=name,launch=i,**breakdown(launch)))
    result={}
    for key,samples in groups.items():
        builds={runs[s['run']]['wasm_sha256'] for s in samples}
        if len(builds)!=1: raise ValueError('mixed build')
        result[key]=dict(samples=samples,wasm_sha256=builds.pop(),
            median_ms={k:round(median(s['ms'][k] for s in samples),2) for k in samples[0]['ms']},
            max_heartbeat_ms={k:max(s['ui'][k]['max_ms'] for s in samples) for k in ('navigation_to_intro','field')},
            peak_session_rss_kib=max(runs[s['run']]['browser_tree']['maximum_sampled_rss_kib'] for s in samples))
    return dict(groups=result,scope='OPFS measured from game_Loading and pool from startWasm. Parallel clocks start near each other. Do not add them. Warm runs share one Chrome session and RSS peak with its cold start. No compiler cache hit inferred. Heartbeat is not input latency.')
