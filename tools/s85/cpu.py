"""Join the isolated Chrome CPU trace to the worker's input-poll timeline."""
from collections import Counter,defaultdict
from hashlib import sha256
import json
import re
from statistics import median
from measure import ROOT,probes,input_gaps

def clocks(events):
    # The browser records performance.mark() on its monotonic trace clock.
    offsets=[float(e['name'].split(':')[1])-e['ts']/1000
             for e in events if e['name'].startswith('s85mark:')]
    if len(offsets)!=2 or abs(offsets[0]-offsets[1])>2:
        raise ValueError('missing or drifting trace clock '+str(offsets))
    return median(offsets),abs(offsets[0]-offsets[1])

def game(events):
    groups=defaultdict(list)
    for e in events:
        if e['name'] in ('Profile','ProfileChunk'):
            groups[e['pid'],e['id']].append(e)
    candidates=[]
    for group in groups.values():
        data=[e['args']['data'] for e in group]
        nodes={n['id']:n for d in data for n in d.get('cpuProfile',{}).get('nodes',[])}
        if not any(n['callFrame'].get('url','').endswith('/worker.js') for n in nodes.values()):continue
        start,=[d['startTime'] for d in data if 'startTime' in d]
        now=start
        samples=[]
        for d in data:
            for delta,node in zip(d.get('timeDeltas',[]),d.get('cpuProfile',{}).get('samples',[]),strict=True):
                now+=delta
                samples.append((now/1000,node))
        tid,=[e['tid'] for e in group if e['name']=='Profile']
        candidates.append((nodes,samples,tid,group[0]["pid"]))
    if not candidates:raise ValueError('no game worker')
    return max(candidates,key=lambda pair:len(pair[1]))

def summarize(build,leg,text):
    source=build/f'selection-v8-{leg}.json'
    events=json.loads(source.read_text())
    offset,drift=clocks(events)
    nodes,samples,tid,pid=game(events)
    symbol_file=build/'v083-startup.js.symbols'
    symbols={}
    for line in symbol_file.read_text().splitlines():
        i,_,label=line.partition(':')
        if i.isdecimal():symbols[int(i)]=label
    names={}
    for i,n in nodes.items():
        name=n['callFrame']['functionName']
        match=re.fullmatch(r'wasm-function\[(\d+)\]',name)
        names[i]=symbols[int(match[1])] if match else name
    origin=probes(text)['from']
    end=float(re.search(r'^S7_TIME field ([0-9.]+) ms',text,re.M)[1])
    points=[(t+offset-origin,node) for t,node in samples if 0<=t+offset-origin<=end]
    if not points or points[0][0]>100 or points[-1][0]<end-100:raise ValueError('partial CPU profile')
    calls=[json.loads(row) for row in re.findall('^S8_HOST_CALL (.*)$',text,re.M)]
    engine=[dict(name=e['name'],function=symbols.get(e['args'].get('func_index')),start_ms=round(e['ts']/1000+offset-origin,3),duration_ms=e['dur']/1000)
            for e in events if e['pid']==pid and e['tid']==tid and e.get('dur',0)>=500]
    by_thread=[r for r in engine if r['name']=='wasm.CompileLazy' and 0<=r['start_ms']<end]
    if any(not r['function'] for r in by_thread):raise ValueError('missing compiled symbol')
    def costs(start,stop):
        start=max(0,start)
        stop=min(end,stop)
        own=Counter()
        inclusive=Counter()
        for t,i in points:
            if start<=t<stop:
                own[names[i]]+=1
                seen=set()
                while i:
                    seen.add(names[i])
                    i=nodes[i].get('parent')
                inclusive.update(sorted(seen))
        hosts=[r for r in calls if r['start']-origin<stop and r['start']-origin+r['duration']>start]
        matches=[r for r in engine if r['start_ms']<stop and r['start_ms']+r['duration_ms']>start]
        lazy=[r for r in matches if r['name']=='wasm.CompileLazy']
        return dict(lazy_count=len(lazy),lazy_ms=round(sum(min(stop,r['start_ms']+r['duration_ms'])-max(start,r['start_ms']) for r in lazy),3),
                    window_ms=round(stop-start,3),engine=sorted(matches,key=lambda r:-r['duration_ms'])[:5],
                    samples=sum(own.values()),own=own.most_common(8),inclusive=inclusive.most_common(14),
                    hosts=sorted(hosts,key=lambda r:-r['duration'])[:5])
    gaps=[dict(**row,**costs(row['start_ms'],row['start_ms']+row['duration_ms']))
          for row in input_gaps(text,origin,end) if row['kind']=='GAP']
    return dict(trace=sha256(source.read_bytes()).hexdigest(),symbols=sha256(symbol_file.read_bytes()).hexdigest(),
                drift_ms=drift,selection=costs(0,end),
                lazy_by_function=dict(sorted(Counter(r['function'] for r in by_thread).items())),gaps=sorted(gaps,key=lambda r:-r['window_ms'])[:6])

if __name__=='__main__':
    import sys
    parts=(ROOT/'tools/bin/s8'/('timing-base-'+sys.argv[1])/'play.log').read_text().split('\nS8_CACHE_COLD ')
    for leg,text in enumerate(parts,1):
        if 'S8_CPU_TRACE ' not in text:continue
        result=summarize(ROOT/'tools/bin/s85'/sys.argv[2],leg,text)
        print(leg,result['selection']['samples'],result['drift_ms'])
        for row in result['gaps'][:6]:
            print(row['start_ms'],row['duration_ms'],row['samples'],[(name[:42],n) for name,n in row['own'][:3]],
                  [(call['op'],round(call['duration'],2)) for call in row['hosts']])
