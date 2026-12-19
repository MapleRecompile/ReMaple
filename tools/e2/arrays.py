"""Specialize two-branch capacity getters from linked EXE translations."""
from pathlib import Path
import re
import subprocess
import tempfile

from accessors import INSTRUCTION, discover
import database as db

# MOV [ECX], TEST/JNE over RET, load [EAX-8], TEST/JGE over NOT, ADD -4.
PREFIX = bytes.fromhex('8b01 85c0 7501 c3 8b40f8 85c0 7d02 f7d0 83c0fc')


def capacity(decoder, pc, body):
    if b'NOT EAX' not in body or body.count(b's3_instruction(') not in (10, 11):
        return None
    raw = bytearray()
    for address, size, lo, hi in INSTRUCTION.findall(body):
        if int(address, 16) != pc + len(raw):
            return None
        raw += (int(lo, 16).to_bytes(8, 'little') + int(hi, 16).to_bytes(8, 'little'))[:int(size)]
    if not raw.startswith(PREFIX):
        return None
    suffix = raw[len(PREFIX):]
    if suffix == b'\xc3':
        shift = 0
    elif suffix == b'\xd1\xe8\xc3':
        shift = 1
    elif re.fullmatch(rb'\xc1\xe8[\x01-\x1f]\xc3', suffix):
        shift = suffix[2]
    else:
        return None
    return dict(pc=pc, shift=shift, code_sha256=db.digest(raw),
                pcs=[op.address for op in decoder.disasm(raw, pc)])


def run():
    with tempfile.TemporaryDirectory() as temp:
        out = Path(temp)
        entries = list(discover(capacity))
        if not entries:
            raise ValueError('no array capacity functions')
        (out/'array-original.inc').write_bytes(b'\n'.join(body for row, body in entries))
        (out/'array-check.inc').write_text(''.join(
            f"    compare<{row['shift']}>(fn_{row['pc']:08x});\n" for row, _ in entries))
        print('capacity getters', len(entries), 'strides', sorted({1<<r['shift'] for r,_ in entries}), flush=True)
        for compiler, runner in [('c++', []), ('em++', ['node'])]:
            program = out / ('array.js' if runner else 'array-native')
            subprocess.run([compiler, '-std=c++20', '-iquote', temp, '-Itools/vendor/recomp-kit/runtime',
                            'tests/e2/array.cpp', '-o', program], cwd=db.ROOT, check=True)
            subprocess.run([*runner, program], check=True)


if __name__ == '__main__':
    run()
