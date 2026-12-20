from pathlib import Path
import sys
import unittest
from unittest.mock import Mock, patch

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

    def test_save_requires_fresh_complete_rows(self):
        server=Mock()
        server.read_text.return_value='\n'.join('E2_MOVE 2 1 '+' '.join(map(str,row))
                                                for row in moves.MOVES)
        old=set(range(12))
        fresh=set(range(12,24))
        attributes=[(0,)*len(moves.ATTRIBUTES)]*12
        prior=old,attributes
        for rows,ids in [(moves.START,old),(moves.START,set(range(11,23))),
                         (moves.START[:-1],fresh),(moves.START,fresh-{12})]:
            with patch.object(moves,'snapshot',return_value=(rows,ids,attributes)), patch.object(moves,'time') as clock:
                clock.monotonic.side_effect=[0,1,31]
                with self.assertRaises(ValueError):
                    moves.verify_save(None,server,prior)
        with patch.object(moves,'snapshot',side_effect=[(moves.START,old,attributes),(moves.START,fresh,attributes)]), \
                patch.object(moves,'time') as clock:
            clock.monotonic.side_effect=[0,1,2]
            moves.verify_save(None,server,prior)
            clock.sleep.assert_called_once()
        for i,name in enumerate(moves.ATTRIBUTES):
            changed=attributes.copy()
            changed[5]=tuple(int(j==i) for j in range(len(moves.ATTRIBUTES)))
            with patch.object(moves,'snapshot',return_value=(moves.START,fresh,changed)):
                with self.assertRaisesRegex(ValueError,f'slot 5: .*{name}'):
                    moves.verify_save(None,server,prior)
        server.read_text.return_value+='\n'+server.read_text.return_value.splitlines()[-1]
        with self.assertRaises(ValueError):
            moves.verify_save(None,server,prior)

    def test_guest_calls(self):
        equip='E2_ITEM_CALL 004f2b89 00000001 00000005 fffffff5 ffffffff 00000000 00000001 004f2b89 20'
        remove='E2_ITEM_CALL 004f116f 00000001 fffffff5 0000000c ffffffff 00000000 00000001 004f116f 20'
        lines=[equip,equip,remove,equip.replace('00000005','0000000c')]
        moves.verify_calls('\n'.join(lines))
        for bad in [lines[:-1],lines+[remove],lines[::-1]]:
            with self.assertRaises(ValueError):
                moves.verify_calls('\n'.join(bad))
        for field in range(1,10):
            changed=remove.split()
            changed[field]='bad'
            with self.assertRaisesRegex(ValueError,'call 3'):
                moves.verify_calls('\n'.join([equip,equip,' '.join(changed),lines[3]]))

    def test_changed_client(self):
        import tempfile
        import equipment_pair as pair
        with tempfile.TemporaryDirectory() as name:
            root=Path(name)
            paths=pair.NATIVE+pair.BROWSER
            for path in paths:
                (root/path).parent.mkdir(parents=True,exist_ok=True)
                (root/path).write_bytes(b'abc')
            baseline=pair.fingerprints(paths,root)
            pair.verify_builds(baseline,root)
            for path in paths:
                (root/path).write_bytes(b'abd')
                with self.assertRaisesRegex(ValueError,path):
                    pair.verify_builds(baseline,root)
                (root/path).write_bytes(b'abc')
