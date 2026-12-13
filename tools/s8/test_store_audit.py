import json
from pathlib import Path
import subprocess
import tempfile
import unittest

from store_audit import SOURCE


class StoreGuards(unittest.TestCase):
    def test_guard_patterns(self):
        with tempfile.TemporaryDirectory() as directory:
            exe=Path(directory)/'store-audit'
            subprocess.run(['c++','-std=c++20',SOURCE,'-o',exe],check=True)

            def inspect(lines):
                return subprocess.run([exe,'42','43'],input='\n'.join(lines)+'\n',
                                      capture_output=True,text=True)

            scalar=['local.set 9','i32.const 16','i32.const 2','call 42','local.get 9','i32.store16 16:p2align=0']
            pair=['local.set 9','local.set 10','i32.const 0','i32.const 4','call 42',
                  'local.get 10','local.get 9','i64.atomic.rmw32.cmpxchg_u 0']
            copy=[*pair[:2],'local.get 10','local.get 9','call 43',*pair[5:7],'memory.copy 0, 0']
            vector=[*scalar[:-1],'v128.store16_lane 16, 2']
            result=inspect(scalar+pair+copy+vector)
            self.assertEqual(result.returncode,0,result.stderr)
            self.assertEqual(json.loads(result.stdout),dict(scalar=1,atomic=1,bulk=1,simd=1))
            for lines,index,wrong in [(scalar,3,'call 43'),(scalar,1,'i32.const 15'),
                                      (pair,5,'local.get 9'),(copy,2,'i32.const 0'),
                                      (copy,4,'call 42'),(vector,2,'i32.const 1'),
                                      (scalar,0,'nop'),(scalar,5,'<unknown>')]:
                with self.subTest(wrong=wrong):
                    self.assertNotEqual(inspect([*lines[:index],wrong,*lines[index+1:]]).returncode,0)
