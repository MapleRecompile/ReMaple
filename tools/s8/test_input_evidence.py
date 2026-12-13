import copy
import json
import unittest
from fixture import ROOT
from input_evidence import verify


class InputEvidence(unittest.TestCase):
    def test_same_binary_new_host(self):
        modules=json.loads((ROOT/'reports/module-closure.json').read_text())
        sound=modules['sound_trial']
        record=modules['input_trial']
        verify(record,sound)
        for field,value in [('host',sound['host']),('link',sound['link']),
                            ('channels',[1,2,1]),('events',record['events'][:-2]),
                            ('screens',{}),('log','')]:
            with self.subTest(field=field),self.assertRaises(ValueError):
                verify({**record,field:value},sound)
        launch=copy.deepcopy(record['launch'])
        launch['api_hits']['user32.dll!PeekMessageA']+=1
        with self.assertRaisesRegex(ValueError,'input trial counters'):
            verify({**record,'launch':launch},sound)

    def test_refresh_only_input(self):
        import tempfile
        from pathlib import Path
        from link_audit import archive_before_input_change, recorded_link
        with tempfile.TemporaryDirectory() as tmp:
            out=Path(tmp)
            path=out/'link-audit.json'
            old={'wasm_sha256':'a','browser_host':{'files':{
                'web/input.mjs':'dd02c0ba101eddfe0eb8b7870c575cb9b693f09c16c2a9471d045a958feeb27d',
                'web/worker.js':'b'}},'execution_boundary':{'scope':'old'}}
            path.write_text(json.dumps(old))
            new=copy.deepcopy(old)
            new['browser_host']['files']['web/input.mjs']='new'
            new['execution_boundary']=None
            with self.assertRaisesRegex(ValueError,'other host evidence'):
                archive_before_input_change(out,{**new,'wasm_sha256':'changed'})
            modified=copy.deepcopy(new)
            modified['browser_host']['files']['web/worker.js']='changed'
            with self.assertRaisesRegex(ValueError,'other host evidence'):
                archive_before_input_change(out,modified)
            self.assertFalse((out/'return-link-audit.json').exists())
            archive_before_input_change(out,new)
            path.write_text(json.dumps(new))
            archive_before_input_change(out,new)
            self.assertEqual(recorded_link(out),old)
            path.write_text(json.dumps({**old,'wasm_sha256':'conflict'}))
            with self.assertRaisesRegex(ValueError,'conflicting'):
                archive_before_input_change(out,{**new,'wasm_sha256':'conflict'})


class FieldSession(unittest.TestCase):
    def test_saved_drop_and_page_identity(self):
        from field_evidence import verify
        modules=json.loads((ROOT/'reports/module-closure.json').read_text())
        data=json.loads((ROOT/'reports/aot-coverage.json').read_text())
        trial=modules['input_trial']
        before=data['corrected_field']
        after=data['focus_trial']
        verify(before,trial)
        verify(after,trial,True)
        with self.assertRaisesRegex(ValueError,'inventory'):
            verify({**before,'saved':dict(map=100000000,itemid=4030012,quantity=0)},trial)
        with self.assertRaises(ValueError):
            verify({**after,'host':trial['host']},trial,True)

    def test_focus_archive(self):
        from tempfile import TemporaryDirectory
        from pathlib import Path
        from link_audit import archive_before_focus_change,pre_focus_link,PRE_FOCUS
        with TemporaryDirectory() as tmp:
            folder=Path(tmp)
            old=dict(browser_host=dict(files={'web/page.js':PRE_FOCUS}),wasm_sha256='old')
            (folder/'link-audit.json').write_text(json.dumps(old))
            new=copy.deepcopy(old)
            new['browser_host']['files']['web/page.js']='changed'
            with self.assertRaises(ValueError):
                archive_before_focus_change(folder,{**new,'wasm_sha256':'changed'})
            archive_before_focus_change(folder,new)
            (folder/'link-audit.json').write_text(json.dumps(new))
            self.assertEqual(pre_focus_link(folder),old)
