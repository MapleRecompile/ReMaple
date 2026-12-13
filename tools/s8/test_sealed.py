from copy import deepcopy
import unittest

from sealed_evidence import parse,reconcile


class SealedRestore(unittest.TestCase):
    def setUp(self):
        self.versions=[dict(pc=4096,size=1024,sha256='a'*64),dict(pc=6144,size=512,sha256='b'*64)]
        self.modules={'sample.dll':dict(base=4096,size=8192,sections=deepcopy(self.versions))}
        self.row='S8_RESTORE base=00001000 bytes=8192 skipped=1536'
        self.rows=parse('S8_GUARD ranges=2\n'+self.row)

    def test_repeat_attach(self):
        result=reconcile(self.modules,self.versions,self.rows*2)
        self.assertEqual(result,dict(modules=['sample.dll']*2,copied=13312,skipped=3072))

    def test_bad_restore(self):
        for key in ('base','size','skipped'):
            with self.subTest(key=key):
                rows=deepcopy(self.rows)
                rows[0][key]-=1
                with self.assertRaises(ValueError):reconcile(self.modules,self.versions,rows)

    def test_wrong_version(self):
        self.versions[0]['sha256']='c'*64
        with self.assertRaisesRegex(ValueError,'unmapped'):reconcile(self.modules,self.versions,self.rows)

    def test_missing_guard(self):
        for log in [self.row,'S8_GUARD ranges=2\n'+self.row+'1 extra']:
            with self.assertRaises(ValueError):parse(log)

    def test_overlap(self):
        self.modules['sample.dll']['sections'][1]['pc']=5000
        with self.assertRaisesRegex(ValueError,'invalid executable'):reconcile(self.modules,self.versions,self.rows)


class BrowserSeal(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        from fixture import ROOT
        import json
        data=json.loads((ROOT/'reports/module-closure.json').read_text())
        cls.trial=data['sealed_trial']
        cls.versions=data['code_versions']
        cls.previous=data['drain_game']

    def test_link_and_sessions(self):
        from sealed_evidence import verify
        verify(self.trial,self.versions,self.previous)
        self.assertEqual(len(self.trial['online']['summary']['modules']),13)
        self.assertEqual(len(self.trial['offline']['summary']['modules']),5)

    def test_changed_host(self):
        from sealed_evidence import verify
        r=deepcopy(self.trial)
        r['online']['host']['web/worker.js']='0'*64
        with self.assertRaisesRegex(ValueError,'incomplete guarded'):
            verify(r,self.versions,self.previous)

    def test_lost_worker(self):
        from sealed_evidence import verify
        r=deepcopy(self.trial)
        r['offline']['parked'].pop()
        with self.assertRaisesRegex(ValueError,'incomplete guarded'):
            verify(r,self.versions,self.previous)

    def test_changed_ir(self):
        from sealed_evidence import verify
        r=deepcopy(self.trial)
        r['llvm']['counts']['bulk']-=1
        with self.assertRaisesRegex(ValueError,'store verification'):
            verify(r,self.versions,self.previous)

    def test_changed_structural_proof(self):
        from sealed_evidence import verify
        r=deepcopy(self.trial)
        r['offline']['counts']['structural'].clear()
        with self.assertRaisesRegex(ValueError,'incorrect structural exclusions'):
            verify(r,self.versions,self.previous)
