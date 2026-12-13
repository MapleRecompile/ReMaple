"""Recalculate provisional limits for the measured reference build only."""
import json
import re
from statistics import median
from current_guard import fingerprint

LIMITS=dict(cold_intro_ms=24000,cold_field_ms=18000,warm_intro_ms=12000,warm_field_ms=12000,
            p95_frame_ms=16.67,sampled_tree_rss_kib=3670016)


def measured(report):
    build=report['baseline']['build']
    groups={'cold':[],'warm':[]}
    rss=[]
    for name,n in [('release',1),('resume-current',1),('warm-current',3)]:
        run=report['runs'][name]
        if (run['wasm_sha256']!=build or not run['options']['br'] or run['options']['buffered']
                or len(run['launches'])!=n):
            raise ValueError('performance sample build or count')
        rss.append(run['browser_tree']['maximum_sampled_rss_kib'])
        for index,launch in enumerate(run['launches']):
            origin=json.loads(launch['opfs'][0])
            if (origin['hits'],origin['imports'])!=((17,0) if index else (0,17)):
                raise ValueError('performance sample origin')
            groups['warm' if index else 'cold'].append(launch['ms'])
    values={'sampled_tree_rss_kib':max(rss)}
    for mode,rows in groups.items():
        timings=report['timings'][build[:12]+'-'+mode+'-br-stream']
        for stage in ('navigation_to_intro','field','navigation_to_art'):
            samples=[row[stage] for row in rows]
            mid=round(median(samples),2)
            if min(samples)<=0 or timings[stage]!=dict(n=len(rows),samples_ms=samples,median_ms=mid):
                raise ValueError('performance timing '+stage)
            if stage!='navigation_to_art':
                values[mode+'_'+stage.removeprefix('navigation_to_')+'_ms']=mid
    stress=report['current_stress']
    if fingerprint(stress)!='d44a460b32d4f291a97795f75817a0bdea9b218d66d58b580bdf4cdf0512a6b0':
        raise ValueError('unreviewed boss interval')
    launch=report['runs'][stress['interval']['run']]['launches'][-1]
    windows=launch['frame_windows_median_p95_max_ms']
    frames=[list(map(float,re.findall(r'(?:median|p95|max)=([\d.]+)',line)))
            for line in stress['windows'][1::2]]
    if not any(windows[i:i+3]==frames for i in range(len(windows))):
        raise ValueError('boss windows absent from launch')
    values['p95_frame_ms']=max(row[1] for row in frames)
    return values


def compare_xp(pair):
    first,click,before,resume,points,failed=pair['xp']['marks']
    left,right=pair['xp']['shots'][8:10]
    fps=1000*(points[-1][1]-points[0][1])/(points[-1][0]-points[0][0])
    if (failed or not first[0]<click<before[0]<resume[0]<points[0][0]
            or not left[1]==before[1]<resume[1]<=right[1]
            or not left[0]<=resume[0]-click<=right[0]
            or pair['xp_field_capture_bracket_ms']!=[left[0],right[0]]
            or pair['xp_present_resume_ms']!=resume[0]-click or pair['xp_idle_fps']!=round(fps,2)
            or fingerprint(pair)!='1ffb983bd4901608a4f23c4ce300414c4b4d88f4983aceeb357470604b2905bb'):
        raise ValueError('XP comparison interval')


def verify(report):
    compare_xp(report['matched'])
    wasm_transfers(report)
    if any(report['release_budget'][key]!=limit for key,limit in LIMITS.items()):
        raise ValueError('changed reference budget')
    values=measured(report)
    return [key for key,limit in LIMITS.items() if not 0<values[key]<=limit]


def wasm_transfers(report):
    """Separate initial bytes from lifetime delivery. A prefetch still costs bytes."""
    result={}
    for run,key in [('release','strict_no_interpreter'),('size-current','size_current'),('late-current','late')]:
        version=report['variants'][key]
        record=report['runs'][run]
        files=version['compressed']
        wasm={k:v for k,v in files.items() if k.endswith('.wasm')}
        main=wasm['v083-startup.wasm']
        expected={'v083-startup.wasm'}
        if key=='late':
            expected.update(['field.wasm','gate.wasm'])
            late=report['late']
            if (main['sha256']!=late['primary'] or wasm['gate.wasm']['sha256']!=late['gate']
                    or wasm['field.wasm']['sha256']!=late['sha256'] or wasm['field.wasm']['bytes']!=late['bytes']):
                raise ValueError('deferred module identity')
        if (set(wasm)!=expected or record['wasm_sha256']!=main['sha256']
                or version['sha256']!=main['sha256'] or version['bytes']!=main['bytes']):
            raise ValueError('variant module identity')
        requests=sorted(s for s in record['server_deliveries'] if '.wasm ' in s)
        if requests!=sorted(f"/{k} {v['br']} br" for k,v in wasm.items()):
            raise ValueError('variant transfer mismatch')
        total=sum(v['br'] for v in wasm.values())
        later=wasm.get('field.wasm',{}).get('br',0)
        result[run]=dict(initial=total-later,deferred=later,total=total)
    return result
