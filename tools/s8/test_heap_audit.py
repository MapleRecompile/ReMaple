import json
import unittest
from fixture import ROOT
from heap_audit import verify


class HeapAudit(unittest.TestCase):
    def setUp(self):
        modules=json.loads((ROOT/'reports/module-closure.json').read_text())
        self.trial=modules['handler_trial']
        self.data=modules['heap_audit']

    def test_changed_alias(self):
        rows=self.data['inventory']['rows']
        next(r for r in rows if r.get('use')=='socket')['use']='frame-source'
        with self.assertRaisesRegex(ValueError,'unreviewed'):
            verify(self.data,self.trial)

    def test_wrong_worker(self):
        self.data['inventory']['files']['web/worker.js']='0'*64
        with self.assertRaisesRegex(ValueError,'host mismatch'):
            verify(self.data,self.trial)

    def test_missing_scalar(self):
        rows=self.data['inventory']['rows']
        rows.remove(next(r for r in rows if r['kind']=='scalar'))
        with self.assertRaisesRegex(ValueError,'unreviewed'):
            verify(self.data,self.trial)

    def test_wrong_view_width(self):
        self.data['inventory']['views']['HEAPU8']='Uint16Array'
        with self.assertRaisesRegex(ValueError,'unreviewed'):
            verify(self.data,self.trial)

    def test_old_glue_cannot_supply_new_evidence(self):
        import utf8_evidence
        record=json.loads((ROOT/'reports/module-closure.json').read_text())['utf8_trial']
        utf8_evidence.verify(record,self.trial)
        with self.assertRaises(ValueError):
            utf8_evidence.verify({**record,'host':self.trial['host']},self.trial)

    def test_corrected_ast_rejects_original_or_missing_guard(self):
        modules=json.loads((ROOT/'reports/module-closure.json').read_text())
        trial=modules['utf8_trial']
        corrected=modules['utf8_heap_audit']
        verify(corrected,trial,True)
        with self.assertRaises(ValueError):
            verify(self.data,trial,True)
        corrected['inventory']['negative'].remove('short-utf8')
        with self.assertRaisesRegex(ValueError,'unreviewed'):
            verify(corrected,trial,True)

    def test_thread_audit_rejects_missing_or_duplicate_worker(self):
        from utf8_evidence import verify_threads
        trial=json.loads((ROOT/'reports/module-closure.json').read_text())['thread_trial']
        writes=trial['writes']
        verify_threads(writes,trial['instrument'])
        for workers in (writes['workers'][:-1],writes['workers']+[writes['workers'][1]]):
            with self.assertRaisesRegex(ValueError,'worker'):
                verify_threads({**writes,'workers':workers},trial['instrument'])
        with self.assertRaisesRegex(ValueError,'worker'):
            verify_threads({**writes,'failed':True},trial['instrument'])
