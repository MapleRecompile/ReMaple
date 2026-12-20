"""Describe observed normal returns without guessing a source-language signature."""
import ssa


def summarize(graph, receiver):
    base = graph['pc'] - graph['rva']
    frame = graph['stack']
    convention = graph['proposed_convention']
    if convention in (None, '', 'unknown', 'default'):
        convention = None

    def claim(value, source, sites=(), status='inferred'):
        return dict(value=value, status='unknown' if value is None else status,
                    source=source, witness_rvas=[pc-base for pc in sites])

    arguments = []
    for access in frame['accesses']:
        if access['kind']=='argument_candidate':
            arguments.append(claim(dict(offset=access['offset'], width=access['width'],
                                        access=access['access']), 'entry ESP analysis', [access['pc']]))
    exits = []
    for ret in frame['returns']:
        pc = ret['pc']
        values = graph['ssa'][pc]['inputs']
        registers = {}
        for reg in sorted(ssa.OBSERVED - {'memory','esp'}):
            name = values[reg]
            if name == reg+'_entry':
                effect = 'unchanged'
            elif name in graph['constants']:
                effect = dict(constant=graph['constants'][name])
            else:
                effect = None
            registers[reg] = dict(claim(effect, 'normal-flow SSA', [pc]), version=name)
        exits.append(dict(rva=pc-base, registers=registers,
                          pop=claim(ret['pop_bytes'], 'near RET', [pc], 'evidenced'),
                          esp_before=claim(ret['esp_offset'], 'entry ESP analysis', [pc])))
    return dict(convention=claim(convention, 'analysis/functions.json', [graph['pc']]),
                ecx_receiver=claim(receiver, 'recovery/layouts.toml', [graph['pc']]),
                cleanup=claim(frame['observed_pop_bytes'], 'observed near returns',
                              [r['pc'] for r in frame['returns']]),
                result_type=claim(None, 'return register values alone do not establish a type'),
                stack_candidates=arguments, returns=exits)
