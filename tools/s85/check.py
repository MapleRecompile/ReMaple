"""Check published S8.5 measurements without access to local gameplay logs."""
import json
from statistics import median
from prime import ENTRIES
from measure import ROOT,STEPS,COSTS,probes,inventory_response,verify_migration,verify_occupancy,first_action,phase_timings


class UnresolvedInput(ValueError):
    pass


def check_backlog(leg,early):
    counters=leg['backlog']
    if counters['dropped'] or counters['waiting']:raise ValueError('page events lost or pending')
    if not counters['ring']:return
    # Keep nonempty snapshots visible. Require every slot to correspond to
    # a timestamped stationary motion which drained before the first key.
    if not early:raise ValueError('unexpected page backlog')
    field=leg['probes']['from']+leg['ms']['field']
    key=leg['visual']['keys'][0]
    crossing=[(n,start+us/1000) for n,start,us,_ in leg['probes']['samples'] if start<=field<start+us/1000]
    if len(crossing)!=counters['ring'] or any(end>=key for _,end in crossing):
        raise UnresolvedInput('unexplained ring entries')
    print('Nonempty ring at first frame:',counters['ring'],'drained probes:',[n for n,_ in crossing])


def check(stage,data):
    if 'memory' in data:
        sizes=data['memory']['wasm_bytes']
        used=data['memory']['guest_used_bytes']
        if (not sizes or not used or sorted(sizes)!=sizes or sizes[-1]!=data['exit']['heap']
                or any(n<=0 or n%65536 for n in sizes) or not 0<max(used)<=sizes[-1]):
            raise ValueError('invalid memory trace')
    cache=data['cache']
    expected=[0,17] if stage=='cold' else [17,0]
    if data.get('replacement'):
        change=data['replacement']
        if stage!='warm' or change['archive']!='Quest.wz' or change['offset']!=16 or change['bytes']<=17:
            raise ValueError('unexpected replacement')
        if not 0<change['retained_rows']<=524288 or not 0<change['retained_bytes']<=32*1024*1024:
            raise ValueError('invalid retained cache')
        expected=[16,1]
    if [cache['hits'],cache['imports']]!=expected:
        raise ValueError('cache provenance')
    times=data['ms']
    if not 0<times['channel']<times['fade']<times['field']:
        raise ValueError('wrong selection order')
    for name,expected in STEPS.items():
        rows=[row for row in data['steps'] if row['name']==name]
        if [row['entry'] for row in rows]!=expected:
            raise ValueError('wrong initialization order')
        if any(abs(sum(row[k] for k in COSTS)-row['elapsed'])>.004 for row in rows):
            raise ValueError('accounting')
        if round(sum(row['elapsed'] for row in rows),3)!=data['manager_ms'][name]:
            raise ValueError('manager duration')
    background=data.get('background')
    if background:
        if (background['slices']<=0 or not 0<background['longest_ms']<=background['duration_s']*1000 or
                not background['joins'] or any(j['ms']<0 for j in background['joins'])):
            raise ValueError('invalid preload timing')
        if 'held_ms' in background:verify_occupancy(background)
        if 'queue_bytes' in background:
            buffers=background['queue_bytes']
            if (len(buffers)!=2 or buffers[0]['peak']>buffers[1]['peak'] or
                    any(not 0<=b['pending']<=b['peak']<=32*1024*1024 for b in buffers)):
                raise ValueError('invalid preload buffers')
    audio=data.get('audio_windows')
    if audio is not None:
        if (audio['windows']<=0 or audio['frames']!=48000*audio['windows'] or
                not 0<=audio['peak']<float('inf') or not 0<=audio['clipped']<=2*audio['frames']
                or audio['gaps']<0):
            raise ValueError('invalid audio windows')
    events=data['input']['field_us']
    loading=data['input']['loading_us']
    if loading is None and (data['input']['blocked']!=2 or data['input']['held']!=0):
        raise ValueError('missing loading input')
    if len(events)!=10 or any(not 0<=a<=b for a,b in events+([loading] if loading else [])):
        raise ValueError('key timing')
    if median(row[0] for row in events)!=data['field_median_us']:
        raise ValueError('key median')
    if loading is None:
        response=inventory_response(data['visual'],'first_action' in data)
        if data.get('inventory_response')!=response:
            raise ValueError('visible inventory response')
    p=data['probes']
    if not p:return
    counts={k:p[k] for k in ('from','offered','published','observed')}
    lines=['S8_LOAD_'+key+' '+json.dumps(value)
           for key,value in [('COUNTS',counts),('UPLOAD',p['texture_submit']),('PROBES',p['samples'])]]
    if probes('\n'.join(lines))!=p:raise ValueError('probe summary')
    if p['unpublished'] or p['outstanding']:raise ValueError('incomplete motion sample')
    if any(s['elapsed_ms']+.01<s['requested_ms'] for s in data['sleeps']):
        raise ValueError('shortened sleep')


def check_profile(data):
    profile=data['cpu']
    if not 0<=profile['drift_ms']<=2 or not profile['selection']['samples']:
        raise ValueError('incomplete CPU timing')
    if sum(profile['lazy_by_function'].values())!=profile['selection']['lazy_count']:
        raise ValueError('compiler count mismatch')
    end=data['ms']['field']
    def window(row):
        return round(min(end,row['start_ms']+row['duration_ms'])-max(0,row['start_ms']),3)
    gaps=sorted((g for g in data['gaps'] if g['kind']=='GAP'),key=window,reverse=True)[:6]
    for gap,row in zip(gaps,profile['gaps'],strict=True):
        if any(row[k]!=v for k,v in gap.items()) or row['window_ms']!=window(gap):
            raise ValueError('incorrect CPU interval')
    for row in [profile['selection'],*profile['gaps']]:
        if not 0<=sum(n for _,n in row['own'])<=row['samples']<=profile['selection']['samples']:
            raise ValueError('invalid sample total')
        if not 0<=row['lazy_ms']<=row['window_ms'] or row['lazy_count']<0:
            raise ValueError('invalid compiler time')
    try:
        response=inventory_response(data['visual'])
    except ValueError as error:
        if data.get('visual_failure')!=str(error) or 'inventory_response' in data:raise
        print('Diagnostic only:',error)
    else:
        if data.get('inventory_response')!=response or 'visual_failure' in data:
            raise ValueError('inconsistent profile visual result')


if __name__=='__main__':
    report=json.loads((ROOT/'reports/performance.json').read_text())
    trials=report['s85']
    import books,travel
    accepted=report['s85_books']
    rejected=report.get('s85_audio_rejected',{})
    if set(accepted)&set(rejected):raise ValueError('contradictory trial result')
    no_wait=report.get('s85_no_channel_wait',{})
    if set(no_wait)&set(accepted|rejected):raise ValueError('contradictory wait result')
    for name,record in (accepted|rejected|no_wait).items():
        if name in no_wait:
            if (name not in books.SCOPED_TRIALS or record['no_channel_wait'] not in
                    (['cold'],['warm'],['cold','warm'])):raise ValueError('invalid diagnostic')
            books.verify(record,books.dependencies(accepted['books']))
        elif 'no_channel_wait' in record:raise ValueError('unexpected missing wait')
        if name in books.INDEX_TRIALS:
            import index_evidence
            if record['custom']!=(name=='indexed2'):
                raise ValueError('wrong index replacement mode')
            if name=='indexed2':
                original=(accepted|rejected)['indexed']
                if any(original[k]!=record[k] for k in ('build','link')):
                    raise ValueError('different index replay build')
                if record['warm']['cache']['retained_bytes']!=record['warm']['property_index']['size']:
                    raise ValueError('replacement cache size mismatch')
            for stage in ('cold','warm'):
                index_evidence.verify(record[stage]['property_index'],stage=='warm')
                if name in books.DEMAND_TRIALS:
                    import demand
                    demand.verify(record[stage]['demand'],record[stage])
                    if name in books.COMMON_TRIALS:
                        reference=demand.shared([accepted['demand'][k] for k in ('cold','warm')])
                        demand.compare(record[stage],accepted['demand'][stage],reference)
                if name in books.SELECTION_TRIALS:
                    import selection
                    selection.verify(record[stage],name!='selected',name in books.SWITCH_TRIALS)
                    if name=='active':selection.verify_active(record[stage])
                    if name in books.SCOPED_TRIALS:
                        import field_hints
                        selection.verify_scope(record[stage],field_hints.from_report(report),name)
                        if name in ('preview','preview2',*books.SWITCH_TRIALS) and record['link']!=(accepted|rejected)['scoped']['link']:
                            raise ValueError('changed preview build')
                if name in books.GREETING_TRIALS:
                    import greeting
                    missing=stage in record.get('no_channel_wait',[])
                    try:greeting.verify(record[stage]['greetings'],record[stage],name=='ready')
                    except greeting.NoChannelWait:
                        if not missing:raise
                    else:
                        if missing:raise ValueError('unexpected channel wait')
        if name in travel.RECOVERY:
            import unwind
            unwind.check(record['unwind'])
            failure=report['s85_recovery_rejected']
            if (failure['refusals']!=3 or failure['build']!=report['s85_books']['peak']['build']
                    or any(failure[k]!=record['unwind'][k] for k in ('log','stop'))):
                raise ValueError('wrong pre-repair failure')
            if 'recovery' not in record or record['build']==failure['build']:
                raise ValueError('missing repaired client recovery')
            if name=='recover3':
                reference=rejected['recover2']
                if any(reference[k]!=record[k] for k in ('build','host','link','unwind')):
                    raise ValueError('different recovery replay build')
    for name,record in report['s85_books'].items():
        hints=books.dependencies(report['s85_books']['books']) if name!='books' else set()
        if name=='hinted2' and (not record['custom'] or record['build']!=report['s85_books']['hinted']['build']):
            raise ValueError('wrong hinted replacement build')
        if name in books.PROFILED:
            for stage in ('cold','warm'):
                if name in books.POLL_TRIALS and 'inventory' not in record[stage]['books']:
                    raise ValueError('missing key timing summary')
                if 'objects' not in record[stage]['books']:raise ValueError('missing constructor profile')
        books.verify(record,hints)
        print(name,'skill book ownership consistent')
    for name,record in report.get('s85_audio_rejected',{}).items():
        if not any(record[k]['audio'][fault] for k in ('cold','warm') for fault in ('clipped','gaps')):
            raise ValueError('missing rejected audio evidence')
        try:books.verify(record,books.dependencies(report['s85_books']['books']))
        except travel.AudioFault:pass
        else:raise ValueError('faulty audio trial accepted')
        print(name,'excluded due to audio faults')
    from travel import verify as verify_travel,check_trip
    for name,record in report.get('s85_travel_rejected',{}).items():
        if (record['status']!='excluded_first_frame_backlog' or len(record['trips'])!=4
                or len(record['exit'])!=2 or not any(t['firstRing'] for t in record['trips'])):
            raise ValueError('missing rejected trip evidence')
        for trip in record['trips']:
            if trip['firstRing']:
                try:check_trip(trip)
                except ValueError:continue
                raise ValueError('first frame backlog accepted')
            check_trip(trip)
        for page,pair in zip(record['exit'],record['consumer'],strict=True):
            if page['published']!=sum(pair) or page['dropped'] or page['ring'] or page['waiting']:
                raise ValueError('rejected trial exit totals disagree')
        verify_migration(record['migration'],0)
        print(name,'excluded, first frame backlog',[t['firstRing'] for t in record['trips']])
    for name,record in report['s85_travel'].items():
        verify_travel(record,trials['resume2']['build'])
        print(name,'travel consistent')
    profiles=report['s85_profiles']
    targets={f'fn_{pc}(X86*)' for pc in ENTRIES.values()}
    if profiles['cpu2']['build']!=trials['gaps']['build']:
        raise ValueError('wrong CPU control')
    if not targets<=set(profiles['cpu2']['cold']['cpu']['lazy_by_function']):
        raise ValueError('precompile list is not supported by the cold trace')
    for name,record in profiles.items():
        if record['peers']!=['127.0.0.1 8484','127.0.0.1 7576','127.0.0.1 8484']*2:
            raise ValueError('missing profile peers')
        if record['cold']['cpu']['symbols']!=record['warm']['cpu']['symbols']:
            raise ValueError('different profile symbols')
        for stage in ('cold','warm'):
            check_profile(record[stage])
            if name=='primecpu':
                if record[stage]['prime_ms']<0 or targets.intersection(record[stage]['cpu']['lazy_by_function']):
                    raise ValueError('target lazy compilation still present')
        print(name,'profile consistent')
    for name,record in report.get('s85_retries',{}).items():
        unresolved=False
        for stage in ('cold','warm'):
            leg=record[stage]
            check(stage,leg)
            if leg['phases']!=phase_timings(leg):raise ValueError('invalid retry phases')
            try:
                check_backlog(leg,True)
            except UnresolvedInput as error:
                unresolved=True
                print(name,stage,'excluded:',error)
        if not unresolved:raise ValueError('unexpected exclusion')
    if 'resume2' in trials and trials['resume2']['build']!=report['s85_retries']['resume']['build']:
        raise ValueError('changed Wasm on retry')
    for trial,record in trials.items():
        if trial in ('custom','rows'):
            row=record['warm']
            if not row.get('replacement'):raise ValueError('missing replacement')
            if trial=='rows':
                change=row['replacement']
                if verify_migration(change['migration'],change['retained_bytes'])['mode']!='worker':
                    raise ValueError('no worker migration')
            skills,quest=(row['properties'][name] for name in ('skills','quest'))
            if not skills['hits'] or quest['saved']<=skills['saved'] or quest['misses']<=skills['misses']:
                raise ValueError('no evidence of reuse and rebuild')
        if trial in ('fast','fade','custom','rows','slices','early','gaps','pulse','resume2'):
            if record['peers']!=['127.0.0.1 8484','127.0.0.1 7576','127.0.0.1 8484']*2:
                raise ValueError('missing local peers')
            control={'early':'slices','slices':'slices','gaps':'gaps','pulse':'pulse','resume2':'resume2'}.get(trial,'boost')
            if record['build']!=trials[control]['build']:
                raise ValueError('different Wasm in rapid replay')
            for stage in ('cold','warm'):
                leg=record[stage]
                if trial=='resume2' and (leg['phases']!=phase_timings(leg) or leg['prime_ms']<0):
                    raise ValueError('invalid phase timings')
                counters=leg['backlog']
                if trial in ('gaps','pulse','resume2'):
                    timings=leg['gaps']
                    if not timings or any(row['duration_ms']<20 or row['start_ms']>leg['ms']['field']
                                          or row['start_ms']+row['duration_ms']<0 for row in timings):
                        raise ValueError('invalid gap window')
                    if [row['duration_ms'] for row in timings if row['kind']=='TIMER' and row['reason']=='00495019']!=[500]:
                        raise ValueError('missing channel deadline')
                if trial in ('slices','early','gaps','pulse','resume2'):
                    if 'held_ms' not in leg['background'] or counters['session_delivered']<=0 or counters['session_merged']<0:
                        raise ValueError('missing active intervals or consumer counts')
                    if trial in ('early','resume2') and leg['first_action']!=first_action(leg):
                        raise ValueError('incorrect first action')
                check_backlog(leg,trial in ('early','resume2'))
        for stage in ('cold','warm'):
            if trial!='baseline' and not record[stage]['probes']:raise ValueError('missing samples')
            check(stage,record[stage])
        print(trial,'consistent')
