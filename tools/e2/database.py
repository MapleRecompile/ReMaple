"""Maintainer-only import and publication of reviewed v083 facts (Python 3.11+)."""
import argparse
import hashlib
import json
from pathlib import Path
import re
import tomllib
import tempfile

ROOT = Path(__file__).resolve().parents[2]
SOURCE = ROOT / 'generated/v083'
REVIEW = ROOT / 'recovery/reader.json'


def digest(data):
    return hashlib.sha256(data).hexdigest()


def load(path):
    return json.loads(path.read_bytes())


def encode(data):
    return json.dumps(data, sort_keys=True, indent=2) + '\n'


def proposals(directory, sources=None):
    """Keep analyzer observations separate, including conflicting names and ranges."""
    identity = load(ROOT / 'inputs.lock.json')['source']['entry']
    for table in ('functions', 'basic-blocks', 'cfg', 'globals', 'imports',
                  'indirect-targets', 'vtables'):
        path = directory / (table + '.json')
        raw = path.read_bytes()
        data = json.loads(raw)
        if sources is not None:
            sources[table] = dict(filename=path.name, sha256=digest(raw), rows=0)
        del raw
        groups = data if isinstance(data, dict) else {table: data}
        for group, rows in sorted(groups.items()):
            if group == 'fields':
                continue
            for row in rows:
                pc = row.get('site', row.get('address')) if isinstance(row, dict) else row[0]
                if not isinstance(pc, int) or pc < 0x400000:
                    raise ValueError(f'{table}: unexpected EXE address {pc}')
                if sources is not None:
                    sources[table]['rows'] += 1
                yield [identity['sha256'], pc - 0x400000, table, group, row]


def import_analysis(directory, output):
    """Stage all seven tables before replacing a previous proposal stream."""
    output.mkdir(parents=True, exist_ok=True)
    with tempfile.TemporaryDirectory(dir=output) as temp:
        staged = Path(temp) / 'proposals.jsonl'
        sources = {}
        checksum = hashlib.sha256()
        with staged.open('wb') as stream:
            for row in proposals(directory, sources):
                line = (json.dumps(row, sort_keys=True) + '\n').encode()
                stream.write(line)
                checksum.update(line)
        metadata = dict(schema=1, sources=sources, sha256=checksum.hexdigest(),
                        rows=sum(s['rows'] for s in sources.values()),
                        expected_module=load(ROOT/'inputs.lock.json')['source']['entry']['sha256'],
                        provenance='unverified')
        manifest = Path(temp) / 'proposals.manifest.json'
        manifest.write_text(encode(metadata))
        target = output / staged.name
        previous = Path(temp) / 'previous'
        if target.exists():
            previous.hardlink_to(target)
        staged.replace(target)
        try:
            manifest.replace(output / manifest.name)
        except OSError:
            if previous.exists():
                previous.replace(target)
            else:
                target.unlink()
            raise
        return metadata


def instructions(pc):
    source = SOURCE / f'src/boot_{pc >> 16:04x}.cpp'
    body = source.read_text().split(f'void fn_{pc:08x}(', 1)[1].split('\n}', 1)[0]
    pattern = r's3_instruction\(c, (0x\w+)u, (\d+)u, (0x\w+)ull, (0x\w+)ull\);'
    for address, size, low, high in re.findall(pattern, body):
        if int(address, 16) != pc:
            raise ValueError('discontinuous code')
        raw = int(low, 16).to_bytes(8, 'little') + int(high, 16).to_bytes(8, 'little')
        yield pc, raw[:int(size)]
        pc += int(size)


def stack_claims(record, code):
    """Separate observed 32-bit loads from interpretations of the loaded values."""
    start = record['rva']
    if code.get(start) != b'\x55' or code.get(start+1) != b'\x8b\xec':
        raise ValueError('unexpected reader frame')
    slots = []
    for row, site in zip(record['stack'], (None, 0xbba3, 0xbb9f, 0xbbff, 0xbba9, 0xbc04), strict=True):
        offset, width, label, status, source = row
        if site is None:
            if status != 'unknown':
                raise ValueError('unsupported interpretation of unused reader slot')
            location = dict(value=offset, status='inferred', source='RET 0x18 at RVA bc14')
            access = dict(value=None, status='unknown', source='no reviewed load')
        else:
            ins = code.get(site, b'')
            # MOV r32, [EBP+disp8] after PUSH EBP. Entry ESP is EBP+4.
            if len(ins) != 3 or ins[0] != 0x8b or ins[1] & 0xc7 != 0x45 or ins[2] != offset+4:
                raise ValueError(f'unexpected reader load at {site:x}')
            location = dict(value=offset, status='evidenced', witness_rvas=[start,start+1,site])
            access = dict(value=width, status='evidenced', witness_rvas=[site])
        slots.append(dict(entry_esp_offset=location, load_width=access,
                          name=dict(value=label, status=status, source=source)))
    return slots


def validate(record):
    lock = load(ROOT / 'inputs.lock.json')['files_manifest']
    files = ROOT / lock['path']
    if digest(files.read_bytes()) != lock['sha256'] or (
            load(files)['files'][record['module']]['sha256'] != record['sha256']):
        raise ValueError('stale module identity')
    modules = [tomllib.loads((SOURCE / target / 'game.toml').read_text())
               ['modules']['aux'][Path(record['module']).stem] for target in ('macos-arm64', 'wasm')]
    module = modules[0]
    if modules[1] != module or module['sha256'] != record['sha256']:
        raise ValueError('inconsistent target module')
    pc = module['base'] + record['rva']
    code = {address-module['base']: data for address, data in instructions(pc)}
    raw = b''.join(code.values())
    if len(raw) != record['size'] or digest(raw) != record['code_sha256']:
        raise ValueError('stale code version')
    claims = record['claims']
    if record['schema'] != 1 or not record['history'] or raw[-3:] != b'\xc2\x18\x00':
        raise ValueError('unsupported reader schema or return')
    if (not isinstance(record['history'], list)
            or any(not isinstance(note, str) or not note.strip() for note in record['history'])
            or not {'name','abi','cleanup','result','effects','owner'} <= claims.keys()):
        raise ValueError('incomplete reader review')
    if claims['cleanup'][0] != 24 or len(record['stack']) != 6:
        raise ValueError('incompatible cleanup')
    for index, (offset, width, *claim) in enumerate(record['stack'], 1):
        if offset != index * 4 or width != 4:
            raise ValueError(f'overlap or incompatible offset at slot {index}')
    for value, status, source in [*claims.values(), *(row[2:] for row in record['stack'])]:
        if (status not in ('unknown', 'inferred', 'evidenced') or not isinstance(source, str) or not source.strip()
                or (value is None) != (status == 'unknown')):
            raise ValueError('invalid claim')
    if not re.fullmatch('[A-Za-z_][A-Za-z_0-9]*', claims['name'][0]):
        raise ValueError('invalid symbol')
    return dict(record, pc=pc, stack_claims=stack_claims(record, code), key=f"{record['sha256']}:{record['rva']:08x}")


def publish(record, output):
    entry = validate(record)
    name = entry['claims']['name'][0]
    header = ['#pragma once', '#include <cstdint>', 'namespace e2::reader {',
              f'inline constexpr char module_hash[] = "{entry["sha256"]}";',
              f"inline constexpr uint32_t entry = {entry['pc']:#x}u;"]
    for index, (offset, width, label, *_) in enumerate(entry['stack']):
        header.append(f'inline constexpr uint32_t arg{index} = {offset}; // {label}')
    header.append('}')
    files = {'dispatch.json': encode(entry), 'reader.hpp': '\n'.join(header) + '\n',
             'symbols.tsv': f"{entry['sha256']}\t{entry['rva']:x}\t{name}\n"}
    output.mkdir(parents=True, exist_ok=True)
    for filename, text in files.items():
        (output / filename).write_text(text)


if __name__ == '__main__':
    parser = argparse.ArgumentParser()
    parser.add_argument('--analysis', type=Path)
    args = parser.parse_args()
    output = ROOT / 'build/e2'
    record = load(REVIEW)
    if args.analysis:
        validate(record)
        import_analysis(args.analysis, output)
    publish(record, output)
