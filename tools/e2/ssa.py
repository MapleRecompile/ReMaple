"""Build pruned register and ordered-memory SSA for normal control flow."""
from collections import defaultdict

OBSERVED = {'eax','ecx','edx','ebx','esp','ebp','esi','edi','eflags','memory'}


def build(graph):
    nodes = graph['nodes']
    entry = graph['pc']
    if entry not in nodes:
        return {}
    predecessors = defaultdict(set)
    successors = defaultdict(set)
    pending, seen = [entry], set()
    universe = OBSERVED.union(*(set(n['uses'] + n['defs']) for n in nodes.values()))
    while pending:
        pc = pending.pop()
        if pc in seen:
            continue
        seen.add(pc)
        for kind, target in nodes[pc]['edges']:
            if kind in ('next', 'taken', 'continuation') and target in nodes:
                predecessors[target].add(pc)
                successors[pc].add(target)
                pending.append(target)
    uses, defs = {}, {}
    for pc in seen:
        node = nodes[pc]
        uses[pc], defs[pc] = set(node['uses']), set(node['defs'])
        if any(kind == 'call' for kind, _ in node['edges']):
            # No register preservation is assumed without a reviewed call summary.
            uses[pc], defs[pc] = universe.copy(), universe.copy()
        if 'eflags' in defs[pc]:
            uses[pc].add('eflags')  # include preserved bits such as CF after DEC
        if not successors[pc]:
            uses[pc].update(OBSERVED)

    live = {pc: set(v) for pc,v in uses.items()}
    todo = set(seen)
    while todo:
        pc = todo.pop()
        for parent in predecessors[pc]:
            extra = live[pc] - defs[parent] - live[parent]
            if extra:
                live[parent].update(extra)
                todo.add(parent)

    # At a join allocate a provisional phi before walking back over a loop.
    result = {}
    for pc in sorted(seen):
        result[pc] = dict(inputs={}, phis={}, outputs={
            reg: f'{reg}_{pc:08x}' for reg in sorted(defs[pc])})

    def incoming(pc, reg):
        path = []
        while True:
            current = result[pc]
            if reg in current['inputs']:
                value = current['inputs'][reg]
                break
            if len(predecessors[pc]) + int(pc == entry) > 1:
                value = f'{reg}_phi_{pc:08x}'
                current['phis'][reg] = {}
                break
            if pc == entry:
                value = f'{reg}_entry'
                break
            path.append(pc)
            pc, = predecessors[pc]
            if reg in defs[pc]:
                value = result[pc]['outputs'][reg]
                break
        for step in path:
            result[step]['inputs'][reg] = value
        return value

    for pc in sorted(seen):
        for reg in sorted(live[pc]):
            result[pc]['inputs'][reg] = incoming(pc, reg)
    redirects = {}
    def resolve(value):
        while value in redirects:
            value = redirects[value]
        return value
    for pc, row in result.items():
        for reg, arms in row['phis'].items():
            if pc == entry:
                arms['entry'] = f'{reg}_entry'
            for parent in sorted(predecessors[pc]):
                prev = result[parent]
                arms[f'{parent:08x}'] = (prev['outputs'] if reg in defs[parent] else prev['inputs'])[reg]
    changed = True
    while changed:
        changed = False
        for row in result.values():
            for reg, arms in list(row['phis'].items()):
                name = row['inputs'][reg]
                values = {resolve(v) for v in arms.values()} - {name}
                if len(values) == 1:
                    redirects[name] = values.pop()
                    del row['phis'][reg]
                    changed = True
    for pc, row in result.items():
        row['inputs'] = {k: resolve(v) for k,v in row['inputs'].items() if k in uses[pc] or k in row['phis']}
        for arms in row['phis'].values():
            for arm in arms:
                arms[arm] = resolve(arms[arm])
    return result
