"""Compare the portions of each window that restore the prior field pixels."""
import json
import re
from collections import Counter
from struct import iter_unpack


def routes(mode,log):
    if mode not in ('original','recovered'):
        raise ValueError('unknown equipment mode')
    rows=re.findall(r'^E2_EQUIPMENT pc=([a-f0-9]{8}) recovered=(\d+) original=(\d+)$',log,re.M)
    if len(rows)!=3 or {pc for pc,_,_ in rows}!={'005d07ba','005d07d1','005d1b69'}:
        raise ValueError('missing equipment routes')
    if mode=='original' and any(int(n) for _,n,_ in rows):
        raise ValueError('unexpected recovered predicate')
    return {pc:(int(n),int(m)) for pc,n,m in rows}


def collect(folder):
    frames=[]
    for i in range(6):
        path=folder/f'frame{i}'
        frame=path.read_bytes()
        path.unlink()
        if len(frame)!=800*600*2 or not any(frame):
            raise ValueError('missing window frame')
        frames.append(frame)
    return frames


def restored(before,opened,closed,rgb=False):
    if not before or not len(before)==len(opened)==len(closed):
        raise ValueError('inconsistent window frames')
    frames=[iter_unpack('3s',frame) if rgb else memoryview(frame).cast('H')
            for frame in (before,opened,closed)]
    return {i:b for i,(a,b,c) in enumerate(zip(*frames)) if a==c and a!=b}


def compare(first,second,rgb=False):
    if first['views']!=second['views']:
        raise ValueError('different WZ views')
    for start,name in [(0,'inventory'),(3,'equipment')]:
        a,b=[restored(*record['windows'][start:start+3],rgb=rgb) for record in (first,second)]
        keys=a.keys() & b.keys()
        same=sum(a[i]==b[i] for i in keys)
        print(name,'restored',len(a),len(b),'common',len(keys),'equal',same,flush=True)
        if same<10000:
            raise ValueError('insufficient shared window evidence')
    check_coverage(first['equipment'],second['equipment'])
    check_events(first['events'],second['events'])


def check_coverage(original,recovered):
    for pc,(hits,fallback) in recovered.items():
        if not hits or original[pc][0] or hits+fallback!=original[pc][1]:
            raise ValueError(f'equipment route mismatch at {pc}')


# Two caller continuations in 005cac3d for each reviewed category.
CALLERS={
    '005d07ba':(190,('005cd816','005cf30e')),
    '005d07d1':(191,('005cd74d','005cf236')),
    '005d1b69':(181,('005ccf1c','005cd368')),
}


def events(log,counts):
    sequence=[]
    for line in log.splitlines():
        if not line.startswith('E2_CATEGORY '):
            continue
        _,pc,ret,raw,result,exit_pc,cleanup=line.split()
        if pc not in CALLERS or ret not in CALLERS[pc][1] or exit_pc!=ret or cleanup!='4':
            raise ValueError('unexpected category return at event '+str(len(sequence)))
        group=CALLERS[pc][0]
        if not re.fullmatch('[0-9a-f]{8}',raw):
            raise ValueError('invalid item word')
        item=int(raw,16)
        expected=group*10000<=item<(group+1)*10000
        if result!=f'{int(expected):08x}':
            raise ValueError('unexpected category result at event '+str(len(sequence)))
        sequence.append((pc,ret,item,expected))
    observed=Counter(row[0] for row in sequence)
    if any(observed[pc]!=sum(counts[pc]) for pc in CALLERS):
        raise ValueError('category sequence does not match route totals')
    return sequence


def differences(first,second):
    if first==second:
        return None
    i=next((i for i,(a,b) in enumerate(zip(first,second)) if a!=b),min(len(first),len(second)))
    return dict(index=i,first=first[i:i+1],second=second[i:i+1],
                same_multiset=Counter(first)==Counter(second),
                changed=sum(a!=b for a,b in zip(first,second))+abs(len(first)-len(second)),
                same_callers=[e[:2] for e in first]==[e[:2] for e in second])


def check_events(first,second):
    delta=differences(first,second)
    if delta:
        raise ValueError(f'equipment event divergence {delta}')
    print('matched events',len(first),'continuations',dict(Counter(row[1] for row in first)),
          'positive results',sum(bool(row[3]) for row in first),flush=True)

def worker_log(client):
    report,=[json.loads(line) for line in client.splitlines() if line.startswith('{"passes":')]
    guest,=report['passes']
    ordered=guest.get('categories')
    tags=('E2_CATEGORY ','E2_EQUIPMENT ','E2_ITEM_CALL ','E2_WEAPON ','E2_WEAPON_CALL ')
    if (not isinstance(ordered,list) or not 0<len(ordered)<=512 or
            not all(isinstance(line,str) and line.startswith(tags) and line.splitlines()==[line]
                    for line in ordered)):
        raise ValueError('missing or invalid worker equipment observations')
    progress=[line for line in client.splitlines() if line.startswith(tags)]
    if Counter(ordered)!=Counter(progress):
        raise ValueError('worker and progress event contents differ')
    if ordered!=progress:
        first=next(i for i,pair in enumerate(zip(ordered,progress)) if pair[0]!=pair[1])
        print('progress arrival order differed from worker at index',first,flush=True)
    return '\n'.join(ordered)


def weapon_events(mode, log):
    reports = [line for line in log.splitlines() if line.startswith('E2_WEAPON ')]
    match = re.fullmatch(r'E2_WEAPON pc=00460aa0 recovered=(\d+) original=(\d+)', reports[0]) if len(reports)==1 else None
    if not match or mode not in ('original','recovered'):
        raise ValueError('missing or invalid weapon route')
    hits, original = map(int, match.groups())
    if (mode=='original' and hits) or (mode=='recovered' and not hits):
        raise ValueError(f'unexpected weapon route {mode} {hits} {original}')
    sequence=[]
    for line in log.splitlines():
        if not line.startswith('E2_WEAPON_CALL '):
            continue
        event=re.fullmatch(r'E2_WEAPON_CALL ([0-9a-f]{8}) ([0-9a-f]{8}) ([0-9a-f]{8}) ([0-9a-f]{8}) 4 1',line)
        if not event or event[1]!=event[4]:
            raise ValueError(f'unexpected weapon return at {len(sequence)} {line}')
        item, result = int(event[2],16), int(event[3],16)
        kind = item//10000 % 100
        expected = kind if 1000000<=item<2000000 and (30<=kind<=33 or 37<=kind<=49) else 0
        if result!=expected:
            raise ValueError(f'wrong weapon result at {len(sequence)}')
        sequence.append(('00460aa0',event[1],item,result))
    if not sequence or len(sequence)!=hits+original:
        raise ValueError('weapon sequence does not match route totals')
    print('weapon',mode,hits,original,'observed',len(sequence),
          'sites',dict(Counter(e[1] for e in sequence)),flush=True)
    return sequence
