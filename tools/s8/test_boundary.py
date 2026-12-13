import copy
import json
import unittest
from boundaries import extra_registrations
from build_evidence import compilation, execution_boundary, diagnostic_boundary
from fixture import ROOT


class Boundary(unittest.TestCase):
    def test_dispatch_table(self):
        source='''static const ComMethod tableA[] = {{"Play",4,play_a}};
        static const ComMethod tableB[] = {{"Play",3,play_b}};
        com_define(IF_B, "DSOUND.dll", "IB", tableB, std::size(tableB));'''
        rows=list(extra_registrations('dsound.cpp',source))
        self.assertEqual(len(rows),1)
        self.assertEqual(rows[0][:4],('DSOUND.dll','IB::Play','3','play_b'))

    def test_code_approval_is_version_specific(self):
        audit=json.loads((ROOT/'reports/module-closure.json').read_text())['link_audit']
        self.assertTrue(execution_boundary(audit))
        for key in ['wasm_sha256','discarded','excluded','browser_host','host_imports']:
            changed=copy.deepcopy(audit)
            changed[key]=[] if isinstance(changed[key],list) else 'changed'
            self.assertIsNone(execution_boundary(changed))

    def test_diagnostic_requires_exact_host_binary_and_audit(self):
        audit=json.loads((ROOT/'reports/module-closure.json').read_text())['diagnostic_link_audit']
        runs=json.loads((ROOT/'reports/aot-coverage.json').read_text())['runs']
        for label in ('guard-js-play','guard-offline'):
            run=runs[label]
            self.assertEqual(diagnostic_boundary(audit,run),run['launches'][0]['diagnostic_boundary'])
            for key in ('wasm_sha256','write_audit','served_host'):
                changed=copy.deepcopy(run)
                changed[key]={}
                self.assertIsNone(diagnostic_boundary(audit,changed))
            self.assertIsNone(diagnostic_boundary(dict(audit,excluded=[]),run))
        self.assertIsNone(diagnostic_boundary(audit,runs['release']))
        run=runs['guard-js-play']
        run['host_guard']['transformer']='unreviewed'
        self.assertIsNone(diagnostic_boundary(audit,run))

    def test_effective_option(self):
        flags='-DRECOMP_DEV_LOADERS=0 -DV083_STRICT_AOT -O0 -O3'
        commands=''.join(f'em++ {flags} -c {src}.cpp\n' for src in ['startup','cpu','import-policy'])
        commands+='em++ -sENVIRONMENT=worker -fwasm-exceptions'
        self.assertEqual(compilation(commands)['flags'][0]['optimization'],'-O3')
        for bad in ('interp','thunks'):
            with self.assertRaises(ValueError):
                compilation('em++ -c '+bad+'.cpp\n'+commands)
