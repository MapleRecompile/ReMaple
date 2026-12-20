"""Compare the portions of each window that restore the prior field pixels."""
import re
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


def check_coverage(original,recovered):
    for pc,(hits,fallback) in recovered.items():
        if not hits or original[pc][0] or hits+fallback!=original[pc][1]:
            raise ValueError(f'equipment route mismatch at {pc}')
