"""Collect static evidence for review. None of these observations closes an indirect set."""


def describe(graph, targets, edges):
    spans = graph['ranges']
    def inside(address):
        return address is not None and any(a <= address < b for a,b in spans)

    incoming, entries, outgoing = [], [], []
    for start, end in spans:
        for dest in range(start,end):
            if dest in targets:
                entries.append(dict(pc=dest, sources=sorted(targets[dest])))
            for site, kind in edges.get(dest, ()):
                if not inside(site):
                    incoming.append(dict(pc=dest, site=site, kind=kind))
    for site, node in sorted(graph['nodes'].items()):
        for kind, dest in node['edges']:
            if kind in ('return','exception'):
                continue
            if kind == 'call' or not inside(dest) or dest not in graph['nodes']:
                outgoing.append(dict(site=site, kind=kind, target=dest,
                                     internal=inside(dest), unresolved=dest is None))
    return dict(incoming=sorted(incoming, key=lambda x:(x['pc'],x['site'],x['kind'])),
                entry_sources=entries, transfers=outgoing,
                exceptions=[pc for pc,node in sorted(graph['nodes'].items())
                            if any(kind=='exception' for kind,_ in node['edges'])],
                reviewed=False)


def summarize(graph):
    counts = {}
    info = graph['boundaries']
    counts['inbound_edges'] = len(info['incoming'])
    counts['inbound_calls'] = sum('CALL' in edge['kind'] for edge in info['incoming'])
    counts['unresolved_transfers'] = sum(edge['unresolved'] for edge in info['transfers'])
    counts['external_calls'] = sum(edge['kind']=='call' and not edge['internal'] and
                                    not edge['unresolved'] for edge in info['transfers'])
    counts['possible_exceptions'] = len(info['exceptions'])
    return counts
