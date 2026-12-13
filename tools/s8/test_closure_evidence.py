import json
import unittest
from fixture import ROOT
from closure_evidence import verify


class Closure(unittest.TestCase):
    def setUp(self):
        m=json.loads((ROOT/'reports/module-closure.json').read_text())
        self.record=m['closure_trial']
        self.args=m['code_versions'],m['observed']['interfaces']

    def test_capture(self):
        verify(self.record,*self.args)

    def test_busy_lock(self):
        rows=self.record['online']['locks']
        i=next(i for i,s in enumerate(rows) if ' delete ' in s)
        rows[i]=rows[i][:-1]+'1'
        with self.assertRaisesRegex(ValueError,'non-idle'):verify(self.record,*self.args)

    def test_alias(self):
        self.record['online']['host']['web/worker.js']='changed'
        with self.assertRaisesRegex(ValueError,'host'):verify(self.record,*self.args)

    def test_version(self):
        self.record['offline']['versions'][0]['sha256']='changed'
        with self.assertRaisesRegex(ValueError,'unmapped'):verify(self.record,*self.args)

    def test_branch(self):
        manifest=self.record['manifest']
        self.record['online']['direct'][manifest['names'][0]]=1
        with self.assertRaisesRegex(ValueError,'fallback'):verify(self.record,*self.args)

    def test_object_set(self):
        from closure_evidence import qualify
        obj=json.loads((ROOT/'reports/module-closure.json').read_text())['closure_qualification']['objects']
        obj['count']-=1
        with self.assertRaisesRegex(ValueError,'translation set'):
            qualify(self.record,*self.args,obj)

    def test_call_count(self):
        paths=next(iter(self.record['online']['invocations'].values()))['paths']
        paths['leaf']+=1
        with self.assertRaisesRegex(ValueError,'inconsistent invocation'):
            verify(self.record,*self.args)
