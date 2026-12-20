"""Specialize payload word and capacity getters from linked EXE translations."""
from pathlib import Path
import re
import subprocess
import tempfile

from accessors import INSTRUCTION, discover
import database as db

# MOV [ECX], TEST/JNE over RET, load [EAX-8], TEST/JGE over NOT, ADD -4.
PREFIX = bytes.fromhex('8b01 85c0 7501 c3 8b40f8 85c0 7d02 f7d0 83c0fc')


def getter(decoder, pc, body):
    count = body.count(b's3_instruction(')
    if count not in (6,7,10,11):
        return None
    encoded = INSTRUCTION.findall(body)
    if len(encoded)!=count:
        return None
    raw = bytearray()
    for address, size, lo, hi in encoded:
        if int(address, 16) != pc + len(raw):
            return None
        raw += (int(lo, 16).to_bytes(8, 'little') + int(hi, 16).to_bytes(8, 'little'))[:int(size)]
    if count in (6,7):
        # TEST EAX followed by either early RET or a separate XOR EAX,EAX exit.
        if (count,raw.hex()) not in ((6,'8b0185c07501c38b40fcc3'),
                                     (7,'8b0185c074048b40fcc333c0c3')):
            return None
        return dict(pc=pc, count_exit=count-2, code_sha256=db.digest(raw))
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
        entries = list(discover(getter))
        getters = [row for row,_ in entries if 'shift' in row]
        counts = [row for row,_ in entries if 'count_exit' in row]
        if not counts or not getters:
            raise ValueError('missing capacity or count functions')
        (out/'array-original.inc').write_bytes(b'\n'.join(body for row, body in entries))
        (out/'array-check.inc').write_text(''.join(
            f"    compare<{row['shift']}>(fn_{row['pc']:08x});\n" for row in getters) + ''.join(
            f"    compare_word<{row['count_exit']}>(fn_{row['pc']:08x});\n" for row in counts))
        print('capacity getters', len(getters), 'strides', sorted({1<<r['shift'] for r in getters}),
              'count words', [hex(r['pc']) for r in counts], flush=True)
        for compiler, runner in [('c++', []), ('em++', ['node'])]:
            program = out / ('array.js' if runner else 'array-native')
            subprocess.run([compiler, '-std=c++20', '-iquote', temp, '-Itools/vendor/recomp-kit/runtime',
                            'tests/e2/array.cpp', '-o', program], cwd=db.ROOT, check=True)
            subprocess.run([*runner, program], check=True)


if __name__ == '__main__':
    run()
