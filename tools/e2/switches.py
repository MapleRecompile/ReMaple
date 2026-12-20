"""Resolve the S2 bounded switch only when the table and observed edges agree."""
from pathlib import Path
import struct
import subprocess
import tempfile
import re

import database as db
import flow
import inventory
import ssa

ENTRY, SITE, TABLE = 0x58e12b, 0x58e134, 0x58e181
VERSION = '5f8fe3233772af922e2ac998a2b9168026596d0dcc98834f753932c4cc6d4d92'


def resolve(image, observed):
    raw = image[ENTRY-inventory.BASE:TABLE+32-inventory.BASE]
    if db.digest(raw) != VERSION:
        raise ValueError('AOT required: changed switch code or table')
    targets = struct.unpack('<8I',raw[-32:])
    if len(set(targets))!=8 or set(targets)!=observed:
        raise ValueError('AOT required: incomplete switch evidence')
    graph = flow.graph(ENTRY, [(ENTRY,TABLE)], image, {})
    nodes = graph['nodes']
    if graph['issues'] != [[SITE,'indirect target']] or any(t not in nodes for t in targets):
        raise ValueError('AOT required: unexpected switch targets')
    graph['issues'] = []
    graph['nodes'][SITE]['edges'] = [['taken', t] for t in targets]
    graph['cases'] = list(targets)
    graph['default'] = dict(nodes[0x58e132]['edges'])['taken']
    graph['code_sha256'] = VERSION
    graph['ssa'] = ssa.build(graph)
    return graph


def reviewed():
    identity, image = inventory.locked_image()
    rows = db.load(inventory.ANALYSIS/'indirect-targets.json')['closed_slice_confirmed']
    evidence = {r['target'] for r in rows if r['site']==SITE and r['kind']=='interior_switch'
                and r['hits'] and 'unicorn_locked_x86_control_transfer' in r['source']}
    return dict(resolve(image,evidence), sha256=identity, rva=ENTRY-inventory.BASE)


def emit(graph, out):
    lines = ['inline uint32_t select_field(uint32_t object, uint32_t index) {',
             '    switch (index) {']
    for i, pc in enumerate(graph['cases']+[graph['default']]):
        node = graph['nodes'][pc]
        operand = re.fullmatch(r'eax, \[ecx \+ (0x[0-9a-f]+|[0-9]+)\]',node['args'])
        if node['op']!='lea' or not operand:
            raise ValueError(f'AOT required at {pc:#x}')
        label = 'default' if pc==graph['default'] else f'case {i}'
        lines.append(f'    {label}: return object + {operand[1]}u; // {pc:08x}')
    lines.extend(['    }','}'])
    table = ', '.join(hex(pc) for pc in graph['cases'])
    lines.append(f'constexpr uint32_t targets[] = {{{table}}};')
    (out/'switch.hpp').write_text('\n'.join(lines)+'\n')
    (out/'switch.json').write_text(db.encode(graph))


def replay(graph):
    with tempfile.TemporaryDirectory() as temp:
        out = Path(temp)
        emit(graph,out)
        for compiler,runner in [('c++',[]),('em++',['node'])]:
            program = out/('switch.js' if runner else 'switch-native')
            subprocess.run([compiler,'-std=c++20','-iquote',temp,'-Itools/s2',
                            '-Itools/vendor/recomp-kit/runtime','tests/e2/switch.cpp',
                            '-o',program],cwd=db.ROOT,check=True)
            subprocess.run([*runner,program],check=True)


if __name__ == '__main__':
    graph = reviewed()
    print(len(graph['cases']), 'switch cases,', len(graph['ssa']), 'reachable instructions')
    replay(graph)
