"""Independently verify full map fades and the following fresh keypresses."""
from hashlib import sha256
import json
import re
from measure import ROOT,sample,verify_migration,page_backlog,verify_pair,audio_windows,coverage,imports,phase_timings,probes


def check_trip(row):
    if (row['moves']!=1000 or row['events']!=[[3,203,1],[3,203,0],[4,0],[4,1]] or not row['focused']
            or row['published']+row['merged']!=1004 or not 0<=row['merged']<1000):
        raise ValueError('missing focus or motion, or leaked keyboard event')
    if any(row[k] for k in ('pending','initial','dropped','ring','waiting','firstRing','firstPending')):
        raise ValueError('lost or unaccounted travel input')
    if not 0<row['darkMs']<20000:
        raise ValueError('invalid fade or queue sizes')


def read_leg(text):
    counts=coverage(text)
    imports(text,counts)
    if not counts['clean_exit'] or counts['stops']:raise ValueError('incomplete client exit')
    trips=sorted([json.loads(line) for line in re.findall('^S8_TRAVEL (.*)$',text,re.M)],key=lambda row:row['id'])
    if [t['id'] for t in trips]!=[1,2]:raise ValueError('incomplete round trip')
    for row in trips:check_trip(row)
    notices=re.findall(r'^S8_LOAD_KEYS blocked=(\d+) held=(\d+)$',text,re.M)
    if notices!=[('2','0'),('6','1'),('6','1')]:raise ValueError('unexpected key filter counters')
    timings=sorted((int(n),int(a),int(b)) for n,a,b in
                   re.findall(r'^S8_INPUT (\d+) inventory (\d+) (\d+)$',text,re.M))
    _,selection=sorted(map(int,re.findall(r'^S8_INPUT (\d+) double ',text,re.M)))
    timings=[row for row in timings if row[0]>selection]
    if [r[0] for r in timings]!=list(range(selection+1,selection+15)) or any(not 0<=a<=b for _,a,b in timings):
        raise ValueError('unexpected inventory events')
    ms={k:float(v) for k,v in re.findall(r'^S7_TIME (channel|fade|field) ([0-9.]+) ms',text,re.M)}
    motion=probes(text)
    phases=phase_timings(dict(probes=motion,ms=ms))
    # Include all reported windows after the first map. Some span a fade.
    windows=sample(text.split('\nS7_TIME field ',1)[1])['frame_windows_median_p95_max_ms']
    cache,=map(json.loads,sample(text)['opfs'])
    migrations=list(map(json.loads,re.findall(r'^S8_ROW_MIGRATION (.*)$',text,re.M)))
    if migrations:
        migration,=migrations
        if not re.search(r'^S85_REPLACE Quest\.wz offset=16 bytes=\d+$',text,re.M):
            raise ValueError('missing file replacement')
        size,=map(int,re.findall(r'^Property cache bytes (\d+)$',text,re.M))
        verify_migration(migration,size)
        cache['retained_bytes']=size
    page,=map(json.loads,re.findall(r'^S8_TRAVEL_EXIT (.*)$',text,re.M))
    return dict(probes=motion,windows=windows,cache=cache,migrations=migrations,page=page,consumer=page_backlog(text),trips=trips,notices=notices,inventory_us=timings,ms=ms,phases=phases,
                audio=audio_windows(text),exit=counts['last'])


def contrast_status(values):
    try:
        verify_pair({k:values[k] for k in ('points','lit','dim')})
    except ValueError:
        return 'ambiguous'
    return 'pass'


def check_header(values):
    # Every stable title/tab sample must match the independent open
    # references exactly. No more than 10% can remain after closing.
    if (values['header_points']!=1600 or values['header_open']!=1600 or
            not 0<=values['header_closed']<=160):
        raise ValueError('inventory header mismatch')


def check_steady(row):
    if (not 0<row['median']<=row['p95']<=row['max'] or not 0<row['fps']<=10000
            or not 0<=row['over60']<=row['over120']<=row['frames']
            or not 9.99<=row['frames']/row['fps']<=10.01+row['max']/1000):
        raise ValueError('invalid steady render interval')


def steady(text):
    # Skip the partial window straddling the final inventory press. The
    # second window ends within the stationary 24s hold before logout.
    pos=list(re.finditer(r'^S8_INPUT \d+ inventory ',text,re.M))[-1].end()
    part=re.split(r'^(?:S85_REFUSE_LOGIN|S7_WSS_CONNECTED )',text[pos:],flags=re.M)[0]
    frames=re.findall(r'^GPU window fps=([.\d]+) frames=(\d+) draws=\d+$',part,re.M)
    intervals=re.findall(r'^Frame ms median=([.\d]+) p95=([.\d]+) max=([.\d]+) over60=(\d+) over120=(\d+)$',part,re.M)
    if len(frames)!=len(intervals) or len(frames)<2:raise ValueError('short stationary hold')
    fps,count=frames[1]
    med,p95,maximum,a,b=intervals[1]
    row=dict(fps=float(fps),frames=int(count),median=float(med),p95=float(p95),max=float(maximum),
             over60=int(a),over120=int(b))
    check_steady(row)
    return row


def verify_recovery(record):
    login='S7_WSS_CONNECTED port=8484 error=0'
    channel='S7_WSS_CONNECTED port=7576 error=0'
    refused='S7_WSS_CONNECTED port=8484 error=10061'
    if (record['injected']!=3 or record['after_reopen'] or record['exits']!=[0,0]
            or record['first']!=[login,channel,refused,refused,refused,'S6_MODAL connection_error']
            or record['second']!=[login,channel,login]):
        raise ValueError('unexpected login recovery sequence')


def recovery_evidence(first,failed,second):
    last,=re.findall(r'^(\{"passes":.*)$',second,re.M)
    a,b=[json.loads(row)['passes'][0] for row in (failed,last)]
    def events(data):
        return [m for m in data['milestones'] if m.startswith(('S7_WSS_CONNECTED','S6_MODAL'))]
    record=dict(injected=first.count('S85_REFUSE_LOGIN'),after_reopen=second.count('S85_REFUSE_LOGIN'),
                exits=[a['exit'],b['exit']],first=events(a),second=events(b))
    verify_recovery(record)
    return record


RECOVERY=('recover2','recover3','greeting')


def marker(candidate):
    return '\nS8_REFUSED ' if candidate in RECOVERY else '\nS8_CACHE_COLD '


class AudioFault(ValueError):
    """An otherwise complete replay that failed the audio gate."""


def verify(data,build):
    audio_fault=False
    if data['build']!=build or data['warps']!=4:
        raise ValueError('different travel client or route')
    route=['127.0.0.1 8484','127.0.0.1 7576','127.0.0.1 8484']
    if 'recovery' in data:verify_recovery(data['recovery'])
    if data['peers']!=(route[:2] if 'recovery' in data else route)+route:
        raise ValueError('unexpected travel peers')
    for name in ('cold','warm'):
        leg=data[name]
        if 'recovery' in data:check_steady(leg['steady'])
        expected=(0,17) if name=='cold' else (16,1) if data['custom'] else (17,0)
        if (leg['cache']['hits'],leg['cache']['imports'])!=expected:
            raise ValueError('unexpected file provenance')
        if len(leg['migrations'])!=int(name=='warm' and data['custom']):
            raise ValueError('unexpected migration count')
        if leg['migrations']:
            migration,=leg['migrations']
            if verify_migration(migration,leg['cache']['retained_bytes'])['mode']!='worker':
                raise ValueError('missing background migration')
        if not leg['windows'] or any(not 0<=a<=b<=c for a,b,c in leg['windows']):
            raise ValueError('invalid frame windows')
        if leg['phases']!=phase_timings(leg) or leg['probes']['unpublished'] or leg['probes']['outstanding']:
            raise ValueError('incomplete selection samples')
        audio=leg['audio']
        if (not audio or audio['windows']<=0 or audio['frames']!=48000*audio['windows']
                or any(type(audio[k])!=int or audio[k]<0 for k in ('clipped','gaps'))):
            raise ValueError('invalid travel audio')
        audio_fault |= bool(audio['clipped'] or audio['gaps'])
        page=leg['page']
        consumer=leg['consumer']
        if (any(page[k] for k in ('ring','waiting','dropped')) or
                page['published']!=consumer['session_delivered']+consumer['session_merged']):
            raise ValueError('unaccounted session input')
        if page['merged']!=sum(t['merged'] for t in leg['trips']):
            raise ValueError('unexplained merged motions')
        if [t['id'] for t in leg['trips']]!=[1,2] or leg['notices']!=[['2','0'],['6','1'],['6','1']]:
            raise ValueError('incomplete keyboard evidence')
        if len(leg['inventory_us'])!=14 or any(not 0<=a<=b for _,a,b in leg['inventory_us']):
            raise ValueError('invalid fresh keypress')
        for trip in leg['trips']:
            check_trip(trip)
            check_header(trip['contrast'])
            if trip['brightness']!=contrast_status(trip['contrast']):
                raise ValueError('incorrect brightness status')
            if trip['brightness']!='pass':
                print(name,'map',trip['id'],'brightness ambiguous, header verified')
            if len(set(trip['captures']+trip['references']))!=4:
                raise ValueError('reused captures')
    if audio_fault:raise AudioFault('clipping or underrun during travel')


def collect(candidate):
    from record import compare_inventory
    directory=ROOT/'tools/bin/s8'/('timing-base-'+candidate)
    raw=(directory/'play.log').read_bytes()
    text=raw.decode()
    build,=re.findall(r'^S8_BUILD (\w{64}) ',text,re.M)
    server=(directory/'cosmic.log').read_text()
    if re.findall(r'Client connecting to world 0, channel (\d+)',server)!=['2','2']:
        raise ValueError('unexpected travel route')
    host,=map(json.loads,re.findall(r'^S8_LOAD_HOST (.*)$',text.split(marker(candidate))[0],re.M))
    result=dict(host=host,custom='S85_REPLACE ' in text,build=build,warps=server.count('used command WarpCommand'),
                peers=re.findall('^S85_TCP_PEER (.*)$',text,re.M),
                log=sha256(raw).hexdigest(),server=sha256(server.encode()).hexdigest())
    first,rest=text.split(marker(candidate))
    end,second=rest.split('\n',1)
    if candidate in RECOVERY:
        result['recovery']=recovery_evidence(first,end,second)
    pairs=compare_inventory(candidate,True)
    for n,(key,part) in enumerate((('cold',first+'\n'+end),('warm',second)),1):
        leg=result[key]=read_leg(part)
        if candidate in RECOVERY:
            leg['steady']=steady(part)
            leg['visibility']=re.findall(r'^visibility (hidden|visible)$',part,re.M)
        for trip in leg['trips']:
            i=trip['id']
            trip['contrast']=pairs[2*(n-1)+i-1]
            trip['brightness']=contrast_status(trip['contrast'])
            for label,base in (('captures',directory),('references',directory.parent/'timing-base-travel')):
                trip[label]=[sha256((base/f'map-{n}-{i}-{j}.png').read_bytes()).hexdigest() for j in (1,2)]
    return json.loads(json.dumps(result))


if __name__=='__main__':
    from report import save
    import sys
    if not re.fullmatch('travel[0-9]+',sys.argv[1]):raise ValueError('expected travel fixture')
    document=json.loads((ROOT/'reports/performance.json').read_text())
    result=collect(sys.argv[1])
    verify(result,document['s85']['resume2']['build'])
    document.setdefault('s85_travel',{})[sys.argv[1]]=result
    save('performance',document)
