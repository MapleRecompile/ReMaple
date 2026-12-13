"""Keep Wasm setjmp owners on the host stack across translated tail edges."""
import re
import sys
from pathlib import Path


def transform(text):
    # A guest function can be split at an internal branch target. The normal
    # Wasm trampoline returns before dispatching the target. longjmp cannot
    # land in that returned function, so retain only the checkpoint owners.
    parts=re.split(r'(?=^(?:static )?void (?:fn|body)_\w+\()',text,flags=re.M)
    for i,body in enumerate(parts):
        if 'setjmp(' not in body:
            continue
        if not i or 'frame_enter(c' not in body:
            raise ValueError('unrecognized checkpoint')
        body=re.sub(r'\bTAIL_FN2?\((\w+)\)',r's8_live_jump(c, S3_ADDR(\1))',body)
        parts[i]=body.replace('recomp_jump(c,','s8_live_jump(c,')
    return ''.join(parts)


def prepare(seed,out):
    out.mkdir(exist_ok=True)
    for src in sorted(seed.glob('*.cpp')):
        raw=src.read_bytes()
        if b'setjmp(' not in raw:
            continue
        updated=transform(raw.decode())
        if 's8_live_jump(' not in updated:
            continue
        tmp=out/src.name
        data=('#include "startup.hpp"\nvoid s8_live_jump(X86 *, uint32_t);\n'+updated).encode()
        if not tmp.exists() or tmp.read_bytes()!=data:
            tmp.write_bytes(data)
        print(src.name)


if __name__=='__main__':
    prepare(Path(sys.argv[1]), Path(sys.argv[2]))
