import json
import re
import unittest
from collections import defaultdict
from fixture import ROOT
from boundaries import SOURCES
from verify_reports import verify_contracts


class ContractMatrix(unittest.TestCase):
    def setUp(self):
        data=json.loads((ROOT/'reports/module-closure.json').read_text())
        self.modules=data
        self.observed=data['observed']

    def test_project_registrars(self):
        sources=set()
        for directory in ('runtime','backends','platforms/wasm'):
            for path in (ROOT/directory).rglob('*'):
                if path.suffix not in ('.cpp','.hpp','.inc'): continue
                if re.search(r'\bimports_register\s*\(',path.read_text()):
                    sources.add(str(path.relative_to(ROOT)))
        self.assertEqual(sources,set(SOURCES))
        rows=self.modules['hle']['registrations']
        self.assertEqual(len(rows),138)
        self.assertEqual(len(self.modules['hle']['aliases']),51)
        self.assertIn('l3codeca.acm!DriverProc',{r['interface'] for r in rows})
        verify_contracts(self.modules)

    def test_shared_handler_does_not_hide_missing_api(self):
        by_name=defaultdict(list)
        for row in self.observed['interfaces'].values():
            for candidate in row['candidates']:
                if 'contract' in candidate: by_name[candidate['handler']].append(candidate)
        shared=next(group for group in by_name.values() if len(group)>1)
        del shared[0]['contract']
        with self.assertRaisesRegex(ValueError,'missing or ambiguous'):
            verify_contracts(self.modules)

    def test_wrong_template(self):
        row=next(r for r in self.observed['interfaces'].values()
                 if any('contract' in c and '<' in c['handler'] for c in r['candidates']))
        next(iter(row['exit_family'].values()))['signature']='wrong(X86*)'
        with self.assertRaisesRegex(ValueError,'specialization'):
            verify_contracts(self.modules)

    def test_missing_harness(self):
        del self.modules['semantics']['sources']['tools/s8/ui_sources.py']
        with self.assertRaisesRegex(ValueError,'missing semantic suite'):
            verify_contracts(self.modules)

    def test_hidden_negative_control(self):
        self.observed['contract_coverage']['negative_controls']=[]
        with self.assertRaisesRegex(ValueError,'interface coverage'):
            verify_contracts(self.modules)

    def test_canvas_image_identity(self):
        self.modules['registration_matrix']['sources']['tools/bin/s3/client/Canvas.dll']='0'*64
        with self.assertRaisesRegex(ValueError,'Canvas reference mismatch'):
            verify_contracts(self.modules)

    def test_partial_registration_matrix(self):
        self.modules['registration_matrix']['runs'].pop()
        with self.assertRaisesRegex(ValueError,'incomplete registration'):
            verify_contracts(self.modules)

    def test_unobserved_is_not_a_launch(self):
        row=next(r for r in self.modules['hle']['registrations'] if r['status']=='unobserved')
        self.assertIn('isolated',row)
        row['status']='bound'
        with self.assertRaisesRegex(ValueError,'inconsistent'):
            verify_contracts(self.modules)

    def test_unreviewed_hle(self):
        self.modules['hle_audit_complete']=True
        self.modules.pop('hle_review')
        with self.assertRaisesRegex(ValueError,'unreviewed HLE'):
            verify_contracts(self.modules)
