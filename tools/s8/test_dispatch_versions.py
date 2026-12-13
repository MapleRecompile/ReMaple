import unittest
from dispatch_versions import index

SAMPLE="""const S3Entry s3_entries[] = {
    {0x00401000u, fn_00401000},
};
const uint32_t s3_returns[] = {
    0x00401001u,
};
"""
IMAGES={'MapleStory.exe':{'sections':[{'pc':0x401000,'size':2}]}}


class VersionTable(unittest.TestCase):
    def test_first_and_last_byte(self):
        result=index(SAMPLE,IMAGES)
        self.assertEqual(result['modules']['MapleStory.exe'],dict(entries=1,returns=1))

    def test_function_mismatch(self):
        with self.assertRaisesRegex(ValueError,'malformed'):
            index(SAMPLE.replace('fn_00401000','fn_00401001'),IMAGES)

    def test_exclusive_end(self):
        with self.assertRaisesRegex(ValueError,'unmapped'):
            index(SAMPLE.replace('00401001','00401002'),IMAGES)

    def test_duplicate(self):
        with self.assertRaisesRegex(ValueError,'unordered'):
            index(SAMPLE.replace('0x00401001u,','0x00401001u,\n    0x00401001u,'),IMAGES)
