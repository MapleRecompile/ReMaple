from pathlib import Path
import sys
import unittest

sys.path.insert(0, str(Path(__file__).resolve().parents[2] / 'tools/e2'))
from inventory import BASE, describe


class Inventory(unittest.TestCase):
    def record(self, spans, name='Label'):
        targets = {BASE+3: {'dispatch'}}
        edges = {BASE+1: [(BASE, 'CONDITIONAL_JUMP')], BASE+4: [(BASE+9, 'FALL_THROUGH')]}
        return describe([BASE, name, [[BASE+a, BASE+b] for a,b in spans], 'unknown', True],
                        'hash', bytes(range(10)), targets, edges, sorted(targets.keys() | edges.keys()))

    def test_ranges(self):
        spans = [(0,2), (3,5)]
        row = self.record(spans)
        self.assertTrue(row['thunk'])
        self.assertEqual(row['alternate_candidates'], [[3, ['dispatch']], [4, ['FALL_THROUGH']]])
        renamed = self.record(spans, 'Other')
        for field in ('key', 'code_sha256', 'ranges'):
            self.assertEqual(row[field], renamed[field])
        self.assertNotEqual(row['code_sha256'], self.record([(0,5)])['code_sha256'])

    def test_rebased_proposal(self):
        original = self.record([(0, 5)])
        base = 0x520000
        rebased = describe([base, 'Moved', [[base,base+5]], 'unknown', True],
                           'hash', bytes(range(10)), {base+3: {'dispatch'}},
                           {base+4: [(base+9, 'FALL_THROUGH')]}, [base+3,base+4], base)
        self.assertNotEqual(original['pc'], rebased['pc'])
        for field in ('key','rva','ranges','alternate_candidates','code_sha256'):
            self.assertEqual(original[field],rebased[field])

    def test_bad_ranges(self):
        for spans in [[], [(1,3)], [(0,3),(2,5)], [(0,11)]]:
            with self.assertRaises(ValueError):
                self.record(spans)
