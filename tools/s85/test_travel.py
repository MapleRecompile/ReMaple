import unittest
from travel import check_trip,check_header,contrast_status


class Travel(unittest.TestCase):
    def test_static_header_and_brightness_are_independent(self):
        values=dict(points=1846,lit=1846,dim=1497,header_points=1600,header_open=1600,header_closed=87)
        self.assertEqual(contrast_status(values),'ambiguous')
        check_header(values)
        for change in (dict(header_open=1599),dict(header_points=1599),dict(header_closed=161)):
            with self.assertRaises(ValueError):check_header({**values,**change})

    def test_releases_motion_and_focus(self):
        row=dict(moves=1000,events=[[3,203,1],[3,203,0],[4,0],[4,1]],published=260,
                 merged=744,focused=True,initial=0,pending=0,dropped=0,ring=0,
                 waiting=0,firstPending=0,firstRing=0,darkMs=327)
        check_trip(row)
        for changes in (dict(moves=999),dict(events=row['events']+[[3,23,1]]),
                        dict(events=row['events'][1:]),dict(focused=False),
                        dict(merged=743),dict(published=259),dict(dropped=1),
                        dict(waiting=1),dict(ring=1),dict(firstRing=1),dict(firstPending=1)):
            with self.assertRaises(ValueError):
                check_trip({**row,**changes})

    def test_recovery_requires_failure_then_clean_reconnect(self):
        import json
        from travel import recovery_evidence,verify_recovery
        login='S7_WSS_CONNECTED port=8484 error=0'
        channel='S7_WSS_CONNECTED port=7576 error=0'
        refusal='S7_WSS_CONNECTED port=8484 error=10061'
        def result(events):
            return json.dumps({'passes':[dict(exit=0,milestones=events)]},separators=(',',':'))
        first=result([login,channel]+3*[refusal]+['S6_MODAL connection_error'])
        second=result([login,channel,login])
        record=recovery_evidence('S85_REFUSE_LOGIN\n'*3,first,second)
        for changes in (dict(injected=2),dict(after_reopen=1),dict(exits=[0,1]),
                        dict(first=record['first'][:-1]),dict(second=[login,channel,refusal])):
            with self.assertRaises(ValueError):verify_recovery({**record,**changes})

    def test_steady_window_does_not_include_logout_or_warp(self):
        from travel import steady,check_steady
        start='S8_INPUT 19 inventory 50 9000\n'
        sample=('GPU window fps=100.00 frames=1000 draws=7000\n'
                'Frame ms median=7.00 p95=13.00 max=18.00 over60=4 over120=111\n')
        row=steady(start+sample.replace('18.00','3018.00')+sample)
        self.assertEqual(row['max'],18)
        for end in ['S85_REFUSE_LOGIN','S7_WSS_CONNECTED port=8484 error=0']:
            with self.assertRaises(ValueError):steady(start+sample+end+'\n'+sample)
        for change in [dict(over60=112),dict(fps=75),dict(p95=30),dict(frames=0)]:
            with self.assertRaises(ValueError):check_steady({**row,**change})
