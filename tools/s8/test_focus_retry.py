import json
import unittest
from fixture import ROOT
from focus_retry import combined,verify_cases,summary


class RetryEvidence(unittest.TestCase):
    def setUp(self):
        data=json.loads((ROOT/'reports/aot-coverage.json').read_text())
        self.stages=data['focus_skills']
        self.retry=data['focus_retry']
        self.conditions=data['focus_condition']

    def test_complete(self):
        verify_cases(self.retry,self.stages)
        verify_cases(self.conditions,self.stages,True)

    def test_missing_window(self):
        self.retry['cases'].pop()
        self.retry['summary']=summary(self.retry['cases'])
        with self.assertRaisesRegex(ValueError,'incomplete'):
            verify_cases(self.retry,self.stages)

    def test_foreign_packet(self):
        r=next(c for c in self.retry['cases'] if c['requests'])
        r['requests'][0]['time']=r['after']['time']
        with self.assertRaisesRegex(ValueError,'bad focus probe'):
            verify_cases(self.retry,self.stages)

    def test_bad_mapping(self):
        self.conditions['cases'][0]['original']=0
        with self.assertRaisesRegex(ValueError,'bad focus probe'):
            verify_cases(self.conditions,self.stages,True)

    def test_repeat_does_not_raise_coverage(self):
        first=combined(self.stages,self.retry,self.conditions)
        self.conditions['cases']*=2
        second=combined(self.stages,self.retry,self.conditions)
        self.assertEqual(first['matched'],second['matched'])
        self.assertEqual(first['new_buffs'],second['new_buffs'])
