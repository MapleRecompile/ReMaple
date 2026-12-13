"""Foreground WZ image requests. One sample can cover many property paths."""
import math
import re

IMAGE=re.compile(r'(?:Map|Character|Npc|Mob|Reactor|Quest|Skill|UI)/[ -~]+\.img')


def verify(trace,leg):
    paths=trace['images']
    if (not paths or len(paths)>4096 or trace['overflow'] or
            type(trace['skipped'])!=int or trace['skipped']<0 or
            trace['observed']!=trace['skipped']+sum(x['count'] for x in paths.values())):
        raise ValueError('incomplete demand counters')
    for path,sample in paths.items():
        if (not IMAGE.fullmatch(path) or len(path)>128 or
                any(part in ('','.','..') for part in path.split('/')) or
                not re.fullmatch(r'[a-f0-9]{8}',sample['caller']) or
                type(sample['count'])!=int or sample['count']<=0 or
                not all(math.isfinite(sample[k]) for k in ('first_ms','last_ms')) or
                sample['last_ms']<sample['first_ms'] or
                (sample['count']==1 and sample['first_ms']!=sample['last_ms'])):
            raise ValueError('invalid demand sample')
    return {path for path,s in paths.items() if 0<=s['first_ms']<leg['ms']['field']}


def extract(text,leg):
    (observed,skipped,overflow,roots),=re.findall(
        r'^S8_DEMAND observed=(\d+) skipped=(\d+) overflow=(\d+) roots=(\d+)$',text,re.M)
    trace=dict(observed=int(observed),skipped=int(skipped),overflow=int(overflow),images={})
    origin=leg['probes']['from']
    for first,last,count,caller,path in re.findall(
            r'^S8_IMAGE first=([.\d]+) last=([.\d]+) count=(\d+) caller=([a-f0-9]+) (.+)$',text,re.M):
        if path in trace['images']:raise ValueError('repeated demand record')
        trace['images'][path]=dict(first_ms=round(float(first)-origin,3),last_ms=round(float(last)-origin,3),
                                   count=int(count),caller=caller)
    if int(roots)!=len(trace['images']):raise ValueError('missing demand records')
    verify(trace,leg)
    return trace

COMMON=('Map/MapHelper.img','UI/StatusBar.img','Map/Map/AreaCode.img','Quest/QuestInfo.img')


def shared(legs):
    return set.intersection(*(verify(leg['demand'],leg) for leg in legs))


def verify_common(leg,reference):
    tasks=leg['common']
    if not set(COMMON)<=reference:raise ValueError('unobserved common hint')
    if [task['path'] for task in tasks]!=list(COMMON):
        raise ValueError('incomplete or reordered common lookups')
    last=-math.inf
    for task in tasks:
        end=task['relative_end_ms']
        elapsed=task['duration_ms']
        if (task['loaded']!=1 or not math.isfinite(end) or not math.isfinite(elapsed)
                or not 0<=elapsed or end>0 or end-elapsed<last-.002):
            raise ValueError('late or failed speculative lookup')
        last=end
    return verify(leg['demand'],leg)


def common(text,leg):
    rows=[]
    origin=leg['probes']['from']
    for path,loaded,elapsed,end in re.findall(
            r'^S8_COMMON path=(.+) loaded=(\d+) ms=([.\d]+) end=([.\d]+)$',text,re.M):
        rows.append(dict(path=path,loaded=int(loaded),duration_ms=float(elapsed),
                         relative_end_ms=round(float(end)-origin,3)))
    return sorted(rows,key=lambda task:task['relative_end_ms'])


def compare(leg,baseline,reference):
    roots=verify_common(leg,reference)
    images=leg['demand']['images']
    previous=baseline['demand']['images']
    if roots!=verify(baseline['demand'],baseline) or images.keys()!=previous.keys():
        raise ValueError('changed foreground image dependencies')
    if any(images[k]['caller']!=previous[k]['caller'] for k in COMMON):
        raise ValueError('changed foreground lookup site')
    if any(images[k]['first_ms']<0 for k in COMMON):
        raise ValueError('foreground observed hint before selection')
