import json
import unittest
from fixture import ROOT
from skill_matrix import snapshot


class SkillSnapshots(unittest.TestCase):
    def setUp(self):
        probes=json.loads((ROOT/'reports/s8-release-probes.json').read_text())
        self.trial=next(row for row in probes['cases'] if row['new_buff'])

    def test_wrong_cost(self):
        self.trial['mp_spent_net']+=1
        with self.assertRaisesRegex(ValueError,'net mp'):
            snapshot(self.trial,self.trial)

    def test_unrelated_cost(self):
        self.trial['after']['mp']-=1
        self.trial['mp_spent_net']+=1
        self.assertFalse(snapshot(self.trial,self.trial)['net_matches'])

    def test_already_present(self):
        self.trial['before']['buffs']=[self.trial['skill']]
        with self.assertRaisesRegex(ValueError,'buff transition'):
            snapshot(self.trial,self.trial)

    def test_two_requests(self):
        self.trial['requests']*=2
        with self.assertRaisesRegex(ValueError,'rank-one'):
            snapshot(self.trial,self.trial)
