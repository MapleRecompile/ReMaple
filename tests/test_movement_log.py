"""The scene polls a live file while the server is writing E2_STEP."""
from pathlib import Path
import sys
import tempfile
import unittest

sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'tools/e2'))
from field_movement import steps


class MovementLog(unittest.TestCase):
    def test_incremental_records(self):
        with tempfile.TemporaryDirectory() as tmp:
            path=Path(tmp)/'game.log'
            packet=b'E2_STEP 104000000 0 -42 12 3\n'
            with path.open('wb',buffering=0) as stream:
                stream.write(b'noise\n'+packet)
                for byte in packet[:-1]:
                    stream.write(bytes([byte]))
                    self.assertEqual(steps(path),[(104000000,0,-42,12,3)])
                stream.write(b'\n')
                self.assertEqual(len(steps(path)),2)
                stream.write(b'E2_STEP 104000000 0 -42\n')
                with self.assertRaisesRegex(ValueError,'incomplete'):
                    steps(path)


if __name__=='__main__':
    unittest.main()
