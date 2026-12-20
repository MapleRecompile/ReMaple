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
    pending = [(start,-1)]
    seen = set()
    sites = {}
    while pending:
        pc, state = pending.pop()
        if (pc,state) in seen or pc not in nodes:
            continue
        seen.add((pc,state))
        node = nodes[pc]
        edges = node['edges']
        if any(kind=='call' for kind,_ in edges):
            sites.setdefault(pc,{})[str(state)] = None if state is None else chain(states,state)
        dest, _, source = node['args'].partition(', ')
        if dest.endswith('ptr [ebp - 4]'):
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
        for kind,target in edges:
            if kind in ('next','taken','continuation'):
                pending.append((target,state))
    record['call_states'] = sites
    return sites
