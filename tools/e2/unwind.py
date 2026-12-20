"""Read VC6 cleanup chains from locked frame stubs without executing handlers."""
import struct

BASE = 0x400000
FRAME = 0xa60b98
HANDLER = 0xa60836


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
    graph['unwind'] = dict(record,setup=setup)
