from pathlib import Path
import sys
import unittest

sys.path.insert(0, str(Path(__file__).resolve().parents[2] / 'tools/e2'))
import flow
from inventory import BASE


def decode(code, handlers=None):
    image = bytes.fromhex(code)
    return flow.graph(BASE, [(BASE, BASE+len(image))], image, handlers or {})


class Graph(unittest.TestCase):
    def test_loop(self):
        row = decode('49 75 fd c3')
        self.assertFalse(row['issues'])
        self.assertIn(['taken', BASE], row['nodes'][BASE+1]['edges'])
        self.assertIn('eflags', row['nodes'][BASE+1]['uses'])
        self.assertEqual(row['nodes'][BASE+3]['edges'], [['return', None]])

    def test_call(self):
        row = decode('ff d0 c3', {BASE: BASE+2})
        self.assertEqual(row['route'], 'AOT')
        self.assertEqual(row['nodes'][BASE]['edges'],
                         [['call', None], ['continuation', BASE+2], ['exception', None],
                          ['seh_candidate', BASE+2]])
        self.assertIn([BASE, 'indirect target'], row['issues'])

    def test_alias(self):
        row = decode('8a 44 24 04 89 01 c3')
        load = row['nodes'][BASE]
        self.assertIn('eax', load['uses'])
        self.assertIn('eax', load['defs'])
        self.assertEqual(load['memory'][0]['displacement'], 4)
        self.assertEqual(load['memory'][0]['width'], 1)
        self.assertIn('memory', row['nodes'][BASE+4]['defs'])

    def test_unsupported(self):
        for code in ('eb 07', '0f', '0f 0b', 'ff e0'):
            row = decode(code)
            self.assertTrue(row['issues'])
            self.assertEqual(row['route'], 'AOT')

    def test_ssa_loop(self):
        ssa = flow.ssa.build(decode('49 75 fd c3'))
        self.assertEqual(ssa[BASE]['phis']['ecx'], {'entry': 'ecx_entry', '00400001': 'ecx_00400000'})
        self.assertNotIn('eax', ssa[BASE]['phis'])
        self.assertEqual(ssa[BASE+1]['inputs']['eflags'], 'eflags_00400000')

    def test_ssa_join(self):
        # TEST ECX,ECX / JZ done / MOV EAX,[ECX] / done: RET
        ssa = flow.ssa.build(decode('85 c9 74 02 8b 01 c3'))
        self.assertEqual(set(ssa[BASE+6]['phis']), {'eax', 'memory'})
        self.assertEqual(ssa[BASE+6]['phis']['eax']['00400002'], 'eax_entry')
        self.assertEqual(ssa[BASE+6]['phis']['eax']['00400004'], 'eax_00400004')

    def test_conditional_exit_preserves_values_killed_on_fallthrough(self):
        # MOV EAX,7 / JZ external / XOR EAX,EAX / RET
        row = decode('b8 07 00 00 00 74 20 31 c0 c3')
        values = flow.ssa.build(row)
        self.assertEqual(values[BASE+5]['inputs']['eax'], 'eax_00400000')
        self.assertEqual(values[BASE+9]['inputs']['eax'], 'eax_00400007')
        self.assertTrue(flow.ssa.OBSERVED <= values[BASE+5]['inputs'].keys())

    def test_handler_candidate_preserves_entry_state(self):
        row = decode('90 b8 01 00 00 00 c3', {BASE: BASE+6})
        self.assertEqual(flow.ssa.build(row)[BASE]['inputs']['eax'], 'eax_entry')
        self.assertNotIn('eax', flow.ssa.build(decode('90 b8 01 00 00 00 c3'))[BASE]['inputs'])

    def test_call_barrier(self):
        ssa = flow.ssa.build(decode('ff d0 c3'))
        self.assertEqual(ssa[BASE+2]['inputs']['ebx'], 'ebx_00400000')
        self.assertEqual(ssa[BASE+2]['inputs']['memory'], 'memory_00400000')

    def branches(self, code, extra=None):
        row = decode(code)
        row.update(extra or {})
        return flow.regions.branches(row, flow.ssa.build(row))

    def test_branch_diamond_and_empty_arm(self):
        branch, = self.branches('74 03 40 eb 01 48 90 c3')
        self.assertEqual(branch['join'], BASE+6)
        self.assertEqual(branch['taken_members'], [BASE+5])
        self.assertEqual(branch['fallthrough_members'], [BASE+2, BASE+3])
        skip, = self.branches('75 02 8b 01 c3')
        self.assertEqual(skip['taken_members'], [])
        self.assertEqual(skip['fallthrough_members'], [BASE+2])
        self.assertEqual(skip['condition'], 'jne')

    def test_branch_nested_joins(self):
        outer, inner = self.branches('74 04 75 01 40 48 c3')
        self.assertEqual(outer['join'], BASE+6)
        self.assertEqual(inner['join'], BASE+5)

    def test_branch_barriers(self):
        for code in ('74 01 c3 c3', '74 10 40 c3', '74 02 ff d0 c3',
                     '74 02 eb fe c3', '74 02 75 fe c3', '74 00 c3'):
            for branch in self.branches(code):
                self.assertIn('unresolved', branch, code)
        remote, = self.branches('74 10 40 c3')
        self.assertEqual(remote['taken'], BASE+18)
        interior, = self.branches('74 02 8b 01 c3', dict(rva=0, alternate_candidates=[[3, ['label']]]))
        self.assertEqual(interior['unresolved'], 'additional arm entry')
        for extra in (dict(boundaries=dict(incoming=[dict(pc=BASE+2)])),
                      dict(rva=0, alternate_candidates=[[2, ['label']]])):
            branch, = self.branches('74 01 40 c3', extra)
            self.assertEqual(branch['unresolved'], 'additional arm entry')

    def test_natural_loop(self):
        row = decode('49 75 fd c3')
        loops = flow.regions.loops(row, flow.ssa.build(row))
        self.assertEqual(loops, [dict(header=BASE, latches=[BASE+1],
                         members=[BASE,BASE+1], exits=[[BASE+1,BASE+3]], unresolved=[])])

    def test_two_entry_cycle(self):
        # A branch into either side of a cycle has no dominating header.
        row = decode('74 02 eb 00 eb fc')
        self.assertEqual(flow.regions.loops(row, flow.ssa.build(row)), [])

    def test_fallthrough_to_earlier_return(self):
        # JMP over a RET to a backward JMP to that RET. No cycle.
        row = decode('eb 01 c3 eb fd')
        self.assertEqual(flow.regions.loops(row, flow.ssa.build(row)), [])

    def test_growth_recurrence(self):
        import growth
        row = decode('01 c0 39 c6 77 fa c3')
        self.assertEqual(growth.recognize(row)['factor'], 2)
        for code in ('01 c8 39 c6 77 fa c3', '01 c0 39 c6 7f fa c3', '01 c0 39 c6 77 fc c3'):
            with self.assertRaises(ValueError):
                growth.recognize(decode(code))

    def test_constants(self):
        # MOV EAX,-1 / INC EAX / MOV ECX,EAX / DEC ECX / SHR ECX,33
        row = decode('b8 ff ff ff ff 40 89 c1 49 c1 e9 21 c3')
        known = flow.ssa.constants(row, flow.ssa.build(row))
        self.assertEqual(known['eax_00400005'], 0)
        self.assertEqual(known['ecx_00400009'], 0x7fffffff)

    def test_unequal_phi_and_call_kill(self):
        for code in ('31 c0 74 01 40 89 c1 c3', '31 c0 ff d2 89 c1 c3',
                     'b0 ff 89 c1 c3', '31 c0 8b 02 89 c1 c3'):
            row = decode(code)
            known = flow.ssa.constants(row, flow.ssa.build(row))
            self.assertFalse(any(k.startswith('ecx_') for k in known))

    def return_bits(self, code, reg='eax'):
        row = decode(code+' c3')
        values = flow.ssa.build(row)
        name = values[max(values)]['inputs'][reg]
        return flow.ssa.known_bits(row, values).get(name, (0, 0))

    def test_partial_register_writes(self):
        full = flow.ssa.FULL
        self.assertEqual(self.return_bits('31 c0 b0 ff 89 c1', 'ecx'), (full, 255))
        self.assertEqual(self.return_bits('b4 80 b0 7f'), (0xffff, 0x807f))
        self.assertEqual(self.return_bits('b8 78 56 34 12 66 b8 ff ff 66 40'), (full, 0x12340000))
        self.assertEqual(self.return_bits('b8 78 56 34 12 8a 22'), (0xffff00ff, 0x12340078))
        self.assertEqual(self.return_bits('31 c0 0f 95 c4'), (0xfffffeff, 0))
        self.assertEqual(self.return_bits('b4 ff ff d1'), (0, 0))

    def test_extensions_and_memory_order(self):
        full = flow.ssa.FULL
        self.assertEqual(self.return_bits('b4 80 0f be c4'), (full, 0xffffff80))
        self.assertEqual(self.return_bits('b4 80 0f b6 c4'), (full, 128))
        self.assertEqual(self.return_bits('0f b7 02'), (0xffff0000, 0))
        self.assertEqual(self.return_bits('0f be 02'), (0, 0))
        self.assertEqual(self.return_bits('0f b6 02 25 00 ff ff ff'), (full, 0))
        row = decode('0f b6 02 25 00 ff ff ff c3')
        values = flow.ssa.build(row)
        self.assertEqual(values[BASE+8]['inputs']['memory'], values[BASE]['outputs']['memory'])

    def test_common_phi_bits(self):
        # Two possible low bytes, 0 and 1. The subsequent AND removes the difference.
        self.assertEqual(self.return_bits('31 c0 74 02 b0 01'), (0xfffffffe, 0))
        self.assertEqual(self.return_bits('31 c0 74 02 b0 01 24 fe'), (flow.ssa.FULL, 0))
        self.assertEqual(self.return_bits('31 c0 74 02 ff d1'), (0, 0))

    def test_byte_shift_counts_and_masks(self):
        for count in (0, 1, 7, 8, 31, 32, 33, 255):
            for opcode, shift in [('e0', int.__lshift__), ('e8', int.__rshift__)]:
                mask, bits = self.return_bits(f'0c 40 24 ef c0 {opcode} {count:02x}')
                results = [shift((v | 64) & 239, count & 31) & 255 for v in range(256)]
                varying = 0
                for result in results:
                    varying |= result ^ results[0]
                self.assertEqual((mask, bits), (255 ^ varying, results[0] & ~varying))
        self.assertEqual(self.return_bits('b1 21 d3 e0'), (1, 0))

    def test_equal_phi(self):
        row = decode('31 c0 74 02 31 c0 89 c1 c3')
        known = flow.ssa.constants(row, flow.ssa.build(row))
        self.assertEqual(known['ecx_00400006'], 0)

    def typed_fields(self, code):
        row = decode(code)
        row['ssa'] = flow.ssa.build(row)
        layouts = {'A':{'fields':[['next',4,4]]}, 'B':{'fields':[['id',8,4]]}}
        result = flow.typed.annotate(row, 'A', layouts, {'A.next':'B'})
        return [field['path'] for field in result['fields'].values()]

    def test_pointer_copy_and_load(self):
        self.assertEqual(self.typed_fields('89 ce 8b 46 04 8b 50 08 c3'), ['A.next','B.id'])
        self.assertEqual(self.typed_fields('89 41 04 8b 50 08 c3'), ['A.next'])

    def test_pointer_joins(self):
        self.assertEqual(self.typed_fields('89 c8 74 02 89 c8 8b 50 04 c3'), ['A.next'])
        self.assertEqual(self.typed_fields('89 c8 74 02 89 d0 8b 50 04 c3'), [])
        self.assertEqual(self.typed_fields('89 c8 74 03 8b 41 04 8b 50 04 c3'), ['A.next'])

    def test_pointer_barriers(self):
        for code in ('ff d0 8b 41 04 c3', 'b1 01 8b 41 04 c3', '8b 44 11 04 c3',
                     '64 8b 41 04 c3', '8a 41 04 c3', '41 8b 41 04 c3'):
            self.assertEqual(self.typed_fields(code), [])

    def test_receiver_validation(self):
        import layouts
        data = layouts.compile_records()
        data['receivers']['SkillReference'].append('0053f907')
        with self.assertRaises(ValueError):
            flow.typed.receivers(data)
        data['receivers']['SkillReference'].pop()
        data['pointers']['InputPacket.length'] = 'Portal'
        with self.assertRaises(ValueError):
            flow.typed.receivers(data)

    def test_frame_offsets(self):
        result = flow.stack.analyze(decode('55 89 e5 83 ec 08 8b 45 08 89 45 fc 89 ec 5d c2 04 00'))
        self.assertEqual([(r['offset'],r['kind']) for r in result['accesses']],
                         [(4,'argument_candidate'),(-8,'frame')])
        self.assertEqual(result['observed_pop_bytes'], 4)
        self.assertEqual(result['returns'][0]['esp_offset'], 0)

    def test_stack_address_calculation(self):
        # PUSH EBP / LEA EBP,[ESP] / LEA ESP,[EBP-8] / MOV EAX,[ESP+16] / LEAVE
        row = decode('55 8d 2c 24 8d 65 f8 8b 44 24 10 c9 c3')
        self.assertNotIn('memory', row['nodes'][BASE+4]['uses'])
        result = flow.stack.analyze(row)
        self.assertEqual([a['offset'] for a in result['accesses']], [4])
        self.assertEqual(result['returns'][0]['esp_offset'], 0)
        for code in ('8d 24 4c', '67 8d 26 10 00', '66 8d 64 24 04'):
            result = flow.stack.analyze(decode(code + ' c3'))
            self.assertIsNone(result['returns'][0]['esp_offset'])

    def test_stack_negative_imm32(self):
        # ADD ESP,0xfffffff0 / MOV EAX,[ESP+4] / ADD ESP,16 / RET
        result = flow.stack.analyze(decode('81 c4 f0 ff ff ff 8b 44 24 04 83 c4 10 c3'))
        self.assertEqual(result['accesses'][0]['kind'], 'frame')
        self.assertEqual(result['accesses'][0]['offset'], -12)
        self.assertEqual(result['returns'][0]['esp_offset'], 0)

    def test_stack_barriers(self):
        for code in ('50 74 01 51 8b 44 24 08 c3','ff d0 8b 44 24 04 c3',
                     '5c 8b 44 24 04 c3','83 e4 f0 8b 44 24 04 c3',
                     '50 75 fd 8b 44 24 04 c3'):
            result = flow.stack.analyze(decode(code))
            self.assertFalse(result['accesses'])
            self.assertIsNone(result['returns'][0]['esp_offset'])

    def test_stack_width_and_return_conflict(self):
        result = flow.stack.analyze(decode('66 50 8b 44 24 06 66 58 74 01 c3 c2 04 00'))
        self.assertEqual(result['accesses'][0]['offset'], 4)
        self.assertEqual([r['esp_offset'] for r in result['returns']], [0,0])
        self.assertIsNone(result['observed_pop_bytes'])


class ReturnClaims(unittest.TestCase):
    def describe(self, code):
        row = dict(decode(code), rva=0, proposed_convention='unknown')
        row['stack'] = flow.stack.analyze(row)
        row['ssa'] = flow.ssa.build(row)
        row['constants'] = flow.ssa.constants(row, row['ssa'])
        return flow.abi.summarize(row, None)

    def test_constant_and_preservation(self):
        abi = self.describe('8b 4c 24 04 31 c0 c2 04 00')
        ret, = abi['returns']
        self.assertEqual(ret['registers']['eax']['value'], dict(constant=0))
        self.assertEqual(ret['registers']['ecx']['status'], 'unknown')
        self.assertEqual(ret['registers']['esi']['value'], 'unchanged')
        self.assertEqual(ret['pop']['witness_rvas'], [6])
        self.assertEqual(ret['pop']['status'], 'evidenced')
        self.assertEqual(abi['stack_candidates'][0]['value']['offset'], 4)
        self.assertEqual(abi['convention']['status'], 'unknown')
        self.assertEqual(abi['result_type']['status'], 'unknown')

    def test_incoming_stack_reads(self):
        load = '8b 44 24 04 c3'
        # Disjoint stack writes preserve the slot, including an adjacent byte.
        for prefix in ('', '50 59 ', 'c6 44 24 08 01 ', '99 ', '8b 11 '):
            arg, = self.describe(prefix+load)['stack_candidates']
            self.assertEqual(arg['value']['offset'], 4)
            self.assertEqual(arg['value']['version'], f'eax_{BASE+len(bytes.fromhex(prefix)):08x}')
        self.assertFalse(self.describe('89 44 24 04 c3')['stack_candidates'])
        comparison, = self.describe('83 7c 24 04 00 c3')['stack_candidates']
        self.assertIsNone(comparison['value']['version'])

    def test_stack_read_barriers(self):
        for code, reason in [
                ('c6 44 24 07 01 8b 44 24 04 c3', 'overlapping write'),
                ('74 02 89 01 8b 44 24 04 c3', 'possible alias'),
                ('8b 44 24 04 89 11 75 f8 c3', 'possible alias'),
                ('83 c4 08 50 83 ec 04 8b 44 24 04 c3', 'overlapping write'),
                ('aa 8b 44 24 04 c3', 'unmodeled instruction')]:
            read, = flow.stack.analyze(decode(code))['incoming_reads']
            self.assertEqual([b['reason'] for b in read['blockers']], [reason])
            self.assertFalse(self.describe(code)['stack_candidates'])

    def test_frame_setup_preserves_offsets_only(self):
        row = decode('e8 00 00 00 00 8b 45 08 c3')
        row['nodes'][BASE]['frame_setup'] = dict(esp=-16, ebp=-4)
        read, = flow.stack.analyze(row)['incoming_reads']
        self.assertEqual(read['offset'], 4)
        self.assertEqual(read['blockers'], [dict(pc=BASE, reason='call')])

    def test_conflict_and_call(self):
        abi = self.describe('74 01 c3 c2 04 00')
        self.assertIsNone(abi['cleanup']['value'])
        self.assertEqual([r['pop']['value'] for r in abi['returns']], [0,4])
        ret, = self.describe('31 c0 e8 00 00 00 00 c3')['returns']
        self.assertTrue(all(r['status']=='unknown' for r in ret['registers'].values()))


class Boundaries(unittest.TestCase):
    def test_interior_and_unknown(self):
        row = decode('ff d0 74 01 c3 c3')
        row['ranges'] = [(BASE,BASE+6)]
        result = flow.boundaries.describe(row, {BASE+4:{'vtable_candidate'}},
            {BASE+4:[(BASE+2,'FALL_THROUGH'),(BASE+10,'COMPUTED_CALL')]})
        self.assertEqual(result['incoming'], [dict(pc=BASE+4,site=BASE+10,kind='COMPUTED_CALL')])
        self.assertEqual(result['entry_sources'], [dict(pc=BASE+4,sources=['vtable_candidate'])])
        self.assertEqual(result['exceptions'], [BASE])
        edge, = result['transfers']
        self.assertTrue(edge['unresolved'])
        self.assertFalse(result['reviewed'])

    def test_recursive_and_external(self):
        row = decode('e8 fb ff ff ff eb 00')
        row['ranges'] = [(BASE,BASE+7)]
        result = flow.boundaries.describe(row, {}, {})
        call, jump = result['transfers']
        self.assertTrue(call['internal'])
        self.assertFalse(jump['internal'])
        self.assertEqual(jump['target'], BASE+7)


class ArithmeticFlags(unittest.TestCase):
    def live(self, code):
        return flow.flag_flow.liveness(decode(code))[BASE]

    def test_preservation(self):
        self.assertEqual(self.live('40 72 00 c3'), ['CF'])
        self.assertEqual(self.live('11 c0 c3'), ['CF'])
        self.assertEqual(self.live('39 c8 c3'), [])
        self.assertEqual(self.live('74 00 39 c8 c3'), ['ZF'])
        self.assertEqual(self.live('76 00 39 c8 c3'), ['CF','ZF'])

    def test_conservative(self):
        for code in ('d3 e0 c3','ff d0 39 c8 c3','ff e0','eb 08','c3'):
            self.assertEqual(self.live(code),sorted(flow.flag_flow.FLAGS))
        self.assertIn('AF',decode('85 c0 c3')['nodes'][BASE]['flags']['undefined'])
