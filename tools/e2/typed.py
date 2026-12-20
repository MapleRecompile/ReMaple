"""Conservative pointer annotations for normal-flow SSA. No instruction rewriting."""

REGS = {'eax','ebx','ecx','edx','esi','edi','esp','ebp'}


def receivers(records):
    result = {}
    for name, entries in records['receivers'].items():
        if name not in records['types']:
            raise ValueError(f'unknown receiver {name}')
        for entry in entries:
            if entry in result or entry not in records['symbols']:
                raise ValueError(f'conflicting or unknown entry {entry}')
            result[entry] = name
    for path, target in records['pointers'].items():
        owner, _, field = path.partition('.')
        fields = records['types'].get(owner, {}).get('fields', [])
        if target not in records['types'] or not any(f==field and w==4 for f,_,w in fields):
            raise ValueError(f'invalid pointer claim {path}')
    return result


def annotate(graph, receiver, layouts, pointers):
    types = {'ecx_entry':receiver} if receiver else {}
    fields = {}
    changed = True
    while changed:
        changed = False
        for pc, row in graph['ssa'].items():
            node = graph['nodes'][pc]
            inputs = row['inputs']
            for reg, arms in row['phis'].items():
                key = inputs[reg]
                if key in types:
                    continue
                incoming = {types.get(value) for value in arms.values() if value!=key}
                if len(incoming)==1 and None not in incoming:
                    types[key] = incoming.pop()
                    changed = True
            dest, _, src = node['args'].partition(', ')
            value = types.get(inputs.get(src)) if src in REGS else None
            if len(node['memory'])==1:
                mem, = node['memory']
                base = inputs.get(mem['base'])
                owner = types.get(base)
                if not owner or mem['index'] or mem['segment']:
                    continue
                for name, offset, width in layouts[owner]['fields']:
                    if (offset,width)==(mem['displacement'],mem['width']):
                        path = owner+'.'+name
                        fields[pc] = dict(base=base, path=path, access=mem['access'],
                                          offset=offset, width=width, status='inferred')
                        value = pointers.get(path)
                        break
            key = row['outputs'].get(dest)
            if node['op']=='mov' and dest in REGS and key and value and key not in types:
                types[key] = value
                changed = True
    return dict(pointers=types,fields=fields)
