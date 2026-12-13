"""Summarize local strict runs. Absence of a stop on a partial run proves no zero."""
import hashlib
import json
from link_audit import recorded_link
import re
from statistics import median
import tomllib
from fixture import ROOT, OUT
from boundaries import inventory, observed_interfaces, bindings
import qualification
import semantic_results
import registration_matrix
import manual_split
import late_selection
import selection_evidence
import corrected_pairs
import field_evidence
import focus_skills
import isolated_stats
import gesture_evidence
import upgrade_evidence
import pool_evidence
import shield_evidence
import modifier_evidence
import environment_evidence
import device_evidence
import device_resources
import sealed_evidence
import closure_evidence
import effect_index
import focus_retry
import heap_audit
import pe_evidence
import code_versions
import texture_evidence
import sound_evidence
import input_evidence
import cache_evidence
import handler_evidence
import game_evidence
import drain_evidence
import binding_evidence
import utf8_evidence
import current_guard
from object_evidence import historical_source
import loading
import map_evidence
from build_evidence import execution_boundary, diagnostic_boundary

CURRENT=['guard-js-play','guard-js2-offline','guard-passive','movement-current','guard-warp','recovery-current','resource-offline','guard-play','guard-offline','pair-exe','pair-pack','host-offline','probe-current','final-offline','release','release-offline','plain-current','resume-current','lazy-check','late-current','buffer-current','warm-current','size-current']

def read(file):
    return json.loads((OUT/file).read_text())

def save(name, value):
    (ROOT/'reports'/f'{name}.json').write_text(json.dumps(value,indent=2,ensure_ascii=False)+'\n')

def numbers(row):
    return {k:int(v) for k,v in re.findall(r'(\w+)=(\d+)',row)}

def stage_samples(log):
    # Samples are cumulative and asynchronous. Never subtract adjacent
    # snapshots as if they coincided with a keypress or stage transition.
    current=None
    rows=[]
    for line in log.splitlines():
        if line.startswith('S8_STAGE_BEGIN '):
            _,number,job=line.split()
            current=dict(index=int(number),job=int(job),completed=False,samples=0)
            rows.append(current)
        if current is None: continue
        if line.startswith('S8_AOT '):
            current['samples']+=1
            current['last']=numbers(line)
        if line.startswith('S3_STOP '):
            current['stop']=line[8:]
        if line.startswith('S8_STAGE_END '):
            if int(line.split()[1])!=current['index']: raise ValueError('stage mismatch')
            current['completed']=True
            current=None
    return rows


def coverage(log):
    seen=re.findall(r'^S8_AOT (.*)',log,re.M)
    stops=re.findall(r'^S3_STOP (.+)',log,re.M)
    boundaries=[numbers(row) for row in re.findall(r'^S8_BOUNDARY (.*)',log,re.M)]
    strict=[numbers(s) for s in re.findall(r'^S8_STRICT (.*)',log,re.M)]
    complete=bool(len(strict)==1 and strict[0].get('executable_sections') and seen and
                  seen[-1].startswith('exit ') and numbers(seen[-1]).get('scans') and
                  not stops and 'WebAssembly.Exception' not in log and '"exit":0' in log)
    def count(names):
        n=sum(stop.split()[0] in names for stop in stops)
        return n if n or complete else None
    return dict(clean_exit=complete,stage_samples=stage_samples(log),stops=stops,last=numbers(seen[-1]) if seen else None,
        strict=strict,
        unknown_pc_count=count(['untranslated_pc']),
        unknown_indirect_target_count=count(['unknown_indirect_jump','unknown_indirect_call']),
        platform_boundaries=boundaries,unimplemented_stub_hit_count=None,
        unresolved_import_stops=count(['unimplemented_import','unreviewed_import','unimplemented_legacy_msvc_handler',
            'unimplemented_xp_code_export','unimplemented_xp_module','unreviewed_dynamic_export',
            'unreviewed_library_handle','unsupported_import_arguments','bad_import_trampoline']),
        code_mismatch_stops=count(['changed_or_unmapped_code','executable_mutation']),
        unexplained_code_write_count=None,stale_precompiled_block_count=None,unmapped_code_version_count=None,
        runtime_x86_decode_instruction_count=None,x86_interpreter_instruction_count=None,
        jit_compiled_block_count=None,native_original_x86_dll_call_count=None,
        wasm_exception='WebAssembly.Exception' in log)

def sample(log):
    marks={k:float(v) for k,v in re.findall(r'^S7_TIME (\w+) ([\d.]+) ms',log,re.M)}
    windows=re.findall(r'^Frame ms median=([\d.]+) p95=([\d.]+) max=([\d.]+)',log,re.M)
    costs=re.findall(r'^S7_COST frame=([\d.]+) raster=([\d.]+) draws=\d+ other=\d+ compute=([\d.]+)',log,re.M)
    return dict(ms=marks,frame_raster_compute_samples_ms=[[float(v) for v in row] for row in costs],wasm=[json.loads(x) for x in re.findall(r'^S8_TIME (.*)',log,re.M)],
        http=re.findall(r'^S8_HTTP (.*)',log,re.M),
        connection_results=re.findall(r'^S7_WSS_CONNECTED port=(\d+) error=(\d+)',log,re.M),
        connection_dialog='MapleStory We are unable to connect' in log,
        ui_timer=re.findall(r'^S8_UI (.*)',log,re.M),
        deferred=re.findall(r'^S8_(?:FIELD|PREFETCH) (.*)',log,re.M),
        dispatch_profiles=re.findall(r'^S8_SHARDS (.*)',log,re.M),
        opfs=re.findall(r'^OPFS (.*)',log,re.M),
        heap=[numbers(x) for x in re.findall(r'^S8_HEAP (.*)',log,re.M)],
        frame_windows_median_p95_max_ms=[list(map(float,w)) for w in windows])

def summarize():
    runs={}
    audit={}
    for label in ['plain','buffer','size','br','split-check','skills','skills2','warm','boss','control','retest','offline','offline2','fixed','final-check','candidate','audit-offline','audit-online','continuous','audio-offline','retry','retry2',*CURRENT]:
        path=OUT/(label+'.log')
        if not path.exists(): continue
        lines=path.read_text()
        build=re.search(r'^S8_BUILD (\w+) (.*)',lines,re.M)
        if not build: continue
        # The online three-frame launcher and the local interactive run
        # do not necessarily use the same server or import validation.
        scope='offline' if label.startswith('offline') or label.endswith('-offline') or label=='fixed' else (
            'configured login endpoint' if label=='final-check' else 'loopback Cosmic')
        parts=re.split(r'(?=^S7_TIME game_Loading )',lines,flags=re.M)
        runs[label]=dict(server=scope,server_deliveries=re.findall(r'^S8_HTTP (.*)',lines,re.M),wasm_sha256=build[1],options=json.loads(build[2]),
                         launches=[sample(log) for log in parts if 'S7_TIME game_Loading' in log])
        memory=OUT/(label+'-memory.jsonl')
        if memory.exists():
            points=[json.loads(s) for s in memory.read_text().splitlines()]
            if points:
                runs[label]['browser_tree']=dict(samples=len(points),start=points[0]['time'],end=points[-1]['time'],
                    maximum_sampled_rss_kib=max(p['rss_kib'] for p in points),
                    median_cpu_percent=median(p['cpu_percent'] for p in points),
                    note='2s sampling of browser descendants. Shared RSS can be counted multiple times. Sampling starts after launch.')
        audio=[json.loads(m) for m in re.findall(r'^AudioWorklet (\{.*\})$',lines,re.M)]
        runs[label]['audio_diagnostics']=dict(reported_windows=len(audio),
            clipped_samples=sum(r['clipped'] for r in audio),gaps=sum(r['gaps'] for r in audio),
            note='First active windows and exceptions only. Output muted during automated runs.')
        runs[label]['reclaimed_channels']=[int(n) for n in re.findall(r'^S8_AUDIO reclaimed=(\d+)',lines,re.M)]
        launches=[coverage(part) for part in parts if 'S7_TIME game_Loading' in part]
        if label in CURRENT:
            for part,launch in zip((p for p in parts if 'S7_TIME game_Loading' in p),launches):
                qualification.imports(part,launch)
        host=re.findall(r'^S8_HOST (.*)$',lines,re.M)
        if len(host)>1: raise ValueError('multiple host revisions in one run')
        audit[label]=dict(wasm_sha256=build[1],launches=launches)
        if host: audit[label]['served_host']=json.loads(host[0])
        if label=='movement-current':
            from movement_evidence import timeline
            audit[label]['movement_source']=timeline()
            audit[label]['probe_inputs']=audit[label]['movement_source']['probe_inputs']
            runs[label]['server']='loopback Cosmic with movement logging overlay'
        if label=='recovery-current':
            failed,=re.findall(r'^S8_REFUSED (.*)$',lines,re.M)
            server=(OUT/'pair/server17.log').read_text()
            restarted=(OUT/'pair/server18.log').read_text()
            audit[label]['server_recovery']=dict(
                warp_times=re.findall(r'^([0-9:.]+) .*Chr S6Ui used command WarpCommand$',server,re.M),
                stopped='Worlds and channels are offline' in server,
                restarted='Cosmic is now online' in restarted,
                connected='Client connecting to world 0, channel 2' in restarted)
            audit[label]['refusal']=json.loads(failed)['passes'][0]['milestones']
            audit[label]['visibility']=re.findall(r'^visibility (hidden|visible)$',lines,re.M)
            audit[label]['screens']={p.stem:qualification.digest(p) for p in sorted((OUT/'recovery').glob('*.png'))}
        if label=='resource-offline':
            checks,=re.findall(r'^S8_RESOURCES (.*)$',lines,re.M)
            audit[label]['resource_checks']=json.loads(checks)
            audit[label]['recovery_stats']=[json.loads(row) for row in re.findall(r'^OPFS (.*)$',lines,re.M)]
        if label in ('guard-offline','guard-play','guard-warp','guard-passive','guard-js-play','guard-js2-offline'):
            record,=re.findall(r'^S8_WRITE_AUDIT (.*)$',lines,re.M)
            guard=json.loads(record)
            if guard!=read('guard/write-audit.json') or guard['sha256']!=build[1]:
                raise ValueError('guard build mismatch')
            audit[label]['write_audit']=guard
            if label.startswith('guard-js'):
                from guard_slot import slot
                overlay,=re.findall(r'^S8_HOST_INSTRUMENT (.*)$',lines,re.M)
                detail=json.loads(overlay)
                if detail['slot']!=slot(OUT/'guard'): raise ValueError('host guard pointer')
                evidence,=re.findall(r'^S8_HOST_WRITES (.*)$',lines,re.M)
                audit[label]['host_guard']=dict(instrument=detail,main_worker=json.loads(evidence),
                    transformer=qualification.digest(ROOT/'tools/s8/recorded-host-writes.mjs'),
                    scope='Post-arm checks in the main game worker. Includes a trap-only probe with no writes. Worker counts exclude pthread workers and do not count individual audio ring updates.')
            if label=='guard-js-play':
                audit[label]['connected_ports']=[int(n) for n in re.findall(r'^S7_WSS_CONNECTED port=(\d+) error=0',lines,re.M)]
                audit[label]['captures']={name:qualification.digest(OUT/'js-guard'/(name+'.png'))
                                         for name in ('field','hover','ch1','ch2')}
            if label=='guard-passive':
                import passive
                audit[label]['stat_comparisons']=passive.evidence()
            if label=='guard-warp':
                audit[label]['warp_commands']=(OUT/'pair/server18.log').read_text().count('Chr S6Ui used command WarpCommand')
                audit[label]['captures']={name:qualification.digest(OUT/'guard'/(name+'.png'))
                                         for name in ('warp','warp-back')}
            if label=='guard-play':
                audit[label]['connected_ports']=[int(n) for n in re.findall(r'^S7_WSS_CONNECTED port=(\d+) error=0',lines,re.M)]
                audit[label]['captures']={name:qualification.digest(OUT/'guard'/(name+'.png'))
                                         for name in ('ch1','ch2','hover','resume')}
            for part,launch in zip((p for p in parts if 'S7_TIME game_Loading' in p),launches):
                launch['exit_bindings']=bindings(OUT/'guard/v083-startup.wasm',part,launch['api_hits'])
                launch['code_versions']=[dict(pc=int(pc,16),size=int(size),sha256=sha)
                    for pc,size,sha in re.findall(r'^S8_VERSION ([0-9a-f]{8}) (\d+) ([0-9a-f]{64})$',part,re.M)]
                launch['protected_ranges']=[int(n) for n in re.findall(r'^S8_GUARD ranges=(\d+)$',part,re.M)]
        if label=='probe-current':
            audit[label]['probe_inputs']=list(map(int,re.findall(r'^S8_PROBE_END (\d+)$',lines,re.M)))
    link=recorded_link(OUT) if (OUT/'link-audit.json').exists() else None
    if link and link['wasm_sha256']!=read('size.json')['sha256']:
        raise ValueError('stale link audit')
    if link and (OUT/'baseline.json').exists() and read('baseline.json')['build']!=link['wasm_sha256']:
        raise ValueError('stale baseline')
    if link and 'interp_call' in link['excluded']:
        for run in audit.values():
            if run['wasm_sha256']!=link['wasm_sha256']: continue
            for launch in run['launches']:
                if not launch['clean_exit']: continue
                if run.get('served_host') and run['served_host']==link.get('browser_host',{}).get('files'):
                    if link.get('execution_boundary') and link['execution_boundary']==execution_boundary(link):
                        launch.update(runtime_x86_decode_instruction_count=0,jit_compiled_block_count=0,
                                      code_evidence='Structural exclusion. See module-closure.json link_audit.execution_boundary.')
                    launch.update(native_original_x86_dll_call_count=0,
                        native_dll_evidence='Structural. Pinned browser JS and typed Wasm ABI, no native DLL bridge. Includes checked pthread proxy table. Not inferred from missing stop events.')
                launch.update(x86_interpreter_instruction_count=0,
                              interpreter_evidence='Build graph excludes interp.cpp and thunks.cpp. Pinned symbol and host import checks in module-closure.json. Structural, not sampled.')
    for path,expected in qualification.STUB_INPUTS.items():
        if qualification.digest(historical_source(ROOT/path))!=expected: raise ValueError('review historical stub inputs '+path)
    diagnostic=recorded_link(OUT/'guard') if (OUT/'guard/link-audit.json').exists() else None
    for run in audit.values():
        proof=diagnostic_boundary(diagnostic,run) if 'write_audit' in run else None
        for launch in run['launches']:
            if proof and launch['clean_exit']:
                launch.update(diagnostic_boundary=proof,runtime_x86_decode_instruction_count=0,
                              x86_interpreter_instruction_count=0,jit_compiled_block_count=0,
                              native_original_x86_dll_call_count=0)
            hits=qualification.known_stubs(run['wasm_sha256'],launch)
            if hits: launch['known_stubs']=hits
            launch['gate']=qualification.gate(launch)
    metrics={}
    for name,run in runs.items():
        for launch in run['launches']:
            if name not in ('warm','boss','control','retest','skills','skills2','candidate','continuous','retry','retry2',*CURRENT) or name in ('guard-js-play','guard-js2-offline','guard-passive','movement-current','guard-warp','recovery-current','guard-play','lazy-check','probe-current','pair-exe','pair-pack') or name.endswith('-offline'): continue
            opfs=launch['opfs']
            if not opfs: continue
            mode='warm' if '"imports":0' in opfs[0] else 'cold'
            key=run['wasm_sha256'][:12]+'-'+mode
            if name in CURRENT:
                opt=run['options']
                key+='-'+('br' if opt['br'] else 'identity')+'-'+('buffered' if opt['buffered'] else 'stream')
            for stage in ('navigation_to_intro','navigation_to_art','field'):
                if stage in launch['ms']:
                    metrics.setdefault(key,{}).setdefault(stage,[]).append(launch['ms'][stage])
    stats={k:{s:dict(n=len(v),median_ms=round(median(v),2),samples_ms=v) for s,v in d.items()} for k,d in metrics.items()}
    variants={name:read(folder+'size.json') for name,folder in
        [('write_guard','guard/'),('baseline','first/'),('size','prev-size/'),('size_current','size/'),('split','split/'),('instrumented','second/'),('checkpoint_fix','third/'),('audit','fourth/'),('audio_recycling','base-1d975e/'),('strict_no_interpreter',''),('late','late/')] if (OUT/folder/'size.json').exists()}
    # Keep the stress interval separate from loading, menus and other maps.
    interval=OUT/'continuous/interval.json'
    current=None
    if interval.exists():
        path=OUT/'continuous.log'
        meta=json.loads(interval.read_text())
        if hashlib.sha256(path.read_bytes()).hexdigest()!=meta['log_sha256']:
            raise ValueError('select a new stress interval for this log')
        region=path.read_text().splitlines()[meta['first_line']-1:meta['last_line']]
        current=dict(interval=meta,wasm_sha256=runs['continuous']['wasm_sha256'],
            note='GPU submissions after summons, before warp. Knockback moves camera. Screenshot confirms both at one instant.',
            windows=[line for line in region if line.startswith(('GPU window','Frame ms'))],
            captures={p.name:hashlib.sha256(p.read_bytes()).hexdigest()
                      for p in sorted(interval.parent.glob('*.png')) if not p.name.startswith('stage-')})
    boss=OUT/'stress.json'
    xp=OUT/'xp/frames.json'
    frames=json.loads(xp.read_text()) if xp.exists() else []
    pair=pe_evidence.compare(audit) if all(k in audit for k in ('pair-exe','pair-pack')) else None
    input_trial=input_evidence.collect(coverage)
    corrected=corrected_pairs.collect(coverage,input_trial)
    offline_trial=corrected_pairs.offline(coverage,input_trial)
    field_trial=field_evidence.collect(coverage,input_trial)
    focus_trial=field_evidence.collect(coverage,input_trial,True)
    save('performance',dict(corrected_pairs=corrected,
        link_trial=map_evidence.comparison(),loading_comparison=loading.compare(runs),image_comparison=pair,baseline=read('baseline.json') if (OUT/'baseline.json').exists() else None,
        trial_sources=read('trial-baseline.json')['sources'] if (OUT/'trial-baseline.json').exists() else None,
        matched=qualification.matched() if (OUT/'xp/matched.json').exists() and 'release' in runs else None,
        selection_trial=selection_evidence.collect(coverage,sample),
        manual_split=manual_split.collect(),late_selection=late_selection.collect(coverage,sample),
        late=read('late/split.json') if (OUT/'late/split.json').exists() else None,
        current_stress=qualification.stress(),previous_stress=current,stress=read('stress.json') if boss.exists() else None,v64=dict(method='XP warm process retry after first login socket timed out. Milliseconds from Run command return to D3D present and count, sampled every 20ms. Not equivalent to browser navigation.',first=frames[:1],last=frames[-1:],samples=len(frames)),status='experimental',host='macOS arm64 T6000, Chrome 158.0.8127.109 headless, Metal, 800x600',
        compiler='Emscripten 6.0.0, pthread, wasm exceptions, platforms/wasm/target.cmake',
        server='See each run. Local HTTPS fixtures.',
        limitations=['Concurrent experiments. Diagnostic runs include a separate probe and are excluded from launch statistics.',
            'Wasm times are cumulative from startWasm except duration_ms. HTTP sizes exclude headers. Heap capacity is not RSS.',
            'Stage window measurements include menu and map transitions. Matched comparison limited to initial map and idle windows. UI timer is a 50ms heartbeat, not input latency.'],
        targets_ms=dict(navigation_to_intro=10000,field=10000),release_budget=dict(scope='Reference host only, provisional regression limits on medians with 3 cold and 2 warm starts. Frame threshold per settled 10s window. RSS includes shared pages.',
            cold_intro_ms=24000,cold_field_ms=18000,warm_intro_ms=12000,warm_field_ms=12000,
            p95_frame_ms=16.67,sampled_tree_rss_kib=3670016),
        variants=variants,split=read('split/split.json') if (OUT/'split/split.json').exists() else None,timings=stats,runs=runs))
    profile=tomllib.loads((OUT.parent/'s7/profile/game.toml').read_text())
    files=read('index.json')['files']
    symbols=OUT/'v083-startup.js.symbols'
    if link and qualification.digest(symbols)!=link['symbols_sha256']: raise ValueError('stale symbol map')
    observed=observed_interfaces(audit,symbols if link else None)
    versions=code_versions.inspect(rebuild=True)
    handler_trial=handler_evidence.attach(cache_evidence.collect(coverage,handlers=True))
    revision=utf8_evidence.collect(handler_trial)
    threads=utf8_evidence.collect(handler_trial,True)
    invocation_trial=binding_evidence.collect(coverage)
    device = device_evidence.collect(coverage)
    closure=closure_evidence.collect(coverage,versions,observed['interfaces'])
    surface=inventory(observed['interfaces'])
    review=closure_evidence.behavior_review(observed['interfaces'],surface,closure)
    save('module-closure',dict(registration_matrix=registration_matrix.collect(),semantics=semantic_results.verify(read('semantics/passed.json'),local=True),
        texture_trial=texture_evidence.collect(coverage),sound_trial=sound_evidence.collect(coverage),
        device_trial=device,
        input_trial=input_trial,cache_trial=cache_evidence.collect(coverage),
        handler_trial=handler_trial,game_trial=game_evidence.collect(coverage,handler_trial),
        heap_audit=heap_audit.collect(handler_trial),
        drain_game=drain_evidence.collect(coverage),
        closure_trial=closure,closure_qualification=closure_evidence.qualify(closure,versions,
            observed['interfaces'],closure_evidence.translated_objects(versions)),
        sealed_trial=sealed_evidence.collect(coverage,versions),
        invocation_trial=invocation_trial,environment_trial=environment_evidence.collect(coverage,invocation_trial),
        thread_game=game_evidence.collect(coverage,handler_trial,threads,True),
        thread_trial=threads,thread_heap_audit=heap_audit.collect(threads,True,True),
        utf8_heap_audit=heap_audit.collect(revision,True),
        utf8_trial=revision,utf8_game=game_evidence.collect(coverage,handler_trial,revision),
        current_guard_trial=current_guard.attach(cache_evidence.collect(coverage,current=True)),
        link_audit=link,diagnostic_link_audit=diagnostic,code_versions=versions,profile='retro-img-v083',references={n:{k:m[k] for k in ('sha256','bytes')} for n,m in files.items()},
        modules=list(profile['modules']['aux'].values()),audit='s6-entry-coverage.md',
        static_indirect_sites=versions['transfers']['generated'],confirmed_missing_entries_s6=versions['transfers']['s6_priority'],hle_audit_complete=closure_evidence.reviewed(review),hle_review=review,hle=surface,observed=observed,
        execution_checks=['runtime/startup.cpp','platforms/wasm/hot.hpp','platforms/wasm/strict-aot.hpp'],
        limitations=['Executable comparisons every 100M guest instructions and at exit cannot exclude transient writes.',
            'An observed dispatch is not a unique instruction or a proof of full coverage.']))
    suites={1:['skills','skills2','warm','candidate','retry','retry2'],
            2:['skills','skills2','warm','candidate','retry','retry2'],4:['skills'],7:['skills'],8:['warm'],
            9:['offline','offline2','fixed','audit-offline','audio-offline'],10:['warm'],
            12:['skills','skills2','warm','candidate','retry','retry2']}
    scenarios={}
    for i in range(1,13):
        labels=[*suites.get(i,[]),'continuous']
        if i not in (9,10): labels.append('retest')
        if i==12: labels.extend(['movement-current','probe-current','plain-current','resume-current','warm-current'])
        elif i==9: labels.extend(['host-offline','release-offline','buffer-current','final-offline'])
        else: labels.append('release')
        if i in (1,2,10): labels.extend(['warm-current','late-current','buffer-current','resume-current','size-current'])
        if i in (1,2,7,8,10): labels.extend(['pair-exe','pair-pack'])
        if i in (1,2,3,4,7,8,11): labels.append('guard-play')
        if i in (1,2,4,11): labels.append('guard-warp')
        if i in (1,2,12): labels.append('guard-passive')
        if i==9: labels.extend(['guard-offline','guard-js2-offline'])
        if i in (1,2,4,7,8): labels.append('guard-js-play')
        if i==10: labels.append('resource-offline')
        if i in (1,2,9,10,11): labels.append('recovery-current')
        evidence=[k for k in labels if k in audit]
        name=f'T{i:02}'
        sessions=qualification.candidate_sessions(name,evidence,audit,link['wasm_sha256']) if link else []
        scenarios[name]=dict(status='pending',evidence=evidence,candidate_sessions=sessions,
                             candidate_summary=qualification.session_summary(sessions,audit))
    if 'release' in audit and (OUT/'release/marks').exists(): qualification.checkpoints(scenarios)
    stages=focus_skills.collect(coverage,focus_trial)
    retries=focus_retry.collect(coverage,focus_trial)
    conditions=focus_retry.collect(coverage,focus_trial,True)
    result=dict(release_ready=False,corrected_offline=offline_trial,
        corrected_field=field_trial,focus_trial=focus_trial,
        upgrade_pairs=upgrade_evidence.collect(retries,conditions),
        device_resources=device_resources.collect(coverage,device),
        modifier_trial=modifier_evidence.collect(coverage,device),
        shield_trial=shield_evidence.collect(coverage,focus_trial),
        pool_trial=pool_evidence.collect(coverage,focus_trial),
        gestures=gesture_evidence.collect(coverage,focus_trial),
        isolated_stats=isolated_stats.collect(coverage,focus_trial),
        focus_skills=stages,focus_retry=retries,focus_condition=conditions,
        focus_requests=focus_retry.combined(stages,retries,conditions),
        corrected=corrected_pairs.matrix(input_trial,corrected,offline_trial,field_trial),
        scope='S8 local test. Counts are grouped by launch. Reopening a tab resets the guest counters. Null means unverified.',
        scenarios=scenarios,
        runs=audit)
    result['skill_evidence']=effect_index.index(result)
    save('aot-coverage',result)
    print(stats)

if __name__=='__main__':
    summarize()
