"""Book-specific evidence in addition to the complete map and input replay."""
from hashlib import sha256
import json
import re
import sys
from measure import ROOT,decode,STEPS,COSTS,io_samples,input_gaps,verify_occupancy,distribution
from report import save
import travel

SWITCH_TRIALS=('switch','backtrack')
SCOPED_TRIALS=('active','scoped','preview','preview2',*SWITCH_TRIALS)
SELECTION_TRIALS=('selected','reuse',*SCOPED_TRIALS)
COMMON_TRIALS=('common',*SELECTION_TRIALS)
DEMAND_TRIALS=('demand',*COMMON_TRIALS)
GREETING_TRIALS=('ready','greeting',*DEMAND_TRIALS)
INDEX_TRIALS=('indexed','indexed2',*GREETING_TRIALS)
POLL_TRIALS=(*INDEX_TRIALS,'short','peak',*travel.RECOVERY)
PROFILED=('objects2',*POLL_TRIALS)


def observations(text):
    before,after=text.split('\nS7_TIME field ')
    requests=[]
    for stage,part in [('selection',before),('field',after)]:
        for job,ms in re.findall(r'^S8_BOOK job=(\d+) ms=([.\d]+)$',part,re.M):
            requests.append(dict(job=int(job),ms=float(ms),stage=stage))
    hints=sorted(map(int,re.findall(r'^S8_BOOK_HINT job=(\d+)$',text,re.M)))
    totals,=re.findall(r'^S8_BOOK_END queued=(\d+) built=(\d+) discarded=(\d+) recursive=(\d+) reused=(\d+)$',text,re.M)
    if hints and before.rindex('S8_BOOK_HINT ')>before.index('S5_WZ_READY skills '):
        raise ValueError('late skill hint')
    steps=decode(text)
    return dict(requests=requests,hints=hints,steps=steps,
                **dict(zip(('queued','built','discarded','recursive','reused'),map(int,totals),strict=True)))


def timeline(leg):
    start=leg['probes']['from']
    end=start+leg['ms']['field']
    steps=leg['books']['steps']
    if [r['entry'] for r in steps]!=STEPS['skills']+STEPS['quest']:
        raise ValueError('changed manager dependency order')
    if any(r['start']+r['elapsed']>n['start']+.01 for r,n in zip(steps,steps[1:])):
        raise ValueError('overlapping manager steps')
    result={}
    for name in STEPS:
        rows=[r for r in steps if r['name']==name]
        if any(abs(sum(r[k] for k in COSTS)-r['elapsed'])>.004 for r in rows):
            raise ValueError('inconsistent manager durations')
        result[name]=dict(elapsed_ms=round(sum(r['elapsed'] for r in rows),3),
                          relative_end_ms=round(rows[-1]['start']+rows[-1]['elapsed']-start,3),
                          selection_overlap_ms=round(sum(max(0,min(end,r['start']+r['elapsed'])-
                                                            max(start,r['start'])) for r in rows),3))
    return result


def object_samples(text):
    rows={}
    for line in text.splitlines():
        if not line.startswith('S8_OBJECT '):continue
        _,name,*fields=line.split()
        if name in rows:raise ValueError('duplicate manager sample')
        rows[name]={k:float(v) for k,v in (pair.split('=') for pair in fields)}
    return rows


def verify_objects(rows,steps):
    if set(rows)!=set(STEPS):raise ValueError('incomplete object profile')
    for name,r in rows.items():
        step,=[s for s in steps if s['entry']==STEPS[name][0]]
        if (set(r)!={'count','elapsed','wait','constructor','nested_wait','work','depth','unclosed'}
                or not all(0<=v<1e7 for v in r.values()) or r['depth']!=0 or r['unclosed']!=0
                or not r['count'] or int(r['count'])!=r['count']
                or not r['nested_wait']<=r['wait']<=r['elapsed']<=step['elapsed']+.005
                or r['constructor']>r['elapsed'] or r['work']>step['other']+.005
                or r['work']+r['nested_wait']>r['constructor']+.005
                or r['constructor']-r['nested_wait']>r['elapsed']-r['wait']+.005):
            raise ValueError('invalid constructor accounting '+name)


def input_summary(leg):
    # The first four keypresses open and close the inventory once per warp.
    # The final ten are the repeated stationary-map sample.
    rows=leg['inventory_us']
    if len(rows)!=14:raise ValueError('incomplete travel inventory sample')
    return {label:dict(queue_us=distribution(a for _,a,_ in group),
                       next_frame_us=distribution(b for _,_,b in group))
            for label,group in [('warps',rows[:4]),('stationary',rows[4:])]}


def verify(data,hints):
    if data['build']!=data['link']['wasm_sha256'] or len(data['link']['symbols_sha256'])!=64:
        raise ValueError('wrong linked book client')
    has_objects='objects' in data['cold']['books']
    for stage in ('cold','warm'):
        info=data[stage]['books']
        if 'inventory' in info and info['inventory']!=input_summary(data[stage]):
            raise ValueError('wrong inventory timing summary')
        if ('objects' in info)!=has_objects:raise ValueError('missing paired object profile')
        if 'objects' in info:
            verify_objects(info['objects'],info['steps'])
            verify_occupancy(info['background'])
            counts={k:r['count'] for k,r in info['objects'].items()}
            if counts!={k:r['count'] for k,r in data['cold']['books']['objects'].items()}:
                raise ValueError('changed construction counts on same-content replay')
            # None means no instrumentation anywhere. An empty window on
            # the separately excluded no-wait leg has no threshold markers.
            empty_window=info['delays']==[] and stage in data.get('no_channel_wait',[])
            if not info['io']['network'] or (not info['delays'] and not empty_window):
                raise ValueError('incomplete selection timing')
        if data[stage]['timeline']!=timeline(data[stage]):
            raise ValueError('incorrect overlap with character selection')
        jobs=[row['job'] for row in info['requests']]
        if info['hints']!=sorted(hints) or set(jobs)&hints or len(set(jobs))!=len(jobs):
            raise ValueError('repeated or unexpected book')
        if (info['built']!=len(jobs) or info['discarded']+len(jobs)!=info['queued'] or
                info['queued']+len(hints)!=68 or info['reused']<=0 or info['recursive']):
            raise ValueError('inconsistent book ownership')
        if any(not 0<=row['ms']<20000 or row['stage'] not in ('selection','field') for row in info['requests']):
            raise ValueError('invalid book timing')
    travel.verify(data,data['link']['wasm_sha256'])


def dependencies(data):
    return set.intersection(*({r['job'] for r in data[k]['books']['requests'] if r['stage']=='selection'}
                              for k in ('cold','warm')))


def collect(name):
    data=travel.collect(name)
    builds={**dict.fromkeys(SWITCH_TRIALS,'scoped'),'preview2':'scoped','preview':'scoped','indexed2':'indexed','hinted2':'hinted','recover3':'recover2'}
    build=ROOT/'tools/bin/s85'/builds.get(name,name)
    audit=json.loads((build/'link-audit.json').read_text())
    data['link']={k:audit[k] for k in ('wasm_sha256','symbols_sha256','link_log_sha256')}
    if data['build']!=audit['wasm_sha256']:raise ValueError('wrong book build')
    symbols=(build/'v083-startup.js.symbols').read_bytes()
    if sha256(symbols).hexdigest()!=audit['symbols_sha256']:raise ValueError('wrong symbols')
    wrapped=['11fn_0075c858P3X86','11fn_0075c755P3X86','11fn_0075c70aP3X86','18s5_read_wz_managerP3X86j']
    if name in PROFILED:
        wrapped.extend(['11fn_0071e1d6P3X86','10guest_callP3X86jPKji'])
    if name in INDEX_TRIALS:
        wrapped.append('7s7_pollv')
        if b'IndexJob::pump()' not in symbols:raise ValueError('unlinked row worker')
    if name in GREETING_TRIALS:
        wrapped.append('N4v08316NativeTcpBackend7receiveEjPvmb')
    if name in DEMAND_TRIALS:
        wrapped.append('11fn_10043740P3X86')
    if name in COMMON_TRIALS:
        wrapped.extend(['N4v08316NativeTcpBackend7connectEjNS_11TcpEndpointE','N4v08316NativeTcpBackend5closeEj'])
    if name in SELECTION_TRIALS:
        import selection_abi
        selection_abi.verify(ROOT/'tools/bin/s4/gen',name=='active')
        if name=='active':wrapped.append('11fn_004e6931P3X86')
        wrapped.extend('11fn_'+pc+'P3X86' for pc in ('004e81a0','00603ff0','005f6482'))
    for symbol in wrapped:
        if symbols.count(b':__wrap__Z'+symbol.encode()+b'\n')!=1:raise ValueError('missing wrapper '+symbol)
    text=(ROOT/'tools/bin/s8'/('timing-base-'+name)/'play.log').read_text()
    for key,part in zip(('cold','warm'),text.split(travel.marker(name)),strict=True):
        data[key]['books']=observations(part)
        if name in PROFILED:
            leg=data[key]
            if name in INDEX_TRIALS:
                import index_evidence
                leg['property_index']=index_evidence.extract(part,key=='warm')
            if name in GREETING_TRIALS:
                import greeting
                try:
                    leg['greetings']=greeting.extract(part,leg,name=='ready')
                except greeting.NoChannelWait as error:
                    if name not in SCOPED_TRIALS:raise
                    data.setdefault('no_channel_wait',[]).append(key)
                    leg['greetings']=error.rows
            if name in DEMAND_TRIALS:
                import demand
                leg['demand']=demand.extract(part,leg)
                if name in COMMON_TRIALS:leg['common']=demand.common(part,leg)
            if name in SELECTION_TRIALS:
                import selection
                leg['selection']=selection.extract(part,leg)
                selection.verify(leg,name!='selected',name in SWITCH_TRIALS)
            if name=='active':
                leg['active']=selection.active_rows(part,leg)
                selection.verify_active(leg)
            if name in POLL_TRIALS:leg['books']['inventory']=input_summary(leg)
            (count,longest,held,over),=re.findall(
                r'^S8_LOAD_OCCUPANCY count=(\d+) max_ms=([.\d]+) held_ms=([.\d]+) over4=(\d+)$',part,re.M)
            elapsed,=re.findall(r'^S6_WZ_WARM_DONE seconds=([.\d]+)$',part,re.M)
            leg['books'].update(objects=object_samples(part),io=io_samples(part,leg['probes']),
                delays=input_gaps(part,leg['probes']['from'],leg['ms']['field']),
                background=dict(duration_s=float(elapsed),slices=int(count),longest_ms=float(longest),
                                held_ms=float(held),over4=int(over)))
        data[key]['timeline']=timeline(data[key])
    if name in travel.RECOVERY:
        import unwind
        data['unwind']=unwind.collect(build)
    if name=='objects':
        data['profile_incomplete']='missing quest object totals, excluded from constructor comparison'
    return data


if __name__=='__main__':
    name=sys.argv[1]
    if name not in ('books','hinted','hinted2','objects',*PROFILED):raise ValueError('unknown book trial')
    document=json.loads((ROOT/'reports/performance.json').read_text())
    section=document.setdefault('s85_books',{})
    result=collect(name)
    if name in SCOPED_TRIALS:
        import selection,field_hints
        for k in ('cold','warm'):selection.verify_scope(result[k],field_hints.from_report(document),name)
    if name in COMMON_TRIALS:
        import demand
        reference=demand.shared([section['demand'][k] for k in ('cold','warm')])
        for k in ('cold','warm'):demand.compare(result[k],section['demand'][k],reference)
    try:
        verify(result,dependencies(section['books']) if name!='books' else set())
    except travel.AudioFault:
        if name in section:raise ValueError('cannot replace a passing trial')
        document.setdefault('s85_audio_rejected',{})[name]=result
        save('performance',document)
        raise
    if 'no_channel_wait' in result:
        if name in section:raise ValueError('cannot replace a passing trial')
        document.setdefault('s85_no_channel_wait',{})[name]=result
        save('performance',document)
        raise SystemExit('Diagnostic only, no channel wait in '+str(result['no_channel_wait']))
    if name in document.get('s85_audio_rejected',{}) or name in document.get('s85_no_channel_wait',{}):
        raise ValueError('cannot replace a failed trial')
    section[name]=result
    save('performance',document)
