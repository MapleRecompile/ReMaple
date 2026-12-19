from pathlib import Path
import sys
import tempfile
import unittest

sys.path.insert(0, str(Path(__file__).resolve().parents[2] / 'tools/e2'))
import database as db


class ReaderReview(unittest.TestCase):
    def setUp(self):
        temp = tempfile.TemporaryDirectory()
        self.addCleanup(temp.cleanup)
        self.output = Path(temp.name)
        self.record = db.load(db.REVIEW)
        db.publish(self.record, self.output)

    def snapshot(self):
        return {p.name: p.read_bytes() for p in self.output.iterdir()}

    def test_repeat_and_rename(self):
        before = self.snapshot()
        db.publish(db.load(db.REVIEW), self.output)
        self.assertEqual(before, self.snapshot())
        manifest = self.output / 'dispatch.json'
        first = db.load(manifest)
        self.assertEqual(first['pc'], 0x1005bb9c)
        self.record['claims']['name'][0] = 'RenamedRead'
        db.publish(self.record, self.output)
        second = db.load(manifest)
        for key in ('key', 'samples', 'pc', 'code_sha256'):
            self.assertEqual(first[key], second[key])
        self.assertIn('RenamedRead', (self.output / 'symbols.tsv').read_text())

    def test_rejection_preserves_publication(self):
        before = self.snapshot()
        for key in ('sha256', 'code_sha256', 'stack', 'claims'):
            bad = db.load(db.REVIEW)
            if key == 'stack':
                bad[key][2][0] = 8
            elif key == 'claims':
                bad[key]['result'][2] = ''
            else:
                bad[key] = '0' * 64
            with self.assertRaises(ValueError):
                db.publish(bad, self.output)
            self.assertEqual(before, self.snapshot())
