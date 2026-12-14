"""Maintainer-only export of mapped section initializers, never PE files."""
from hashlib import sha256
import json
from ipaddress import IPv4Address
from pathlib import Path
import re
import subprocess
import sys
import tempfile
import tomllib

ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT/'tools/s7'))
from initial_data import generate, pefile

CLIENT = ROOT/'tools/bin/s3/client'
SOURCE = ROOT/'generated/v083'
OUTPUT = SOURCE/'memory'


def literal(block):
    return ''.join(f'\\x{b:02x}' for b in block)


def render():
    raw = (CLIENT/'MapleStory.exe').read_bytes()
    profile = tomllib.loads((SOURCE/'macos-arm64/game.toml').read_text())
    data, header = generate(raw, profile['game']['sha256'])
    pe = pefile.PE(data=raw, fast_load=True)
    mapped = pe.get_memory_mapped_image()
    lines = ['// Populate the initialized portions of guest sections in RVA order.']
    # The pinned client has three 16-byte login address slots in .rdata.
    # Validate the source mapping first and never export private endpoints.
    normalized = bytearray(data)
    sanitized = False
    offset = 0
    for sec in pe.sections:
        rva, size = sec.VirtualAddress, sec.Misc_VirtualSize
        block = mapped[rva:rva+size].rstrip(b'\0')
        if block != data[offset:offset+len(block)]:
            raise ValueError('inconsistent main section mapping')
        lines.append(f'// {sec.Name.rstrip(bytes(1)).decode()} at RVA {rva:#x}')
        if sec.Name.rstrip(bytes(1)) == b'.rdata':
            pos = 0x6fe084 - rva
            if not 0 <= pos <= len(block) - 48:
                raise ValueError('missing login address table')
            for start in range(pos, pos + 48, 16):
                IPv4Address(block[start:start+16].rstrip(bytes(1)).decode('ascii'))
            addresses = b'127.0.0.1'.ljust(16, bytes(1)) * 3
            normalized[offset+pos:offset+pos+48] = addresses
            block = block[:pos] + addresses + block[pos+48:]
            sanitized = True
        for i in range(0,len(block),8192):
            chunk = block[i:i+8192]
            lines.append(f'memcpy(payload.data() + {offset+i},')
            lines.extend('    "'+literal(chunk[j:j+128])+'"' for j in range(0,len(chunk),128))
            lines.append(f'    , {len(chunk)});')
        offset += len(block)
    if offset != len(data):
        raise ValueError('incomplete main section mapping')
    if not sanitized or sha256(data).hexdigest() not in header:
        raise ValueError('unverified login table or payload digest')
    yield 'initial-layout.hpp', header.replace(sha256(data).hexdigest(), sha256(normalized).hexdigest())
    yield 'main-sections.inc', '\n'.join(lines)+'\n'
    with tempfile.TemporaryDirectory() as tmp:
        subprocess.run([sys.executable, ROOT/'tools/s7/modules.py','--source-output',tmp],check=True)
        modules = (Path(tmp)/'static-modules.inc').read_text()
        if tomllib.loads((Path(tmp)/'game.toml').read_text())['modules'] != tomllib.loads(
                (SOURCE/'wasm/game.toml').read_text())['modules']:
            raise ValueError('different module profiles')
    # Rebuild each zero-initialized image from the emitted writes. Compare
    # each mapped section with the PE relocation result, including BSS.
    for mod in profile['modules']['aux'].values():
        name, base = mod['name'], mod['base']
        branch = modules.split(f'if (m.name == "{name}" ',1)[1].split('g_aux.push_back',1)[0]
        image = bytearray(mod['size'])
        for pos, literal_bytes, length in re.findall(r'memcpy\(g_mem \+ base \+ (\d+), "([^"]+)", (\d+)\);',branch):
            block = bytes.fromhex(literal_bytes.replace('\\x',''))
            if len(block)!=int(length) or int(pos)+len(block)>len(image):
                raise ValueError(name)
            image[int(pos):int(pos)+len(block)] = block
        dll = pefile.PE(str(CLIENT/name))
        reference = dll.get_memory_mapped_image(ImageBase=base)
        for section in dll.sections:
            if section.Name.rstrip(b'\0') == b'.reloc':
                continue
            start = section.VirtualAddress
            length = section.Misc_VirtualSize or section.SizeOfRawData
            if image[start:start+length] != reference[start:start+length].ljust(length,b'\0'):
                raise ValueError(f'{name} {section.Name}')
    yield 'static-modules.inc', modules


if __name__ == '__main__':
    if sys.argv[1:] not in ([],['--export']):
        raise SystemExit('usage: initializers.py [--export]')
    export = len(sys.argv)>1
    outputs = dict(render())
    outputs['hashes.json'] = json.dumps({n:sha256(t.encode()).hexdigest() for n,t in outputs.items()},indent=2)+'\n'
    if export:
        OUTPUT.mkdir(exist_ok=False)
    for name, value in outputs.items():
        if export:
            (OUTPUT/name).write_text(value)
        if (OUTPUT/name).read_text() != value:
            raise SystemExit(f'Changed initializer: {name}')
    print('Verified main and auxiliary module section mappings')
