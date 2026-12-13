import unittest
import json
from fixture import ROOT
from manual_split import verify


class ManualSplit(unittest.TestCase):
    def setUp(self):
        report=json.loads((ROOT/'reports/performance.json').read_text())
        self.data=report['manual_split']
        self.meta=report['late']

    def test_false_retry(self):
        self.data['retry']['requests']=1
        with self.assertRaisesRegex(ValueError,'identity'):
            verify(self.data,self.meta)

    def test_accept_wrong_version(self):
        lines=self.data['mismatch']['lines']
        lines[lines.index('S8_PREFETCH failed Field version mismatch')]='S8_PREFETCH intro tries=2 ms=40.00'
        with self.assertRaisesRegex(ValueError,'prefetch'):
            verify(self.data,self.meta)

    def test_no_art(self):
        self.data['normal']['art']=False
        with self.assertRaisesRegex(ValueError,'identity'):
            verify(self.data,self.meta)
