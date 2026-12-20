from pathlib import Path
import sys
import tempfile
import unittest

sys.path.insert(0, str(Path(__file__).resolve().parents[2] / 'tools/e2'))
import database as db


class ReaderReview(unittest.TestCase):
    def setUp(self):
        temp = tempfile.TemporaryDirectory()
        self.addCleanup(temp.cleanup)
        self.output = Path(temp.name)
        self.record = db.load(db.REVIEW)
        db.publish(self.record, self.output)

    def snapshot(self):
        return {p.name: p.read_bytes() for p in self.output.iterdir()}

    def test_repeat_and_rename(self):
        before = self.snapshot()
        db.publish(db.load(db.REVIEW), self.output)
        self.assertEqual(before, self.snapshot())
        manifest = self.output / 'dispatch.json'
        first = db.load(manifest)
        self.assertEqual(first['pc'], 0x1005bb9c)
        self.record['claims']['name'][0] = 'RenamedRead'
        db.publish(self.record, self.output)
        second = db.load(manifest)
        for key in ('key', 'samples', 'pc', 'code_sha256'):
            self.assertEqual(first[key], second[key])
        self.assertIn('RenamedRead', (self.output / 'symbols.tsv').read_text())

    def test_reviewed_stack_accesses(self):
        slots = db.load(self.output / 'dispatch.json')['stack_claims']
        self.assertEqual(slots[0]['load_width']['status'], 'unknown')
        self.assertEqual(slots[0]['entry_esp_offset']['status'], 'inferred')
        for i, slot in enumerate(slots[1:], 2):
            self.assertEqual(slot['entry_esp_offset']['value'], i*4)
            self.assertEqual(slot['load_width']['status'], 'evidenced')
            self.assertEqual(slot['load_width']['value'], 4)
            self.assertEqual(slot['name']['status'], 'inferred')
        code = {pc-0x10050000: raw for pc, raw in db.instructions(0x1005bb9c)}
        code[0xbbff] = code[0xbb9f]
        with self.assertRaisesRegex(ValueError, 'unexpected reader load'):
            db.stack_claims(self.record, code)

    def test_incomplete_review(self):
        before = self.snapshot()
        for edit in (lambda r: r.update(history=[' ']), lambda r: r['claims'].pop('effects'),
                     lambda r: r['stack'][0].__setitem__(slice(2,4), ['owner','evidenced'])):
            record = db.load(db.REVIEW)
            edit(record)
            with self.assertRaises(ValueError):
                db.publish(record, self.output)
            self.assertEqual(before, self.snapshot())

    def test_rejection_preserves_publication(self):
        before = self.snapshot()
        for key in ('sha256', 'code_sha256', 'stack', 'claims'):
            bad = db.load(db.REVIEW)
            if key == 'stack':
                bad[key][2][0] = 8
            elif key == 'claims':
                bad[key]['result'][2] = ''
            else:
                bad[key] = '0' * 64
            with self.assertRaises(ValueError):
                db.publish(bad, self.output)
            self.assertEqual(before, self.snapshot())


class Layouts(unittest.TestCase):
    def test_publication(self):
        import layouts
        with tempfile.TemporaryDirectory() as stage:
            out = Path(stage)
            layouts.export(out)
            before = {p.name: p.read_bytes() for p in out.iterdir()}
            layouts.export(out)
            self.assertEqual(before, {p.name: p.read_bytes() for p in out.iterdir()})
            data = db.load(out / 'types.json')
            self.assertIn('InputPacket', data['types'])
            claims = data['types']['PlayerNode']['claims']
            self.assertEqual(claims['size']['status'], 'unknown')
            self.assertEqual(claims['ownership']['status'], 'inferred')
            field = claims['fields'][1]
            self.assertEqual(field['offset']['value'], 16)
            self.assertEqual(field['width']['status'], 'evidenced')
            self.assertIn('009727ab', field['offset']['witnesses'])
            entries = db.load(out / 'exe-dispatch.json')
            self.assertEqual(len(entries), len(data['symbols']))
            for entry in entries:
                self.assertEqual(entry['key'], f"{data['sha256']}:{entry['rva']:08x}")
                self.assertEqual(entry['route'], 'existing')
            self.assertEqual(before['layouts.hpp'], (db.ROOT / 'generated/e2/layouts.hpp').read_bytes())
            self.assertEqual(len(data['symbols']), len((out / 'exe-symbols.tsv').read_text().splitlines()))

    def test_packet_conflicts_leave_both_reviews_intact(self):
        import layouts
        for table, key in [('types', 'InputPacket'), ('symbols', '004065f3')]:
            data = dict(types={}, symbols={})
            data[table][key] = 'other review'
            record = db.load(layouts.PACKET)
            before = db.encode([data, record])
            with self.assertRaisesRegex(ValueError, 'conflicting packet'):
                layouts.merge_packet(data, record)
            self.assertEqual(before, db.encode([data, record]))

    def test_packet_review_before_layout_publication(self):
        import layouts
        for problem in ('layout', 'source', 'identity', 'duplicate'):
            record = db.load(layouts.PACKET)
            if problem == 'layout':
                record['fields'][0][1] = 4
            elif problem == 'source':
                record['layout_source'] = ' '
            elif problem == 'identity':
                record['entries'][0]['code_sha256'] = '0' * 64
            else:
                record['entries'][1]['rva'] = record['entries'][0]['rva']
            data = dict(types={}, symbols={})
            with self.assertRaises(ValueError):
                layouts.merge_packet(data, record)
            self.assertEqual(data, dict(types={}, symbols={}))

    def test_equipment_records(self):
        import layouts
        import category_records
        import equipment_scene
        data=layouts.compile_records()
        rows=category_records.review(data)
        self.assertEqual(set(rows),set(equipment_scene.CALLERS))
        for pc,row in rows.items():
            group,returns=equipment_scene.CALLERS[pc]
            self.assertEqual(row['category'],group)
            self.assertEqual(row['returns'],[int(ret,16)-0x400000 for ret in returns])
            self.assertEqual(len(row['instruction_rvas']),9)
        data['equipment']['005d07ba']['returns'][0]='005cf236'
        with self.assertRaisesRegex(ValueError,'continuation'):
            category_records.review(data)
        data['equipment']['005d07ba']['group']=191
        with self.assertRaisesRegex(ValueError,'category code'):
            category_records.review(data)

    def test_invalid_layouts(self):
        import layouts
        for field in (['other', 3, 2], ['other', 4, 8], ['a', 4, 2], ['other', 4, 3]):
            with self.assertRaises(ValueError):
                layouts.validate_fields('example', dict(
                    extent=8, fields=[['a', 0, 4], field], witnesses=['00961d15']))


class CombinedPublication(unittest.TestCase):
    def test_reader_instruction_partition(self):
        import generate
        with tempfile.TemporaryDirectory() as directory:
            out = Path(directory)
            generate.generate(out)
            data = db.load(out/'paths.json')
            mapping = data['source_map']
            source = (out/mapping['file']).read_bytes()
            self.assertEqual(mapping['source_sha256'], db.digest(source))
            for file, digest in mapping['headers'].items():
                self.assertEqual(digest, db.digest((out/file).read_bytes()))
            self.assertEqual(mapping['mapped'][str(0x1005bbb0)]['file'], 'scalar.hpp')
            mapped, excluded = mapping['mapped'], mapping['excluded']
            self.assertFalse(mapped.keys() & excluded.keys())
            self.assertEqual(mapped.keys() | excluded.keys(), data['cfg'].keys())
            self.assertEqual(excluded[str(0x1005bbcc)], 'bulk copy')
            for width, variants in data['paths'].items():
                for written, variant in enumerate(variants):
                    pcs = variant['pcs']
                    self.assertEqual(0x1005bc0b in pcs, bool(written))
                    copies = [mapped[str(pc)] for pc in pcs
                              if mapped[str(pc)]['region'].startswith('copy')]
                    self.assertTrue(copies)
                    for copy in copies:
                        self.assertEqual(copy['region'], 'copy'+width)
                        line = source.splitlines()[copy['lines'][-1]-1]
                        self.assertIn(f'case {width}:'.encode(), line)

    def test_stale_reader_map(self):
        import generate
        entry = db.validate(db.load(db.REVIEW))
        cfg = generate.graph(entry)
        paths = {w:[generate.specialize(cfg, entry['pc'], w, flag) for flag in (False, True)]
                 for w in (1, 2, 4)}
        source = (db.ROOT/'generated/e2/candidate.hpp').read_text()
        scalar = (db.ROOT/'generated/e2/scalar.hpp').read_text()
        build = generate.reader_map.build
        for changed in (source.replace('case 1:', 'case 5:'), source+source):
            with self.assertRaisesRegex(ValueError, 'reader anchor'):
                build(entry, cfg, paths, changed, scalar)
        with self.assertRaisesRegex(ValueError, 'instruction partition'):
            build(entry, dict(cfg, extra={}), paths, source, scalar)

    @unittest.skipUnless((db.ROOT/'tools/bin/s3/client/MapleStory.exe').is_file(),
                         'local S3 image required')
    def test_growth_code_matches_locked_image(self):
        import inventory
        import index_code
        _, image = inventory.locked_image()
        for pc in [row[0] for row in index_code.ENTRIES] + [0xa61004, 0xa61014, 0xa61040]:
            raw = index_code.code(pc)
            start = pc-inventory.BASE
            self.assertEqual(image[start:start+len(raw)], raw, hex(pc))

    @unittest.skipUnless((db.ROOT/'tools/bin/s3/client/MapleStory.exe').is_file(),
                         'local S3 image required')
    def test_weapon_call_chain(self):
        import inventory
        import weapon
        _, image = inventory.locked_image()
        for pc in (weapon.ENTRY, 0x8c470d):
            raw = b''.join(code for _, code in db.instructions(pc))
            offset = pc-inventory.BASE
            self.assertEqual(image[offset:offset+len(raw)], raw)
        for pc, target in ((0x949b90, 0x8c470d), (0x8c4711, weapon.ENTRY),
                           (0x950ac9, weapon.ENTRY), (0x9573a4, weapon.ENTRY),
                           (0x76479d, weapon.ENTRY), (0x96cec6, weapon.ENTRY),
                           (0x5c9a07, weapon.ENTRY), (0x5c9b12, weapon.ENTRY)):
            offset = pc-inventory.BASE
            self.assertEqual(image[offset], 0xe8)
            delta = int.from_bytes(image[offset+1:offset+5], 'little', signed=True)
            self.assertEqual(pc+5+delta, target)

    def test_weapon_paths(self):
        from unittest.mock import patch
        import weapon
        with tempfile.TemporaryDirectory() as directory:
            out = Path(directory)
            weapon.export(out)
            header = (out/'weapon.hpp').read_bytes()
            source = db.load(out/'weapon.json')
            self.assertEqual(source['header_sha256'], db.digest(header))
            paths = source['paths'].values()
            self.assertEqual(sorted(len(p['pcs']) for p in paths), [8,19,20,23,24,25])
            self.assertEqual({pc for p in paths for pc in p['pcs']},
                             {pc for pc, _ in db.instructions(weapon.ENTRY)})
            for path in paths:
                self.assertEqual(path['pcs'][0], weapon.ENTRY)
                self.assertEqual(path['pcs'][-1], 0x460adb)
                self.assertIn('return {', header.decode().splitlines()[path['line']-1])
            with patch.object(db, 'instructions', return_value=[(weapon.ENTRY, b'')]):
                with self.assertRaisesRegex(ValueError, 'weapon code changed'):
                    weapon.export(out)
            self.assertEqual(header, (out/'weapon.hpp').read_bytes())

    def test_changed_growth_code(self):
        from unittest.mock import patch
        import index_code
        code = index_code.code
        with tempfile.TemporaryDirectory() as directory:
            out = Path(directory)
            for pc in (0x72900a, 0x728f5e, 0xa61004, 0xa61014, 0xa61040):
                with patch.object(index_code, 'code', lambda at: code(at)[:-1] if at == pc else code(at)):
                    with self.assertRaisesRegex(ValueError, 'unreviewed growth'):
                        index_code.export(out)
            self.assertEqual(list(out.iterdir()), [])

    def test_late_failure_keeps_prior_export(self):
        from unittest.mock import patch
        import generate
        with tempfile.TemporaryDirectory() as directory:
            out = Path(directory) / 'export'
            generate.generate(out)
            before = {p.name:p.read_bytes() for p in out.iterdir()}
            for name in generate.HEADERS:
                self.assertEqual(before[name], (db.ROOT/'generated/e2'/name).read_bytes())
            with patch('growth.export', side_effect=ValueError('changed loop')):
                with self.assertRaisesRegex(ValueError, 'changed loop'):
                    generate.generate(out)
            self.assertEqual(before, {p.name:p.read_bytes() for p in out.iterdir()})
            self.assertEqual(list(Path(directory).iterdir()), [out])


class ProposalImport(unittest.TestCase):
    def test_repeat_conflicts_and_late_failure(self):
        with tempfile.TemporaryDirectory() as temp:
            directory=Path(temp)
            output=directory/'out'
            for name in ('functions','basic-blocks','cfg','globals','imports','indirect-targets','vtables'):
                (directory/(name+'.json')).write_text('[[4194304,"a"],[4194304,"b"]]')
            first=db.import_analysis(directory,output)
            self.assertEqual(first['rows'],14)
            self.assertEqual(first['provenance'],'unverified')
            self.assertEqual(first['sha256'],db.digest((output/'proposals.jsonl').read_bytes()))
            self.assertEqual(db.import_analysis(directory,output),first)
            snapshot={p.name:p.read_bytes() for p in output.iterdir()}
            (directory/'functions.json').write_text('[]')
            (directory/'vtables.json').write_text('[[0]]')
            with self.assertRaisesRegex(ValueError,'vtables'):
                db.import_analysis(directory,output)
            self.assertEqual(snapshot,{p.name:p.read_bytes() for p in output.iterdir()})
            (directory/'vtables.json').write_text('[]')
            manifest=output/'proposals.manifest.json'
            manifest.unlink()
            manifest.mkdir()
            with self.assertRaises(OSError):
                db.import_analysis(directory,output)
            self.assertEqual((output/'proposals.jsonl').read_bytes(),snapshot['proposals.jsonl'])
