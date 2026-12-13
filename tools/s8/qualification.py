"""Join real checkpoints and captures. Never extrapolate counts across sessions."""
from collections import Counter
import hashlib
import json
import re
from fixture import OUT


def digest(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def imports(log,launch):
    rows=Counter()
    for name,n in re.findall(r'^S8_API (\S+) (\d+)$',log,re.M):
        rows[name]+=int(n)
    if not rows: return
    counts=launch['platform_boundaries']
    if not counts or counts[-1]['imports']!=sum(rows.values()):
        raise ValueError('partial API report')
    launch['api_hits']=dict(sorted(rows.items()))


def matched():
    xp=OUT/'xp'
    marks=json.loads((xp/'matched.json').read_text())
    first,click,before,resume,points,failed=marks['marks']
    frames=(OUT/'release.log').read_text().split('\nS7_TIME field ',1)[1]
    return dict(map=220010300,job=522,level=200,channel=2,resolution=[800,600],
        source='XP Run return and D3D presents sampled in v86. Browser clock begins at navigation. Submission rates do not measure display refresh.',
        xp=marks,xp_present_resume_ms=resume[0]-click,
        xp_field_capture_bracket_ms=[s[0] for s in marks['shots'][8:10]],
        captures={p:digest(xp/p) for p in ('local8.png','local9.png','matched-field.png')},
        xp_idle_fps=round(1000*(points[-1][1]-points[0][1])/(points[-1][0]-points[0][0]),2),
        browser_run='release',browser_idle_fps=list(map(float,re.findall(r'^GPU window fps=([\d.]+)',frames,re.M)[1:4])))


def checkpoints(scenarios):
    root=OUT/'release'
    lines=(OUT/'release.log').read_text().splitlines()
    marks=[('T01',next(i for i,s in enumerate(lines,1) if s.startswith('S7_TIME navigation_to_art ')))]
    marks.extend((s.split()[0],int(s.split()[1])) for s in (root/'marks').read_text().splitlines() if s.startswith('T'))
    for name,line in marks:
        shot=root/(name+'.png')
        last=next(((i,s) for i,s in reversed(list(enumerate(lines[:line],1))) if s.startswith('S8_AOT ')),None)
        row=dict(run='release',mark=name,line=line,last_cumulative_snapshot=last)
        if shot.exists(): row['capture_sha256']=digest(shot)
        scenarios[name[:3]].setdefault('checkpoints',[]).append(row)


def stress():
    root=OUT/'release'
    meta=root/'stress.json'
    if not meta.exists(): return None
    info=json.loads(meta.read_text())
    log=OUT/(info['run']+'.log')
    if digest(log)!=info['log_sha256']: raise ValueError('stress log changed')
    lines=log.read_text().splitlines()[info['first_line']-1:info['last_line']]
    windows=[s for s in lines if s.startswith(('GPU window','Frame ms'))]
    if not windows or [s.startswith('GPU') for s in windows]!=[True,False]*(len(windows)//2):
        raise ValueError('incomplete stress window')
    return dict(interval=info,windows=windows,capture=digest(root/'both-current.png'),
                note='Settled GPU submission windows after summoning. Visibility confirmed at capture only. Knockback can shift the camera.')


REQUIRED=('unknown_pc_count','unknown_indirect_target_count','runtime_x86_decode_instruction_count',
          'x86_interpreter_instruction_count','jit_compiled_block_count','native_original_x86_dll_call_count',
          'unimplemented_stub_hit_count','unexplained_code_write_count','stale_precompiled_block_count',
          'unmapped_code_version_count')


DIRTY_API='d3d8.dll!IDirect3DTexture8::AddDirtyRect'
STUB_BUILDS={
    'cff1fb83800fca962227cff757d2e5d7fd2101254760a3bd14ca5e334f233713',
    '35003fdc90cdb1516857dec4799503e00ff819d04de3b5b8cffb20ea64e83f75',
}
STUB_INPUTS={
    'tools/bin/s7/build/generated/s4_d3d8.cpp':'742c061fbcbfcbd9aea5b8c9bf065904509ef3c142481b7e542851bbf5ee059d',
    'tools/vendor/recomp-kit/dx/com.h':'1a0a22a4d3055b575bc69a442133601ac39df91d1e09dbc93832e33a6d728a9a',
}


def known_stubs(build,launch):
    # Only these two binaries have independently reproduced object provenance.
    # A positive lower bound fails the gate even if other stubs remain unknown.
    if build not in STUB_BUILDS: return None
    n=launch.get('api_hits',{}).get(DIRTY_API,0)
    if not n: return None
    return dict(lower_bound=n,api=DIRTY_API,handler='IF_D3DTEXTURE8_AddDirtyRect',
                result='DX_STUB returns D3DERR_NOTAVAILABLE',sources=STUB_INPUTS)


def gate(launch):
    """Absence of a counter never satisfies a zero requirement."""
    failures=[k for k in REQUIRED if launch.get(k) is not None and launch[k]!=0]
    missing=[k for k in REQUIRED if launch.get(k) is None]
    if launch.get('known_stubs'):
        failures.append('known_stubs')
    if launch.get('stops') or launch.get('wasm_exception'): failures.append('abnormal_stop')
    if not launch.get('clean_exit'): missing.append('clean_exit')
    if not launch.get('api_hits'): missing.append('api_hits')
    return dict(status='failed' if failures else 'pending' if missing else 'verified',
                failures=failures,missing=missing)


def candidate_sessions(name,evidence,runs,build):
    result=[]
    if len(evidence)!=len(set(evidence)):raise ValueError('duplicate evidence '+name)
    for key in evidence:
        run=runs[key]
        if run['wasm_sha256']!=build:continue
        for index,launch in enumerate(run['launches']):
            if name=='T12' and not (launch['stage_samples'] or run.get('probe_inputs')):continue
            result.append(dict(run=key,launch=index,gate=gate(launch)['status']))
    return result


def session_summary(sessions,runs):
    # Repeated references in T01-T12 are not separate executions.
    failures=Counter()
    missing=Counter()
    statuses=Counter()
    stops=[]
    for ref in sessions:
        label,index=ref['run'],ref['launch']
        launch=runs[label]['launches'][index]
        audit=gate(launch)
        failures.update(audit['failures'])
        missing.update(audit['missing'])
        statuses[audit['status']]+=1
        for stop in launch['stops']:
            stops.append(dict(run=label,launch=index,stop=stop))
    return dict(launches=len(sessions),status=dict(statuses),failures=dict(failures),
                missing=dict(missing),stops=stops,
                scope='Whole candidate launches associated with this scenario. Results can overlap across scenarios. No failure is localized to a checkpoint without additional evidence.')
