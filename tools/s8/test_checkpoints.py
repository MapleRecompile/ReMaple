import unittest
from checkpoints import transform


class Checkpoints(unittest.TestCase):
    def test_live_owner_only(self):
        code = """void fn_009f19f2(X86 *c) {
    jmp_buf *b_ = recomp_msvc_frame_enter(c, 1, 2);
    if (setjmp(*b_)) { recomp_jump(c, recomp_msvc_frame_land(c)); return; }
    TAIL_FN(009f1c13); return;
}
void fn_009f1c13(X86 *c) {
    TAIL_FN(009f1c2f); return;
}
"""
        patched = transform(code)
        self.assertIn('s8_live_jump(c, S3_ADDR(009f1c13))', patched)
        self.assertIn('s8_live_jump(c, recomp_msvc_frame_land(c))', patched)
        self.assertIn('TAIL_FN(009f1c2f)', patched)

    def test_unknown_shape(self):
        with self.assertRaises(ValueError):
            transform("void fn_1(X86 *c) { setjmp(buf); }")


if __name__ == '__main__':
    unittest.main()
