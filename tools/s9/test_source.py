"""Tests that require only the versioned checkout."""
import hashlib
import json
from pathlib import Path
import struct
import sys
import unittest

from exception_entries import check, scan
from snapshot import manifest

ROOT=Path(__file__).resolve().parents[2]
sys.path.insert(0,str(ROOT/'tools/s8'))
from boundaries import captured_registration_line


class SourceBuild(unittest.TestCase):
    def test_post_call_dispatch(self):
        # A return address in s3_returns is insufficient for cross-shard jumps.
        code = (b's3_verify_return(c, 0x005894c7u);\n'
                b'    c->eip = 0x5894c2u; recomp_jump(c, 0x5894c7u); return;')
        table = b'{0x005894b0u, fn_005894b0}\n    0x005894c7u,'
        def verify(rows):
            manifest([('src/dispatch.cpp', rows), ('src/part.cpp', code)])
        with self.assertRaisesRegex(ValueError, '005894c7'):
            verify(table)
        verify(table + b'\n{0x005894c7u, fn_005894c7}')

    def test_exception_maps(self):
        data = bytearray(128)
        base = 0x400000
        code = [(0xa81200, 0xa81300)]
        struct.pack_into('<5I', data, 0, 0x19930520, 3, base+20, 1, base+44)
        struct.pack_into('<iIiIiI', data, 20, -1, 0xa81278, 0, 0xa81280, 1, 0)
        struct.pack_into('<5I', data, 44, 0, 1, 2, 1, base+64)
        struct.pack_into('<4I', data, 64, 0, 0, 0, 0xa81294)
        self.assertEqual(scan(base, data, code), (1, {0xa81278, 0xa81280}, {0xa81294}))
        struct.pack_into('<i', data, 20, 0)
        with self.assertRaisesRegex(ValueError, 'transition'):
            scan(base, data, code)
        struct.pack_into('<I', data, 8, base+127)
        with self.assertRaisesRegex(ValueError, 'table'):
            scan(base, data, code)

    def test_exception_dispatch_and_link(self):
        entries = {0xa81278, 0xa81280}
        first = b'{0x00a81278u, fn_00a81278}'
        both = first + b'{0x00a81280u, fn_00a81280}'
        with self.assertRaisesRegex(ValueError, '00a81280'):
            check(entries, first)
        with self.assertRaisesRegex(ValueError, '00a81278'):
            check(entries, both, b'1:fn_00a81280(X86*)')
        check(entries, both, b'1:fn_00a81280(X86*)\n2:fn_00a81278(X86*)')

    def test_capture_coordinates(self):
        source=(ROOT/'runtime/startup.cpp').read_text()
        def mapped(text):
            start=text.index('const ImportShim media_platform[]')
            line=text.count('\n',0,text.index('"DuplicateHandle"',start))+1
            return captured_registration_line(text,line)
        self.assertEqual(mapped(source),2031)
        for api,expected in [('CoCreateGuid',2035),('UnregisterClassA',2036),('CoUninitialize',2104),
                             ('MessageBeep',None)]:
            pos=source.index('"'+api+'"',source.index('const ImportShim media_platform[]'))
            line=source.count('\n',0,pos)+1
            self.assertEqual(captured_registration_line(source,line),expected or line)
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
