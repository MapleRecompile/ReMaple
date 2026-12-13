import unittest
from memory import summarize
from report import coverage, sample


class Evidence(unittest.TestCase):
    def test_partial_run_does_not_claim_zero(self):
        data=coverage("S8_AOT running instructions=100 calls=3 distinct=1 scans=1 heap=1024\n")
        self.assertFalse(data["clean_exit"])
        self.assertIsNone(data["unknown_pc_count"])
        self.assertIsNone(data["unimplemented_stub_hit_count"])

    def test_stage_stop(self):
        data=coverage("S8_STAGE_BEGIN 3 112\nS3_STOP untranslated_pc 00000000 108079a5\n"
                      "S8_AOT stop instructions=50 calls=5 distinct=4 scans=1 heap=500\n")
        self.assertEqual(data["unknown_pc_count"],1)
        self.assertIsNone(data["unknown_indirect_target_count"])
        stage=data["stage_samples"][0]
        self.assertFalse(stage["completed"])
        self.assertEqual(stage["last"]["calls"],5)
        self.assertIn("108079a5",stage["stop"])

    def test_platform_denial_is_separate_from_unknown_import(self):
        data=coverage('S8_STRICT executable_sections=15\nS8_BOUNDARY imports=42 denied_snapshot=1 unavailable_netbios=0\n'
                      'S8_AOT exit instructions=2 calls=3 distinct=1 scans=1 heap=4\n{"exit":0}')
        self.assertEqual(data["platform_boundaries"][0]["denied_snapshot"],1)
        self.assertIsNone(data["unimplemented_stub_hit_count"])
        self.assertEqual(data["unresolved_import_stops"],0)

    def test_process_tree_excludes_siblings_and_runner(self):
        rows="10 1 30 0\n11 10 200 99.5\n12 11 50 4.5\n13 1 400 90"
        self.assertEqual(summarize(10,rows),dict(processes=2,rss_kib=250,cpu_percent=104.0))
        self.assertIsNone(summarize(14,rows))

    def test_exit_without_strict_marker_is_incomplete(self):
        log='S8_AOT exit instructions=2 scans=1\n{"exit":0}'
        self.assertIsNone(coverage(log)['unknown_pc_count'])
        self.assertIsNone(coverage('S8_STRICT executable_sections=0\n'+log)['unknown_pc_count'])
        self.assertIsNone(coverage('S8_STRICT executable_sections=15\nWebAssembly.Exception\n'+log)['unknown_pc_count'])

    def test_frame_cost(self):
        row=sample('S7_COST frame=6.06 raster=0.33 draws=341 other=0 compute=2.32 blit_pixels=0')
        self.assertEqual(row['frame_raster_compute_samples_ms'],[[6.06,0.33,2.32]])


if __name__=='__main__':
    unittest.main()
