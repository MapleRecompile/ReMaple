"""Build validated EXE type metadata for the analyzer and the differential corpus."""
import re
import tomllib
import packet
import typed
import category_records

import database as db

LAYOUTS = db.ROOT / 'recovery/layouts.toml'
PACKET = db.ROOT / 'recovery/input-packet.json'


def validate_fields(name, layout):
    end = 0
    names = set()
    for label, offset, width in layout['fields']:
        if not re.fullmatch('[a-z][a-z_0-9]*', label) or label in names:
            raise ValueError(f'{name}: invalid or duplicate label {label}')
        if offset < end or width not in (1, 2, 4) or offset + width > layout['extent']:
            raise ValueError(f'{name}: invalid field at {offset}')
        end = offset + width
        names.add(label)
    if not names or not layout['witnesses']:
        raise ValueError(f'{name}: missing evidence')


def claims(name, layout):
    witnesses = layout['witnesses']
    def fact(value, status):
        return dict(value=value, status=status, witnesses=witnesses)
    return dict(name=fact(name, 'inferred'), minimum_extent=fact(layout['extent'], 'evidenced'),
                ownership=fact(layout['ownership'], 'inferred'),
                fields=[dict(name=fact(label, 'inferred'), offset=fact(offset, 'evidenced'),
                             width=fact(width, 'evidenced')) for label, offset, width in layout['fields']],
                **{key: fact(None, 'unknown') for key in ('size', 'alignment', 'bases', 'virtual_slots')})


def merge_packet(data, record):
    """Reject competing reviews before modifying either shared table."""
    name = record['name'][0]
    if name in data['types']:
        raise ValueError(f'conflicting packet type: {name}')
    pcs = {f"{0x400000 + row['rva']:08x}": row['width'] for row in record['entries']}
    for pc in pcs:
        if pc in data['symbols']:
            raise ValueError(f'conflicting packet symbol at {pc}: {data["symbols"][pc]}')
    packet.reviewed_sources(record)
    data['types'][name] = dict(
        extent=record['extent'], fields=record['fields'], witnesses=list(pcs),
        name_source=record['name'][2], layout_source=record['layout_source'],
        ownership='Borrow packet data. Advance only on a complete field.')
    for pc, width in pcs.items():
        data['symbols'][pc] = f'InputPacket_read{width*8}'


def compile_records():
    data = tomllib.loads(LAYOUTS.read_text())
    record = db.load(PACKET)
    entry = db.load(db.ROOT / 'inputs.lock.json')['source']['entry']
    if data['schema'] != 1 or data['layout_status'] != 'evidenced' or data['name_status'] != 'inferred':
        raise ValueError('unsupported claim status')
    for module in (data, record):
        if (module['module'], module['sha256']) != (entry['path'], entry['sha256']):
            raise ValueError('stale EXE identity')
    merge_packet(data, record)
    symbols = data['symbols']
    if len(set(symbols.values())) != len(symbols):
        raise ValueError('duplicate reviewed symbol')
    dispatch = (db.SOURCE / 'src/dispatch.cpp').read_text()
    for pc, label in symbols.items():
        if not re.fullmatch('[A-Za-z][A-Za-z_0-9]*', label) or f'{{0x{pc}u, fn_{pc}}}' not in dispatch:
            raise ValueError(f'unknown entry or invalid symbol: {pc} {label}')
    for name, layout in data['types'].items():
        if not re.fullmatch('[A-Z][A-Za-z_0-9]*', name) or not layout['ownership'].strip():
            raise ValueError(f'invalid layout claim: {name}')
        validate_fields(name, layout)
        layout['claims'] = claims(name, layout)
        for pc in layout['witnesses']:
            if pc not in symbols:
                shard = db.SOURCE / 'src' / f'boot_{pc[:4]}.cpp'
                if f's3_instruction(c, 0x{pc}u,' not in shard.read_text():
                    raise ValueError(f'{name}: missing witness {pc}')
    typed.receivers(data)
    return data


def export(out):
    data = compile_records()
    categories = category_records.review(data)
    labels = [f"{data['sha256']}\t{int(pc, 16)-0x400000:x}\t{name}\n"
              for pc, name in sorted(data['symbols'].items())]
    header = ['#pragma once', '#include <cstdint>', 'namespace e2::layout {']
    for name, layout in sorted(data['types'].items()):
        header.append(f'namespace {name} {{')
        header.append(f'inline constexpr uint32_t minimum_extent = {layout["extent"]};')
        for label, offset, width in layout['fields']:
            header.append(f'inline constexpr uint32_t {label}_offset = {offset}, {label}_width = {width};')
        header.append('}')
    header.append('}')
    entries = [dict(pc=int(pc,16), rva=int(pc,16)-0x400000, name=label, route='existing',
                    key=f"{data['sha256']}:{int(pc,16)-0x400000:08x}")
               for pc,label in sorted(data['symbols'].items())]
    for entry in entries:
        pc = f"{entry['pc']:08x}"
        if pc in categories:
            entry['opt_in'] = categories[pc]
    out.mkdir(parents=True, exist_ok=True)
    (out / 'equipment-entries.hpp').write_text(category_records.header(categories))
    (out / 'layouts.hpp').write_text('\n'.join(header)+'\n')
    (out / 'exe-dispatch.json').write_text(db.encode(entries))
    (out / 'types.json').write_text(db.encode(data))
    (out / 'exe-symbols.tsv').write_text(''.join(labels))


if __name__ == '__main__':
    export(db.ROOT / 'build/e2')
