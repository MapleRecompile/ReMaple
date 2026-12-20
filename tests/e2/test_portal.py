from pathlib import Path
import sys
import unittest

sys.path.insert(0, str(Path(__file__).resolve().parents[2] / 'tools/e2'))
import portal


class PortalReplay(unittest.TestCase):
    server = '\n'.join(portal.PORTALS)
    original = ('S4_WZ_MAP map.wz 0 638428788 return=1005d110\n'
                'S3_RETURN 0\nE2_READER recovered=0 original=10 paged=0\n')
    recovered = original.replace('recovered=0', 'recovered=3')

    def test_pair(self):
        _, result = portal.compare((self.original,self.server),(self.recovered,self.server))
        self.assertEqual(result['recovered'], 3)

    def test_reject(self):
        for server in ('', self.server.splitlines()[0], self.server.replace('west00','east00')):
            with self.assertRaises(ValueError):
                portal.verify('original',self.original,server)
        for log in (self.original, self.recovered*2, self.recovered.replace('RETURN 0','RETURN 1'),
                    self.recovered.replace('638428788','128'),self.recovered.replace('paged=0','paged=2')):
            with self.assertRaises(ValueError):
                portal.compare((self.original,self.server),(log,self.server))

    def test_browser_paged_scalar(self):
        import json
        guest = dict(exit=0, tail=['S3_RETURN 0','E2_READER recovered=0 original=0 paged=101 paged_scalar=0'],
                     milestones=['S7_WSS_CONNECTED port=7576 error=0'],
                     resources=dict(imports=17,hits=0,bytes=1999931236))
        views = portal.archive_views()
        self.assertEqual(len(views),16)
        self.assertIn(('map.wz','0','638428788','1005d110'),views)
        self.assertIn(('sound.wz','0','363261964','1005d110'),views)
        header = ''.join(f'S4_WZ_MAP {name} {start} {length} return={pc}\n'
                         for name,start,length,pc in reversed(views))
        log = header+json.dumps(dict(passes=[guest]))
        self.assertFalse(portal.browser('original',log,self.server)['candidate_exercised'])
        live = log.replace('recovered=0','recovered=3').replace('paged_scalar=0','paged_scalar=2')
        self.assertEqual(portal.browser('recovered',live,self.server)['paged_scalar'],2)
        for bad in [log,live.replace(' paged_scalar=2',''),live.replace('scalar=2','scalar=0'),
                    live.replace('scalar=2','scalar=4'),live.replace('paged=101','paged=0')]:
            with self.assertRaises(ValueError):
                portal.browser('recovered',bad,self.server)
        for bad in [live, header+log, log.replace('sound.wz','list.wz'), log.replace('paged=101','paged=0'),log.replace('S3_RETURN 0','S3_RETURN 1'),
                    log.replace('7576','8484'),log.replace('1999931236','1'),log.replace('map.wz','etc.wz')]:
            with self.assertRaises(ValueError):
                portal.browser('original',bad,self.server)

    def test_field_pixels(self):
        from array import array
        import portal_scene
        frames = [array('H',values).tobytes() for values in (
            (0x101,2,3,4,5),(0x101,2,8,4,5),(1,2,3,9,5),(1,2,3,4,5))]
        self.assertEqual(portal_scene.pixels(*frames),
                         dict(total=5,equal=3,stable=3,stable_equal=2))
        with self.assertRaises(ValueError):
            portal_scene.pixels(*frames[:3],b'')

    def test_login_rgb565(self):
        import portal_scene
        frame = bytearray(800*600*2)
        self.assertEqual(portal_scene.login_controls(frame), 0)
        for x,y,(r,g,b) in portal_scene.LOGIN_PIXELS:
            offset = 2*(800*y+x)
            value = ((r>>3)<<11) | ((g>>2)<<5) | (b>>3)
            frame[offset:offset+2] = value.to_bytes(2,'little')
        self.assertEqual(portal_scene.login_controls(frame), 7)
        frame[offset:offset+2] = b'\0\0'
        self.assertEqual(portal_scene.login_controls(frame), 6)
        with self.assertRaises(ValueError):
            portal_scene.login_controls(frame[:-1])

    def test_stable_regions(self):
        from array import array
        import portal_scene
        a,b,c,d = [array('H',[0]*15) for _ in range(4)]
        for i in (0,1,2,5,8,14):
            c[i]=d[i]=7
        a[2]=4
        d[8]=6
        frames = [f.tobytes() for f in (a,b,c,d)]
        self.assertEqual(portal_scene.stable_regions(*frames,5,3,2), {(0,0):3,(4,2):1})
        with self.assertRaises(ValueError):
            portal_scene.stable_regions(*frames,5,4,2)

    def test_equipment_routes(self):
        import equipment_scene
        lines = [f'E2_EQUIPMENT pc={pc} recovered=0 original=17'
                 for pc in ('005d07ba','005d07d1','005d1b69')]
        log = '\n'.join(lines)
        live = log.replace('recovered=0','recovered=3')
        self.assertEqual(equipment_scene.routes('original',log)['005d07ba'],(0,17))
        self.assertEqual(equipment_scene.routes('recovered',live)['005d1b69'],(3,17))
        for bad in (live,lines[0],log+'\n'+lines[1],log.replace('005d07ba','005d07d1')):
            with self.assertRaises(ValueError):
                equipment_scene.routes('original',bad)

    def test_restored_window_pixels(self):
        from array import array
        import equipment_scene
        frames=[array('H',frame).tobytes() for frame in (
            [1,2,3,4,5],[1,4,5,6,7],[1,2,6,4,7])]
        self.assertEqual(equipment_scene.restored(*frames),{1:4,3:6})
        with self.assertRaises(ValueError):
            equipment_scene.restored(frames[0],frames[1],b'')

    def test_equipment_coverage(self):
        import equipment_scene
        original={'005d07ba':(0,6)}
        equipment_scene.check_coverage(original,{'005d07ba':(5,1)})
        for pair in [(0,6),(6,1),(5,0)]:
            with self.assertRaises(ValueError):
                equipment_scene.check_coverage(original,{'005d07ba':pair})

    def test_native_window_triplets(self):
        import equipment_scene
        before=b'\x12\x34\x56'*3
        opened=b'\x12\x34\x57'+b'\x12\x34\x56'+b'\x12\x34\x77'
        closed=before[:6]+b'\x12\x34\x76'
        self.assertEqual(set(equipment_scene.restored(before,opened,closed,rgb=True)),{0})

    def test_category_events(self):
        import equipment_scene as eq
        counts={pc:(0,0) for pc in eq.CALLERS}
        counts['005d07ba']=(1,1)
        row=f'E2_CATEGORY 005d07ba 005cd816 {1900000:08x} 00000001 005cd816 4'
        miss='E2_CATEGORY 005d07ba 005cf30e ffffffff 00000000 005cf30e 4'
        events=eq.events(row+'\n'+miss,counts)
        self.assertEqual(len(events),2)
        for line in (row.replace('00000001','00000000'),row[:-1]+'8',
                     row.replace('005cd816','005ccf1c'),row.replace('005cd816','005cf30e',1),''):
            with self.assertRaises(ValueError):
                eq.events(line+'\n'+miss,counts)
        with self.assertRaises(ValueError):
            eq.check_events(events,list(reversed(events)))

    def test_weapon_events(self):
        import equipment_scene as eq
        call=f'E2_WEAPON_CALL 008c4716 {1322000:08x} 00000020 008c4716 4 1'
        miss='E2_WEAPON_CALL 00950ace ffffffff 00000000 00950ace 4 1'
        report='E2_WEAPON pc=00460aa0 recovered=1 original=1'
        valid='\n'.join((call,miss,report))
        self.assertEqual(eq.weapon_events('recovered',valid),
                         [('00460aa0','008c4716',1322000,32),('00460aa0','00950ace',0xffffffff,0)])
        for bad in (valid.replace('00000020','00000021'), valid.replace('4 1','4 0'),
                    valid.replace('4 1','8 1'), valid.replace('008c4716','00950ace',1),
                    valid.replace('original=1','original=0'),valid+'\n'+report,
                    valid.replace('recovered=1','recovered=0')):
            with self.assertRaises(ValueError):
                eq.weapon_events('recovered',bad)
        with self.assertRaises(ValueError):
            eq.weapon_events('original',valid)

    def test_weapon_input_and_cleanup(self):
        import native_equipment as native
        import tempfile
        from unittest.mock import patch
        with patch.object(native,'send') as send:
            native.move_weapon('run',48,124)
            send.assert_called_once_with('run','move 48 124','dblclick 48 124')
        with tempfile.TemporaryDirectory() as temp:
            frames=Path(temp)
            for name in ['present_99999.ppm','present_100000.ppm','other.ppm']:
                (frames/name).touch()
            native.discard_frames(frames)
            self.assertEqual({p.name for p in frames.iterdir()}, {'present_100000.ppm','other.ppm'})

    def test_weapon_move_order(self):
        import equipment_moves as moves
        trace='E2_WEAPON_CALL sample\n'+('E2_ITEM_CALL move\nE2_WEAPON_CALL sample\n'*4)
        events=[('00460aa0','007647a2',item,kind) for item,kind in
                [(1322000,32),(1302000,30),(1322000,32),(0,0),(1322000,32)]]
        moves.verify_weapon_changes(trace,events)
        for rows in (events[:-1],events+[events[-1]],events[::-1]):
            with self.assertRaises(ValueError):
                moves.verify_weapon_changes(trace,rows)
        with self.assertRaises(ValueError):
            moves.verify_weapon_changes(trace.replace('E2_ITEM_CALL move\n','',1),events)

    def test_event_reordering(self):
        import equipment_scene as eq
        a=('005d07ba','005cd816',1900000,True)
        b=('005d07ba','005cd816',1900001,True)
        diff=eq.differences([a,b],[b,a])
        self.assertTrue(diff['same_multiset'] and diff['same_callers'])
        self.assertEqual(diff['changed'],2)
        self.assertEqual(eq.differences([a],[a,b])['index'],1)
        self.assertIsNone(eq.differences([a],[a]))

    def test_worker_order(self):
        import json
        import equipment_scene as eq
        lines=['E2_CATEGORY one','E2_CATEGORY two','E2_ITEM_CALL move','E2_EQUIPMENT three',
               'E2_WEAPON_CALL four','E2_WEAPON five']
        def capture(rows):
            return '\n'.join(lines[::-1]+[json.dumps(dict(passes=[dict(categories=rows)]))])
        self.assertEqual(eq.worker_log(capture(lines)).splitlines(),lines)
        for rows in (None,[],lines[:-1],lines+[lines[0]],lines+['E2_CATEGORY four\nother']):
            with self.assertRaises(ValueError):
                eq.worker_log(capture(rows))
