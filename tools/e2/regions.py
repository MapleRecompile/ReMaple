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


def branches(graph, reachable):
    """Find single-entry, acyclic arms that must reach the same local join."""
    nodes = graph['nodes']
    vertices = set(reachable)
    barriers = {pc for pc, _ in graph['issues']}
    roots = {graph['pc']}
    roots.update(edge['pc'] for edge in graph.get('boundaries', {}).get('incoming', ()))
    for rva, _ in graph.get('alternate_candidates', ()):
        roots.add(graph['pc'] - graph['rva'] + rva)
    # An alternate target inside an instruction also invalidates its arm.
    roots.update(pc for pc in vertices
                 if any(pc + offset in roots for offset in range(1, nodes[pc]['size'])))
    pred = defaultdict(set)
    succ = {}
    candidates = {}
    for pc, node in nodes.items():
        edges = node['edges']
        for kind, dest in edges:
            if dest in vertices:
                pred[dest].add(pc)
                if kind not in ('taken', 'next'):
                    roots.add(dest)
        if pc not in vertices:
            continue
        local = {kind: dest for kind, dest in edges
                 if kind in ('taken', 'next') and dest in vertices}
        succ[pc] = (set(local.values()) if pc not in barriers and len(local) == len(edges)
                    else set())
        if {kind for kind, _ in edges} >= {'taken', 'next'}:
            candidates[pc] = dict(edges)

    # Least fixed point, starting at each instruction itself. A backedge
    # cannot prove that a loop eventually exits. Calls stop the proof too.
    must = {pc: {pc} for pc in vertices}
    todo = set(vertices)
    while todo:
        pc = todo.pop()
        if succ[pc]:
            extra = set.intersection(*(must[child] for child in succ[pc])) - must[pc]
            if extra:
                must[pc].update(extra)
                todo.update(pred[pc] & vertices)

    def arm(start, join):
        seen = set()
        pending = [start]
        while pending:
            pc = pending.pop()
            if pc != join and pc not in seen:
                seen.add(pc)
                pending.extend(succ[pc])
        return seen

    result = []
    for pc, targets in sorted(candidates.items()):
        node = nodes[pc]
        row = dict(pc=pc, condition=node['op'], taken=targets.get('taken'),
                   fallthrough=targets.get('next'))
        result.append(row)
        common = must[pc] - {pc}
        if len(succ[pc]) != 2 or not common:
            row['unresolved'] = 'no distinct local arms with a proven join'
            continue
        # All common nodes occur on every path. The first is the only
        # candidate that must reach every other common node before a barrier.
        first = [dest for dest in common if common <= must[dest]]
        if len(first) != 1:
            row['unresolved'] = 'ambiguous join'
            continue
        join, = first
        taken = arm(targets['taken'], join)
        other = arm(targets['next'], join)
        if taken & other or pc in taken | other:
            row['unresolved'] = 'overlapping arms or cycle'
        elif any(region & roots or any(pred[at] - region - {pc} for at in region)
                 for region in (taken, other)):
            row['unresolved'] = 'additional arm entry'
        else:
            row.update(join=join, taken_members=sorted(taken), fallthrough_members=sorted(other))
    return result
