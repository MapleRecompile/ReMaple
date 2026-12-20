"""Read VC6 cleanup chains from locked frame stubs without executing handlers."""
import struct

BASE = 0x400000
FRAME = 0xa60b98
HANDLER = 0xa60836
# On normal return the helper has replaced its return slot with saved EBP,
# installed the three-word exception record and resumed at the caller.
FRAME_CODE = bytes.fromhex('6aff5064a100000000508b44240c64892500000000896c240c8d6c240c50c3')


def read(image, address, fmt):
    start = address-BASE
    if start<0 or start+struct.calcsize(fmt)>len(image):
        raise ValueError(f'invalid exception metadata at {address:#x}')
    return struct.unpack_from(fmt,image,start)


def decode(image, stub, linked):
    mov, info, jump, delta = read(image,stub,'<BIBi')
    if mov!=0xb8 or jump!=0xe9 or stub+10+delta!=HANDLER:
        raise ValueError('unsupported frame stub')
    magic,count,table,tries,_ = read(image,info,'<5I')
    if magic!=0x19930520 or count>4096 or tries:
        raise ValueError('unsupported exception map')
    states = []
    for index in range(count):
        parent, action = read(image,table+index*8,'<iI')
        if not -1<=parent<index or (action and action not in linked):
            raise ValueError(f'invalid unwind state {index}')
        states.append(dict(parent=parent,action=action))
    return dict(stub=stub,info=info,table=table,states=states)


def attach(graph,image,linked):
    pc = graph['pc']
    nodes = graph['nodes']
    first = nodes.get(pc)
    if not first or first['op']!='mov' or not first['args'].startswith('eax, 0x'):
        return
    setup = pc+first['size']
    if ['call',FRAME] not in nodes.get(setup,{}).get('edges',[]):
        return
    record = decode(image,int(first['args'][5:],16),linked)
    if (nodes[setup]['size']==5 and image[setup-BASE:setup-BASE+1]==b'\xe8'
            and image[FRAME-BASE:FRAME-BASE+len(FRAME_CODE)]==FRAME_CODE):
        nodes[setup]['frame_setup'] = dict(esp=-16,ebp=-4)
    graph['unwind'] = dict(record,setup=setup)


def chain(states, index):
    actions = []
    while index != -1:
        if not 0<=index<len(states):
            raise ValueError('state outside unwind table')
        row = states[index]
        if row['action']:
            actions.append(row['action'])
        index = row['parent']
    return actions


def propagate(graph):
    """Static possibilities on normal edges. No claim about fault-time execution."""
    record = graph['unwind']
    states = record['states']
    nodes = graph['nodes']
    setup = record['setup']
    start = dict(nodes[setup]['edges'])['continuation']
    verified = 'frame_setup' in nodes[setup]
    pending = [(start, -1, None) if verified else (start, None, setup)]
    paths = []
    seen = set()
    sites = {}
    while pending:
        pc, state, origin = pending.pop()
        if (pc,state,origin) in seen or pc not in nodes:
            continue
        seen.add((pc,state,origin))
        node = nodes[pc]
        edges = node['edges']
        if any(kind=='call' for kind,_ in edges):
            actions = None if state is None else chain(states,state)
            sites.setdefault(pc,{})[str(state)] = actions
            path = dict(site=pc, state=state, actions=actions, continuation=dict(edges).get('continuation'))
            if state is None:
                path['unresolved'] = dict(pc=origin, reason=(
                    'unverified frame setup' if not verified else 'unknown cleanup state write'))
                inputs = graph.get('ssa', {}).get(origin, {}).get('inputs', {})
                operand = nodes[origin]['args'].partition(', ')[2]
                if operand in inputs:
                    path['unresolved']['ssa'] = inputs[operand]
            paths.append(path)
        dest, _, source = node['args'].partition(', ')
        writes = [mem for mem in node.get('memory', ()) if mem['access'] & 2]
        if (verified and dest.endswith('ptr [ebp - 4]')
                and ('memory' not in node or writes)):
            op = node['op']
            if op=='and' and source=='0' and dest.startswith('dword'):
                state = 0
            elif op=='or' and source=='0xffffffff' and dest.startswith('dword'):
                state = -1
            elif op=='mov':
                try:
                    value = int(source,0)
                except ValueError:
                    name = graph['ssa'][pc]['inputs'].get(source)
                    value = graph['constants'].get(name)
                if dest.startswith('dword'):
                    state = -1 if value==0xffffffff else value
                elif dest.startswith('byte') and state is not None and 0<=state<256:
                    state = value
                else:
                    state = None
            else:
                state = None
            if state is not None and not -1<=state<len(states):
                state = None
            origin = pc if state is None else None
        elif verified and any(mem['base']=='ebp'
                              and (mem['index'] or (mem['displacement'] < 0 and
                                   mem['displacement'] + mem['width'] > -4))
                              for mem in writes):
            # An overlapping store can change the state without naming its low byte.
            state, origin = None, pc
        for kind,target in edges:
            if kind in ('next','taken','continuation'):
                pending.append((target,state,origin))
    record['exception_paths'] = sorted(paths, key=lambda p: (
        p['site'], p['state'] is None, p['state'], p.get('unresolved', {}).get('pc')))
    record['call_states'] = sites
    return sites
