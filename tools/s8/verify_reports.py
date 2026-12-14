"""Validate captured S8 evidence without access to game files or credentials."""
import argparse
import loading
from collections import Counter
import json
from fixture import ROOT
from qualification import gate, known_stubs
from build_evidence import execution_boundary, diagnostic_boundary


def verify_contracts(modules):
    from boundaries import CONTRACTS, contract_spec, SPECIALIZATIONS, contract_coverage, contract_suite, inventory
    import registration_matrix
    extra_sources=registration_matrix.verify(modules['registration_matrix'])['sources']
    canvas=modules['code_versions']['modules']['Canvas.dll']
    if (extra_sources['tools/bin/s3/client/Canvas.dll']!=canvas['sha256'] or
            canvas['base']!=0x10100000 or canvas['preferred']!=0x50000000 or
            extra_sources[registration_matrix.TRANSLATION]!='0e4fd3c0bf220457bb4be8cb8ba6ec7f67c3801b09c86df9fa16c98d435a7538'):
        raise ValueError('Canvas reference mismatch')
    covered=set()
    interfaces=modules['observed']['interfaces']
    suites={r['suite'] for r in modules['semantics']['runs']}
    sources=modules['semantics']['sources']
    for api,interface in interfaces.items():
        bindings={b['index'] for b in interface.get('exit_family',{}).values()}
        tested=[i for i,c in enumerate(interface['candidates']) if 'contract' in c]
        if tested and set(tested)!=bindings:
            raise ValueError('contract does not match bound handler '+api)
        if len(tested)!=1:
            raise ValueError('missing or ambiguous contract '+api)
        candidate=interface['candidates'][tested[0]]
        name=candidate['handler']
        if name not in CONTRACTS or candidate['contract']!=contract_spec(name):
            raise ValueError('incorrect contract metadata '+api)
        if '<' in name and (name not in SPECIALIZATIONS or not all(
                b['signature'].endswith(SPECIALIZATIONS[name]+'(X86*)')
                for b in interface['exit_family'].values())):
            raise ValueError('wrong contract specialization '+api)
        if contract_suite(name) not in suites or any(candidate['contract'][k] not in sources for k in ('test','harness')):
            raise ValueError('missing semantic suite '+api)
        covered.add(name)
    if covered!=set(CONTRACTS): raise ValueError('missing contract coverage')
    if modules['observed']['contract_coverage']!=contract_coverage(interfaces):
        raise ValueError('incorrect interface coverage')
    import closure_evidence
    if modules['hle']!=inventory(interfaces,s8_capture=True):
        raise ValueError('inconsistent HLE inventory')
    review=closure_evidence.behavior_review(interfaces,modules['hle'],modules['closure_trial'])
    if (review!=modules.get('hle_review') or type(modules['hle_audit_complete'])!=bool
            or modules['hle_audit_complete'] and not closure_evidence.reviewed(review)):
        raise ValueError('inconsistent or unreviewed HLE inventory')
    tracked=modules['hle']['substitutions']
    if len({r['entry'] for r in tracked})!=len(tracked): raise ValueError('duplicate substitution')
    for row in tracked:
        matrix=modules['semantics' if row['suite'] in suites else 'registration_matrix']
        if row['test'] not in matrix['sources'] or not any(r['suite']==row['suite'] for r in matrix['runs']):
            raise ValueError('missing substitution test '+row['entry'])
    for row in modules['hle']['registrations']:
        if row['status']!='unobserved': continue
        test=row.get('isolated',{})
        extra=test.get('suite')=='registration'
        paths=modules['registration_matrix']['sources'] if extra else sources
        if test.get('test') not in paths or not (extra or test.get('suite') in suites):
            raise ValueError('missing isolated check '+row['interface'])


# The active S8 scope excludes new skill runs. Keep checking the integrity of
# archived T12 evidence, but never convert its missing observations to passes.
DEFERRED = ('T12','skill effects')


def active_requirements(outstanding):
    return [item for item in outstanding if item not in DEFERRED]


def verify(coverage,performance,modules,skills,probes=None):
    def require(ok,reason):
        if not ok: raise ValueError(reason)
    from baseline import verify_reference
    verify_reference(performance['baseline'],modules['references'])
    build=performance['baseline']['build']
    require(build==modules['link_audit']['wasm_sha256']==performance['variants']['strict_no_interpreter']['sha256'],
            'reference module hash mismatch')
    require(set(coverage['scenarios'])=={f'T{i:02}' for i in range(1,13)},'scenario set')
    import semantic_results, manual_split, heap_audit
    import game_evidence, drain_evidence, binding_evidence, environment_evidence
    import device_evidence, sealed_evidence, closure_evidence
    closure_review=modules['closure_qualification']
    if closure_review!=closure_evidence.qualify(modules['closure_trial'],modules['code_versions'],
            modules['observed']['interfaces'],closure_review['objects']):
        raise ValueError('incorrect diagnostic exclusions')
    sealed_evidence.verify(modules["sealed_trial"],modules["code_versions"],modules["drain_game"])
    device_evidence.verify(modules["device_trial"])
    import device_resources
    device_resources.verify(coverage['device_resources'],modules['device_trial'],modules['references'])
    environment_evidence.verify(modules["environment_trial"],modules["invocation_trial"])
    binding_evidence.verify(modules["invocation_trial"],modules)
    drain_evidence.verify(modules["drain_game"],modules["thread_trial"],modules["thread_game"])
    import utf8_evidence
    utf8_evidence.verify(modules["utf8_trial"],modules["handler_trial"])
    game_evidence.verify(modules['game_trial'],modules['handler_trial'],modules['observed']['interfaces'])
    game_evidence.verify(modules['utf8_game'],modules['handler_trial'],modules['observed']['interfaces'],modules['utf8_trial'])
    heap_audit.verify(modules['heap_audit'],modules['handler_trial'])
    heap_audit.verify(modules['utf8_heap_audit'],modules['utf8_trial'],True)
    utf8_evidence.verify(modules['thread_trial'],modules['handler_trial'],True)
    heap_audit.verify(modules['thread_heap_audit'],modules['thread_trial'],True,True)
    game_evidence.verify(modules['thread_game'],modules['handler_trial'],modules['observed']['interfaces'],modules['thread_trial'],True)
    import field_evidence
    field_evidence.verify(coverage['focus_trial'],modules['input_trial'],True)
    import focus_skills, isolated_stats, gesture_evidence
    focus_skills.verify(coverage['focus_skills'],coverage['focus_trial'],skills['release'])
    import focus_retry, upgrade_evidence, pool_evidence, shield_evidence, effect_index
    stages=coverage['focus_skills']
    gesture_evidence.verify(coverage['gestures'],coverage['focus_trial'],stages['replay'])
    isolated_stats.verify(coverage['isolated_stats'],coverage['focus_trial'],stages['replay'])
    retry=coverage['focus_retry']
    conditions=coverage['focus_condition']
    focus_retry.verify(retry,stages,coverage['focus_trial'])
    focus_retry.verify(conditions,stages,coverage['focus_trial'],True)
    upgrade_evidence.verify(coverage['upgrade_pairs'],retry,conditions,stages['replay'])
    import modifier_evidence
    modifier_evidence.verify(coverage['modifier_trial'],modules['device_trial'],stages['replay'])
    shield_evidence.verify(coverage['shield_trial'],coverage['focus_trial'],stages['replay'])
    pool_evidence.verify(coverage['pool_trial'],coverage['focus_trial'],stages['replay'])
    require(coverage['skill_evidence']==effect_index.index(coverage),'skill evidence index')
    require(coverage['focus_requests']==focus_retry.combined(stages,retry,conditions),'focus request index')
    import corrected_pairs
    corrected_pairs.verify(performance['corrected_pairs'],modules['input_trial'])
    require(coverage['corrected']==corrected_pairs.matrix(modules['input_trial'],performance['corrected_pairs'],
            coverage['corrected_offline'],coverage['corrected_field']),'corrected scenario matrix mismatch')
    import late_selection, selection_evidence
    selection_evidence.verify(performance["selection_trial"])
    late_selection.verify(performance["late_selection"],performance["runs"]["late-current"])
    manual_split.verify(performance['manual_split'],performance['late'])
    semantic_results.verify(modules['semantics'])
    import texture_evidence, sound_evidence, input_evidence, cache_evidence
    sound_evidence.verify(modules['sound_trial'],modules['link_audit']['browser_host']['files'])
    input_evidence.verify(modules['input_trial'],modules['sound_trial'])
    cache_evidence.verify(modules['cache_trial'],coverage['runs']['guard-js-play'],modules['input_trial'])
    cache_evidence.verify(modules['handler_trial'],coverage['runs']['guard-js-play'],modules['input_trial'],handlers=True)
    cache_evidence.verify(modules['current_guard_trial'],coverage['runs']['guard-js-play'],modules['input_trial'],current=True)
    texture_evidence.verify(modules['texture_trial'],modules['link_audit']['browser_host']['files'])
    import entry_matrix
    entry_matrix.verify(modules)
    versions=modules['code_versions']
    require(modules['current_guard_trial']['comparison']['reproduced_guard']==versions['reproduction']['guard']['manifest'],
            'corrected guard baseline mismatch')
    sections=[s for m in versions['modules'].values() for s in m['sections']]
    require(versions['commands_sha256']==modules['link_audit']['compilation']['commands_sha256']
            and versions['modules']['MapleStory.exe']['sha256']==modules['references']['MapleStory.exe']['sha256']
            and sum(s['checks'] for s in sections)==sum(versions['sites'].values())>0
            and len({s['pc'] for s in sections})==len(sections),'invalid source version manifest')
    require(versions['grouped']==dict(
            source='b55acdc8da24307db169e0f01dd8f2c8e21db8da0380350884a094f6a11a4955',
            sites=dict(span=17593,push=1168,prologue=10,frame=75),
            instructions=dict(span=45573,push=2903,prologue=100,frame=1372)),
            'incomplete grouped opcode validation')
    dispatch=versions['dispatch']
    require(set(dispatch['modules'])==set(versions['modules'])
            and all(dispatch[k]==sum(r[k] for r in dispatch['modules'].values())
                    and all(r[k]>0 for r in dispatch['modules'].values()) for k in ('entries','returns')),
            'dispatch coverage mismatch')
    from reproduce import RECIPES
    repro=versions['reproduction']
    production,guarded=repro['release'],repro['guard']
    link=modules['link_audit']
    require(repro['changed']==['import-policy.cpp','s7_loader.cpp','startup.cpp']
            and repro['checked']['files']==versions['files'] and 0<repro['checked']['units']<=versions['files']
            and production['commands']==versions['commands_sha256']==RECIPES['release']
            and guarded['commands']==RECIPES['guard']
            and production['js']==guarded['js']==link['browser_host']['files']['v083-startup.js']
            and production['js.symbols']==link['symbols_sha256']
            and production['objects']==guarded['objects']==link['compilation']['translation_units']
            and production['wasm']==build and guarded['after']==performance['variants']['write_guard']['sha256'],
            'rebuild identity mismatch')
    diagnostic=modules['diagnostic_link_audit']
    require(diagnostic['compilation']['commands_sha256']==guarded['commands']
            and diagnostic['symbols_sha256']==guarded['js.symbols']
            and diagnostic['wasm_sha256']==guarded['after']
            and all(diagnostic[key]==link[key] for key in ('browser_host','host_imports','discarded','excluded')),
            'incorrect diagnostic link identity')
    objects=set(repro['raster_trials'])|{repro['first_raster']}
    require(len(repro['raster_trials'])==9 and all(
            trial['raster'] in objects and set(trial['alternatives'])==objects-{trial['raster']}
            and all(item['different_function_bodies']==['d9_raster_draw'] and item['wasm']!=trial['wasm']
                    for item in trial['alternatives'].values())
            for trial in (production,guarded)),'unaccounted raster variant')
    expected=sorted((s['pc'],s['size'],s['sha256']) for s in sections)
    resolved=set()
    for label,run in coverage['runs'].items():
        require(run['wasm_sha256']==performance['runs'][label]['wasm_sha256'],label+' build mismatch')
        if label=='recovery-current':
            events=run['server_recovery']
            first,second=performance['runs'][label]['launches']
            require(run['wasm_sha256']==build and len(run['launches'])==2
                    and all(x['clean_exit'] for x in run['launches'])
                    and events['stopped'] and events['restarted'] and events['connected']
                    and len(set(events['warp_times']))==7 and run['visibility'][:2]==['hidden','visible']
                    and {'initial','a2','b2','a3','b3','home-settled','restored'}<=set(run['screens'])
                    and first['connection_results'][-3:]==[['8484','10061']]*3
                    and 'S6_MODAL connection_error' in run['refusal']
                    and second['connection_results'][:2]==[['8484','0'],['7576','0']]
                    and all(l['ms']['field']>0 for l in (first,second))
                    and json.loads(second['opfs'][0])['hits']==17,'recovery timeline')
        if label=='resource-offline':
            expected_checks=('wrong-pack-version corrupt-pack empty-origin cold duplicate truncated '
                'failed-selection-preserved-cache comment-present explicit-custom custom-reopen '
                'reference-refuses-custom missing-after-import restore-original no-exe-cache').split()
            require(run['resource_checks']==expected_checks and run['wasm_sha256']==build
                    and len(run['recovery_stats'])==2 and len(run['launches'])==1 and run['launches'][0]['clean_exit']
                    and all(item['hits']==17 and item['imports']==0 and item['wz']=='reference'
                            and item['exe']=='initialization-data' for item in run['recovery_stats']),
                    'invalid resource recovery')
        if label in ('guard-offline','guard-play','guard-warp','guard-passive','guard-js-play','guard-js2-offline'):
            audit=run['write_audit']
            require(audit['sha256']==run['wasm_sha256']==performance['variants']['write_guard']['sha256']
                    and audit['source']==guarded['wasm']!=audit['sha256'] and audit['copy_guard']!=audit['guard']
                    and 0<audit['modified']<=audit['functions']
                    and all(audit[k]>0 for k in ('scalar','atomic','bulk','simd'))
                    and performance['runs'][label]['options']['guardBuild'] and run['launches'],
                    'invalid write instrumentation')
            require(all(s['strict']==[dict(entries=dispatch['entries'],returns=dispatch['returns'],
                            executable_sections=len(sections),modules=len(dispatch['modules'])-1)]
                        for s in run['launches']),'unexpected runtime dispatch table')
            if label.startswith('guard-js'):
                from qualification import digest
                original=modules['link_audit']['browser_host']['files']
                expected_host=original.copy()
                for entry in (ROOT/'tools/s8/recorded-guard-js.sha256').read_text().splitlines():
                    sha,script=entry.split()
                    expected_host[script]=sha
                guard=run['host_guard']
                inst=guard['instrument']
                counts=guard['main_worker']['counts']
                require(run['served_host']==expected_host and inst['source']==original['v083-startup.js']
                        and inst['worker']==original['web/worker.js']
                        and guard['transformer']==digest(ROOT/'tools/s8/recorded-host-writes.mjs')
                        and inst['slot']==2859 and inst['scalar']==94 and len(set(inst['sites']))==12
                        and guard['main_worker']['armed'] and counts['audio']==1 and counts['scalar']>0
                        and set(counts)<={'scalar','audio',*inst['sites']}
                        and all(type(k)==int and k>0 for k in counts.values()),'invalid JS write evidence')
                if label=='guard-js-play':
                    require(run['connected_ports']==[8484,7576,7575,7576,8484]
                            and set(run['captures'])=={'field','hover','ch1','ch2'}
                            and len(set(run['captures'].values()))==4
                            and {'gpu','collect','socket','read','input'}<=counts.keys(),'JS channel evidence')
            if label=='guard-passive':
                pairs=run['stat_comparisons']['pairs']
                by_stage={(stage['index'],case['skill']):(stage['job'],case['name'])
                          for stage in skills['release']['stages'] for case in stage['cases']
                          if case['state']=='needs_trigger_evidence'}
                require({p['trial'] for p in pairs}>={str(i) for i in range(24)}
                        and len({p[k]['capture'] for p in pairs for k in ('off','on')})==2*len(pairs),
                        'missing passive comparisons')
                originals={p['trial']:p for p in pairs}
                require(len(originals)==len(pairs),'duplicate passive trial')
                for pair in pairs:
                    tag=str(pair['index'])
                    require(pair['trial'] in (tag,tag+'-isolated') and tag in originals and
                            all(pair[k]==originals[tag][k] for k in ('job','stage','skill','weapon')),
                            'passive trial mismatch')
                    a,b=pair['off'],pair['on']
                    require(by_stage.get((pair['stage'],pair['skill']))==(pair['job'],pair['name'])
                            and pair['weapon']>0 and a['level']==0 and a['maximum']==b['level']==b['maximum']>0
                            and all(len(r['panel'])==5 and 0<=r['panel'][0]<=r['panel'][1] for r in (a,b)),
                            'invalid passive comparison')
            for sample in run['launches']:
                if label=='guard-passive':
                    require(all(sample['api_hits'].get('user32.dll!'+api,0)>0 for api in ('CharNextA','CharPrevA')),
                            'missing ANSI navigation evidence')
                if label=='guard-warp':
                    require(run['warp_commands']==2 and len(set(run['captures'].values()))==2
                            and all(sample['api_hits'].get(k,0)>0 for k in
                                ('kernel32.dll!IsDBCSLeadByte','user32.dll!GetKeyState')),'warp evidence')
                if label=='guard-play':
                    require(run['connected_ports']==[8484,7576,7575,7576,8484] and
                            set(run['captures'])=={'ch1','ch2','hover','resume'},'channel evidence')
                hits=Counter()
                for row in sample['exit_bindings']:
                    hits[row['api']]+=row['calls']
                    require(row['primary'] and row['primary']['slot']>0 and row['primary']['name'],
                            'unbound primary handler')
                    dll,func=row['api'].split('!',1)
                    key=dll.lower()+'!'+func
                    resolved.add(key)
                    item=modules['observed']['interfaces'][key]
                    match=item['exit_family'][label]
                    signature=row['primary']['name']
                    family=signature.partition('<')[0].split('::')[-1].split(' ')[-1].partition('(')[0]
                    require(signature==match['signature'] and
                            item['candidates'][match['index']]['handler'].partition('<')[0]==family,
                            'exit handler mismatch')
                require(hits==sample['api_hits'],'binding counts')
                observed=sorted((s['pc'],s['size'],s['sha256']) for s in sample['code_versions'])
                require(observed==expected and sample['protected_ranges']==[len(expected)],'runtime version mismatch')
                require(sample['clean_exit'] and sample['protected_ranges']==[sample['strict'][0]['executable_sections']],
                        'incomplete guard trial')
        for launch in run['launches']:
            require(launch.get('known_stubs')==known_stubs(run['wasm_sha256'],launch),
                    label+' incorrect known stub count')
            if launch.get('known_stubs'):
                total=launch['unimplemented_stub_hit_count']
                require(total is None or total>=launch['known_stubs']['lower_bound'],label+' invalid stub total')
            require(gate(launch)==launch['gate'],label+' stale gate')
            if 'write_audit' in run or 'diagnostic_boundary' in launch:
                proof=diagnostic_boundary(diagnostic,run)
                require(proof and launch.get('diagnostic_boundary')==proof and launch['clean_exit']
                        and all(launch.get(k)==0 for k in ('runtime_x86_decode_instruction_count',
                            'x86_interpreter_instruction_count','jit_compiled_block_count','native_original_x86_dll_call_count')),
                        label+' unverified diagnostic boundary')
            elif any(launch.get(k)==0 for k in ('runtime_x86_decode_instruction_count','jit_compiled_block_count')):
                link=modules['link_audit']
                require(launch['clean_exit'] and launch.get('native_original_x86_dll_call_count')==0
                        and link.get('execution_boundary') and link['execution_boundary']==execution_boundary(link),
                        label+' unverified code boundary')
            if 'write_audit' not in run and launch.get('native_original_x86_dll_call_count')==0:
                host=modules['link_audit']['browser_host']['files']
                require(bool(host) and run.get('served_host')==host and run['wasm_sha256']==build,
                        label+' missing reviewed host identity')
            if launch.get('api_hits'):
                require(sum(launch['api_hits'].values())==launch['platform_boundaries'][-1]['imports'],
                        label+' partial imported API report')
    require(len(resolved)==modules['observed']['exit_families'],'binding family total')
    verify_contracts(modules)
    interfaces=modules['observed']['interfaces']
    counts={}
    for label,run in coverage['runs'].items():
        for i,launch in enumerate(run['launches']):
            for api,n in launch.get('api_hits',{}).items():
                dll,func=api.split('!',1)
                counts.setdefault(dll.lower()+'!'+func,Counter())[f'{label}/{i}']+=n
    require(counts=={k:v['hits'] for k,v in interfaces.items()},'incorrect interface counts')
    controls=performance['link_trial']['controls']
    require(controls['gc']['sha256']==build and controls['gc']['bytes']==performance['variants']['strict_no_interpreter']['bytes'],
            'unexpected control binary')
    if controls['retained']['exit']:
        require(controls['retained']['undefined']==['interp_call','recomp_run_thunk']
                and controls['gc_trap']['sha256']==build,'unexpected fallback graph')
        retained=controls['retained_trap']
    else:
        retained=controls['retained']
    from current_guard import fingerprint
    repeated=controls['gc']['repeated']
    require(fingerprint(repeated)=='3f30de572d05edf5f777e81aad34b279c320720b4249a6fa43bcb612a9e551d8'
            and controls['gc']['identical_body_bytes']==963844
            and sorted(repeated['direct_references']+repeated['no_direct_reference'])==
            sorted(e['name'] for e in controls['gc']['exports']),'incorrect typed body or export inventory')
    def names(control):
        return sorted((item['name'],item['kind']) for item in control['exports'])
    require(names(retained)==names(controls['gc']) and retained['defined_functions']>=controls['gc']['defined_functions'],
            'link controls changed exports')
    require(loading.compare(performance['runs'])==performance['loading_comparison'],'loading comparison mismatch')
    comparison=performance.get('image_comparison')
    if comparison:
        image=comparison['image']
        require(image['wasm']==build and image['self_read_sha256']==modules['references']['MapleStory.exe']['sha256'],
                'image identity mismatch')
        original,packed=(comparison['cases'][k] for k in ('exe','pack'))
        require(original['worker_order']==packed['worker_order'] and len(original['worker_order'])>=6 and
                sorted(original['initialization'])==sorted(packed['initialization']),'different startup')
        for mode,case in comparison['cases'].items():
            run=coverage['runs']['pair-'+mode]
            require(run['wasm_sha256']==build and run['launches'][0]['clean_exit'] and
                    case['ports']==[8484,7576,7575,7576,8484,7576,8484] and
                    case['stats']['imports']==(17 if mode=='pack' else 18) and not case['stats']['hits']
                    and case['wz']==sorted(n for n in modules['references'] if n.endswith('.wz')),
                    'invalid paired launch')
    rows=skills['release']['stages']
    require([row['index'] for row in rows]==list(range(52)),'missing or duplicated stage')
    require(len({row['route'] for row in rows})==13,'route set')
    for row in rows:
        run=coverage['runs'][row['run']]
        require(row['inputs_completed'] and row['wasm_sha256']==build==run['wasm_sha256'],'incomplete stage')
        matches=[s for launch in run['launches'] for s in launch['stage_samples']
                 if s['index']==row['index'] and s['completed'] and s['job']==row['job']]
        require(len(matches)==1,'stage does not match execution log')
    if probes is not None:
        missing=[(r['index'],c['skill']) for r in rows for c in r['cases'] if c['state']=='no_matching_request']
        cases=probes['cases']
        require(missing==[(r['stage'],r['skill']) for r in cases],'wrong release probes')
        matched=set()
        for i,r in enumerate(cases):
            run=coverage['runs'][r['run']]
            require(r['index']==i and r['wasm_sha256']==build==run['wasm_sha256'] and
                    i in run['probe_inputs'],'unverified probe launch')
            if r['requests']: matched.add(i)
        for extra in probes.get('additional_trials',[]):
            i=extra['original']
            require(extra['skill']==cases[i]['skill'],'wrong supplemental skill')
            if extra['requests']: matched.add(i)
        movement=probes.get('movement_trials',[])
        extra_ids=set()
        for trial in movement:
            i=trial['original']
            record=coverage['runs'][trial['run']]
            require(i not in matched|extra_ids and i in record['probe_inputs']
                    and record['movement_source']==probes['movement_source']
                    and trial['wasm_sha256']==record['wasm_sha256']==build
                    and len(record['launches'])==1 and record['launches'][0]['clean_exit']
                    and all(cases[i][field]==trial[field] for field in ('job','stage','skill'))
                    and trial['captures'] and all(len(h)==64 for h in trial['captures'].values()),
                    'movement trial identity')
            extra_ids.add(i)
            start,end=trial['before']['time'],trial['after']['time']
            require(all(start<=m['time']<end for m in trial['motion']+trial['preceding_requests'])
                    and all(trial[k]['job']==trial['job'] for k in ('before','after')),'movement trial window')
            if trial['requests']:
                matched.add(i)
                kinds={m['type'] for m in trial['motion']}
                if i in (22,26,30,47,52):
                    expected={47:{6},52:{7}}.get(i,{3,4})
                    require(expected<=kinds and any(m['type'] in expected and
                        trial['before']['mp']-m['mp']==cases[i]['rank_one']['mpCon'] for m in trial['motion']),
                        'skill movement mismatch')
                if i in (1,2,3,4,7):
                    first=trial['requests'][0]['time']
                    prior=[p for p in trial['preceding_requests'] if p['time']<first]
                    require(any(p['skill']==1111002 for p in prior) and
                            any(p['skill']==0 and p['reported_targets'] for p in prior),'combo prerequisite')
                if i in (58,59,61,63):
                    require(trial['setup']['energy']==15000,'missing energy setup')
                if i==49:
                    require(trial['setup']['stars']-trial['setup']['stars_after']==200 and trial['new_buff']
                            and trial['mp_spent_net']==15,'missing star consumption')
        if movement:
            require(extra_ids==set(probes['movement_source']['probe_inputs']),'partial movement evidence')
        for r in cases+probes.get('additional_trials',[])+movement:
            require(r['before']['time']<r['after']['time'] and
                    all(p['skill']==r['skill'] and r['before']['time']<=p['time']<r['after']['time']
                        for p in r['requests']),'invalid probe window')
        from skill_matrix import index as evidence_index
        require(probes['matrix']==evidence_index(rows,probes)
                and probes['matrix']['counts']['with_request']==probes['combined_requests'],'skill matrix mismatch')
        require(probes['combined_requests']==len(matched)+skills['release']['counts']['request_observed'],
                'inconsistent probe totals')
    from qualification import candidate_sessions, session_summary
    scenarios=coverage['scenarios']
    import performance_gate
    pending=performance_gate.verify(performance)
    for name,scenario in scenarios.items():
        sessions=scenario['candidate_sessions']
        require(sessions==candidate_sessions(name,scenario['evidence'],coverage['runs'],build)
                and session_summary(sessions,coverage['runs'])==scenario['candidate_summary'],
                name+' incomplete candidate session inventory')
        ok=bool(sessions)
        for ref in sessions:
            run=coverage['runs'][ref['run']]
            launch=run['launches'][ref['launch']]
            require(run['wasm_sha256']==build and ref['gate']==gate(launch)['status'],name+' invalid session')
            ok=ok and ref['gate']=='verified'
        if not ok or scenario['status']!='passed': pending.append(name)
    if not modules['hle_audit_complete']: pending.append('HLE')
    if any(case.get('state')!='effect_verified' for row in rows for case in row['cases']):
        pending.append('skill effects')
    require(not coverage['release_ready'] or not active_requirements(pending),'premature release approval')
    return pending


if __name__=='__main__':
    parser=argparse.ArgumentParser()
    parser.add_argument('--release',action='store_true',help='fail when the reference candidate is unqualified')
    args=parser.parse_args()
    reports=[json.loads((ROOT/'reports'/(name+'.json')).read_text())
             for name in ['aot-coverage','performance','module-closure','s8-skills']]
    extra=ROOT/'reports/s8-release-probes.json'
    pending=verify(*reports,json.loads(extra.read_text()) if extra.exists() else None)
    # Preserve the original release audit while separating the work that the
    # user has deferred from the active regression queue.
    deferred = [item for item in pending if item in DEFERRED]
    active = active_requirements(pending)
    print('Reports consistent. Pending:',', '.join(active) or 'none')
    if deferred:
        print('Deferred by user (unverified):',', '.join(deferred))
    if args.release and (active or not reports[0]['release_ready']):
        raise SystemExit('S8 not approved')
