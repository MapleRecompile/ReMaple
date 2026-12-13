import json
import unittest
from copy import deepcopy

import drain_evidence
from fixture import ROOT


class ShutdownEvidence(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        modules=json.loads((ROOT/'reports/module-closure.json').read_text())
        cls.record=modules['drain_game']
        cls.previous=modules['thread_game']
        cls.threads=modules['thread_trial']

    def test_link_and_initial_versions(self):
        drain_evidence.check_inputs(self.record,self.previous)
        for path,value in [
            (('versions',0,'pc'),0),
            (('versions',0,'sha256'),'0'*64),
            (('added',0),'unknown'),
            (('link','compilation','link'),[]),
            (('link','host_imports'),[]),
            (('link','functions'),0),
        ]:
            with self.subTest(path=path):
                data=deepcopy(self.record)
                target=data
                for key in path[:-1]:
                    target=target[key]
                target[path[-1]]=value
                with self.assertRaises(ValueError):
                    drain_evidence.check_inputs(data,self.previous)

    def test_incomplete_shutdown(self):
        drain_evidence.verify(self.record,self.threads,self.previous)
        for field,value in [('parked',list(range(1,8))),('parked',[1]*8),('joined',0),('joined',2)]:
            with self.subTest(field=field,value=value),self.assertRaises(ValueError):
                drain_evidence.verify({**self.record,field:value},self.threads,self.previous)
