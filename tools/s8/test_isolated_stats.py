import unittest
from isolated_stats import check_effect


class PassiveEffects(unittest.TestCase):
    def test_simple_bonuses(self):
        off=[65,220,180,150,100]
        for stats,panel in [
            ({'x':16},[65,220,196,150,100]),
            ({'x':20,'y':20},[65,220,200,170,100]),
            ({'speed':30},[65,220,180,150,130]),
            ({'mastery':10,'x':20,'y':200},[141,220,200,150,100]),
            ({'mastery':16,'x':10},[262,308,180,150,100])]:
            with self.subTest(stats=stats):
                row={'stats':stats}
                self.assertTrue(check_effect(row,off,panel)['matched'])
                self.assertFalse(check_effect(row,off,off)['matched'])
                self.assertFalse(check_effect(row,off,panel[:3]+[999]+panel[4:])['matched'])

    def test_unsupported_levels_and_partial_panels(self):
        with self.assertRaises(ValueError):
            check_effect({'stats':{'mastery':11}},[0]*5,[1]*5)
        with self.assertRaises(ValueError):
            check_effect({'stats':{'speed':30}},[0]*5,[1]*4)
