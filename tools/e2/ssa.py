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
    barriers = {pc for pc, _ in graph.get("issues", ())}
    uses, defs = {}, {}
    for pc in seen:
        node = nodes[pc]
        uses[pc], defs[pc] = set(node['uses']), set(node['defs'])
        if any(kind == 'call' for kind, _ in node['edges']):
            # No register preservation is assumed without a reviewed call summary.
            uses[pc], defs[pc] = universe.copy(), universe.copy()
        if 'eflags' in defs[pc]:
            uses[pc].add('eflags')  # include preserved bits such as CF after DEC
        # A conditional exit can expose the pre-branch state even if its
        # local successor overwrites that state before the next use.
        if pc in barriers or not successors[pc] or any(
                kind not in ('next', 'taken', 'continuation') or target not in nodes
                for kind, target in node['edges']):
            uses[pc].update(universe)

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


FULL = 0xffffffff
# Each register view names the SSA parent, starting bit and unshifted mask.
VIEWS = {reg: (reg, 0, FULL) for reg in OBSERVED - {'memory', 'eflags'}}
for parent in tuple(VIEWS):
    VIEWS[parent[1:]] = (parent, 0, 0xffff)
    if parent.endswith('x'):
        VIEWS[parent[1]+'l'] = (parent, 0, 0xff)
        VIEWS[parent[1]+'h'] = (parent, 8, 0xff)


def known_bits(graph, values):
    """Map SSA names to (known mask, value). Unknown bits are stored as zero."""
    known = {}

    def read(row, text, mask):
        if text in VIEWS:
            parent, offset, width = VIEWS[text]
            valid, bits = known.get(row['inputs'].get(parent), (0, 0))
            return (valid >> offset) & width, (bits >> offset) & width
        try:
            return mask, int(text, 0) & mask
        except ValueError:
            return 0, 0

    def transfer(node, row):
        dst, _, src = node['args'].partition(', ')
        if dst not in VIEWS:
            return
        parent, offset, mask = VIEWS[dst]
        name = row['outputs'].get(parent)
        if not name:
            return
        op = node['op']
        a, x = read(row, dst, mask)
        b, y = read(row, src, mask)
        if op == 'mov':
            valid, bits = b, y
        elif op in ('movzx', 'movsx'):
            # A load contributes no known data. Only the extension itself
            # can add facts, and the original ordered load remains in SSA.
            if src in VIEWS:
                source = VIEWS[src][2]
            elif len(node['memory']) == 1:
                source = (1 << (8*node['memory'][0]['width'])) - 1
            else:
                return
            sign = (source+1) >> 1
            upper = mask & ~source
            valid = b | (upper if op == 'movzx' or b & sign else 0)
            bits = y | (upper if op == 'movsx' and y & sign else 0)
        elif op in ('xor', 'sub') and dst == src:
            valid, bits = mask, 0
        elif op == 'not':
            valid, bits = a, a ^ x
        elif op == 'and':
            valid, bits = (a & b) | (a ^ x) | (b ^ y), x & y
        elif op == 'or':
            valid, bits = (a & b) | x | y, x | y
        elif op == 'xor':
            valid, bits = a & b, (x ^ y) & a & b
        elif op in ('inc','dec','neg') and a == mask:
            valid, bits = mask, {'inc': x+1, 'dec': x-1, 'neg': -x}[op] & mask
        elif op in ('add','sub') and a == b == mask:
            valid, bits = mask, (x+y if op == 'add' else x-y) & mask
        elif op in ('shl','shr') and b & 31 == 31:
            count = y & 31
            if op == 'shl':
                valid, bits = ((a << count) | ((1 << count)-1)) & mask, (x << count) & mask
            else:
                valid, bits = (a >> count) | (mask ^ (mask >> count)), x >> count
        elif op.startswith('set') and mask == 0xff:
            valid, bits = 0xfe, 0
        else:
            return
        old, prior = read(row, parent, FULL)
        keep = FULL ^ (mask << offset)
        return name, ((old & keep) | (valid << offset), (prior & keep) | (bits << offset))

    def merge(name, fact):
        old = known.get(name, (0, 0))
        if old == fact:
            return False
        mask, bits = fact
        if bits & ~mask or mask & ~FULL or old[0] & ~mask or bits & old[0] != old[1]:
            raise ValueError(f'inconsistent known bits for {name}')
        known[name] = fact
        return True

    changed = True
    while changed:
        changed = False
        for pc, row in values.items():
            for reg, arms in row['phis'].items():
                if reg not in VIEWS:
                    continue
                name = row['inputs'][reg]
                inputs = [known.get(v, (0, 0)) for v in arms.values() if v != name]
                if not inputs:
                    continue
                mask, bits = inputs[0]
                for other, value in inputs[1:]:
                    mask &= other & ~(bits ^ value)
                    bits &= mask
                changed |= merge(name, (mask, bits))
            result = transfer(graph['nodes'][pc], row)
            if result:
                changed |= merge(*result)
    return known


def constants(graph, values):
    return {name: bits for name, (mask, bits) in known_bits(graph, values).items() if mask == FULL}
