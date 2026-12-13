from copy import deepcopy
import json
import unittest
from fixture import ROOT
import effect_index
import upgrade_evidence


class SkillEvidenceTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.audit=json.loads((ROOT/'reports/aot-coverage.json').read_text())

    def test_index(self):
        summary=effect_index.index(self.audit)
        self.assertEqual(summary,self.audit['skill_evidence'])
        self.assertEqual(len(summary['cases']),391)
        self.assertEqual(summary['observations']['request'],292)
        self.assertEqual(summary['observations']['replacement_request'],3)
        self.assertEqual(summary['observations']['shield_defense'],3)
        self.assertEqual(summary['observations']['potion_healing'],1)
        self.assertEqual(summary['observations']['spell_mp_cost'],2)
        self.assertEqual(len(summary['missing']),48)
        self.assertEqual(sum(not c['observations'] for c in summary['cases']),48)

    def test_unrelated_swing(self):
        changed=deepcopy(self.audit)
        changed['gestures']['windows'][6]['requests'][1]['skill']=21000002
        with self.assertRaisesRegex(ValueError,'linked swing'):
            effect_index.index(changed)

    def test_upgrade_pair(self):
        audit=self.audit
        for field,value in [('key','z'),('mp_spent_net',-1)]:
            with self.subTest(field=field):
                trial=deepcopy(audit['focus_retry'])
                r=next(row for row in trial['cases'] if row['index']==63)
                r[field]=value
                with self.assertRaises(ValueError):
                    upgrade_evidence.verify(audit['upgrade_pairs'],trial,audit['focus_condition'],
                                            audit['focus_skills']['replay'])
