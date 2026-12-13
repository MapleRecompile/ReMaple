import unittest
from measure import STEPS,decode


class StepTiming(unittest.TestCase):
    def setUp(self):
        self.rows=[]
        for name,entries in STEPS.items():
            for entry in entries:
                self.rows.append(f'S8_INIT_STEP {name} {entry} start={1797163000000+len(self.rows)*15} elapsed=15 '
                    'read=1 inflate=2 property=4 other=8 reads=1 bytes=65536 inflates=1 output=256 properties=7')

    def test_phase_boundaries_use_publish_time(self):
        from measure import phase_timings
        samples=[[1,1000,1000,2000],[2,1100,10,100],[3,1200,25,100],[4,1299,10000,50000]]
        data=dict(probes={'from':1000,'samples':samples,'observed':4},
                  ms=dict(channel=100,fade=200,field=300))
        result=phase_timings(data)
        self.assertEqual([r['count'] for r in result.values()],[1,1,2])
        self.assertEqual(result['field']['next_frame_us']['maximum'],50000)
        samples[0][1]=1100
        with self.assertRaises(ValueError):phase_timings(data)
        samples[0][1]=1000
        samples[3][1]=1300
        with self.assertRaises(ValueError):phase_timings(data)

    def test_network_reordering(self):
        self.assertEqual([r['entry'] for r in decode('\n'.join(reversed(self.rows)))],
                         STEPS['skills']+STEPS['quest'])

    def test_incomplete_invalid_or_overlapping_accounting(self):
        for rows in [self.rows[:-1],self.rows+self.rows[:1],self.rows[:-1]+[self.rows[-1][:90]],
                     [r.replace('read=1 ','read=5 ') for r in self.rows],
                     [r.replace('bytes=65536','bytes=nan') for r in self.rows]]:
            with self.assertRaises(ValueError):decode('\n'.join(rows))


class LoadProbes(unittest.TestCase):
    def test_tails_and_loss_are_not_hidden(self):
        from measure import probes
        record = '''S8_LOAD_COUNTS {"from":1000,"offered":5,"published":4,"observed":3}
S8_LOAD_UPLOAD {"ms":2,"calls":1,"bytes":100}
S8_LOAD_PROBES [[4,1400,1000000,1500000]]
S8_LOAD_PROBES [[1,1100,1,11],[3,1300,10,12]]'''
        result=probes(record)
        self.assertEqual((result['unpublished'],result['outstanding']),(1,1))
        self.assertEqual(result['queue_us'],dict(median=10,p95=1000000,maximum=1000000))
        for invalid in (record.replace('[4,','[1,'),record.replace('10,12','10,9'),
                        record.replace('"observed":3','"observed":2')):
            with self.assertRaises(ValueError):probes(invalid)


class BlockedKeyboard(unittest.TestCase):
    def test_rejects_replayed_or_missing_input(self):
        from measure import keyboard
        log='S8_LOAD_KEYS blocked=2 held=0\n'+'\n'.join(
            f'S8_INPUT {i+1} {kind} 20 80' for i,kind in
            enumerate(['double','double']+['inventory']*10))
        self.assertIsNone(keyboard(log)['loading_us'])
        for invalid in [log.replace('blocked=2','blocked=0'),log.replace('held=0','held=1'),
                        log+'\nS8_INPUT 13 inventory 21 81',log.rsplit('\n',1)[0]]:
            with self.assertRaises(ValueError):keyboard(invalid)

class Backlog(unittest.TestCase):
    def test_accounting(self):
        from measure import page_backlog
        record='S8_LOAD_BACKLOG {"dropped":2,"merged":1,"waiting":3,"ring":5}\nS8_LOAD_MERGED 9'
        self.assertEqual(page_backlog(record),dict(dropped=2,merged=1,waiting=3,ring=5,
                                                   session_large_batch_merges=9))
        for invalid in [record.replace(':5',':256'),record.replace(':1',':-1'),record+'\n'+record]:
            with self.assertRaises(ValueError):page_backlog(invalid)

class InventoryResponse(unittest.TestCase):
    def test_open_close_in_each_key_window(self):
        from measure import inventory_response
        keys=[1000+i*450 for i in range(10)]
        grid=[[500,1100]]+[[k+30,2100 if i%2==0 else 1100] for i,k in enumerate(keys)]
        self.assertEqual(inventory_response(dict(keys=keys,white_grid=grid))['median_ms'],30)
        for invalid in [grid[1:],grid[:-1],[[300,1800]]+grid,grid[:1]+grid[2:]]:
            with self.assertRaises(ValueError):inventory_response(dict(keys=keys,white_grid=invalid))

class Migration(unittest.TestCase):
    def test_transfer_ownership_and_time_boundaries(self):
        from measure import verify_migration
        profile=dict(mode='worker',read_ms=10,write_ms=7,work_ms=5,longest_ms=3,slices=2,
                     buffer_bytes=100000,inbound_ms=4,outbound_ms=.07)
        self.assertEqual(verify_migration(profile,99000),profile)
        verify_migration(dict(profile,longest_slice=1),99000)
        for change in [dict(longest_slice=0),dict(longest_slice=3),dict(buffer_bytes=98000),dict(inbound_ms=-1),dict(slices=1),
                       dict(longest_ms=6),dict(work_ms=float('nan')),dict(mode='fallback')]:
            with self.assertRaises(ValueError):verify_migration({**profile,**change},99000)

class OutputAudio(unittest.TestCase):
    def test_reports_gaps_and_clipping_without_dropping_windows(self):
        from measure import audio_windows
        record='AudioWorklet {"frames":48000,"peak":1.2,"rms":0.4,"clipped":2,"gaps":1}'
        self.assertIsNone(audio_windows(''))
        self.assertEqual(audio_windows(record+'\n'+record),
                         dict(windows=2,frames=96000,peak=1.2,clipped=4,gaps=2))
        for invalid in [record.replace('48000','0'),record.replace('1.2','0.1'),record.replace(':2',':-1')]:
            with self.assertRaises(ValueError):audio_windows(invalid)

class SchedulerOccupancy(unittest.TestCase):
    def test_exclude_wait_and_validate_counts(self):
        from measure import verify_occupancy
        data=dict(slices=3,held_ms=9,longest_ms=5,over4=1,duration_s=.215)
        verify_occupancy(data)
        for mutation in [dict(held_ms=216),dict(over4=4),dict(over4=0),dict(slices=1),dict(longest_ms=11)]:
            with self.assertRaises(ValueError):verify_occupancy({**data,**mutation})

    def test_consumer_counts_include_single_merges(self):
        from measure import page_backlog
        line='S8_LOAD_BACKLOG {"dropped":0,"merged":0,"waiting":0,"ring":0}\nS8_LOAD_CONSUMER delivered=10 merged=1'
        summary=page_backlog(line)
        self.assertEqual((summary['session_delivered'],summary['session_merged']),(10,1))
        with self.assertRaises(ValueError):page_backlog(line+'\nS8_LOAD_MERGED 10')

class FirstAction(unittest.TestCase):
    def test_field_clock_and_visible_response(self):
        from measure import first_action,inventory_response
        keys=[2000+i*500 for i in range(10)]
        grid=[[1950,0],[2060,700]]+[[k+120,1800 if i%2==0 else 950] for i,k in enumerate(keys)]
        visual=dict(keys=keys,white_grid=grid,contrast=dict(points=1000,lit=990,dim=980))
        with self.assertRaises(ValueError):inventory_response({**visual,'contrast':dict(points=1000,lit=15,dim=995)},True)
        with self.assertRaises(ValueError):inventory_response(visual)
        evidence=dict(visual=visual,inventory_response=inventory_response(visual,True),
                      probes={'from':100},ms={'field':1850},input={'field_us':[[4000,11000]]})
        self.assertEqual(first_action(evidence),dict(field_to_key_ms=50,field_to_dequeue_ms=54,
            field_to_next_frame_ms=61,field_to_visible_ms=170,selection_to_visible_ms=2020))
        evidence['ms']['field']=1350
        with self.assertRaises(ValueError):first_action(evidence)

class ApplicationGaps(unittest.TestCase):
    def test_boundaries_are_inclusive_and_not_additive(self):
        from measure import input_gaps
        sample='''S8_LOAD_TIMER start=700.000 ret=00495019 ms=500
S8_LOAD_WAIT start=600.000 elapsed=50.000 kind=idle
S8_LOAD_GAP start=1250.000 elapsed=45.675 pc=009f5728
S8_LOAD_WAIT start=1252.000 elapsed=30.000 kind=event wait
S8_LOAD_GAP start=1600.000 elapsed=87.000 pc=1085ea80'''
        rows=input_gaps(sample,1000,500)
        self.assertEqual([(x['kind'],x['start_ms']) for x in rows],[('TIMER',-300),('GAP',250),('WAIT',252)])
        self.assertEqual(rows[-1]['reason'],'event wait')
