from pathlib import Path
import sys
import unittest

sys.path.insert(0,str(Path(__file__).resolve().parents[2]/'tools/e2'))
import field_movement


class Movement(unittest.TestCase):
    def setUp(self):
        self.phases=[
            [(220010300,0,-977,132,4),(220010300,0,-946,132,2),(220010300,0,-912,132,4)],
            [(220010300,1,-912,131,6),(220010300,0,-912,53,6),(220010300,0,-912,132,4)],
            [(220010300,0,-912,132,4),(220010300,0,-945,132,3),(220010300,0,-976,132,5)],
        ]

    def test_landing(self):
        self.assertEqual(field_movement.verify(self.phases),
                         dict(start=-977,right=-912,highest_sample=53,left=-976))

    def test_unobserved_phases(self):
        for phases in ([],self.phases[:-1],self.phases+[[]],[[],*self.phases[1:]]):
            with self.assertRaises(ValueError):
                field_movement.verify(phases)

    def test_divergent_movement(self):
        for phase,index,field,value in [(0,0,0,220010200),(0,0,2,-976),(0,1,2,-900),
                                        (0,1,3,131),(0,2,4,2),(1,0,1,0),(1,1,2,-910),
                                        (1,1,3,132),(1,2,3,127),(1,2,4,6),(2,2,2,-900),
                                        (2,0,2,-911),(2,1,4,4),(2,2,4,3)]:
            with self.subTest(change=(phase,index,field,value)):
                rows=[part.copy() for part in self.phases]
                row=list(rows[phase][index])
                row[field]=value
                rows[phase][index]=tuple(row)
                with self.assertRaises(ValueError):
                    field_movement.verify(rows)


class Ladder(unittest.TestCase):
    jump=(220010300,1,-688,131,6)
    grab=(220010300,0,-693,-24,14)
    high=(220010300,0,-693,-75,14)
    low=(220010300,0,-693,45,14)

    def test_both_directions(self):
        self.assertEqual(field_movement.verify_ladder([self.jump,self.grab],[self.high],[self.low]),
                         dict(grab=-24,up=-75,down=45))

    def test_reject(self):
        grab=[self.jump,self.grab]
        for parts in [([self.grab],[self.high],[self.low]),(grab,[],[self.low]),
                      (grab,[self.high],[]),(grab,[self.low],[self.high]),
                      (grab,[self.high],[self.high]),(grab,[self.low,self.high],[self.low]),
                      (grab,[(220010300,0,-692,-75,14)],[self.low]),
                      (grab,[(220010300,0,-693,-167,14)],[self.low]),
                      (grab,[self.high],[(220010300,0,-693,45,6)])]:
            with self.assertRaises(ValueError):
                field_movement.verify_ladder(*parts)
