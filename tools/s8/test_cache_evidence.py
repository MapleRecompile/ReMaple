import copy
import json
import unittest
from cache_evidence import verify
from fixture import ROOT


class CacheEvidence(unittest.TestCase):
    def test_guard_pair_requires_cold_and_hot(self):
        reports=ROOT/'reports'
        modules=json.loads((reports/'module-closure.json').read_text())
        reference=json.loads((reports/'aot-coverage.json').read_text())['runs']['guard-js-play']
        record=modules['cache_trial']
        def check(value):
            verify(value,reference,modules['input_trial'])
        check(record)
        for key,replacement in [('host',reference['served_host']),('channels',[1]),
                                ('launches',record['launches'][::-1]),('instrument',{})]:
            with self.subTest(key=key),self.assertRaises(ValueError):
                check({**record,key:replacement})
        for mutate in (lambda r:r['writes']['counts'].pop('cache'),
                       lambda r:r['opfs'].update(hits=0),
                       lambda r:r['cache'][0].update(hits=0),
                       lambda r:r['counts'].update(known_stubs=None),
                       lambda r:r['counts']['gate'].update(status='verified')):
            changed=copy.deepcopy(record)
            mutate(changed['launches'][1])
            with self.assertRaises(ValueError):
                check(changed)

    def test_current_guard_does_not_inherit_old_stub_or_claim_all_clear(self):
        from qualification import DIRTY_API
        reports=ROOT/'reports'
        modules=json.loads((reports/'module-closure.json').read_text())
        reference=json.loads((reports/'aot-coverage.json').read_text())['runs']['guard-js-play']
        record=modules['current_guard_trial']
        def check(value):
            verify(value,reference,modules['input_trial'],current=True)
        check(record)
        for launch in record['launches']:
            self.assertIsNone(launch['counts']['known_stubs'])
            self.assertEqual(launch['counts']['gate']['status'],'pending')
            self.assertGreater(launch['counts']['api_hits'][DIRTY_API],0)
        from qualification import gate
        modified=copy.deepcopy(record)
        counts=modified['launches'][0]['counts']
        counts['stale_precompiled_block_count']=0
        counts['gate']=gate(counts)
        with self.assertRaisesRegex(ValueError,'unsupported cache guard counter'):
            check(modified)
        for mutate in (lambda r:r['launches'][0]['counts']['exit_bindings'][0].update(argc=-1),
                       lambda r:next(b for b in r['launches'][0]['counts']['exit_bindings'] if b['parallel']).update(parallel=None),
                       lambda r:r['comparison']['stub_handlers'].pop(),
                       lambda r:r['comparison']['backend'].pop('s4_d3d8.cpp'),
                       lambda r:r.update(audit=modules['cache_trial']['audit']),
                       lambda r:r['launches'][0]['counts'].update(unimplemented_stub_hit_count=0),
                       lambda r:r['launches'][1]['counts']['exit_signatures'].update({DIRTY_API:'removed'}),
                       lambda r:r['launches'][1].update(macro_stub_hits={'unexpected':1})):
            changed=copy.deepcopy(record)
            mutate(changed)
            with self.assertRaises(ValueError):
                check(changed)

    def test_macro_attribution(self):
        from current_guard import stub_hits
        counts={'api_hits':{'a':17,'b':22},
                'exit_signatures':{'a':'(anonymous namespace)::Dev_Unknown(X86*)','b':'Dev_Known(X86*)'}}
        self.assertEqual(stub_hits(['Dev_Unknown'],counts),{'a':17})
        counts['exit_bindings']=[dict(api='b',parallel=dict(name='Dev_Unknown(X86*)'))]
        self.assertEqual(stub_hits(['Dev_Unknown'],counts),{'a':17,'b':22})
