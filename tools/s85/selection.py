"""Reconcile selection hints with foreground image requests on the same run."""
import math
import re


def verify(leg,unique,switch=False):
    trial=leg['selection']
    images=leg['demand']['images']
    for gap in trial['preview_gaps']:
        if not (-2300<=gap['at_ms']<0 and 20<=gap['duration_ms']<31000
                and re.fullmatch(r'[0-9a-f]{8}',gap['pc'])):
            raise ValueError('bad preview polling gap')
    choices=trial['choices']
    tasks=trial['tasks']
    counts=[trial[key] for key in ('started','finished','discarded','foreground')]
    if (any(type(n)!=int or n<0 for n in counts) or counts[0]!=counts[1] or counts[0]!=len(tasks)
            or not choices or not tasks or not 0<trial['interval_ms']<31000):
        raise ValueError('incomplete selection queue')
    if any(not 0<c['epoch'] or not 1<=c['queued']<=64 or not math.isfinite(c['at_ms'])
           or c['map'] not in ((220010300,220000000) if switch else (220010300,)) for c in choices):
        raise ValueError('unexpected fixture selection')
    if any(a['epoch']>=b['epoch'] or a['at_ms']>b['at_ms'] for a,b in zip(choices,choices[1:])):
        raise ValueError('unordered selection epochs')
    reused=trial.get('reused',0)
    if unique and (type(reused)!=int or reused<(0 if switch else 1) or not counts[0]<=trial['retained']<=128):
        raise ValueError('missing selection reuse')
    if sum(c['queued'] for c in choices)!=counts[0]+counts[2]+counts[3]+reused:
        raise ValueError('unaccounted selection hints')
    target=f"Map/Map/Map{choices[-1]['map']//100000000}/{choices[-1]['map']:09d}.img"
    if target not in images or not 0<images[target]['first_ms']<leg['ms']['field']:
        raise ValueError('missing actual foreground field')
    if (not switch and tasks[0]['path']!=target) or tasks[0]['end_ms']>=0:
        raise ValueError('map not prepared during selection')
    if unique and len(set(t['path'] for t in tasks))!=len(tasks):
        raise ValueError('duplicate lookup')
    last=choices[0]['at_ms']
    for task in tasks:
        path=task['path']
        end=task['end_ms']
        duration=task['duration_ms']
        if (path not in images or task['loaded']!=1 or not math.isfinite(end) or
                not 0<=duration or end-duration<last-.002 or end>leg['ms']['channel']):
            raise ValueError('late, unused or failed selection task')
        last=end


def extract(text,leg):
    origin=leg['probes']['from']
    def relative(time):return round(float(time)-origin,3)
    choices=[dict(epoch=int(epoch),map=int(field),queued=int(count),at_ms=relative(at))
             for epoch,field,count,at in re.findall(
                 r'^S8_SELECT epoch=(\d+) map=(\d+) queued=(\d+) at=([.\d]+)$',text,re.M)]
    tasks=[dict(path=path,loaded=int(loaded),duration_ms=float(duration),end_ms=relative(end))
           for path,loaded,duration,end in re.findall(
               r'^S8_SELECTED path=(.+) loaded=(\d+) ms=([.\d]+) end=([.\d]+)$',text,re.M)]
    (started,finished,discarded,foreground,interval),=re.findall(
        r'^S8_SELECTION started=(\d+) finished=(\d+) discarded=(\d+) foreground=(\d+) interval=([.\d]+)$',text,re.M)
    reuse=re.findall(r'^S8_SELECTION_REUSE reused=(\d+) retained=(\d+)$',text,re.M)
    gaps=[dict(at_ms=relative(start),duration_ms=float(duration),pc=pc)
          for start,duration,pc in re.findall(
              r'^S8_LOAD_GAP start=([.\d]+) elapsed=([.\d]+) pc=([a-f0-9]+)$',text,re.M)
          if -2300<=relative(start)<0]
    extra={'preview_gaps':gaps}
    if reuse:
        (reused,retained),=reuse
        extra.update(reused=int(reused),retained=int(retained))
    return dict(**extra,choices=sorted(choices,key=lambda c:c['at_ms']),tasks=sorted(tasks,key=lambda t:t['end_ms']),
                started=int(started),finished=int(finished),discarded=int(discarded),foreground=int(foreground),
                interval_ms=float(interval))


def verify_scope(leg,profile,name):
    field,paths=profile
    tasks=leg['selection']['tasks']
    choices=leg['selection']['choices']
    if name in ('switch','backtrack'):
        return verify_switch(leg,field,paths,name=='backtrack')
    if choices[0]['map']!=field:raise ValueError('wrong hint scope')
    if name=='scoped':
        # This is a cancellation trace. It cannot attest to successful
        # secondary queries. Check the discarded work independently.
        if (len(choices)!=2 or [c['epoch'] for c in choices]!=[1,3] or
                any(c['queued']!=4+len(paths) for c in choices) or
                len(tasks)!=1 or leg['selection']['discarded']!=2*(3+len(paths))
                or leg['selection']['reused']!=1):
            raise ValueError('missing rapid selection cancellation')
        return
    if (name not in ('preview','preview2','active') or [c['epoch'] for c in choices]!=[1,3] or
            any(c['queued']!=4+len(paths) for c in choices) or
            leg['selection']['discarded']!=3+len(paths) or leg['selection']['reused']!=1 or
            leg['selection']['foreground']!=3 or choices[-1]['at_ms']>-500):
        raise ValueError('missing explicit preview choice')
    secondary=tasks[1:]
    if [t['path'] for t in secondary if not t['path'].startswith('Character/')]!=paths:
        raise ValueError('unobserved or missing field hint')
    for task in secondary:
        start=task['end_ms']-task['duration_ms']
        if start<choices[-1]['at_ms']+499.998 or task['end_ms']>=0:
            raise ValueError('preview did not receive priority')
        if task['end_ms']>=leg['demand']['images'][task['path']]['first_ms']:
            raise ValueError('late field hint')


def verify_switch(leg,field,paths,backtrack):
    trial=leg['selection']
    choices=trial['choices']
    tasks=trial['tasks']
    plan=[(220000000,3),(field,4+len(paths))]
    if backtrack:plan.insert(0,plan[-1])
    if ([(c['map'],c['queued']) for c in choices]!=plan or
            any(not 0<b['at_ms']-a['at_ms']<500 for a,b in zip(choices,choices[1:])) or
            choices[-1]['at_ms']>=-500):
        raise ValueError('missing rapid slot change')
    roots=[f'Map/Map/Map2/{m}.img' for m,_ in plan[:2]]
    if [t['path'] for t in tasks]!=roots+paths:
        raise ValueError('stale or missing slot tasks')
    images=leg['demand']['images']
    if images['Map/Map/Map2/220000000.img']['first_ms']<=leg['ms']['field']:
        raise ValueError('unexpected initial field')
    for i,t in enumerate(tasks):
        start=t['end_ms']-t['duration_ms']
        earliest=choices[i]['at_ms'] if i<2 else choices[-1]['at_ms']+500
        deadline=choices[i+1]['at_ms'] if i+1<len(choices) and i<2 else 0
        if start<earliest-.002 or t['end_ms']>=deadline:
            raise ValueError('task outside selected slot interval')
    if (trial['discarded'],trial['foreground'],trial['reused'])!=(
            (3+len(paths),5,1) if backtrack else (0,5,0)):
        raise ValueError('incorrect slot cancellation accounting')


def active_rows(text,leg):
    rows=[dict(before=int(before),remaining=int(remaining),depth=int(depth),
                 identity=int(identity),at_ms=round(float(at)-leg['probes']['from'],3))
            for before,remaining,depth,identity,at in re.findall(
                r'^S8_ACTIVE before=(\d+) remaining=(\d+) depth=(\d+) identity=(\d+) at=([.\d]+)$',
                text,re.M)]
    # Console output from different flush batches can arrive out of order.
    return sorted(rows,key=lambda row:row['at_ms'])


def verify_active(leg):
    rows=leg['active']
    # Cosmic sends additional progress rows for positive infoNumber.
    expected=7+2
    if len(rows)!=expected:raise ValueError('unexpected started quest count')
    last=leg['ms']['channel']
    for i,row in enumerate(rows):
        if ((row['before'],row['remaining'],row['depth'],row['identity'])!=(i,expected-i,1,1)
                or not last<=row['at_ms']<leg['ms']['field']):
            raise ValueError('quest state missing, reordered, nested or aliased')
        last=row['at_ms']
