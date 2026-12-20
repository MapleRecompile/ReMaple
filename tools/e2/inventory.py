"""Index analyzer function ranges against the locked executable without promoting them."""
from bisect import bisect_left
from collections import defaultdict
from pathlib import Path
import argparse
import hashlib
import json
import re
import sys
import tempfile
import database as db

sys.path.insert(0, str(db.ROOT / 'tools/vendor'))
import pefile

BASE = 0x400000
ANALYSIS = db.ROOT / 'analysis'


def locked_image():
    entry = db.load(db.ROOT / 'inputs.lock.json')['source']['entry']
    raw = (db.ROOT / 'tools/bin/s3/client' / entry['path']).read_bytes()
    if db.digest(raw) != entry['sha256']:
        raise ValueError('stale EXE')
    pe = pefile.PE(data=raw, fast_load=True)
    if pe.OPTIONAL_HEADER.ImageBase != BASE:
        raise ValueError('wrong preferred base')
    return entry['sha256'], pe.get_memory_mapped_image()


def destinations():
    targets = defaultdict(set)
    dispatch = (db.SOURCE / 'src/dispatch.cpp').read_bytes()
    for pc in re.findall(rb'\{0x(00[4-9a][a-f0-9]{5})u, fn_\1\}', dispatch):
        targets[int(pc, 16)].add('dispatch')
    for row in db.load(ANALYSIS / 'vtables.json'):
        for pc in row['targets']:
            targets[pc].add('vtable_candidate')
    for group, rows in db.load(ANALYSIS / 'indirect-targets.json').items():
        for row in rows:
            for pc in row.get('targets', [row.get('target')]):
                if pc is not None:
                    targets[pc].add(group)
    seeds = db.load(ANALYSIS / 'entry-seeds.json')
    for group in ('seh_candidates', 'callback_candidates', 'jump_table_entries'):
        for row in seeds[group]:
            if row['target'] is not None:
                targets[row['target']].add(group)
    edges = defaultdict(list)
    for _, site, dest, kind in db.load(ANALYSIS / 'cfg.json'):
        if isinstance(dest, int):
            edges[dest].append((site, kind))
    return targets, edges


def describe(row, identity, image, targets, edges, addresses, base=BASE):
    pc, name, spans, convention, thunk = row
    ranges = sorted(spans)
    def inside(addr):
        return any(start <= addr < stop for start, stop in ranges)
    if not inside(pc):
        raise ValueError(f'entry outside ranges {pc:x}')
    previous = base
    alternate = []
    digest = hashlib.sha256()
    for start, stop in ranges:
        if not previous <= start < stop <= base + len(image):
            raise ValueError(f'invalid code range at {start:x}')
        previous = stop
        digest.update(image[start-base:stop-base])
        for dest in addresses[bisect_left(addresses, start):bisect_left(addresses, stop)]:
            if dest == pc:
                continue
            reasons = set(targets.get(dest, ()))
            for site, kind in edges.get(dest, ()):
                if not inside(site) or 'CALL' in kind:
                    reasons.add(kind)
            if reasons:
                alternate.append([dest-base, sorted(reasons)])
    return dict(key=f'{identity}:{pc-base:08x}', pc=pc, rva=pc-base,
                ranges=[[a-base, b-base] for a,b in ranges], code_sha256=digest.hexdigest(),
                alternate_candidates=alternate, name=name, convention=convention,
                thunk=thunk, status='proposal')


def index_functions():
    targets, edges = destinations()
    functions = db.load(ANALYSIS / 'functions.json')
    for row in functions:
        targets[row[0]].add('function')
    addresses = sorted(targets.keys() | edges.keys())
    return functions, (targets, edges, addresses)


def inventory():
    identity, image = locked_image()
    functions, index = index_functions()
    for row in functions:
        yield describe(row, identity, image, *index)


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--export', action='store_true')
    args = parser.parse_args()
    out = db.ROOT / 'build/e2'
    if args.export:
        out.mkdir(parents=True, exist_ok=True)
    with tempfile.TemporaryDirectory(dir=out if args.export else None) as temp:
        staged = Path(temp) / 'functions.jsonl'
        count = alternates = 0
        with staged.open('wb') as stream:
            for item in inventory():
                count += 1
                alternates += len(item['alternate_candidates'])
                stream.write((json.dumps(item, sort_keys=True) + '\n').encode())
        print(count, 'functions,', alternates, 'alternate candidates,', db.digest(staged.read_bytes()))
        if args.export:
            staged.replace(out / staged.name)
