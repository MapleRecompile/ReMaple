import json
import unittest
from copy import deepcopy
from environment_evidence import ROOT,previous,reconcile,trace


class EnvironmentSnapshots(unittest.TestCase):
    def setUp(self):
        self.rows=trace('S8_ENV get 1 512 1\nS8_ENV get 0 1024 2\n'
                        'S8_ENV free 1 512 1\nS8_ENV free 0 1024 0')
        self.hits={'kernel32.dll!'+name:1 for name in ('GetEnvironmentStringsW','GetEnvironmentStrings',
            'FreeEnvironmentStringsW','FreeEnvironmentStringsA')}

    def test_reuse(self):
        result=reconcile(self.rows*2,{k:2 for k in self.hits})
        self.assertEqual((result['peak'],result['live']),(2,0))

    def test_order_and_ownership(self):
        for index,key,value in [(2,'wide',0),(2,'address',1024),(1,'address',512),(3,'live',1)]:
            rows=deepcopy(self.rows)
            rows[index][key]=value
            with self.assertRaises(ValueError):reconcile(rows,self.hits)

    def test_unmatched(self):
        with self.assertRaises(ValueError):reconcile(self.rows[:-1],self.hits)
        with self.assertRaises(ValueError):reconcile(self.rows*2,self.hits)
        with self.assertRaises(ValueError):trace('S8_ENV get 1 0 1')

    def test_prior_dispatch(self):
        trial=json.loads((ROOT/'reports/module-closure.json').read_text())['invocation_trial']
        self.assertEqual(sum(r['calls'] for r in previous(trial).values()),15)
        trial['sessions']['game']['invocations']['kernel32.dll!FreeEnvironmentStringsW']['slot']+=1
        with self.assertRaises(ValueError):previous(trial)

    def test_trial_host_and_lifetime(self):
        from environment_evidence import verify
        from build_evidence import execution_boundary
        modules=json.loads((ROOT/'reports/module-closure.json').read_text())
        record=modules['environment_trial']
        trial=modules['invocation_trial']
        verify(record,trial)
        changed=deepcopy(record['link'])
        changed['browser_host']['files']['web/page.js']='0'*64
        self.assertIsNone(execution_boundary(changed))
        record['events'][-1]['live']=1
        with self.assertRaisesRegex(ValueError,'live count'):
            verify(record,trial)
