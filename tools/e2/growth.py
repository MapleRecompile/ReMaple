"""Lower the reviewed packet growth loop using its normal-flow SSA."""
import database as db
import flow

ENTRY = 0x406567
VERSION = '4b7c0f79c67611fef15452e98c11bf7568d244f00557aca39ad99ac8b2296a59'


def recognize(graph):
    values = flow.ssa.build(graph)
    loops = flow.regions.loops(graph, values)
    if len(loops)!=1 or loops[0]['unresolved'] or len(loops[0]['members'])!=3:
        raise ValueError('AOT required: unresolved capacity loop')
    region = loops[0]
    head, compare, branch = region['members']
    add, cmp, jump = [graph['nodes'][pc] for pc in region['members']]
    if (region['header']!=head or region['latches']!=[branch] or
        add['op']!='add' or cmp['op']!='cmp' or jump['op']!='ja' or
        add['edges']!=[['next',compare]] or cmp['edges']!=[['next',branch]] or
        ['taken',head] not in jump['edges'] or len(region['exits'])!=1):
        raise ValueError(f'AOT required: unexpected control flow at {head:#x}')
    counter, other = add['args'].split(', ')
    bound, test = cmp['args'].split(', ')
    result = values[head]['outputs'].get(counter)
    if (counter!=other or counter!=test or bound==counter or not result or
        values[head]['phis'].get(counter,{}).get(f'{branch:08x}')!=result or
        values[compare]['inputs'].get(counter)!=result or
        values[branch]['inputs']['eflags']!=values[compare]['outputs']['eflags']):
        raise ValueError(f'AOT required: unexpected recurrence at {head:#x}')
    return dict(region=region, capacity=counter, required=bound, factor=2)


def export(out):
    raw = b''.join(d for _,d in db.instructions(ENTRY))
    if db.digest(raw)!=VERSION:
        raise ValueError('AOT required: packet reserve version changed')
    graph = flow.graph(ENTRY, [(ENTRY,ENTRY+len(raw))], bytes(ENTRY-flow.inventory.BASE)+raw, {})
    loop = recognize(graph)
    factor = loop['factor']
    (out/'growth.json').write_text(db.encode(dict(loop, version=VERSION, entry=ENTRY,
        assumptions=['positive capacity', 'required exceeds capacity', 'no unsigned wrap'])))
    (out/'growth.hpp').write_text(f'''#pragma once
#include <cstdint>
#include <optional>

namespace e2::packet {{
// Generated from 0040658f..00406593. Decline non-progress and wraparound.
inline std::optional<uint32_t> grow(uint32_t capacity, uint32_t required) {{
    if (!capacity || capacity >= required) return {{}};
    do {{
        if (capacity > UINT32_MAX / {factor}u) return {{}};
        capacity *= {factor}u;
    }} while (required > capacity);
    return capacity;
}}
}}
''')
