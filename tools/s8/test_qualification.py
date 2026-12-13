import unittest
from qualification import imports


class ApiReport(unittest.TestCase):
    def test_duplicate_slots(self):
        row={'platform_boundaries':[{'imports':19}]}
        imports('S8_API x!call 12\nS8_API x!call 7\n',row)
        self.assertEqual(row['api_hits'],{'x!call':19})

    def test_truncated_report(self):
        with self.assertRaisesRegex(ValueError,'partial'):
            imports('S8_API x!call 12\n',{'platform_boundaries':[{'imports':19}]})

    def test_stub_lower_bound_is_build_specific(self):
        from qualification import known_stubs, STUB_BUILDS, DIRTY_API, gate
        row={'api_hits':{DIRTY_API:3}}
        self.assertIsNone(known_stubs('new release',row))
        for build in STUB_BUILDS:
            self.assertIsNone(known_stubs(build,{}))
            row['known_stubs']=known_stubs(build,row)
            self.assertEqual(row['known_stubs']['lower_bound'],3)
            self.assertEqual(gate(row)['status'],'failed')
            self.assertIn('unimplemented_stub_hit_count',gate(row)['missing'])

    def test_texture_trial_cannot_reuse_old_method_or_partial_session(self):
        from fixture import ROOT
        from texture_evidence import verify,METHODS,DIRTY_API
        import json
        modules=json.loads((ROOT/'reports/module-closure.json').read_text())
        trial=modules['texture_trial']
        host=modules['link_audit']['browser_host']['files']
        verify(trial,host)
        clean=trial['runs']['return']
        clean['calls'][DIRTY_API]+=1
        with self.assertRaisesRegex(ValueError,'texture counter mismatch'): verify(trial,host)
        clean['calls'][DIRTY_API]-=1
        trial['runs']['play']['launch']['clean_exit']=True
        with self.assertRaisesRegex(ValueError,'texture session mismatch'): verify(trial,host)
        trial['runs']['play']['launch']['clean_exit']=False
        trial['replacement'][METHODS[0]]=trial['original'][METHODS[0]]
        with self.assertRaisesRegex(ValueError,'unchanged texture handler'): verify(trial,host)

    def test_release_gate(self):
        from qualification import gate, REQUIRED
        row=dict.fromkeys(REQUIRED,0)
        self.assertEqual(gate(row)['status'],'pending')
        row.update(clean_exit=True,api_hits={'example':1})
        self.assertEqual(gate(row)['status'],'verified')
        row['stale_precompiled_block_count']=None
        self.assertEqual(gate(row)['status'],'pending')
        row['unknown_pc_count']=1
        self.assertEqual(gate(row)['status'],'failed')

    def test_reject_premature_release_or_mixed_stages(self):
        import json
        from fixture import ROOT
        from verify_reports import verify
        reports=[json.loads((ROOT/'reports'/(name+'.json')).read_text())
                 for name in ['aot-coverage','performance','module-closure','s8-skills']]
        verify(*reports)
        rebuilt=reports[2]['code_versions']['reproduction']['release']
        saved=rebuilt['wasm']
        rebuilt['wasm']='other'
        with self.assertRaisesRegex(ValueError,'rebuild identity mismatch'):
            verify(*reports)
        rebuilt['wasm']=saved
        alternatives=rebuilt['alternatives']
        if alternatives:
            variant=next(iter(alternatives.values()))
            variant['different_function_bodies'].append('unexpected')
            with self.assertRaisesRegex(ValueError,'unaccounted raster variant'):
                verify(*reports)
            variant['different_function_bodies'].pop()
        guard=reports[0]['runs']['guard-js2-offline']['host_guard']
        guard['main_worker']['armed']=False
        with self.assertRaisesRegex(ValueError,'invalid JS write evidence'):
            verify(*reports)
        guard['main_worker']['armed']=True
        interfaces=reports[2]['observed']['interfaces']
        contract=next(c['contract'] for row in interfaces.values() for c in row['candidates']
                      if c['handler']=='u_PeekMessageA')
        for key in ('limits','test','harness'):
            saved=contract.pop(key)
            with self.assertRaisesRegex(ValueError,'incorrect contract metadata'):
                verify(*reports)
            contract[key]=saved
        tally=reports[2]['observed']['contract_coverage']
        tally['calls_to_tested_interfaces']+=1
        with self.assertRaisesRegex(ValueError,'incorrect interface coverage'):
            verify(*reports)
        tally['calls_to_tested_interfaces']-=1
        manifest=reports[2]['semantics']
        last=manifest['runs'].pop()
        with self.assertRaisesRegex(ValueError,'partial semantic matrix'):
            verify(*reports)
        manifest['runs'].append(last)
        last['exit'][1]=1
        with self.assertRaisesRegex(ValueError,'invalid semantic execution'):
            verify(*reports)
        last['exit'][1]=0
        stat=reports[0]['runs']['guard-passive']['stat_comparisons']['pairs'][0]['off']
        stat['level']=1
        with self.assertRaisesRegex(ValueError,'invalid passive comparison'):
            verify(*reports)
        stat['level']=0
        window=reports[2]['observed']['interfaces']['user32.dll!FindWindowA']
        actual=next(c for c in window['candidates'] if c['handler']=='find_window_ansi')
        unused=next(c for c in window['candidates'] if c['handler']=='u_FindWindowA')
        unused['contract']=actual.pop('contract')
        with self.assertRaisesRegex(ValueError,'contract does not match bound handler'):
            verify(*reports)
        actual['contract']=unused.pop('contract')
        families=reports[2]['observed']['interfaces']
        ref=families['msvcrt.dll!sin']['exit_family']['guard-play']
        symbol=next(b['primary'] for b in reports[0]['runs']['guard-play']['launches'][0]['exit_bindings']
                    if b['api'].lower()=='msvcrt.dll!sin')
        orig=ref['signature']
        ref['signature']=symbol['name']=families['msvcrt.dll!cos']['exit_family']['guard-play']['signature']
        with self.assertRaisesRegex(ValueError,'wrong contract specialization'):
            verify(*reports)
        ref['signature']=symbol['name']=orig
        primary=reports[0]['runs']['guard-play']['launches'][0]['exit_bindings'][0]['primary']
        signature=primary['name']
        primary['name']='wrong(X86*)'
        with self.assertRaisesRegex(ValueError,'exit handler mismatch'):
            verify(*reports)
        primary['name']=signature
        region=reports[0]['runs']['guard-offline']['launches'][0]['code_versions'][0]
        digest=region['sha256']
        region['sha256']='invalid'
        with self.assertRaisesRegex(ValueError,'runtime version mismatch'):
            verify(*reports)
        region['sha256']=digest
        pair=reports[1]['image_comparison']['cases']['pack']
        pair['stats']['hits']=1
        with self.assertRaisesRegex(ValueError,'invalid paired'):
            verify(*reports)
        pair['stats']['hits']=0
        reports[0]['release_ready']=True
        reports[2]['hle_audit_complete']=False
        with self.assertRaisesRegex(ValueError,'premature'):
            verify(*reports)
        reports[0]['release_ready']=False
        reports[3]['release']['stages'][0]['wasm_sha256']='other'
        with self.assertRaisesRegex(ValueError,'incomplete stage'):
            verify(*reports)

    def test_supplemental_integrity(self):
        import json
        from fixture import ROOT
        from verify_reports import verify
        reports=[json.loads((ROOT/'reports'/(name+'.json')).read_text())
                 for name in ['aot-coverage','performance','module-closure','s8-skills','s8-release-probes']]
        verify(*reports)
        probes=reports[-1]
        probes['matrix']['rows'][0]['requests']+=1
        with self.assertRaisesRegex(ValueError,'skill matrix mismatch'):
            verify(*reports)
        probes['matrix']['rows'][0]['requests']-=1
        trial=next(t for t in probes['movement_trials'] if t['original']==22 and t['requests'])
        trial['before']['mp']=-1
        with self.assertRaisesRegex(ValueError,'skill movement mismatch'):
            verify(*reports)


class ReleaseScope(unittest.TestCase):
    def test_only_skill_work_deferred(self):
        from verify_reports import active_requirements
        active = [f'T{i:02}' for i in range(1,12)] + ['HLE','cold_intro_ms','unknown']
        outstanding = [*active,'T12','skill effects']
        self.assertEqual(active_requirements(outstanding),active)
        self.assertEqual(outstanding[-2:],['T12','skill effects'])
