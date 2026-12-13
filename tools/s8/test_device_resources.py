from copy import deepcopy
import json
import unittest
from fixture import ROOT
from device_resources import verify


class DeviceRecovery(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.modules = json.loads((ROOT/'reports/module-closure.json').read_text())
        cls.matrix = json.loads((ROOT/'reports/aot-coverage.json').read_text())['device_resources']

    def check(self,trial):
        verify(trial,self.modules['device_trial'],self.modules['references'])

    def test_matrix(self):
        self.check(self.matrix)

    def test_incomplete_or_wrong_session(self):
        for label,key,value,message in [
            ('connected','base_maps',[],'custom game startup'),
            ('connected','lit',0,'custom game startup'),
            ('refused','connections',[[8484,0]],'offline path'),
            ('custom','custom',[],'selection changed'),
            ('reference','downloads',[],'selection changed'),
            ('connected','build','0'*64,'trial host identity')
        ]:
            with self.subTest(label=label,key=key):
                record = deepcopy(self.matrix)
                record['runs'][label][key] = value
                with self.assertRaisesRegex(ValueError,message):
                    self.check(record)

    def test_cache_not_replaced(self):
        record = deepcopy(self.matrix)
        run = record['runs']['connected']
        for item in (run['origin'][0],run['resources']):
            item.update(hits=16,imports=1)
        with self.assertRaisesRegex(ValueError,'cache not preserved'):
            self.check(record)
