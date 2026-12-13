from copy import deepcopy
import json
import unittest

from fixture import ROOT
from shield_evidence import measure,verify,windows


class ShieldControls(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        audit=json.loads((ROOT/'reports/aot-coverage.json').read_text())
        cls.record=audit['shield_trial']
        cls.reference=audit['focus_trial']
        cls.replay=audit['focus_skills']['replay']

    def test_trials(self):
        verify(self.record,self.reference,self.replay)
        for case in self.record['cases']:
            self.assertEqual(case['result']['actual'],[0,0,10,20])
            self.assertTrue(case['result']['matched'])

    def test_effect_without_shield(self):
        rows=deepcopy(self.record['cases'][0]['windows'])
        rows[1]['panel']=10
        self.assertFalse(measure(rows)['matched'])

    def test_mismatched_equipment(self):
        changed=deepcopy(self.record)
        changed['cases'][1]['windows'][3]['after']['shield']=0
        with self.assertRaisesRegex(ValueError,'setup'):
            verify(changed,self.reference,self.replay)

    def test_duplicate(self):
        changed=deepcopy(self.record)
        rows=changed['cases'][0]['windows']
        rows[1]['capture']=rows[0]['capture']
        with self.assertRaisesRegex(ValueError,'duplicate'):
            verify(changed,self.reference,self.replay)

    def test_unordered(self):
        with self.assertRaisesRegex(ValueError,'unordered'):
            windows('18:30:02 S8_SHIELD 0 after 111 1302000 1110001 0 0 0 200')
