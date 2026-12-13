from pathlib import Path
import unittest
from code_versions import PATTERN
from entry_matrix import Transfers


class TransfersTest(unittest.TestCase):
    def scan(self,src):
        data=Transfers()
        data.add(src,Path('sample.cpp'),PATTERN)
        return data

    def test_span_source(self):
        data=self.scan(b'hot_span<0x10803ab7u,5,0xc50ffce8bull,0x32u,2,2,0x0ull>(c); recomp_call(c, t_);')
        self.assertEqual(data.generated,{('call',0x10803ab9):1})

    def test_long_switch(self):
        data=self.scan(b's3_instruction(c, 0x00ec4b13u, 2u, 0xe2ffull, 0x0ull);'+
                       b' '*30000+b'recomp_jump(c, t_);')
        self.assertEqual(data.generated,{('jump',0xec4b13):1})

    def test_live_landings(self):
        data=self.scan(b's3_instruction(c, 0x009f1a08u, 1u, 0x90ull, 0x0ull);'
                       b's8_live_jump(c, recomp_msvc_frame_land(c)); s8_live_jump(c, S3_ADDR(0049545a));')
        self.assertEqual(data.generated,{('landing',0x9f1a08):1})
        self.assertEqual(data.direct,{b'0049545a'})
        self.assertEqual(data.live,1)

    def test_missing_source(self):
        with self.assertRaisesRegex(ValueError,'unattributed'):
            self.scan(b'recomp_call(c, t_);')

    def test_inventory(self):
        import json
        from fixture import ROOT
        from entry_matrix import verify
        modules=json.loads((ROOT/'reports/module-closure.json').read_text())
        verify(modules)
        modules['code_versions']['transfers']['new_unlinked_direct'].append('00400000')
        with self.assertRaisesRegex(ValueError,'changed static'):
            verify(modules)

    def test_repeated_sessions(self):
        from qualification import candidate_sessions,session_summary
        runs={'test':dict(wasm_sha256='one',launches=[dict(stops=['unknown_indirect_call'],stage_samples=[])])}
        refs=candidate_sessions('T02',['test'],runs,'one')
        self.assertEqual(session_summary(refs,runs)['failures'],{'abnormal_stop':1})
        self.assertEqual(candidate_sessions('T12',['test'],runs,'one'),[])
        self.assertEqual(candidate_sessions('T02',['test'],runs,'other'),[])
        with self.assertRaisesRegex(ValueError,'duplicate evidence'):
            candidate_sessions('T02',['test','test'],runs,'one')
