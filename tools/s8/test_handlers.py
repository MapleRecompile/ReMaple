import copy
import json
import unittest

from cache_evidence import verify
from handler_evidence import decode
from fixture import ROOT


class Handlers(unittest.TestCase):
    def test_worker_delivery(self):
        names=['first','second']
        rows=['S8_HANDLER 1 8','S8_HANDLER_END 2','S8_HANDLER 0 4']
        self.assertEqual(decode('\n'.join(rows),names),dict(first=4,second=8))
        for extra in [rows[0],rows[1],'S8_HANDLER 0 0','S8_HANDLER 2 1','S8_HANDLER_END 3']:
            with self.assertRaises(ValueError):
                decode('\n'.join([*rows,extra]),names)
        with self.assertRaises(ValueError):
            decode(rows[0],names)

    def test_measured_entries(self):
        modules=json.loads((ROOT/'reports/module-closure.json').read_text())
        reference=json.loads((ROOT/'reports/aot-coverage.json').read_text())['runs']['guard-js-play']
        def check(value):
            verify(value,reference,modules['input_trial'],handlers=True)
        record=modules['handler_trial']
        check(record)
        for mutate in (lambda r:r['llvm_stores']['counts'].update(atomic=0),
                       lambda r:r['llvm_stores'].update(wasm=modules['current_guard_trial']['build']),
                       lambda r:r['manifest']['definitions'].popitem(),
                       lambda r:r['launches'][0]['direct'].update(import_default=1),
                       lambda r:r['launches'][0]['direct'].update({r['manifest']['names'][0]:1}),
                       lambda r:r['launches'][1]['direct'].pop('Tex_AddDirtyRect'),
                       lambda r:r['launches'][0]['direct'].pop('ncb_50'),
                       lambda r:r['launches'][0]['direct'].update(Buffer_Lock=0),
                       lambda r:r.update(audit=modules['current_guard_trial']['audit'])):
            changed=copy.deepcopy(record)
            mutate(changed)
            with self.assertRaises(ValueError):
                check(changed)


class Gameplay(unittest.TestCase):
    def test_session(self):
        import game_evidence
        modules=json.loads((ROOT/'reports/module-closure.json').read_text())
        def check(record):
            game_evidence.verify(record,modules['handler_trial'],modules['observed']['interfaces'])
        session=modules['game_trial']
        check(session)
        for mutate in (lambda r:r['channels'].pop(),
                       lambda r:r['launch']['ports'].pop(),
                       lambda r:r['launch']['counts'].update(stale_precompiled_block_count=0),
                       lambda r:r['launch']['counts']['code_versions'].pop(),
                       lambda r:r['screens']['T07'].pop('ch2')):
            changed=copy.deepcopy(session)
            mutate(changed)
            with self.assertRaises(ValueError):
                check(changed)

    def test_reference(self):
        from baseline import verify_reference
        data=json.loads((ROOT/'reports/performance.json').read_text())['baseline']
        verify_reference(data,data['inputs'])
        data['inputs']['Base.wz']['bytes']+=1
        with self.assertRaises(ValueError):
            verify_reference(data,data['inputs'])

    def test_revised_session(self):
        import game_evidence
        modules=json.loads((ROOT/'reports/module-closure.json').read_text())
        pair=modules['handler_trial']
        record=modules['utf8_game']
        def check(value):
            game_evidence.verify(value,pair,modules['observed']['interfaces'],modules['utf8_trial'])
        check(record)
        with self.assertRaisesRegex(ValueError,'revision mismatch'):
            check({**record,'host':pair['host']})
        with self.assertRaisesRegex(ValueError,'revision mismatch'):
            check({**record,'transformer':pair['transformer']})
