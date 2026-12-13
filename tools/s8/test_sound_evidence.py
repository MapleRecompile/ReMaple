import json
import unittest
from fixture import ROOT
from sound_evidence import verify, PREFIX


class SoundEvidence(unittest.TestCase):
    def test_reject_wrong_audio_evidence(self):
        modules=json.loads((ROOT/'reports/module-closure.json').read_text())
        trial=modules['sound_trial']
        host=modules['link_audit']['browser_host']['files']
        verify(trial,host)
        trial['windows'][0]['gaps']=-1
        with self.assertRaisesRegex(ValueError,'invalid worklet samples'):
            verify(trial,host)
        trial['windows'][0]['gaps']=0
        trial['server_channels'].append(3)
        with self.assertRaisesRegex(ValueError,'sound trial server timeline'):
            verify(trial,host)
        trial['server_channels'].pop()
        # Keep the overall import sum intact to exercise the audio-specific check.
        hits=trial['launch']['api_hits']
        hits[PREFIX+'Lock']+=1
        hits[PREFIX+'Unlock']-=1
        with self.assertRaisesRegex(ValueError,'missing sound calls'):
            verify(trial,host)
