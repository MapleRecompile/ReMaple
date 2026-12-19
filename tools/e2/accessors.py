"""Discover read-only ECX accessors in linked EXE shards. Never install them."""
import argparse
from pathlib import Path
import re
import subprocess
import tempfile

import database as db
from generate import capstone

FUNCTION = re.compile(rb'^void fn_(00[4-9a][0-9a-f]{5})\(X86 \*RECOMP_CTX c\) \{\n(.*?)^}', re.S | re.M)
INSTRUCTION = re.compile(rb's3_instruction\(c, (0x\w+)u, (\d+)u, (0x\w+)ull, (0x\w+)ull\);')
LOAD = re.compile(r'eax, (byte|word|dword) ptr \[ecx(?: \+ (0x[0-9a-f]+|\d+))?\]')


def lower(decoder, pc, body):
    # Only two-instruction functions with no alternate labels are eligible.
    if body.count(b's3_instruction(') != 2 or b'goto ' in body:
        return None
    encoded = INSTRUCTION.findall(body)
    if len(encoded) != 2:
        return None
    raw = bytearray()
    for address, size, lo, hi in encoded:
        if int(address, 16) != pc + len(raw):
            return None
        raw += (int(lo, 16).to_bytes(8, 'little') + int(hi, 16).to_bytes(8, 'little'))[:int(size)]
    ops = list(decoder.disasm(raw, pc))
    if len(ops) != 2 or ops[-1].bytes != b'\xc3' or sum(op.size for op in ops) != len(raw):
        return None
    op = ops[0]
    match = LOAD.fullmatch(op.op_str)
    if not match or op.mnemonic not in ('mov', 'movzx', 'movsx'):
        return None
    width = {'byte': 1, 'word': 2, 'dword': 4}[match[1]]
    return dict(pc=pc, rva=pc-0x400000, ret=ops[-1].address, width=width,
                offset=int(match[2] or '0', 0), signed=op.mnemonic == 'movsx',
                code_sha256=db.digest(raw))


def discover(transform=lower):
    decoder = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    root = db.SOURCE / 'src'
    dispatch = (root / 'dispatch.cpp').read_bytes()
    linked = set(int(pc, 16) for pc in re.findall(rb'\{0x(00[4-9a][a-f0-9]{5})u, fn_\1\}', dispatch))
    for path in sorted(root.iterdir()):
        if path.suffix not in ('.cpp', '.inc') or path.name == 'dispatch.cpp':
            continue
        for match in FUNCTION.finditer(path.read_bytes()):
            pc = int(match[1], 16)
            if pc in linked:
                row = transform(decoder, pc, match[2])
                if row:
                    yield dict(row, source=path.name), match[0]


def generate(directory):
    rows, originals, methods, tests = [], [], [], []
    for row, body in discover():
        rows.append(row)
        originals.append(body)
        name = f"{row['pc']:08x}"
        bits, offset = row['width']*8, row['offset']
        expr = f'rd{bits}(object + {offset}u)'
        if row['signed']:
            expr = f'uint32_t(int{bits}_t({expr}))'
        methods.append(f'inline uint32_t get_{name}(uint32_t object) {{ return {expr}; }}')
        tests.append(f'    compare(fn_{name}, get_{name}, {offset}u, {row["width"]});')
    if not rows or len(set(row['pc'] for row in rows)) != len(rows):
        raise ValueError('empty or duplicate accessor inventory')
    directory.mkdir(exist_ok=True, parents=True)
    profile = db.load(db.ROOT / 'inputs.lock.json')['source']['entry']
    (directory / 'accessors.json').write_text(db.encode(dict(profile=profile, entries=rows)))
    (directory / 'accessors.hpp').write_text('#pragma once\n' + '\n'.join(methods) + '\n')
    (directory / 'accessors-original.inc').write_bytes(b'\n'.join(originals))
    (directory / 'accessors-test.inc').write_text('\n'.join(tests) + '\n')
    print(f"{len(rows)} linked accessors, maximum offset {max(r['offset'] for r in rows)}", flush=True)


if __name__ == '__main__':
    parser = argparse.ArgumentParser()
    parser.add_argument('--export', type=Path)
    args = parser.parse_args()
    with tempfile.TemporaryDirectory() as temp:
        out = args.export or Path(temp)
        generate(out)
        if not args.export:
            for compiler, suffix, runner in [('c++', '', []), ('em++', '.js', ['node'])]:
                program = str(out / ('accessors' + suffix))
                subprocess.run([compiler, '-std=c++20', '-I', temp,
                                str(db.ROOT / 'tests/e2/accessors.cpp'), '-o', program], check=True)
                subprocess.run([*runner, program], check=True)
