import struct
import unittest
from code_versions import relocate


class VersionTests(unittest.TestCase):
    def test_rebase_wrap_and_padding(self):
        image=bytearray(struct.pack('<IIHHI',0,12,0x300c,0,4))
        self.assertEqual(relocate(image,0,12,-6),1)
        self.assertEqual(struct.unpack_from('<I',image,12)[0],0xfffffffe)

    def test_reject_invalid_sites_before_mutation(self):
        for entry in (0x300c,0x2004,0x300f):
            data=struct.pack('<IIHHI',0,12,0x300c,entry,4)
            image=bytearray(data)
            with self.assertRaises(ValueError): relocate(image,0,12,1)
            self.assertEqual(image,data)


class GroupTests(unittest.TestCase):
    def test_packed_widths(self):
        from group_versions import widths
        self.assertEqual(widths(0x115,7,6,3),[5,1,1])
        for args in [(0x115,7,5,3),(0x115,7,6,2),(0x101,2,1,3),(0x19,10,9,2),(0x888,24,16,3)]:
            with self.assertRaises(ValueError): widths(*args)

    def test_checked_push(self):
        from group_versions import groups
        row=b'hot_push<0x00402b06u,4,0xff6a5353ull,0x211u,2,0x0ull>(c,c->r[3],c->r[3],0xffffffffu);'
        self.assertEqual(next(groups(row))[3],[1,1,2])
        for old,new in [(b'[3]',b'[4]'),(b'0xffffffffu',b'0xffu'),(b'0x211u',b'0x112u')]:
            with self.assertRaises(ValueError): next(groups(row.replace(old,new)))

    def test_group_literal(self):
        from group_versions import literal
        self.assertEqual(literal(rb'"\x6a\xff"'),bytes([106,255]))
        with self.assertRaises(ValueError): literal(rb'"\x61a"')
