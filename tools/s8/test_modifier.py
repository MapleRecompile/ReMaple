from copy import deepcopy
import json
import unittest

from fixture import ROOT
from modifier_evidence import measure, verify, windows


class ModifierTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        audit = json.loads((ROOT/'reports/aot-coverage.json').read_text())
        cls.trial = audit['modifier_trial']
        cls.replay = audit['focus_skills']['replay']
        cls.device = json.loads((ROOT/'reports/module-closure.json').read_text())['device_trial']

    def test_actions(self):
        verify(self.trial,self.device,self.replay)
        for case,expected in zip(self.trial['cases'],([50,100],[50,100],[300,450]),strict=True):
            result = measure(case)
            self.assertTrue(result['matched'])
            self.assertEqual(result['expected'],expected)

    def test_recovery(self):
        case = deepcopy(self.trial['cases'][2])
        self.assertEqual([r['after']['hp']-r['before']['hp'] for r in case['windows']],[300,460,310,450])
        self.assertEqual([len(r['ticks']) for r in case['windows']],[0,1,1,0])
        self.assertEqual(measure(case)['observed'],[[300],[450]])
        case['windows'].pop()
        with self.assertRaisesRegex(ValueError,'recovery-free'):
            measure(case)

    def test_no_double_consumption(self):
        case = deepcopy(self.trial['cases'][2])
        case['windows'][0]['after']['quantity_or_level'] -= 1
        with self.assertRaisesRegex(ValueError,'potion count'):
            measure(case)

    def test_wrong_action(self):
        case = deepcopy(self.trial['cases'][0])
        case['windows'][1]['request']['action'] = 2211002
        with self.assertRaisesRegex(ValueError,'wrong modifier'):
            measure(case)

    def test_spurious_action(self):
        with self.assertRaisesRegex(ValueError,'incomplete'):
            windows('S8_MODIFIER 0\n'*16,[{}]*9,[])

    def test_cost_changed(self):
        case = deepcopy(self.trial['cases'][1])
        case['windows'][1]['after']['mp'] += 1
        self.assertFalse(measure(case)['matched'])

    def test_rank_changed(self):
        trial = deepcopy(self.trial)
        trial['cases'][0]['windows'][1]['before']['rank'] = 0
        with self.assertRaisesRegex(ValueError,'modifier setup'):
            verify(trial,self.device,self.replay)
