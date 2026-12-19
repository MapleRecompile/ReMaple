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

    def test_call_barrier(self):
        ssa = flow.ssa.build(decode('ff d0 c3'))
        self.assertEqual(ssa[BASE+2]['inputs']['ebx'], 'ebx_00400000')
        self.assertEqual(ssa[BASE+2]['inputs']['memory'], 'memory_00400000')
