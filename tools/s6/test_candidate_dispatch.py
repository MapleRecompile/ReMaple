import unittest
from wasm_candidate import checked_entries


class Dispatch(unittest.TestCase):
    def test_reject_corrupt_table(self):
        a='    {0x00001000u, fn_00001000},'
        b='    {0x00001004u, fn_00001004},'
        def check(*rows):
            return checked_entries('const S3Entry s3_entries[] = {\n'+'\n'.join(rows)+'\n};')
        self.assertEqual(check(a,b),{4096,4100})
        for bad in [(),(a,a),(b,a),(a,b.replace('fn_00001004','fn_00001000')),(a,b+' garbage')]:
            with self.assertRaises(ValueError):
                check(*bad)


if __name__=='__main__':
    unittest.main()
