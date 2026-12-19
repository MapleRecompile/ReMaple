"""Check a pair of isolated Native portal captures without saving client data."""
import argparse
from pathlib import Path
import re


PORTALS = ['E2_PORTAL 220010300 west00 220010200', 'E2_PORTAL 220010200 east00 220010300']


def verify(mode, client, server):
    if mode not in ('original', 'recovered'):
        raise ValueError('unknown mode')
    transitions = [line for line in server.splitlines() if line.startswith('E2_PORTAL ')]
    if transitions != PORTALS:
        raise ValueError('unexpected portal sequence')
    counters = re.findall(r'^E2_READER recovered=(\d+) original=(\d+) paged=(\d+)$', client, re.M)
    if len(counters)!=1 or client.splitlines().count('S3_RETURN 0')!=1:
        raise ValueError('missing clean exit or ambiguous counters')
    recovered, original, paged = map(int, counters[0])
    if paged or not original or bool(recovered) != (mode == 'recovered'):
        raise ValueError('reader route did not match requested mode')
    mappings = re.findall(r'^S4_WZ_MAP map\.wz (\d+) (\d+) return=([a-f0-9]+)$', client, re.M)
    if not mappings or any(int(start) or not int(size) for start,size,_ in mappings):
        raise ValueError('missing whole map archive mapping')
    return dict(mode=mode, recovered=recovered, original=original, map_views=mappings)


def compare(original, recovered):
    first = verify('original', *original)
    second = verify('recovered', *recovered)
    if first['map_views'] != second['map_views']:
        raise ValueError('map archive mapping difference')
    return first, second


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    for mode in ('original','recovered'):
        parser.add_argument('--'+mode, type=Path, nargs=2, required=True, metavar=('STARTUP', 'COSMIC'))
    args = parser.parse_args()
    for result in compare(*[[p.read_text(errors='replace') for p in pair]
                            for pair in (args.original,args.recovered)]):
        print(result)
