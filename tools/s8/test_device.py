from copy import deepcopy
import json
import unittest
from fixture import ROOT
from device_evidence import check_audio,verify


class PlaybackDevice(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.trial=json.loads((ROOT/'reports/module-closure.json').read_text())['device_trial']

    def test_complete(self):
        verify(self.trial)

    def test_uninitialized(self):
        hits=self.trial['counts']['api_hits'].copy()
        del hits['DSOUND.dll!IDirectSound8::Initialize']
        with self.assertRaisesRegex(ValueError,'missing device'):
            check_audio(hits,self.trial['windows'])

    def test_lost_unlock(self):
        hits=self.trial['counts']['api_hits'].copy()
        hits['DSOUND.dll!IDirectSoundBuffer::Unlock']-=1
        with self.assertRaisesRegex(ValueError,'buffer lock'):
            check_audio(hits,self.trial['windows'])

    def test_silence(self):
        silent=[dict(w,rms=0,peak=0) for w in self.trial['windows']]
        with self.assertRaisesRegex(ValueError,'active audio'):
            check_audio(self.trial['counts']['api_hits'],silent)

    def test_old_device(self):
        trial=deepcopy(self.trial)
        trial['comparison']['after']['DS_Initialize']=trial['comparison']['before']['DS_Initialize']
        with self.assertRaisesRegex(ValueError,'unchanged device'):
            verify(trial)
