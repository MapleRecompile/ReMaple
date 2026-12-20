"""Resolve the S2 bounded switch only when the table and observed edges agree."""
import struct

import database as db
import flow
import inventory
import ssa

ENTRY, SITE, TABLE = 0x58e12b, 0x58e134, 0x58e181
VERSION = '5f8fe3233772af922e2ac998a2b9168026596d0dcc98834f753932c4cc6d4d92'


def resolve(image, observed):
    raw = image[ENTRY-inventory.BASE:TABLE+32-inventory.BASE]
    if db.digest(raw) != VERSION:
        raise ValueError('AOT required: changed switch code or table')
    targets = struct.unpack('<8I',raw[-32:])
    if len(set(targets))!=8 or set(targets)!=observed:
        raise ValueError('AOT required: incomplete switch evidence')
    graph = flow.graph(ENTRY, [(ENTRY,TABLE)], image, {})
    nodes = graph['nodes']
    if graph['issues'] != [[SITE,'indirect target']] or any(t not in nodes for t in targets):
        raise ValueError('AOT required: unexpected switch targets')
    graph['issues'] = []
    graph['nodes'][SITE]['edges'] = [['taken', t] for t in targets]
    graph['cases'] = list(targets)
    graph['default'] = dict(nodes[0x58e132]['edges'])['taken']
    graph['code_sha256'] = VERSION
    graph['ssa'] = ssa.build(graph)
    return graph


def reviewed():
    identity, image = inventory.locked_image()
    rows = db.load(inventory.ANALYSIS/'indirect-targets.json')['closed_slice_confirmed']
    evidence = {r['target'] for r in rows if r['site']==SITE and r['kind']=='interior_switch'
                and r['hits'] and 'unicorn_locked_x86_control_transfer' in r['source']}
    return dict(resolve(image,evidence), sha256=identity, rva=ENTRY-inventory.BASE)


if __name__ == '__main__':
    graph = reviewed()
    print(len(graph['cases']), 'switch cases,', len(graph['ssa']), 'reachable instructions')
