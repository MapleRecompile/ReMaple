from pathlib import Path
from tempfile import TemporaryDirectory
import unittest

from hot import guard_virtual_calls, PAGES, generate, specialize, drop_dead_flags


def routine(pc, body='', size=2):
    return (f'void fn_{pc}(X86 *RECOMP_CTX c) {{\n'
            f'    s3_instruction(c, 0x{pc}u, {size}u, 0x3150ull, 0x0ull);\n'
            f'    {body}\n}}\n')


class HotTranslation(unittest.TestCase):
    def test_span_boundaries(self):
        def op(pc, code):
            return (f'    s3_instruction(c, 0x10086{pc}u, 2u, 0x3150ull, 0x0ull);\n'
                    f'    {code}  /* 10086{pc} MOV EAX,ECX */\n')
        register = 'c->r[0] = c->r[1];'
        end = op('ade', register)
        self.assertIn('hot_span<0x10086adcu,4,0x31503150ull,0x22u,2,2,0x0ull>',
                      specialize(op('adc', register) + end))
        wide = ''.join(op(f'{pc:x}', 'c->r[0] = rd32(c->r[1]);') for pc in range(0xadc,0xaee,2))
        self.assertIn('16,0x3150315031503150ull,0x22222222u,8,14,0x3150315031503150ull>', specialize(wide))
        self.assertEqual(specialize(wide).count('hot_check<'), 1)
        for code in ('wr32(0, 1);', 'goto L_10086ade;', 'c->r[0] = rd32(0);',
                     'CALL_FN(12345678);', 'return;', 'L_10086ade:'):
            self.assertNotIn('hot_span', specialize(op('adc', code) + end))
        self.assertNotIn('hot_span', specialize(op('adb', register) + end))

    def test_virtual_dispatch(self):
        call = ('/* 1080e066 CALL dword ptr [EDX + 0x8c] */\n'
                '        uint32_t t_ = rd32((c->r[2] + 0x8cu));\n'
                '        c->r[4] -= 4; wr32(c->r[4], 0x1080e06cu);\n'
                '        recomp_call(c, t_);')
        for bodies in ({}, {'10087eb0': 'TAIL_FN(10087e53); return;'}):
            self.assertEqual(guard_virtual_calls(call,bodies),call)
        specialized=guard_virtual_calls(call,{'10087eb0': 'recomp_return(c);'})
        self.assertIn('if (t_ == 0x10087eb0u) hot_10087eb0(c); else recomp_call(c, t_);',specialized)
        self.assertEqual(specialized.count('wr32('),1)

    def test_frame_group(self):
        def push(n):
            return (f'    s3_instruction(c, 0x10086a{n:02x}u, 1u, 0x50ull, 0x0ull);\n'
                    f'    {{   /* 10086a{n:02x} PUSH EAX */\n'
                    '        uint32_t v_ = c->r[0];\n'
                    '        c->r[4] -= 4; wr32(c->r[4], v_);\n    }\n')
        body = ''.join(push(i) for i in range(4))
        grouped = specialize(body,frames=True)
        self.assertIn('hot_stack_range(c->r[R_ESP],16)',grouped)
        self.assertIn('checked_opcodes::instructions+=4',grouped)
        self.assertIn(body,grouped)
        for barrier in ['L_10086a02: ;','CALL_FN(10086a02);','return;',
                        'wr32(c->r[0], v_);','goto L_10086a02;']:
            self.assertNotIn('hot_stack_range',specialize(
                body.replace(push(1),push(1)+barrier+'\n'),frames=True))

    def test_flag_liveness(self):
        def op(pc, code):
            return f'    s3_instruction(c, 0x{pc}u, 2u, 0x3150ull, 0x0ull);\n{code}\n'
        cmp = '    {   /* 10086adc CMP EAX,EDI */\n        c->eflags_cf = 0;\n        c->eflags_zf = (r_ == 0);\n    }'
        first = op('10086adc', cmp)
        jump = op('10086ade','    if (c->eflags_zf) { goto L_10086ae2; }')
        last = op('10086ae2',cmp)
        for middle in ('    CALL_FN(12345678);', '    return;', '    RECOMP_BACKEDGE(c); goto L_10086adc;'):
            body = first + jump + op('10086ae0',middle+'\nL_10086ae2: ;') + last
            self.assertEqual(drop_dead_flags(body),body)
        body = first + jump + op('10086ae0','    /* 10086ae0 MOV EAX,ECX */\nL_10086ae2: ;') + last
        self.assertEqual(drop_dead_flags(body).count('eflags_cf ='),1)
        self.assertEqual(drop_dead_flags(body).count('eflags_zf ='),2)

    def test_profiled_supplement_and_shape_tail(self):
        with TemporaryDirectory() as directory:
            root = Path(directory)
            for shard in {page >> 4 for page in PAGES}:
                (root / f'boot_{shard:04x}.cpp').touch()
            (root / 'boot_1008.cpp').write_text(
                routine('10086adc', 'TAIL_FN(10086c04); return;') +
                routine('1008ad20') + routine('10086cf7') + routine('10086c04'))
            (root / 'augment_a_boot_009b.inc').write_text(
                routine('009b6205', 'CALL_FN(10086adc);') + routine('009b6206'))
            out = root / 'hot.cpp'
            generate(root, out)
            code = out.read_text()
            self.assertIn('hot_009b6205', code)
            self.assertNotIn('hot_009b6206', code)
            self.assertIn('hot_10086adc(c);', code)
            self.assertIn('recomp_seh_intercept(c, 0x10086c04u);', code)
            self.assertIn('hot_10086c04(c); return;', code)

    def test_pushes(self):
        def push(pc, arg):
            return (f'    s3_instruction(c, 0x{pc}u, 1u, 0x50ull, 0x0ull);\n'
                    f'    {{   /* {pc} PUSH EAX */\n        uint32_t v_ = {arg};\n'
                    '        c->r[4] -= 4; wr32(c->r[4], v_);\n    }\n')
        first = push('10086adc','c->r[0]')
        self.assertIn('hot_push<',specialize(first+push('10086add','c->r[0]')))
        for arg in ('c->r[4]', 'rd32(c->r[1])'):
            self.assertNotIn('hot_push<',specialize(first+push('10086add',arg)))

    def test_checked_call_and_tail_routing(self):
        with TemporaryDirectory() as directory:
            root = Path(directory)
            for shard in {page >> 4 for page in PAGES}:
                (root / f'boot_{shard:04x}.cpp').touch()
            (root / 'boot_1008.cpp').write_text(
                routine('10086adc', 'CALL_FN(1008ad20); CALL_FN(10086cf7); CALL_FN(00a61014);') +
                routine('1008ad20') + routine('10086cf7', 'TAIL_FN(1008ad20); return;') +
                routine('10086c15', size=9) + routine('10083000'))
            (root / 'boot_00a6.cpp').write_text(routine('00a61014'))
            out = root / 'hot.cpp'
            generate(root, out)
            generated = out.read_text()
            self.assertIn('hot_1008ad20(c); CALL_FN(10086cf7); CALL_FN(00a61014);', generated)
            self.assertEqual(generated.count('hot_check<'), 3)
            self.assertIn('s3_instruction(c, 0x10086c15u, 9u,', generated)
            self.assertNotIn('hot_10083000', generated)
            self.assertNotIn('hot_00a61014', generated)
            (root / 'boot_1008.cpp').write_text('')
            with self.assertRaises(ValueError):
                generate(root, out)


if __name__ == '__main__':
    unittest.main()
