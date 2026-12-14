"""Audit x86 MSVC FuncInfo maps from the same mapped bytes used by S9 builds."""
import argparse
from hashlib import sha256
from pathlib import Path
import re
import struct
import tomllib

SOURCE = Path(__file__).resolve().parents[2] / 'generated/v083'
MAGIC = re.compile(rb'[\x20-\x22]\x05\x93[\x19\x39\x59\x79\x99\xb9\xd9\xf9]')
ROW = re.compile(rb'\{0x([0-9a-f]{8})u, fn_\1\}')


def images():
    memory = SOURCE/'memory'
    layout = (memory/'initial-layout.hpp').read_text()
    base, size = map(int, re.search(r'base = (\d+), size = (\d+)', layout).groups())
    payload = bytes.fromhex(b''.join(re.findall(rb'"([^"]+)"', (memory/'main-sections.inc').read_bytes()))
                            .replace(b'\\x', b'').decode())
    if sha256(payload).hexdigest() != re.search(r'digest\[\] = "(\w+)"', layout)[1]:
        raise ValueError('Invalid main section payload')
    data = bytearray(size)
    code = []
    for row in re.findall(r'\{"[^"]+", (\d+), (\d+), \d+, (\d+)u, (\d+), (\d+)\}', layout):
        rva, span, flags, offset, length = map(int, row)
        data[rva:rva+length] = payload[offset:offset+length]
        if flags & 0x20000000:
            code.append((base+rva, base+rva+span))
    yield 'MapleStory.exe', base, data, code

    modules = (memory/'static-modules.inc').read_text()
    profile = tomllib.loads((SOURCE/'wasm/game.toml').read_text())
    for module in profile['modules']['aux'].values():
        name, base = module['name'], module['base']
        data = bytearray(module['size'])
        branch = modules.split(f'if (m.name == "{name}" && base == {base} ', 1)[1].split('g_aux.push_back', 1)[0]
        code = []
        for row in re.findall(r'm.sections.push_back\(\{"[^"]+", base\+(\d+), (\d+), \d+, 0, (\d+)u', branch):
            rva, span, flags = map(int, row)
            if flags & 0x20000000:
                code.append((base+rva, base+rva+span))
        for pos, raw, length in re.findall(r'memcpy\(g_mem \+ base \+ (\d+), "([^"]+)", (\d+)\);', branch):
            pos, length = int(pos), int(length)
            block = bytes.fromhex(raw.replace('\\x', ''))
            if len(block) != length or pos+length > len(data):
                raise ValueError(name)
            data[pos:pos+length] = block
        yield name, base, data, code


def scan(base, data, code):
    def rows(address, count, fmt):
        start = address-base
        end = start+count*struct.calcsize(fmt)
        if not 0 <= start < end <= len(data) or count > 4096:
            raise ValueError(f'Invalid EH table at {address:08x}')
        return struct.iter_unpack(fmt, memoryview(data)[start:end])

    cleanups, catches = set(), set()
    tables = 0
    for match in MAGIC.finditer(data):
        # CRT code and exception records also contain the magic as a literal.
        states, unwind, tries, table = struct.unpack_from('<4I', data, match.start()+4)
        if not (states or tries) or states > 4096 or tries > 4096:
            continue
        tables += 1
        if states:
            for state, (previous, action) in enumerate(rows(unwind, states, '<iI')):
                if not -1 <= previous < state:
                    raise ValueError(f'Invalid unwind transition at {unwind:08x}')
                if action:
                    cleanups.add(action)
        if tries:
            for _, _, _, count, handlers in rows(table, tries, '<5I'):
                for _, _, _, handler in rows(handlers, count, '<4I'):
                    catches.add(handler)
    for pc in cleanups | catches:
        if not any(lo <= pc < hi for lo, hi in code):
            raise ValueError(f'Non-executable exception target {pc:08x}')
    return tables, cleanups, catches


def required():
    targets = set()
    for name, base, data, code in images():
        tables, cleanups, catches = scan(base, data, code)
        print(name, tables, 'maps,', len(cleanups), 'cleanups,', len(catches), 'catch handlers')
        targets.update(cleanups | catches)
    # Pin the reviewed inventory so a truncated map or a changed decoder
    # cannot silently reduce coverage, even if the dispatch still links.
    digest = sha256(''.join(f'{pc:08x}' for pc in sorted(targets)).encode()).hexdigest()
    if digest != '4f128d3adf15fa43408a1f99038b89a3ebb80638bdc6476812ce8fd366ace6a6':
        raise ValueError(f'Review changed exception inventory ({len(targets)} targets, {digest})')
    return targets


def dependencies():
    # The cleanup wrappers often tail-call a shared destructor. Check these
    # edges too, including subsequent shards generated for their callees.
    edges = re.compile(rb'recomp_(?:jump|call)\(c, 0x([0-9a-f]+)u|(?:TAIL_FN2?|CALL_FN)\(([0-9a-f]{8})\)')
    return {int(a or b, 16) for path in (SOURCE/'src').glob('eh_*.cpp')
            for a, b in edges.findall(path.read_bytes())}


def check(targets, dispatch, symbols=None):
    entries = {int(pc, 16) for pc in ROW.findall(dispatch)}
    if symbols is not None:
        entries &= {int(pc, 16) for pc in re.findall(rb':fn_([0-9a-f]{8})\(', symbols)}
    missing = targets - entries
    if missing:
        raise ValueError(f'{len(missing)} missing exception entries including ' +
                         ' '.join(f'{pc:08x}' for pc in sorted(missing)[:12]))


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--symbols', type=Path)
    args = parser.parse_args()
    targets = required()
    dispatch = (SOURCE/'src/dispatch.cpp').read_bytes()
    check(targets | dependencies(), dispatch, args.symbols.read_bytes() if args.symbols else None)
    print(f'Checked {len(targets)} unique exception entries')
