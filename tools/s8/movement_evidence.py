"""Attribute only requests bracketed by paired snapshots on the isolated clone."""
from pathlib import Path
import hashlib
import re
import json
import runpy
from fixture import ROOT, OUT

TRIAL=OUT/'movement'


def digest(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def timeline():
    server=(TRIAL/'server15.log').read_text()
    before=re.findall(r'S8_PROBE before (\d+) ',server)
    after=re.findall(r'S8_PROBE after (\d+) ',server)
    if before!=after or len(set(before))!=len(before): raise ValueError('incomplete movement trial')
    return dict(probe_inputs=list(map(int,before)),observer=digest(TRIAL/'AbstractMovementPacketHandler.java'),
                observer_class=digest(TRIAL/'classes/net/server/channel/handlers/AbstractMovementPacketHandler.class'),
                server_log=digest(TRIAL/'server15.log'),packet_log=digest(TRIAL/'instance/logs/monitored-packets.log'))


def evidence(report,original,pairs,verify):
    base=TRIAL
    rows=json.loads((base/'movement.json').read_text())
    server=(base/'server15.log').read_text()
    windows=pairs(server.splitlines())
    inputs=timeline()
    if set(inputs['probe_inputs'])!={r['index'] for r in rows}: raise ValueError('movement IDs')
    parse=runpy.run_path(str(ROOT/'tools/s6/observe-skill-packets.py'))['observations']
    catalog={r['skill']:r['name'] for r in rows}
    catalog.update({0:'normal attack',1111002:'Combo Attack'})
    requests=list(parse(base/'instance/logs/monitored-packets.log','s6ui-S6Ui',1,None,catalog))
    motion=re.findall(r'^([0-9:.]+) .*S8_MOTION type=(\d+) x=(-?\d+) y=(-?\d+) mp=(\d+) job=(\d+)$',server,re.M)
    run='movement-current'
    log=(OUT/(run+'.log')).read_text()
    wasm=re.search(r'^S8_BUILD (\w+)',log,re.M)[1]
    if not re.search(r'^S8_AOT exit ',log,re.M) or '"exit":0' not in log:
        raise ValueError('incomplete browser run')
    matched={r['index'] for r in report['cases'] if r['requests']}|set(report['additional_matches'])
    trials=[]
    for row in rows:
        i=row['index']
        previous=report['cases'][i]
        if i in matched or wasm!=previous['wasm_sha256'] or any(row[k]!=previous[k] for k in ('job','skill','stage')):
            raise ValueError('different or duplicate movement case')
        result=verify(row,windows[i],requests)
        start,end=(r['time'] for r in windows[i])
        coords={}
        for phase in ('before','after'):
            xy,=re.findall(rf'S8_COORD {phase} {i} x=(-?\d+) y=(-?\d+)$',server,re.M)
            coords[phase]=list(map(int,xy))
        # Retain special motion plus subsequent position from the next command.
        # The observer records position on entry to each command.
        moves=[dict(time=t,type=int(kind),x=int(x),y=int(y),mp=int(mp))
               for t,kind,x,y,mp,job in motion if start<=t<end and int(job)==row['job']]
        actions=[m for j,m in enumerate(moves) if m['type'] in (3,4,6,7)
                 or j>0 and moves[j-1]['type'] in (3,4,6,7)]
        prereq=re.findall(rf'S8_PREREQ {i} energy=(\d+) stars=(\d+) combo=(\d+) advanced=(\d+)',server)
        setup=dict(zip(('energy','stars','combo','advanced'),map(int,prereq[0]))) if prereq else {}
        if i==49:
            setup['stars_after']=int(re.search(r'S8_AMMO after 49 stars=(\d+)',server)[1])
        captures={p.stem:digest(p) for p in sorted(base.glob('*.png')) if re.fullmatch(str(i)+'[a-z]?',p.stem)}
        if not captures: raise ValueError('missing movement capture')
        trial=dict(original=i,stage=row['stage'],skill=row['skill'],name=row['name'],key=row['key'],
            job=row['job'],run=run,wasm_sha256=wasm,coords=coords,motion=actions,setup=setup,
            preceding_requests=[r for r in requests if start<=r['time']<end and r['skill'] in (0,1111002)],
            captures=captures,**result)
        trials.append(trial)
        if result['requests']: matched.add(i)
    report.update(movement_trials=trials,movement_source=inputs,
        movement_scope='Separate local Cosmic clone with a movement logger. Directional or airborne inputs, repeated attacks, high-level prerequisite skills, fixture charge and replenished stars. Target skill executed by client input. Position samples include knockback. HP/MP include recovery. Captures include retries. Zero targets do not prove a hit.',
        combined_requests=original['counts']['request_observed']+len(matched))
