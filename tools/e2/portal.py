"""Check a pair of isolated portal captures without saving client data."""
import argparse
import json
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


def archive_views():
    # List.wz has a separate record format and is never mapped as PKG1.
    index = Path(__file__).resolve().parents[2]/'web/wz-index.json'
    return sorted((name.lower(),'0',str(meta['bytes']),'1005d110')
                  for name,meta in json.loads(index.read_bytes())['files'].items()
                  if name.endswith('.wz') and name!='List.wz')


def browser(mode, client, server):
    """Require positive paged scalar coverage in the recovered browser pass."""
    if mode not in ('original','recovered'):
        raise ValueError('unknown browser mode')
    reports = [json.loads(line) for line in client.splitlines() if line.startswith('{"passes":')]
    if len(reports)!=1 or len(reports[0].get('passes',[]))!=1 or reports[0].get('error'):
        raise ValueError('expected one browser game pass')
    guest = reports[0]['passes'][0]
    tail = guest.get('tail',[])
    if guest.get('exit')!=0 or tail.count('S3_RETURN 0')!=1:
        raise ValueError('unclean browser exit')
    if not any(re.fullmatch('S7_WSS_CONNECTED port=757[56] error=0',line)
               for line in guest.get('milestones',[])):
        raise ValueError('missing field connection')
    resources = guest.get('resources',{})
    if (resources.get('imports'),resources.get('hits'),resources.get('bytes')) != (17,0,1999931236):
        raise ValueError('expected all 17 cold WZ imports')
    if [line for line in server.splitlines() if line.startswith('E2_PORTAL ')] != PORTALS:
        raise ValueError('unexpected portal sequence')
    routes = re.findall(r'^E2_READER recovered=(\d+) original=(\d+) paged=(\d+) paged_scalar=(\d+)$',
                        '\n'.join(tail),re.M)
    if len(routes)!=1:
        raise ValueError('missing browser route report')
    recovered, translated, paged, scalar = map(int,routes[0])
    if not paged or scalar > recovered or (mode=='original' and recovered) or (
            mode=='recovered' and not scalar):
        raise ValueError('unexpected browser route')
    views = re.findall(r'^S4_WZ_MAP (\S+) (\d+) (\d+) return=([a-f0-9]+)$',client,re.M)
    if sorted(views)!=archive_views():
        raise ValueError('browser views do not match the 16 mapped WZ files')
    return dict(mode=mode,recovered=recovered,translated=translated,paged=paged,
                paged_scalar=scalar,candidate_exercised=bool(scalar),views=sorted(views))


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--browser',action='store_true')
    for mode in ('original','recovered'):
        parser.add_argument('--'+mode, type=Path, nargs=2, required=True, metavar=('STARTUP', 'COSMIC'))
    args = parser.parse_args()
    pairs = [[p.read_text(errors='replace') for p in pair] for pair in (args.original,args.recovered)]
    if args.browser:
        results = [browser(mode,*pair) for mode,pair in zip(('original','recovered'),pairs)]
        if results[0]['views']!=results[1]['views']:
            raise ValueError('browser archive mapping difference')
    else:
        results = compare(*pairs)
    for result in results:
        print(result)
