"""Tests that require only the versioned checkout."""
import hashlib
import json
from pathlib import Path
import sys
import unittest

ROOT=Path(__file__).resolve().parents[2]
sys.path.insert(0,str(ROOT/'tools/s8'))
from boundaries import captured_registration_line


class SourceBuild(unittest.TestCase):
    def test_capture_coordinates(self):
        source=(ROOT/'runtime/startup.cpp').read_text()
        def mapped(text):
            start=text.index('const ImportShim media_platform[]')
            line=text.count('\n',0,text.index('"DuplicateHandle"',start))+1
            return captured_registration_line(text,line)
        self.assertEqual(mapped(source),2031)
        self.assertEqual(mapped('\n'+source),2031)
        with self.assertRaises(ValueError):
            mapped(source.replace('7, duplicate_current_thread','8, duplicate_current_thread'))

    def test_wz_metadata(self):
        manifest=json.loads((ROOT/'reports/client-files.json').read_text())['files']
        index=json.loads((ROOT/'web/wz-index.json').read_text())
        names={n for n in manifest if n.endswith('.wz')}
        self.assertEqual(len(names),17)
        self.assertEqual(set(index['files']),names)
        for name,row in index['files'].items():
            self.assertEqual(row['sha256'],manifest[name]['sha256'])
            self.assertEqual(row['bytes'],manifest[name]['bytes'])
            pos=0
            for chunk in row['chunks']:
                self.assertEqual(chunk['offset'],pos)
                self.assertEqual(chunk['length'],min(index['block'],row['bytes']-pos))
                self.assertRegex(chunk['sha256'],r'^[0-9a-f]{64}$')
                pos+=chunk['length']
            self.assertEqual(pos,row['bytes'])

    def test_memory_sources(self):
        folder=ROOT/'generated/v083/memory'
        hashes=json.loads((folder/'hashes.json').read_text())
        self.assertEqual(set(hashes),{'initial-layout.hpp','main-sections.inc','static-modules.inc'})
        for name,digest in hashes.items():
            with (folder/name).open('rb') as stream:
                self.assertEqual(hashlib.file_digest(stream,'sha256').hexdigest(),digest)


if __name__=='__main__':
    unittest.main()
