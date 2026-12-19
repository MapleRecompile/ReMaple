from pathlib import Path
import sys
import unittest

sys.path.insert(0, str(Path(__file__).resolve().parents[2] / 'tools/e2'))
import portal


class PortalReplay(unittest.TestCase):
    server = '\n'.join(portal.PORTALS)
    original = ('S4_WZ_MAP map.wz 0 638428788 return=1005d110\n'
                'S3_RETURN 0\nE2_READER recovered=0 original=10 paged=0\n')
    recovered = original.replace('recovered=0', 'recovered=3')

    def test_pair(self):
        _, result = portal.compare((self.original,self.server),(self.recovered,self.server))
        self.assertEqual(result['recovered'], 3)

    def test_reject(self):
        for server in ('', self.server.splitlines()[0], self.server.replace('west00','east00')):
            with self.assertRaises(ValueError):
                portal.verify('original',self.original,server)
        for log in (self.original, self.recovered*2, self.recovered.replace('RETURN 0','RETURN 1'),
                    self.recovered.replace('638428788','128'),self.recovered.replace('paged=0','paged=2')):
            with self.assertRaises(ValueError):
                portal.compare((self.original,self.server),(log,self.server))
