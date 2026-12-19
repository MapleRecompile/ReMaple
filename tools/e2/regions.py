"""Identify natural loops without interpreting calls or exception edges as branches."""
from collections import defaultdict


def loops(graph, reachable):
    vertices = set(reachable)
    if not vertices:
        return []
    entry = graph['pc']
    preds = defaultdict(set)
    succ = defaultdict(set)
    for pc in vertices:
        for kind, dest in graph['nodes'][pc]['edges']:
            if kind in ('next', 'taken', 'continuation') and dest in vertices:
                preds[dest].add(pc)
                succ[pc].add(dest)
    dom = {pc: vertices.copy() for pc in vertices}
    dom[entry] = {entry}
    changed = True
    while changed:
        changed = False
        for pc in sorted(vertices - {entry}):
            updated = {pc} | set.intersection(*(dom[p] for p in preds[pc]))
            if updated != dom[pc]:
                dom[pc] = updated
                changed = True
    headers = defaultdict(set)
    for source in vertices:
        for target in succ[source] & dom[source]:
            headers[target].add(source)
    result = []
    for head, latches in sorted(headers.items()):
        members = {head}
        todo = latches.copy()
        while todo:
            node = todo.pop()
            if node not in members:
                members.add(node)
                todo.update(preds[node] - members)
        exits = sorted([pc, target] for pc in members for target in succ[pc] - members)
        unknown = sorted(at for at, _ in graph['issues'] if at in members)
        result.append(dict(header=head, latches=sorted(latches), members=sorted(members),
                           exits=exits, unresolved=unknown))
    return result
