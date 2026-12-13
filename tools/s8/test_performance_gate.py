import json
import unittest
from fixture import ROOT
from performance_gate import measured,verify,LIMITS


class Performance(unittest.TestCase):
    def setUp(self):
        self.data=json.loads((ROOT/'reports/performance.json').read_text())

    def test_budget(self):
        self.assertEqual(verify(self.data),[])
        self.assertEqual(measured(self.data),dict(cold_intro_ms=22348.4,cold_field_ms=15042.6,
            warm_intro_ms=10584.15,warm_field_ms=10557.25,p95_frame_ms=12.66,sampled_tree_rss_kib=2791200))
        self.data['runs']['release']['browser_tree']['maximum_sampled_rss_kib']=LIMITS['sampled_tree_rss_kib']+1
        self.assertEqual(verify(self.data),['sampled_tree_rss_kib'])

    def test_changed_limit(self):
        self.data['release_budget']['cold_intro_ms']+=1
        with self.assertRaises(ValueError):
            verify(self.data)

    def test_missing_window(self):
        self.data['runs']['warm-current']['launches'][-1]['frame_windows_median_p95_max_ms'].clear()
        with self.assertRaises(ValueError):
            verify(self.data)

    def test_changed_clock(self):
        self.data['matched']['xp']['marks'][1]+=1
        with self.assertRaises(ValueError):
            verify(self.data)

    def test_changed_sample(self):
        self.data['runs']['resume-current']['launches'][0]['ms']['field']+=1
        with self.assertRaises(ValueError):
            verify(self.data)

    def test_prefetch_is_counted_once(self):
        from performance_gate import wasm_transfers
        sizes=wasm_transfers(self.data)
        self.assertEqual(sizes['late-current'],dict(initial=62342585,deferred=1724222,total=64066807))
        self.assertEqual(sizes['release']['total']-sizes['late-current']['total'],49700)
        self.data['runs']['late-current']['server_deliveries'].append('/field.wasm 1724222 br')
        with self.assertRaises(ValueError):
            verify(self.data)

    def test_delayed_selection(self):
        import late_selection
        record=self.data['late_selection']
        reference=self.data['runs']['late-current']
        late_selection.verify(record,reference)
        for key,value in [('clean_exit',False),('held_ms',0),('lines',record['lines'][::-1]),
                          ('deferred',['intro tries=1 ms=42484.72','wait_ms=0.00 install_ms=0.00'])]:
            with self.subTest(key=key),self.assertRaises(ValueError):
                late_selection.verify({**record,key:value},reference)

    def test_corrected_profiles(self):
        import copy
        import corrected_pairs
        trial=json.loads((ROOT/'reports/module-closure.json').read_text())['input_trial']
        result=self.data['corrected_pairs']
        corrected_pairs.verify(result,trial)
        for mutate in (lambda r:r['pairs'].pop(),
                       lambda r:r['timings']['warm']['field'].update(median_ms=1),
                       lambda r:r['pairs'][0]['launches'][1]['opfs'].update(imports=17),
                       lambda r:r['pairs'][1]['responses'].pop(),
                       lambda r:r['pairs'][2]['launches'][0]['counts'].update(clean_exit=False)):
            record=copy.deepcopy(result)
            mutate(record)
            with self.assertRaises(ValueError):
                corrected_pairs.verify(record,trial)

    def test_offline_scenario(self):
        from corrected_pairs import matrix
        trial=json.loads((ROOT/'reports/module-closure.json').read_text())['input_trial']
        coverage=json.loads((ROOT/'reports/aot-coverage.json').read_text())
        offline=coverage['corrected_offline']
        paired=self.data['corrected_pairs']
        scenarios=matrix(trial,paired,offline,coverage['corrected_field'])['scenarios']
        self.assertEqual(scenarios['T09']['summary']['launches'],1)
        self.assertEqual(scenarios['T12']['sessions'],[])
        self.assertEqual(scenarios['T01']['summary']['launches'],5)
        self.assertEqual(scenarios['T02']['summary']['launches'],8)
        with self.assertRaises(ValueError):
            matrix(trial,paired,{**offline,'dialog':False},coverage['corrected_field'])
