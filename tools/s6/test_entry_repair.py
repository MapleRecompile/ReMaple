"""Offline S6 checks using the staged, locked v083 images and the linked audit."""
from pathlib import Path
import json
import runpy
import tempfile
import unittest
from unittest.mock import patch

from entry_codegen import (Images, OUT, ROOT, boundary, bounded_cases, compile_missing, st)
from entry_stops import handle_stop

AUDIO = set(int(pc, 16) for pc in """
00f20b15 00f317cb 00f35dec 00f35f20 00f35f25 00f35f28 00f35f38 00f35f4c
00f36ced 00f37ed0 00f39d94 00f3c3f5 00f3e220 00f3e30a 00f3f6a9 00f3f70c
00f3f840 00f3f845 00f3f848 00f3f858 00f3f86c 00f45448 00f48825
""".split())


class EntryChecks(unittest.TestCase):
    def test_locked_audio(self):
        graph = Images().graph(min(AUDIO))
        self.assertEqual(graph.module, "mss32.dll")
        self.assertTrue(all(boundary(graph, pc, set()) for pc in AUDIO))
        self.assertFalse(boundary(graph, 0x00f20b11, set()))
        self.assertTrue(AUDIO <= compile_missing(graph, AUDIO, set())[0])

    def test_adjacent_tables_and_persistent_roots(self):
        graph = Images().graph(0x7cebe6)
        cases = set()
        for site, count in [(0x7cebe6, 9), (0x7ced3b, 10), (0x8a09be, 9), (0x8a0b13, 10)]:
            targets = bounded_cases(graph, site)
            self.assertEqual(len(targets), count)
            cases.update(targets)
        self.assertEqual(len(cases), 38)
        self.assertFalse(bounded_cases(graph, 0x7cebe7))
        manifest = st.read(ROOT / "runtime/v083/media-seeds.json")
        required = {f"{pc:08x}" for pc in AUDIO | cases}
        self.assertTrue(required <= set(manifest["verified_entries"]))
        report = st.read(OUT / "entry-audit.json")
        self.assertEqual(report["native_sha256"], st.file_sha(OUT.parent / "s4/native/bin/v083-startup"))
        self.assertFalse(required.intersection(report["candidates"]))
        for key in ("priority", "missing_returns", "historical_missing"):
            self.assertFalse(report[key])

    def test_regenerate_verified_seeds(self):
        images = Images()
        manifest = st.read(ROOT / "runtime/v083/media-seeds.json")
        roots = {int(pc, 16) for pc in manifest["verified_entries"]}
        graphs = {images.graph(pc) for pc in roots}
        for graph in graphs:
            pcs = {pc for pc in roots if graph.exe_code(pc)}
            graph.collect(sorted(pcs), (), len(pcs), recover_switch_cases=True)
            rows, _, _, _, _ = graph.generate()
            self.assertTrue(pcs <= {pc for pc, _ in rows})

    def test_repeat_stop(self):
        # Exercise the real subprocess without deliberately crashing a client.
        with tempfile.TemporaryDirectory() as folder:
            run = Path(folder)
            audit = st.read(OUT / "entry-audit.json")
            (run / "build.json").write_text(json.dumps({key: audit[key] for key in
                                                        ("guest_sha256", "native_sha256")}))
            (run / "startup.log").write_text("S3_STOP unknown_indirect_jump 00f317cb 00f31726\n")
            handle_stop(run, True)
            self.assertEqual(st.read(run / "entry-repair.json")["status"], "checked")
            self.assertIn("already present", (run / "entry-repair.log").read_text())

    def test_failed_build_rolls_back(self):
        import entry_codegen
        repair = runpy.run_path(str(Path(__file__).with_name("repair-entries.py")))["repair"]
        with tempfile.TemporaryDirectory() as folder:
            root = Path(folder)
            gen = root / "gen"
            gen.mkdir()
            host = root / "native/bin/v083-startup"
            host.parent.mkdir(parents=True)
            host.write_bytes(b"old")
            seeds = root / "runtime/v083/media-seeds.json"
            seeds.parent.mkdir(parents=True)
            seeds.write_text("{}")
            dispatch = gen / "dispatch.cpp"
            original = ("const S3Entry s3_entries[] = {\n    {0x00f20b10u, fn_00f20b10},\n};\n"
                        "const uint32_t s3_returns[] = {\n};\n")
            dispatch.write_text(original)

            def fail(*args, **kwargs):
                self.assertIn("fn_00f20b15", dispatch.read_text())
                host.write_bytes(b"failed")
                raise RuntimeError("audit failure")

            with patch.dict(repair.__globals__, GEN=gen, ROOT=root, OUT=root), \
                    patch.object(entry_codegen, "GEN", gen), patch("subprocess.run", side_effect=fail):
                with self.assertRaisesRegex(RuntimeError, "audit failure"):
                    repair({0x00f20b15})
            self.assertEqual(host.read_bytes(), b"old")
            self.assertEqual(seeds.read_text(), "{}")
            self.assertEqual(dispatch.read_text(), original)
            self.assertEqual(list(gen.iterdir()), [dispatch])

    def test_invalid_pc(self):
        repair = runpy.run_path(str(Path(__file__).with_name("repair-entries.py")))["repair"]
        with self.assertRaisesRegex(ValueError, "Unverified"):
            repair({0xdeadbeef})

    @patch("entry_stops.subprocess.run")
    def test_record_and_repair(self, build):
        with tempfile.TemporaryDirectory() as folder:
            run = Path(folder)
            (run / "build.json").write_text('{"guest_sha256":"test","native_sha256":"test"}')
            log = run / "startup.log"
            evidence = run / "entry-repair.json"
            log.write_text("S3_STOP unknown_import 00f317cb 00000000\n")
            handle_stop(run, True)
            self.assertFalse(evidence.exists())
            log.write_text("".join(f"S3_STOP {kind} 00f317cb 00000000\n" for kind in
                ("untranslated_pc", "untranslated_dll_entry", "unknown_indirect_call", "unknown_indirect_jump")))
            handle_stop(run, False)
            build.assert_not_called()
            self.assertEqual(st.read(evidence)["status"], "disabled")
            build.return_value.returncode = 1
            handle_stop(run, True)
            build.assert_called_once()
            self.assertEqual(build.call_args.args[0][2:], ["00f317cb"])
            self.assertEqual(len(st.read(evidence)["stops"]), 4)
            self.assertEqual(st.read(evidence)["status"], "failed")


if __name__ == "__main__":
    unittest.main()
