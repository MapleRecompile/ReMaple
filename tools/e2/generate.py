"""Specialize the reviewed NameSpace scalar CFG. Other entries stay on AOT."""
from pathlib import Path
import sys
import tempfile
import layouts
import database as db
import packet
import reader_map
import index_code

sys.path.insert(0, str(db.ROOT / 'tools/vendor'))
import capstone

OUT = db.ROOT / 'build/e2'
HEADERS = ('candidate.hpp', 'scalar.hpp', 'reader.hpp', 'packet.hpp', 'growth.hpp', 'weapon.hpp', 'index-code.hpp', 'layouts.hpp', 'equipment-entries.hpp')
READER = 'dac87b3f7d82718b81cb71e34be0a37108f980e129936f1b92b3ee055a67eabd'


def graph(entry):
    if entry['code_sha256'] != READER:
        raise ValueError('no reviewed lowering for this code version')
    decoder = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    graph = {}
    for pc, raw in db.instructions(entry['pc']):
        ins, = decoder.disasm(raw, pc)
        fall = pc + ins.size
        edges = {}
        if ins.mnemonic != 'ret' and ins.mnemonic != 'jmp':
            edges['next'] = fall
        if ins.mnemonic in ('je', 'jae', 'jmp', 'call'):
            edges['call' if ins.mnemonic == 'call' else 'taken'] = int(ins.op_str, 16)
        graph[pc] = dict(op=ins.mnemonic, args=ins.op_str, edges=edges)
    return graph


def specialize(graph, pc, width, written):
    # In-range guard proves JAE. Fold DEC/JE dispatch with a fresh SSA value
    # for each discriminator. TEST at the join uses the optional count pointer.
    path, values = [], [width]
    while pc not in path:
        path.append(pc)
        ins = graph[pc]
        op = ins['op']
        if op == 'call':
            raise ValueError(f'AOT required at {pc:#x}')
        if op == 'ret':
            return dict(pcs=path, discriminators=values)
        if op == 'dec':
            values.append(values[-1] - 1)
        if op == 'test':
            values.append(int(written))
        branch = op in ('jae', 'jmp') or (op == 'je' and values[-1] == 0)
        pc = ins['edges']['taken' if branch else 'next']
    raise ValueError(f'unresolved loop at {pc:#x}')


def stage(out):
    entry = db.validate(db.load(db.REVIEW))
    cfg = graph(entry)
    paths, cases, costs = {}, [], []
    for width in (1, 2, 4):
        absent, present = [specialize(cfg, entry['pc'], width, flag) for flag in (False, True)]
        paths[width] = [absent, present]
        loads = [cfg[p]['args'] for p in absent['pcs'] if cfg[p]['args'].endswith('ptr [ecx]')]
        result, = loads
        bits = {'al': 8, 'ax': 16, 'eax': 32}[result.split(',')[0]]
        if bits != width * 8 or len(present['pcs']) != len(absent['pcs']) + 1:
            raise ValueError('unexpected scalar branch')
        cases.append(f'    case {width}: wr{bits}(out, Paged ? staged : rd{bits}(cursor)); return;')
        costs.append(f'    case {width}: return {{n, cursor + n, {len(absent["pcs"])}u + has_written}};')
    scalar = Path(__file__).with_name('scalar.hpp.in').read_text().replace('@COSTS@', '\n'.join(costs))
    (out / 'scalar.hpp').write_text(scalar)
    raw = b''.join(data for _, data in db.instructions(entry['pc']))
    source = (Path(__file__).parent / 'reader.hpp.in').read_text()
    source = source.replace('@CASES@', '\n'.join(cases)).replace(
        '@CODE@', '\n'.join('    ' + ', '.join(f'0x{x:02x}' for x in raw[i:i+12]) + ','
                            for i in range(0, len(raw), 12)))
    source = source.replace('@RET@', hex(max(cfg)))
    db.publish(db.load(db.REVIEW), out)
    packet.export(out)
    layouts.export(out)
    import growth
    growth.export(out)
    import weapon
    weapon.export(out)
    index_code.export(out)
    (out / 'candidate.hpp').write_text(source)
    (out / 'paths.json').write_text(db.encode(dict(cfg=cfg, paths=paths,
        source_map=reader_map.build(entry, cfg, paths, source, scalar),
        unresolved=['other sizes', 'short reads', 'aliasing', 'unavailable paged bytes',
                    'invalid ranges', 'changed code', 'insufficient instruction budget'])))
    # The isolated test calls the original body directly, bypassing both dispatch shortcuts.
    body = (db.SOURCE / 'src/boot_1005.cpp').read_text()
    start = body.index('void fn_1005bb9c(')
    (out / 'original.inc').write_text(body[start:body.index('\n}', start)+2] + '\n')


def generate(out):
    # Validate every source before changing any previously exported file.
    out.parent.mkdir(exist_ok=True, parents=True)
    with tempfile.TemporaryDirectory(dir=out.parent) as temp:
        workspace = Path(temp)
        stage(workspace)
        out.mkdir(exist_ok=True)
        for item in sorted(workspace.iterdir()):
            item.replace(out / item.name)


if __name__ == '__main__':
    if sys.argv[1:] == ['--publish']:
        destination = db.ROOT / 'generated/e2'
        destination.mkdir(exist_ok=True)
        with tempfile.TemporaryDirectory(dir=destination) as temp:
            workspace = Path(temp)
            stage(workspace)
            for name in HEADERS:
                if (workspace/name).read_bytes() != ((destination/name).read_bytes()
                                                      if (destination/name).exists() else None):
                    (workspace/name).replace(destination/name)
    elif len(sys.argv)==1:
        generate(OUT)
    else:
        raise SystemExit('usage: generate.py [--publish]')
