from pathlib import Path
import sys
import tempfile
import unittest
from unittest.mock import Mock,patch

sys.path.insert(0,str(Path(__file__).resolve().parents[2]/'tools/e2'))
import native_equipment as native


class NativeExit(unittest.TestCase):
    def test_quit_before_removing_fixture(self):
        child=Mock()
        child.poll.return_value=None
        with tempfile.TemporaryDirectory() as name, patch.object(native,'send') as send:
            folder=Path(name).resolve()
            (folder/'latest').write_text(str(folder/'native.test'))
            native.stop_client(folder,child)
            send.assert_called_once_with(folder/'native.test','quit')
            child.wait.assert_called_once_with(timeout=30)

    def test_early_failure_waits_for_group(self):
        child=Mock(pid=1234)
        child.poll.return_value=None
        with tempfile.TemporaryDirectory() as name, patch.object(native.os,'killpg') as signal_group:
            signal_group.side_effect=[None,None,ProcessLookupError()]
            native.stop_client(Path(name),child)
            self.assertEqual([c.args for c in signal_group.call_args_list],
                             [(1234,native.signal.SIGTERM),(1234,0),(1234,0)])
