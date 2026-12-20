"""Check both resource generations without launching a game."""
from copy import deepcopy
import json
from pathlib import Path
import sys
import unittest

sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'tools/s6'))
from core_scene import validate


class SceneTest(unittest.TestCase):
    def test_results(self):
        for mode,prefix,imports in [('cold','S8_CACHE_COLD ',17),('warm','',0)]:
            guest=dict(exit=0,sha='wasm',tail=['S3_RETURN 0'],
                       milestones=['S7_WSS_CONNECTED port=7575 error=0'],
                       resources=dict(imports=imports,hits=17-imports))
            def check(row):
                validate(prefix+json.dumps(dict(passes=[row])),mode,'wasm')
            check(guest)
            check(dict(guest,milestones=['S7_WSS_CONNECTED port=7576 error=0']))
            for key,bad in [('exit',1),('sha','stale'),('milestones',[]),('tail',[]),
                            ('resources',dict(imports=3,hits=14))]:
                changed=deepcopy(guest)
                changed[key]=bad
                self.assertRaises(ValueError,check,changed)


if __name__=='__main__':
    unittest.main()
