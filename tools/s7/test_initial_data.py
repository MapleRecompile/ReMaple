"""Check the shared initializer against an independent PE mapping."""
from hashlib import sha256
import json
import mmap
import re
import unittest

from initial_data import ROOT, generate, pefile

EXE = ROOT / "tools/bin/s3/client/MapleStory.exe"


class InitialData(unittest.TestCase):
    @unittest.skipUnless(EXE.exists(), "requires locally staged developer input")
    def test_embedded_data(self):
        binaries = [ROOT / "tools/bin/s4/native/bin/v083-startup",
                    ROOT / "tools/bin/s7/build/bin/v083-startup.wasm"]
        if not any(binary.exists() for binary in binaries):
            self.skipTest("requires a standard native or web build")
        raw = EXE.read_bytes()
        expected = json.loads((ROOT / "reports/client-files.json").read_text())["files"][EXE.name]
        data, _ = generate(raw, expected["sha256"])
        for binary in binaries:
            if binary.exists():
                with self.subTest(binary=binary), binary.open("rb") as file:
                    with mmap.mmap(file.fileno(), 0, access=mmap.ACCESS_READ) as image:
                        self.assertGreaterEqual(image.find(data), 0)
                        self.assertEqual(image.find(raw), -1)

    def test_reject_wrong_input_before_parsing(self):
        with self.assertRaisesRegex(ValueError, "unexpected developer executable"):
            generate(b"invalid", "0" * 64)

    @unittest.skipUnless(EXE.exists(), "requires locally staged developer input")
    def test_layout(self):
        raw = EXE.read_bytes()
        expected = json.loads((ROOT / "reports/client-files.json").read_text())["files"][EXE.name]
        data, layout = generate(raw, expected["sha256"])
        self.assertIn(sha256(data).hexdigest(), layout)
        pe = pefile.PE(data=raw, fast_load=True)
        mapped = pe.get_memory_mapped_image()
        self.assertNotIn(raw[:pe.OPTIONAL_HEADER.SizeOfHeaders], data)
        self.assertLess(len(data), len(raw))
        spans = re.findall(r'\{"[^"]+", (\d+), (\d+), \d+, \d+u, (\d+), (\d+)\}', layout)
        self.assertEqual(len(spans), len(pe.sections))
        cursor = 0
        for section, row in zip(pe.sections, spans):
            rva, size, offset, length = map(int, row)
            self.assertEqual((rva, size, offset), (section.VirtualAddress, section.Misc_VirtualSize, cursor))
            self.assertLessEqual(length, size)
            self.assertEqual(data[offset:offset+length].ljust(size, b'\0'),
                             mapped[rva:rva+size].ljust(size, b'\0'))
            cursor += length
        self.assertEqual(cursor, len(data))


if __name__ == "__main__":
    unittest.main()
