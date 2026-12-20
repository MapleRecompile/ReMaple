from pathlib import Path
import sys
import unittest

sys.path.insert(0,str(Path(__file__).resolve().parents[2]/'tools/e2'))
import equipment_moves as moves


class Movement(unittest.TestCase):
    def test_round_trip(self):
        slots={position:item for _,position,item,_ in moves.START}
        initial=slots.copy()
        lines=[]
        for i,event in enumerate(moves.MOVES,1):
            src,dest,a,b,x,y=event
            self.assertEqual((slots.get(src,0),slots.get(dest,0)),(a,b))
            self.assertEqual((b,a),(x,y))
            slots[src],slots[dest]=x,y
            lines.append('E2_MOVE 2 1 '+' '.join(map(str,event)))
            moves.require('\n'.join(lines),i)
        self.assertEqual({k:v for k,v in slots.items() if v},initial)

    def test_reject(self):
        line='E2_MOVE 2 1 5 -11 1302000 1322000 1322000 1302000'
        for bad in ('',line+'\n'+line,line.replace('2 1 ','3 1 '),line.replace('2 1 ','2 2 '),
                    line.replace('-11','-10'),line[:-1]+'1'):
            with self.assertRaises(ValueError):
                moves.require(bad,1)
