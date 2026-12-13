"""Summarize paired S8.5 launches, preserving samples and their cache provenance."""
import hashlib
import json
from pathlib import Path
import re
import sys
from statistics import median
from math import ceil

ROOT=Path(__file__).resolve().parents[2]
sys.path.insert(0,str(ROOT/'tools/s8'))
from selection_evidence import inputs
from report import sample, coverage
from qualification import imports

STEPS={'skills':['0075c060','00761a2d','0076333d','00763815','00761ddb'],
       'quest':['0071d8df','00723341','007247a1']}
COSTS=['read','inflate','property','other']


def decode(text):
    rows=[]
    for line in text.splitlines():
        if not line.startswith('S8_INIT_STEP '):continue
        _,name,entry,*fields=line.split()
        values={k:float(v) for k,v in (pair.split('=') for pair in fields)}
        if (set(values)!={'start','elapsed',*COSTS,'reads','bytes','inflates','output','properties'}
                or not 0<=values['start']<1e14 or not all(0<=v<1e12 for k,v in values.items() if k!='start')
                or abs(sum(values[k] for k in COSTS)-values['elapsed'])>0.004):
            raise ValueError('invalid exclusive timings')
        rows.append(dict(name=name,entry=entry,**values))
    rows.sort(key=lambda r:r['start'])
    for name,entries in STEPS.items():
        if [r['entry'] for r in rows if r['name']==name]!=entries:
            raise ValueError('incomplete or repeated '+name)
    return rows


def distribution(values):
    ordered=sorted(values)
    return dict(median=median(ordered),p95=ordered[ceil(.95*len(ordered))-1],maximum=ordered[-1])


def probes(text):
    def lines(name):
        return [json.loads(line) for line in re.findall('^S8_LOAD_'+name+' (.*)$',text,re.M)]
    counts,=lines('COUNTS')
    upload,=lines('UPLOAD')
    samples=sorted(row for batch in lines('PROBES') for row in batch)
    if not samples or not (len(samples)==counts['observed']<=counts['published']<=counts['offered']):
        raise ValueError('inconsistent load probe totals')
    seen=set()
    for seq,start,us,frame in samples:
        if seq in seen or not 1<=seq<=counts['published'] or not 0<=us<=frame or start<counts['from']:
            raise ValueError('invalid load probe')
        seen.add(seq)
    return dict(**counts,unpublished=counts['offered']-counts['published'],
                outstanding=counts['published']-len(samples),texture_submit=upload,
                samples=samples,queue_us=distribution(s[2] for s in samples),
                next_frame_us=distribution(s[3] for s in samples))


def phase_timings(data):
    motion=data['probes']
    start=motion['from']
    phases={}
    lower=0
    for name in ('channel','fade','field'):
        upper=data['ms'][name]
        rows=[r for r in motion['samples'] if lower<=r[1]-start<upper]
        if not rows:raise ValueError('no probes before '+name)
        phases[name]=dict(count=len(rows),queue_us=distribution(r[2] for r in rows),
                          next_frame_us=distribution(r[3] for r in rows))
        lower=upper
    if sum(p['count'] for p in phases.values())!=motion['observed']:
        raise ValueError('probe outside selection')
    return phases


def keyboard(text):
    notices=re.findall(r'^S8_LOAD_KEYS blocked=(\d+) held=(\d+)$',text,re.M)
    if not notices:return inputs(text)
    if [(int(n),int(h)) for n,h in notices if int(n) or int(h)]!=[(2,0)]:
        raise ValueError('expected one blocked down/up pair')
    rows=sorted((int(seq),kind,int(us),int(frame)) for seq,kind,us,frame in
                re.findall(r'^S8_INPUT (\d+) (double|inventory|escape) (\d+) (\d+)$',text,re.M))
    if [r[0] for r in rows]!=list(range(1,len(rows)+1)) or any(a>b for _,_,a,b in rows):
        raise ValueError('invalid key sequence')
    doubles=[i for i,r in enumerate(rows) if r[1]=='double']
    if len(doubles)!=2 or [r[1] for r in rows[doubles[-1]+1:]]!=['inventory']*10:
        raise ValueError('unexpected input after selection')
    return dict(character_us=list(rows[doubles[-1]][2:]),loading_us=None,blocked=2,held=0,
                field_us=[list(r[2:]) for r in rows[doubles[-1]+1:]])


def audio_windows(text):
    # Page reports the first 12 non-silent windows and all complete
    # windows with clipping or starvation, not an uninterrupted capture.
    samples=[json.loads(line) for line in re.findall('^AudioWorklet (.*)$',text,re.M)]
    if not samples:return None
    for r in samples:
        if (r['frames']!=48000 or not 0<=r['rms']<=r['peak']<float('inf') or
                any(type(r[k])!=int or r[k]<0 for k in ('clipped','gaps')) or r['clipped']>2*r['frames']):
            raise ValueError('invalid audio window')
    return dict(windows=len(samples),frames=sum(r['frames'] for r in samples),
                peak=max(r['peak'] for r in samples),clipped=sum(r['clipped'] for r in samples),
                gaps=sum(r['gaps'] for r in samples))


def io_samples(text,observed):
    audio={name:float(ms) for name,ms in re.findall(r'^S8_LOAD_AUDIO (module|node) ([0-9.]+)$',text,re.M)}
    if not audio:return None
    if set(audio)!={'module','node'}:raise ValueError('missing audio preparation sample')
    start=observed['from']
    rows=sorted((json.loads(line) for line in re.findall(r'^S8_LOAD_RPC (.*)$',text,re.M)),
                key=lambda r:r['first'])
    # Report only windows fully inside selection. Do not include time between
    # requests or attribute time spent on channel transitions to network I/O.
    end=max(t for _,t,_,_ in observed['samples'])
    selected=[r for r in rows if start<=r['origin']+r['first']<=r['origin']+r['last']<=end]
    if not selected:return dict(audio_ms=audio,network=None)
    if any(r['calls']<=0 or not 0<=r['max']<=r['ms']<=r['last']-r['first']+.01 for r in selected):
        raise ValueError('invalid RPC timing')
    return dict(audio_ms=audio,network=dict(buckets=len(selected),calls=sum(r['calls'] for r in selected),
                wait_ms=sum(r['ms'] for r in selected),largest_ms=max(r['max'] for r in selected)))


def verify_pair(pair):
    # Each landmark agrees across four independent open/closed pairs.
    # Require a clear majority in both states, including all moving pixels
    # in the denominator. Report exact counts with the screenshot hashes.
    n=pair['points']
    if (any(type(v)!=int for v in pair.values()) or n<1000 or
            not all(n*.9<=pair[k]<=n for k in ('lit','dim'))):
        raise ValueError('ambiguous inventory capture')


def inventory_response(visual,early=False):
    """Fixture-specific pixel diagnostic. Only valid with the loading key filter."""
    keys=visual['keys']
    grid=visual['white_grid']
    if len(keys)!=10 or sorted(keys)!=keys or not all(0<k<1e14 for k in keys):
        raise ValueError('missing field keys')
    before=[value for at,value in grid if at<keys[0]]
    if early:
        # The first press can precede the first fully lit frame. The
        # screenshot comparison and the complete ten-state sequence
        # establish opening and closure in this branch.
        verify_pair(visual['contrast'])
        if not before or max(before)>1500:raise ValueError('unexpected initial frame')
    elif not before or not 0<max(before)<=1500:
        raise ValueError('inventory open or no field sample before first key')
    durations=[]
    for i,key in enumerate(keys):
        end=min(key+800,keys[i+1] if i+1<len(keys) else key+800)
        first=min((t for t,value in grid if key<=t<end and (value>1500)==(i%2==0)),default=None)
        if first is None:raise ValueError('missing visual response to key '+str(i+1))
        durations.append(round(first-key,3))
    return dict(first_ms=durations[0],median_ms=median(durations),samples_ms=durations)


def first_action(data):
    key=data['visual']['keys'][0]
    delay=key-data['probes']['from']-data['ms']['field']
    if not 0<=delay<500:raise ValueError('late first-action probe')
    visible=data['inventory_response']['first_ms']
    dequeue,frame=data['input']['field_us'][0]
    return dict(field_to_key_ms=round(delay,3),field_to_dequeue_ms=round(delay+dequeue/1000,3),
                field_to_next_frame_ms=round(delay+frame/1000,3),
                field_to_visible_ms=round(delay+visible,3),selection_to_visible_ms=round(data['ms']['field']+delay+visible,3))


def page_backlog(text):
    if 'S8_LOAD_BACKLOG ' not in text:return None
    row,=map(json.loads,re.findall('^S8_LOAD_BACKLOG (.*)$',text,re.M))
    if (set(row)!={'merged','dropped','waiting','ring'} or
            any(type(x)!=int or x<0 for x in row.values()) or row['waiting']>256 or row['ring']>255):
        raise ValueError('invalid page event counters')
    # Older guest builds emit only batches with at least eight merges.
    # Count these over the full session, independently of the page counters.
    if 'S8_LOAD_CONSUMER ' in text:
        values,=re.findall(r'^S8_LOAD_CONSUMER delivered=(\d+) merged=(\d+)$',text,re.M)
        if not int(values[0]) or 'S8_LOAD_MERGED ' in text:raise ValueError('invalid consumer counts')
        row.update(session_delivered=int(values[0]),session_merged=int(values[1]))
    else:
        row['session_large_batch_merges']=sum(map(int,re.findall(r'^S8_LOAD_MERGED (\d+)$',text,re.M)))
    return row


def verify_occupancy(data):
    held=data['held_ms']
    longest=data['longest_ms']
    if (not 0<longest<=held<=data['duration_s']*1000+.01 or
            not 0<=data['over4']<=data['slices'] or
            (longest>4 and not data['over4']) or
            held>(longest+.001)*data['slices']+.001):
        raise ValueError('invalid scheduler occupancy')


def verify_migration(profile,size):
    from math import isfinite
    fields={'read_ms','write_ms','work_ms','longest_ms','slices','buffer_bytes'}
    if 'longest_slice' in profile:
        fields.add('longest_slice')
        if (type(profile['longest_slice'])!=int or type(profile.get('slices'))!=int
                or not 1<=profile['longest_slice']<=profile['slices']):
            raise ValueError('invalid slowest migration slice')
    if profile.get('mode')=='worker':fields.update(('inbound_ms','outbound_ms'))
    if (profile.get('mode') not in ('worker','local','fallback') or set(profile)!=fields|{'mode'}
            or any(type(profile[k]) not in (int,float) or not isfinite(profile[k]) or profile[k]<0 for k in fields)
            or type(profile['slices'])!=int or profile['slices']<1
            or not profile['longest_ms']<=profile['work_ms']<=profile['slices']*profile['longest_ms']+.001
            or type(profile['buffer_bytes'])!=int or not size<=profile['buffer_bytes']<=32*1024*1024):
        raise ValueError('invalid migration timings')
    return profile


def input_gaps(text,origin,field_ms):
    if not re.search('^S8_LOAD_GAP ',text,re.M):return None
    records=[]
    for kind,raw in re.findall(r'^S8_LOAD_(GAP|TIMER|WAIT) (.*)$',text,re.M):
        match=re.fullmatch(r'start=([0-9.]+) (.*)',raw)
        if not match:raise ValueError('missing delay timestamp')
        at=round(float(match[1])-origin,3)
        if at>field_ms:continue
        if kind=='TIMER':
            timer=re.fullmatch(r'ret=([0-9a-f]{8}) ms=(\d+)',match[2])
            if not timer:raise ValueError('invalid guest timer')
            span=int(timer[2])
            reason=timer[1]
        else:
            wait=re.fullmatch(r'elapsed=([0-9.]+) (?:pc|kind)=(.+)',match[2])
            if not wait:raise ValueError('invalid wait')
            span=float(wait[1])
            reason=wait[2]
        if at+span>=0:
            records.append(dict(kind=kind,start_ms=at,duration_ms=span,reason=reason))
    return sorted(records,key=lambda r:r['start_ms'])


def session(text,warm):
    data=sample(text)
    stats,=map(json.loads,data['opfs'])
    replacement=None
    if 'S85_REPLACE ' in text:
        line,=re.findall('^S85_REPLACE (.*)$',text,re.M)
        match=re.fullmatch(r'Quest\.wz offset=16 bytes=(\d+)',line)
        if not warm or not match or int(match[1])<=17:
            raise ValueError('invalid archive replacement')
        rows,=re.findall(r'^S7_CACHE_INDEX rows=(\d+) bytes=(\d+)$',text,re.M)
        size,=re.findall(r'^Property cache bytes (\d+)$',text,re.M)
        if not 0<int(rows[0])<=524288 or size!=rows[1] or not 0<int(size)<=32*1024*1024:
            raise ValueError('invalid retained row index')
        replacement=dict(archive='Quest.wz',offset=16,bytes=int(match[1]),
                         retained_rows=int(rows[0]),retained_bytes=int(size))
    if 'S85_MIGRATION ' in text:raise ValueError('truncated legacy migration log')
    if 'S8_ROW_MIGRATION ' in text:
        if not replacement:raise ValueError('unexpected migration')
        line,=re.findall('^S8_ROW_MIGRATION (.*)$',text,re.M)
        replacement['migration']=verify_migration(json.loads(line),replacement['retained_bytes'])
    expected=(16,1) if replacement else (17,0) if warm else (0,17)
    if (stats['hits'],stats['imports'])!=expected:
        raise ValueError('unexpected cache origin')
    counts=coverage(text)
    imports(text,counts)
    if not counts['clean_exit'] or len(counts['api_hits'])<1 or counts['stops']:
        raise ValueError('incomplete run')
    ms=data['ms']
    if not 0<ms['channel']<ms['fade']<ms['field']:raise ValueError('wrong selection timeline')
    rows=decode(text)
    cache_counts=re.findall(r'^S7_CACHE (skills|quest) hits=(\d+) misses=(\d+) saved=(\d+)$',text,re.M)
    if [x[0] for x in cache_counts]!=['skills','quest']:raise ValueError('incomplete cache profile')
    reuse={name:dict(hits=int(a),misses=int(b),saved=int(c)) for name,a,b,c in cache_counts}
    if warm and not reuse['quest']['hits']:raise ValueError('warm cache empty')
    sleeps=[]
    for line in text.splitlines():
        if not line.startswith('S8_LOAD_SLEEP '):continue
        match=re.fullmatch(r'S8_LOAD_SLEEP ret=([a-f0-9]{8}) ms=(\d+) start=([0-9.]+) elapsed=([0-9.]+)',line)
        if not match or float(match[4])<int(match[2])-.01:
            raise ValueError('short or malformed wait')
        sleeps.append(dict(pc=match[1],requested_ms=int(match[2]),start=float(match[3]),elapsed_ms=float(match[4])))
    keys=sorted(map(float,re.findall(r'^S8_LOAD_KEY ([0-9.]+)$',text,re.M)))
    pixels=sorted([float(t),int(value)] for t,value in re.findall(r'^S8_LOAD_WHITE ([0-9.]+) (\d+)$',text,re.M))
    key_report=keyboard(text)
    if (keys or pixels) and (len(keys)!=(10 if key_report.get('blocked') else 11) or not pixels):
        raise ValueError('partial visual trial')
    background=None
    if 'S6_WZ_WARM_START ' in text:
        handle,=re.findall('^S6_WZ_WARM_START handle=([0-9a-f]+)$',text,re.M)
        intervals=re.findall(r'^S8_LOAD_OCCUPANCY count=(\d+) max_ms=([0-9.]+) held_ms=([0-9.]+) over4=(\d+)$',text,re.M)
        slices,=intervals+re.findall(r'^S8_LOAD_SLICES count=(\d+) max_ms=([0-9.]+)$',text,re.M)
        elapsed,=re.findall(r'^S6_WZ_WARM_DONE seconds=([0-9.]+)$',text,re.M)
        joins=re.findall(r'^S6_WZ_JOIN pc=([0-9a-f]+) seconds=([0-9.]+)$',text,re.M)
        if not int(handle,16) or not int(slices[0]) or not joins:raise ValueError('incomplete preload')
        background=dict(slices=int(slices[0]),longest_ms=float(slices[1]),duration_s=float(elapsed),
                        joins=[dict(pc=pc,ms=round(float(seconds)*1000,3)) for pc,seconds in joins])
        if intervals:
            background.update(held_ms=float(slices[2]),over4=int(slices[3]))
            verify_occupancy(background)
        buffers=[dict(peak=int(peak),pending=int(pending)) for peak,pending in
                 re.findall(r'^S8_LOAD_BUFFER peak=(\d+) pending=(\d+)$',text,re.M)]
        if buffers:
            if len(buffers)!=2 or any(not 0<=b['pending']<=b['peak']<=32*1024*1024 for b in buffers):
                raise ValueError('invalid preload buffer')
            background['queue_bytes']=buffers
    motion=probes(text) if 'S8_LOAD_HOST ' in text or 'S8_LOAD_COUNTS ' in text else None
    backlog=page_backlog(text)
    gaps=input_gaps(text,motion['from'],ms['field']) if motion else None
    memory=dict(wasm_bytes=[int(v) for v in re.findall(r'^S8_AOT (?:running|exit) .* heap=(\d+)$',text,re.M)],
                guest_used_bytes=[r['used'] for r in data['heap']])
    return dict(memory=memory,gaps=gaps,audio_windows=audio_windows(text),replacement=replacement,backlog=backlog,cache=stats,properties=reuse,ms=ms,steps=rows,input=key_report,sleeps=sleeps,
                visual=dict(keys=keys,white_grid=pixels),
                probes=motion,io=io_samples(text,motion),background=background,
                windows=data['frame_windows_median_p95_max_ms'],exit=counts['last'])


def collect(path):
    text=path.read_text()
    build,=re.findall(r'^S8_BUILD (\w{64}) (.*)$',text,re.M)
    options=json.loads(build[1])
    if not options['br'] or not options['packed'] or options['split']:raise ValueError('wrong options')
    first,second=text.split('\nS8_CACHE_COLD ')
    end,second=second.split('\n',1)
    host,=re.findall('^S8_TIMING (.*)$',first,re.M)
    if 'S8_LOAD_HOST ' in first:
        host,=re.findall('^S8_LOAD_HOST (.*)$',first,re.M)
        if 'S8_LOAD_COUNTS ' not in second:raise ValueError('missing warm samples')
    peer_lines=re.findall('^S85_TCP_PEER (.*)$',text,re.M)
    if 'S8_LOAD_BACKLOG ' in text and peer_lines!=['127.0.0.1 8484','127.0.0.1 7576','127.0.0.1 8484']*2:
        raise ValueError('unexpected or missing TCP peers')
    return dict(peers=peer_lines,build=build[0],options=options,host=json.loads(host),
                log=hashlib.sha256(path.read_bytes()).hexdigest(),
                cold=session(first+'\n'+end,False),warm=session(second,True))


if __name__=='__main__':
    print(json.dumps(collect(Path(sys.argv[1])),indent=2))
