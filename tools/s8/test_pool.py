import unittest
from copy import deepcopy
from pool_evidence import measure,snapshots
from upgrade_evidence import window


def baseline():
    a=dict(time='00:00:01.000',ap=20,used=5,max_hp=20000,max_mp=20000,hp=16000,mp=16000)
    b={**a,'time':'00:00:13.000'}
    return dict(before=a,after=b,panel=b.copy(),events=[])


class PoolTest(unittest.TestCase):
    def test_allocations(self):
        sample=baseline()
        sample['after'].update(ap=19,used=6,max_mp=20028)
        sample['panel']['max_mp']=20028
        sample['events']=[dict(time='00:00:03.000',ap=8192)]
        self.assertEqual(measure(sample,'mp'),28)
        for field,value in [('events',[]),('events',sample['events']*2),('panel',baseline()['panel'])]:
            with self.subTest(field=field),self.assertRaises(ValueError):
                measure({**sample,field:value},'mp')
        with self.assertRaises(ValueError):
            measure(sample,'hp')

    def test_regen(self):
        sample=baseline()
        sample['after'].update(hp=16120)
        sample['panel']['hp']=16060
        sample['events']=[dict(time=t,hp=60,mp=0) for t in ['00:00:02.000','00:00:12.000']]
        self.assertEqual(measure(sample,'regen_hp'),60)
        for key,value in [('time','00:00:13.000'),('hp',59),('mp',1)]:
            broken=deepcopy(sample)
            broken['events'][1][key]=value
            with self.subTest(key=key),self.assertRaises(ValueError):
                measure(broken,'regen_hp')

    def test_reject_orphan(self):
        with self.assertRaises(ValueError):
            snapshots('00:00:00.000 S8_POOL 0 after 100 1302000 1000001 0 20 5 20000 20000 16000 16000 200')

    def test_ambiguous_upgrade(self):
        trial=baseline()
        event=dict(time='00:00:02.000')
        self.assertEqual(window(trial,[event]),event)
        for events in ([],[event,event],[dict(time=trial['after']['time'])]):
            with self.assertRaises(ValueError):
                window(trial,events)
