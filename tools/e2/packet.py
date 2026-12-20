"""Verify the common layout against three independent scalar reader entries."""
import database as db


def reviewed_sources(record):
    if (record['name'][1] != 'inferred' or not record['name'][2].strip()
            or not record['layout_source'].strip()):
        raise ValueError('missing packet review evidence')
    if len({row['rva'] for row in record['entries']}) != len(record['entries']):
        raise ValueError('duplicate packet entry')
    entry = db.load(db.ROOT / 'inputs.lock.json')['source']['entry']
    if record['module'] != entry['path'] or record['sha256'] != entry['sha256']:
        raise ValueError('packet module mismatch')
    fields = record['fields']
    if fields != [['data', 8, 4], ['length', 12, 2], ['cursor', 20, 4]] or record['extent'] != 24:
        raise ValueError('packet layout differs from reviewed accesses')
    if [row['width'] for row in record['entries']] != [1, 2, 4]:
        raise ValueError('incomplete scalar family')
    bodies = []
    header = ['#pragma once', '#include <cstdint>', 'namespace e2::packet {',
              f'inline constexpr uint32_t extent = {record["extent"]};']
    for name, offset, width in fields:
        header.append(f'inline constexpr uint32_t {name} = {offset};')
    for row in record['entries']:
        pc = 0x400000 + row['rva']
        raw = b''.join(code for _, code in db.instructions(pc))
        if db.digest(raw) != row['code_sha256']:
            raise ValueError(f'stale packet entry {pc:#x}')
        source = (db.SOURCE / f'src/boot_{pc >> 16:04x}.cpp').read_text()
        start = source.index(f'void fn_{pc:08x}(')
        body = source[start:source.index('\n}', start)+2]
        width = row['width']
        if f'CMP ESI,0x{width}' not in body or f'rd{width*8}(c->r[0])' not in body:
            raise ValueError('scalar width mismatch')
        bodies.append(body)
        header.append(f'inline constexpr uint32_t read{width*8} = {pc:#x}u;')
    header.append('}')
    return header, bodies


def export(out):
    header, bodies = reviewed_sources(db.load(db.ROOT / 'recovery/input-packet.json'))
    (out / 'packet.hpp').write_text('\n'.join(header) + '\n')
    (out / 'packet-original.inc').write_text('\n'.join(bodies))
