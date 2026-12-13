import json
import unittest
from copy import deepcopy

from fixture import ROOT
import gesture_evidence as ge


class GestureEvidence(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        audit=json.loads((ROOT/'reports/aot-coverage.json').read_text())
        cls.trial=audit['gestures']
        cls.replay=audit['focus_skills']['replay']

    def test_controls_and_conditions(self):
        ge.check_windows(self.trial,self.replay)
        for i,changes in [
            (0,{'levels':{'5001005':10}}),
            (1,{'mp_net':0}),
            (8,{'before':{**self.trial['windows'][8]['before'],'combo':0}}),
            (5,{'requests':[]}),
            (19,{'added':[]})
        ]:
            with self.subTest(i=i),self.assertRaises(ValueError):
                trial=deepcopy(self.trial)
                trial['windows'][i].update(changes)
                trial['summary']=ge.summary(trial['windows'])
                ge.check_windows(trial,self.replay)

    def test_inherited_swing_and_separate_dash_routes(self):
        cases=ge.summary(self.trial['windows'])
        self.assertEqual([c['stage'] for c in cases if c['skill']==21000002],[48])
        self.assertEqual([c['stage'] for c in cases if c['skill']==5001005],[40,44])
        self.assertEqual(len(cases),17)

    def test_incomplete_fixture(self):
        with self.assertRaises(ValueError):
            ge.windows('S8_GESTURE 1 levels=5001005:10\nS8_COMBO before 1 count=0\n')
