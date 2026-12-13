import json
import unittest
from fixture import ROOT
from selection_evidence import inputs,verify


class Timing(unittest.TestCase):
    def test_order(self):
        rows=['S8_INPUT %d %s %d %d'%(i,'double' if i<3 else 'inventory',i,i+1) for i in range(1,14)]
        result=inputs('\n'.join(reversed(rows)))
        self.assertEqual(result['loading_us'],[3,4])
        self.assertEqual(result['character_us'],[2,3])
        self.assertEqual(len(result['field_us']),10)
        for case in (rows[:5]+rows[6:],rows+rows[:1],rows[:-1],rows[:-1]+['S8_INPUT 13 inventory 50 3']):
            with self.assertRaises(ValueError):inputs('\n'.join(case))

    def test_comparison(self):
        r=json.loads((ROOT/'reports/performance.json').read_text())['selection_trial']
        verify(r)
        for trial,key,val in [('late','stacks',[]),('exception','child_counts',[]),
                              ('held','hold',['timeout']),('base','clean_exit',False),('size','field_median_ms',[])]:
            row=r['runs'][trial]
            initial=row[key]
            row[key]=val
            with self.assertRaises(ValueError):verify(r)
            row[key]=initial
