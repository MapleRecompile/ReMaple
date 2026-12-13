import unittest
import json
from fixture import ROOT
from focus_skills import verify_windows,check_probes


class FocusSkills(unittest.TestCase):
    def setUp(self):
        self.record=json.loads((ROOT/'reports/aot-coverage.json').read_text())['focus_skills']
        self.baseline=json.loads((ROOT/'reports/s8-skills.json').read_text())['release']
        self.stages=self.record['replay']['stages']

    def test_replay(self):
        verify_windows(self.record,self.baseline)

    def test_reset_before_input(self):
        s=next(s for s in self.stages if len(s['attempts'])>1)
        s['attempts'][-1]['time']=self.stages[s['index']+1]['attempts'][0]['time']
        with self.assertRaisesRegex(ValueError,'stage'):
            verify_windows(self.record,self.baseline)

    def test_weapon(self):
        self.stages[6]['attempts'][0]['weapon']=1322000
        with self.assertRaisesRegex(ValueError,'equipment'):
            verify_windows(self.record,self.baseline)

    def test_foreign_request(self):
        c=next(c for s in self.stages for c in s['cases'] if c['observations'])
        c['observations'][0]['time']=self.record['replay']['exclusive_end']
        with self.assertRaisesRegex(ValueError,'misattributed'):
            verify_windows(self.record,self.baseline)

    def test_empty_window(self):
        self.record['counts']['stage_samples'][3]['completed']=False
        with self.assertRaisesRegex(ValueError,'stage'):
            verify_windows(self.record,self.baseline)

    def test_blunt_delta(self):
        check_probes(self.record)
        self.record['blunt'][1]['after']['mp']+=1
        with self.assertRaisesRegex(ValueError,'blunt'):
            check_probes(self.record)
