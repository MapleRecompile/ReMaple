import unittest
from link_audit import check_symbols, FORBIDDEN, REQUIRED
from probe_report import pairs, verify
from retry import selection


class Audit(unittest.TestCase):
    def test_fallback_or_missing_dispatch(self):
        check_symbols(REQUIRED|{'_GLOBAL__sub_I_interp.cpp'},[],[])
        for symbol in FORBIDDEN:
            with self.assertRaisesRegex(ValueError,'fallback'):
                check_symbols(REQUIRED|{symbol+'(X86*)'},[],[])
        with self.assertRaisesRegex(ValueError,'missing strict'):
            check_symbols(REQUIRED-{'recomp_jump'},[],[])

    def test_changed_import(self):
        with self.assertRaisesRegex(ValueError,'host imports'):
            check_symbols(REQUIRED,['function env.another'],[])

    def test_probe_pair(self):
        lines=['01:00:00.100 log S8_PROBE before 3 job=110 weapon=1312000 hp=100 mp=80 buffs=[]',
               '01:00:02.100 log S8_PROBE after 3 job=110 weapon=1312000 hp=71 mp=51 buffs=[1101005]']
        self.assertFalse(pairs(lines[:1]))
        self.assertFalse(pairs([lines[0],lines[1].replace('after 3','after 4')]))
        with self.assertRaises(ValueError): pairs(lines+lines)
        row=dict(job=110,skill=1101005,equipment=[dict(id=1312000)])
        requests=[dict(time=t,skill=row['skill']) for t in ('01:00:00.099','01:00:00.100','01:00:02.100')]
        result=verify(row,pairs(lines)[3],requests)
        self.assertEqual(result['requests'],requests[1:2])
        self.assertEqual(result['mp_spent_net'],29)
        self.assertTrue(result['new_buff'])
        with self.assertRaises(ValueError): verify(dict(row,job=111),pairs(lines)[3],requests)

    def test_weapon_requirements(self):
        self.assertEqual(selection('Axe Booster'),['axe'])
        self.assertEqual(selection('Divine Charge : BW'),['blunt'])
        self.assertEqual(selection('Dragon Fury: Pole Arm'),['polearm'])
        self.assertEqual(selection('Lucky Seven'),['claw','stars'])
        self.assertEqual(selection('Double Shot',3001005),['bow','arrows'])
        self.assertEqual(selection('Double Shot',5001003),['gun','bullets'])
        self.assertEqual(selection('Holy Symbol'),[])


if __name__=='__main__':
    unittest.main()


class ImportTypes(unittest.TestCase):
    def test_same_name_different_signature(self):
        from link_audit import function_types,read_imports
        import mmap
        with mmap.mmap(-1,64) as stream:
            stream.write(bytes.fromhex('02 60 01 7f 00 60 01 7e 00'))
            for index in [0,1,2]:
                stream.write(b'\x01\x03env\x01f\x00'+bytes([index]))
            stream.seek(0)
            types=function_types(stream)
            old=read_imports(stream,types)
            changed=read_imports(stream,types)
            self.assertEqual(old,['function env.f (i32)->()'])
            with self.assertRaisesRegex(ValueError,'host imports'):
                check_symbols(REQUIRED,changed,old)
            with self.assertRaisesRegex(ValueError,'invalid import type'):
                read_imports(stream,types)
