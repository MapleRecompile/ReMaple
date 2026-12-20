"""Bind the reviewed scalar lowering to generated C++ lines and guest RVAs."""
import database as db


def build(entry, cfg, paths, source, scalar):
    base = entry['pc'] - entry['rva']
    headers = {'candidate.hpp': source, 'scalar.hpp': scalar}
    mapped = {}
    covered = {pc for variants in paths.values() for path in variants for pc in path['pcs']}

    def region(name, anchors, rvas, file='candidate.hpp'):
        lines = headers[file].splitlines()
        locations = []
        for anchor in anchors:
            matches = [i for i, line in enumerate(lines, 1) if line.strip().startswith(anchor)]
            if len(matches) != 1:
                raise ValueError(f'ambiguous or missing reader anchor: {anchor}')
            locations.extend(matches)
        for rva in rvas:
            pc = base + rva
            if pc not in covered or pc in mapped:
                raise ValueError(f'unexpected reader region at {rva:x}')
            mapped[pc] = dict(region=name, file=file, lines=locations)

    region('frame', ['const auto sp =', 'wr32(sp - 4,', 'wr32(sp - 8,', 'wr32(sp - 12,'],
           [0xbb9c, 0xbb9d, 0xbba2, 0xbba8])
    region('arguments', ['const auto slot =', 'const auto n ='], [0xbb9f, 0xbba3, 0xbba9, 0xbc04])
    region('cursor', ['const auto cursor ='], [0xbba6])
    region('bounds', ['if (cursor > end'], [0xbbac, 0xbbae, 0xbbb0], 'scalar.hpp')
    region('width', ['switch (n)', 'case 1:', 'case 2:', 'case 4:'], [0xbbb4, 0xbbb6, 0xbbb9, 0xbbbb, 0xbbbc, 0xbbbe,
                                    0xbbbf, 0xbbc1, 0xbbc2, 0xbbc4, 0xbbc5], 'scalar.hpp')
    for width, rvas in [(1, [0xbbfd, 0xbbff, 0xbc02]),
                        (2, [0xbbf2, 0xbbf5, 0xbbf8, 0xbbfb]),
                        (4, [0xbbd6, 0xbbd8, 0xbbdb, 0xbbdd])]:
        region(f'copy{width}', ['if (!fetch(', f'case {width}:'], rvas)
    region('count', ['if (written) wr32('], [0xbc07, 0xbc09, 0xbc0b])
    region('advance', ['wr32(slot,', 'c->eflags_af ='], [0xbc0d])
    region('result', ['c->r[R_EAX] =', 'c->eflags_cf =', 'c->eflags_zf ='], [0xbc10])
    region('epilogue', ['c->eip =', 'c->r[R_ESP] +=', 'return plan.instructions;'], [0xbc0f, 0xbc12, 0xbc13, 0xbc14])
    if set(mapped) != covered:
        raise ValueError('unmapped scalar path')
    excluded = {}
    for reason, rvas in [('short read', [0xbbb2]),
                         ('bulk copy', [0xbbc7, 0xbbc8, 0xbbc9, 0xbbcc, 0xbbd1, 0xbbd4]),
                         ('three-byte copy', [0xbbdf, 0xbbe1, 0xbbe4, 0xbbe6, 0xbbe8, 0xbbec, 0xbbf0])]:
        for rva in rvas:
            excluded[base+rva] = reason
    if covered & excluded.keys() or covered | excluded.keys() != set(cfg):
        raise ValueError('incomplete reader instruction partition')
    return dict(key=entry['key'], code_sha256=entry['code_sha256'], file='candidate.hpp',
                source_sha256=db.digest(source.encode()), mapped=mapped, excluded=excluded,
                headers={file:db.digest(text.encode()) for file,text in headers.items()})
