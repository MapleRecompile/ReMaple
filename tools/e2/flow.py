"""Conservative instruction graph for the reviewed EXE functions. No live promotion."""
import argparse
from collections import Counter
from pathlib import Path
import tempfile
import database as db
import inventory
import layouts
import ssa
import regions
import unwind
import typed
import stack
import abi
import boundaries
import re
import capstone as cs
import flag_flow

ALIASES = {part: view[0] for part, view in ssa.VIEWS.items() if part != view[0]}


def effects(op):
    reads, writes = op.regs_access()
    inputs = {op.reg_name(r) for r in reads}
    outputs = {op.reg_name(r) for r in writes}
    # Partial writes merge into the containing register.
    inputs.update(ALIASES[r] for r in outputs if r in ALIASES)
    uses = {ALIASES.get(r, r) for r in inputs}
    defs = {ALIASES.get(r, r) for r in outputs}
    memory = []
    for operand in op.operands:
        if operand.type != cs.CS_OP_MEM or op.mnemonic == 'lea':
            continue
        mem = operand.mem
        memory.append(dict(base=op.reg_name(mem.base), index=op.reg_name(mem.index),
                           scale=mem.scale, displacement=mem.disp, width=operand.size,
                           segment=op.reg_name(mem.segment), access=operand.access))
    if memory or op.mnemonic in ('push', 'pop', 'leave', 'enter', 'ret', 'call'):
        uses.add('memory')
        defs.add('memory')  # even reads must stay ordered across possible faults
    return sorted(uses), sorted(defs), memory


def graph(pc, spans, image, handlers):
    decoder = cs.Cs(cs.CS_ARCH_X86, cs.CS_MODE_32)
    decoder.detail = True
    nodes, issues = {}, []
    for start, stop in spans:
        cursor = start
        for op in decoder.disasm(image[start-inventory.BASE:stop-inventory.BASE], start):
            at = op.address
            cursor = at + op.size
            edges = []
            uses, defs, memory = effects(op)
            if op.group(cs.CS_GRP_RET):
                edges.append(['return', None])
            elif op.group(cs.CS_GRP_CALL) or op.group(cs.CS_GRP_JUMP) or op.mnemonic.startswith('loop'):
                target = op.operands[0]
                dest = target.imm & 0xffffffff if target.type == cs.CS_OP_IMM else None
                if dest is None:
                    issues.append([at, 'indirect target'])
                if op.group(cs.CS_GRP_CALL):
                    edges.extend([['call', dest], ['continuation', cursor], ['exception', None]])
                    issues.append([at, 'unverified call effects and unwind'])
                else:
                    edges.append(['taken', dest])
                    if op.mnemonic != 'jmp':
                        edges.append(['next', cursor])
            elif op.group(cs.CS_GRP_INT) or op.mnemonic in ('ud2', 'hlt', 'sysenter', 'syscall'):
                edges.append(['trap', None])
                issues.append([at, 'unsupported transfer'])
            else:
                edges.append(['next', cursor])
            if at in handlers:
                edges.append(['seh_candidate', handlers[at]])
                issues.append([at, 'unverified SEH registration'])
            nodes[at] = dict(op=op.mnemonic, args=op.op_str, size=op.size, uses=uses,
                             defs=defs, memory=memory, edges=edges, flags=flag_flow.effects(op))
            if op.mnemonic == 'lea':
                # LEA computes an address without a memory access or fault.
                addr = op.operands[1].mem
                nodes[at]['address'] = dict(base=op.reg_name(addr.base), index=op.reg_name(addr.index),
                                            displacement=addr.disp, address_size=op.addr_size)
            if op.mnemonic in ('push','pop','leave'):
                nodes[at]['stack_width'] = 2 if 0x66 in op.prefix else 4
        if cursor != stop:
            issues.append([cursor, 'undecoded range'])
    if pc not in nodes:
        issues.append([pc, 'missing entry'])
    for at, node in nodes.items():
        for kind, dest in node['edges']:
            if kind in ('taken', 'next', 'continuation') and dest is not None and dest not in nodes:
                issues.append([at, f'nonlocal {kind} to {dest:#x}'])
    return dict(pc=pc, nodes=nodes, issues=issues, route='AOT')


def reviewed():
    identity, image = inventory.locked_image()
    functions, index = inventory.index_functions()
    by_pc = {}
    for function in functions:
        pc = function[0]
        if pc in by_pc:
            raise ValueError(f'conflicting function proposals at {pc:08x}')
        by_pc[pc] = function
    handlers = {r['site']: r['target'] for r in
                db.load(inventory.ANALYSIS / 'entry-seeds.json')['seh_candidates']}
    records = layouts.compile_records()
    entries = {int(key, 16) for key in records['symbols']}
    dispatch = (db.SOURCE / 'src/dispatch.cpp').read_bytes()
    linked = {int(pc,16) for pc in re.findall(rb'\{0x([0-9a-f]{8})u, fn_\1\}',dispatch)}
    for pc in sorted(entries):
        if pc not in by_pc:
            raise ValueError(f'missing function proposal at {pc:08x}')
        proposal = inventory.describe(by_pc[pc], identity, image, *index)
        ranges = sorted(by_pc[pc][2])
        row = dict(graph(pc, ranges, image, handlers), sha256=identity, rva=proposal['rva'],
                   code_sha256=proposal['code_sha256'], key=proposal['key'], ranges=ranges,
                   alternate_candidates=proposal['alternate_candidates'],
                   proposed_convention=proposal['convention'])
        row['boundaries'] = boundaries.describe(row, index[0], index[1])
        unwind.attach(row,image,linked)
        yield row


def run(out):
    stats = Counter()
    out.mkdir(parents=True, exist_ok=True)
    records = layouts.compile_records()
    receivers = typed.receivers(records)
    for row in reviewed():
        stats.update(boundaries.summarize(row))
        if 'unwind' in row:
            stats['frames'] += 1
            stats['cleanup_states'] += len(row['unwind']['states'])
        row['stack'] = stack.analyze(row)
        stats['pop_consensus'] += row['stack']['observed_pop_bytes'] is not None
        stats['balanced_returns'] += sum(r['esp_offset']==0 for r in row['stack']['returns'])
        stats['argument_sites'] += sum(a['kind']=='argument_candidate' for a in row['stack']['accesses'])
        row['live_flags'] = flag_flow.liveness(row)
        stats['partial_flag_inputs'] += sum(0<len(bits)<6 for bits in row['live_flags'].values())
        row['ssa'] = ssa.build(row)
        receiver = receivers.get(f"{row['pc']:08x}")
        row['types'] = typed.annotate(row, receiver, records['types'], records['pointers'])
        stats['receivers'] += bool(receiver)
        stats['typed_fields'] += len(row['types']['fields'])
        stats['typed_values'] += len(row['types']['pointers'])
        facts = ssa.known_bits(row, row['ssa'])
        row['constants'] = {k: v for k, (mask, v) in facts.items() if mask == ssa.FULL}
        row['partial_bits'] = {k: dict(mask=mask, value=v) for k, (mask, v) in facts.items()
                               if mask != ssa.FULL}
        stats['partial_bits'] += len(row['partial_bits'])
        row['abi'] = abi.summarize(row, receiver)
        stats['argument_reads'] += len(row['stack']['incoming_reads'])
        stats['preserved_argument_reads'] += len(row['abi']['stack_candidates'])
        stats['constant_eax_returns'] += sum(
            isinstance(ret['registers']['eax']['value'], dict) for ret in row['abi']['returns'])
        if 'unwind' in row:
            sites = unwind.propagate(row)
            stats['frame_calls'] += len(sites)
            stats['unknown_states'] += sum('None' in paths for paths in sites.values())
        stats['constants'] += len(row['constants'])
        row['loops'] = regions.loops(row, row['ssa'])
        row['branches'] = regions.branches(row, row['ssa'])
        stats['conditionals'] += len(row['branches'])
        stats['joined_branches'] += sum('join' in branch for branch in row['branches'])
        stats['natural_loops'] += len(row['loops'])
        stats['phis'] += sum(len(v['phis']) for v in row['ssa'].values())
        stats['reachable'] += len(row['ssa'])
        stats['alternate_candidates'] += len(row['alternate_candidates'])
        stats['entries'] += 1
        stats['instructions'] += len(row['nodes'])
        stats['with_issues'] += bool(row['issues'])
        for at, node in row['nodes'].items():
            for kind, dest in node['edges']:
                stats[kind] += 1
                if kind == 'taken' and dest in row['nodes'] and dest <= at:
                    stats['backward_branches'] += 1
        (out / f"{row['pc']:08x}.json").write_text(db.encode(row))
    print(dict(stats))


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--export', action='store_true')
    args = parser.parse_args()
    with tempfile.TemporaryDirectory() as temp:
        run(db.ROOT / 'build/e2/flow' if args.export else Path(temp))
