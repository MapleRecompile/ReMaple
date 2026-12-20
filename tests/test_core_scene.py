"""Check both resource generations without launching a game."""
from copy import deepcopy
import json
from pathlib import Path
import sys
import unittest

sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'tools/s6'))
from core_scene import require_import_trace, validate, wait


class SceneTest(unittest.TestCase):
    def test_trace_preflight(self):
        import tempfile
        markers=[b'S8_API ',b'S8_BOUNDARY ',b'S11_RESOLVE ']
        for skip in [*markers,None]:
            with tempfile.TemporaryFile() as stream:
                stream.write(b'\0'.join(m for m in markers if m!=skip))
                stream.flush()
                if skip:
                    with self.assertRaisesRegex(ValueError,skip.decode().strip()):
                        require_import_trace(stream)
                else:
                    require_import_trace(stream)

    def test_missing_marker_keeps_only_recent_milestones(self):
        from tempfile import TemporaryDirectory
        from unittest.mock import Mock
        with TemporaryDirectory() as folder:
            log=Path(folder)/'run.log'
            log.write_text('S7_TIME intro 1 ms\n'+''.join(f'E2_SCENE {i} private\n' for i in range(9)))
            with self.assertRaises(RuntimeError) as error:
                wait(Mock(**{'poll.return_value':1}),log,0,'S7_TIME field')
            report=str(error.exception)
            self.assertIn('E2_SCENE 8',report)
            for omitted in ('private','S7_TIME intro','E2_SCENE 0'):
                self.assertNotIn(omitted,report)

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
