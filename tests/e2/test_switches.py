from pathlib import Path
import sys
import unittest

sys.path.insert(0,str(Path(__file__).resolve().parents[2]/'tools/e2'))
import switches


class Switch(unittest.TestCase):
    def test_changed_image(self):
        with self.assertRaisesRegex(ValueError, 'changed switch'):
            switches.resolve(b'', set())

    @unittest.skipUnless((switches.inventory.ANALYSIS/'indirect-targets.json').exists()
                         and (switches.db.ROOT/'tools/bin/s3/client/MapleStory.exe').exists(),
                         'local S2 and S3 inputs required')
    def test_edges(self):
        graph = switches.reviewed()
        self.assertEqual(len(graph['cases']),8)
        self.assertEqual(graph['default'],0x58e17b)
        self.assertEqual(set(graph['ssa']),set(graph['nodes']))
        self.assertEqual(len(graph['ssa'][0x58e17e]['phis']['eax']),9)
        _, image = switches.inventory.locked_image()
        with self.assertRaisesRegex(ValueError,'incomplete'):
            switches.resolve(image,set(graph['cases'][1:]))
        changed = bytearray(image)
        changed[switches.TABLE-switches.inventory.BASE] ^= 1
        with self.assertRaisesRegex(ValueError,'changed'):
            switches.resolve(changed,set(graph['cases']))
