"""Record near-return immediates and provable offsets from entry ESP."""
from collections import deque


def signed_offset(value):
    """Represent a 32-bit displacement relative to entry ESP."""
    return ((value + 0x80000000) & 0xffffffff) - 0x80000000


def transfer(node, before):
    op = node['op']
    dest, _, src = node['args'].partition(', ')
    after = dict(before)
    for reg in ('esp','ebp'):
        if reg in node['defs']:
            after[reg] = None
    if any(kind=='call' for kind,_ in node['edges']):
        setup=node.get('frame_setup')
        if setup and before['esp'] is not None:
            return {reg:signed_offset(before['esp']+delta) for reg,delta in setup.items()}
        return dict(esp=None, ebp=None)
    if op in ('push','pop'):
        if before['esp'] is not None and not (op=='pop' and dest in ('esp','sp')):
            amount = node['stack_width']
            after['esp'] = before['esp'] + (amount if op=='pop' else -amount)
    elif op=='leave' and node.get('stack_width')==4 and before['ebp'] is not None:
        after['esp']=before['ebp']+4
        after['ebp']=None
    elif dest in after and op=='lea':
        address = node['address']
        base = before.get(address['base'])
        if base is not None and not address['index'] and address['address_size']==4:
            after[dest] = base + address['displacement']
    elif dest in after and op=='mov' and src in before:
        after[dest] = before[src]
    elif dest in after and op in ('add','sub') and before[dest] is not None:
        try:
            amount = int(src,0)
        except ValueError:
            return after
        after[dest] = before[dest] + (amount if op=='add' else -amount)
    return {reg: signed_offset(value) if value is not None else None
            for reg, value in after.items()}


def analyze(graph):
    entry = graph['pc']
    nodes = graph['nodes']
    states = {entry:dict(esp=0,ebp=None)} if entry in nodes else {}
    todo = deque(states)
    while todo:
        pc = todo.popleft()
        after = transfer(nodes[pc],states[pc])
        for kind, target in nodes[pc]['edges']:
            if kind not in ('next','taken','continuation') or target not in nodes:
                continue
            old = states.get(target)
            merged = after if old is None else {
                r:value if old[r]==value else None for r,value in after.items()}
            if old!=merged:
                states[target] = merged
                todo.append(target)

    accesses, returns = [], []
    for pc, state in sorted(states.items()):
        node = nodes[pc]
        if node['op']=='ret':
            returns.append(dict(pc=pc, pop_bytes=int(node['args'] or '0',0),
                                esp_offset=state['esp']))
        for mem in node['memory']:
            offset = state.get(mem['base'])
            if offset is None or mem['segment'] or mem['index'] or node['op']=='pop':
                continue
            offset = signed_offset(offset + mem['displacement'])
            width = mem['width']
            if offset>=4:
                kind = 'argument_candidate'
            elif offset+width<=0:
                kind = 'frame'
            elif offset==0 and width==4:
                kind = 'return_address'
            else:
                kind = 'overlap'
            accesses.append(dict(pc=pc, offset=offset, width=width, kind=kind,
                                 access=mem['access']))
    sizes = {ret['pop_bytes'] for ret in returns}
    return dict(returns=returns, accesses=accesses,
                incoming_reads=incoming_reads(graph, states, accesses),
                observed_pop_bytes=sizes.pop() if len(sizes)==1 else None)


def incoming_reads(graph, states, accesses):
    """Find candidate loads whose bytes survive every normal path from entry."""
    nodes = graph['nodes']
    # Only instructions with modeled memory writes can preserve an input.
    # In particular, even the recognized frame helper is a call barrier.
    explicit = {'mov', 'movsx', 'movzx', 'lea', 'and', 'or', 'xor', 'test',
                'cmp', 'add', 'sub', 'inc', 'dec', 'neg', 'not', 'shl', 'shr',
                'sar', 'imul', 'mul', 'div', 'idiv', 'cdq', 'nop', 'leave', 'jmp'}
    parents = {pc: set() for pc in states}
    for pc in states:
        for kind, target in nodes[pc]['edges']:
            if kind in ('taken', 'next', 'continuation') and target in parents:
                parents[target].add(pc)

    def barrier(pc, start, size):
        node = nodes[pc]
        op = node['op']
        if op == 'call':
            return 'call'
        if op not in explicit and op not in ('push', 'pop') and not op.startswith('j'):
            return 'unmodeled instruction'
        writes = []
        if op == 'push':
            sp = states[pc]['esp']
            if sp is None:
                return 'unknown push destination'
            width = node['stack_width']
            writes.append((sp-width, width))
        for mem in node['memory']:
            if mem['access'] == 1:
                continue
            base = states[pc].get(mem['base'])
            if base is None or mem['segment'] or mem['index'] or op == 'pop':
                return 'possible alias'
            writes.append((base+mem['displacement'], mem['width']))
        for offset, width in writes:
            if any(((offset+i-start) & 0xffffffff) < size for i in range(width)):
                return 'overlapping write'
        return None

    reads = []
    for access in accesses:
        if access['kind'] != 'argument_candidate' or not access['access'] & 1:
            continue
        site = access['pc']
        pending = list(parents[site])
        seen, blockers = set(), []
        while pending:
            pc = pending.pop()
            if pc in seen:
                continue
            seen.add(pc)
            reason = barrier(pc, access['offset'], access['width'])
            if reason:
                blockers.append(dict(pc=pc, reason=reason))
            else:
                pending.extend(parents[pc])
        reads.append(dict(pc=site, offset=access['offset'], width=access['width'], access=access['access'],
                          blockers=sorted(blockers, key=lambda item: item['pc'])))
    return reads
