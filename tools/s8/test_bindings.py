import unittest
from binding_evidence import decode,reconcile

LINE='S8_INVOKE 1 34 255 6 1 0 4 test.dll!open'
END='S8_INVOKE_END 1 0'


class InvocationTest(unittest.TestCase):
    def test_reject_partial_or_untracked(self):
        for log in (LINE,END,END+'\n'+LINE+'\n'+END,LINE+'\nS8_INVOKE_END 1 1',
                    LINE+'\n'+LINE+'\nS8_INVOKE_END 2 0',
                    LINE+'\n'+LINE.replace('open','close')+'\nS8_INVOKE_END 2 0'):
            with self.subTest(log=log),self.assertRaises(ValueError):
                decode(log)

    def test_reconcile(self):
        rows=decode(END+'\n'+LINE)
        bound=dict(api='test.dll!open',primary={'slot':34},argc=255,calls=11)
        hits={'test.dll!open':11}
        self.assertEqual(reconcile(rows,[bound],hits),dict(leaf=6,general=1,field_leaf=0,field_general=4))
        for change in ({'argc':0},{'primary':{'slot':35}},{'calls':10},{'primary':None}):
            with self.subTest(change=change),self.assertRaises(ValueError):
                reconcile(rows,[{**bound,**change}],hits)
        with self.assertRaises(ValueError):
            reconcile(rows,[bound,bound],hits)
