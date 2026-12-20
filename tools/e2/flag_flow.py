"""Conservative normal-flow liveness of the six arithmetic flags."""
from collections import defaultdict, deque
from capstone import x86

FLAGS = frozenset(('CF','PF','AF','ZF','SF','OF'))
MASKS = {action: {flag:getattr(x86, f'X86_EFLAGS_{action}_{flag}',0) for flag in FLAGS}
         for action in ('TEST','PRIOR','MODIFY','RESET','SET','UNDEFINED')}
# Only discard incoming bits for instructions known to write them unconditionally.
DEFINITE = {'add','adc','sub','sbb','cmp','neg','inc','dec','and','or','xor','test',
            'clc','stc','cmc'}


def effects(op):
    # Capstone shares storage between FPU status flags and EFLAGS.
    if op.group(x86.X86_GRP_FPU):
        return dict(read=sorted(FLAGS), kill=[], undefined=[])
    def bits(*actions):
        return {bit for action in actions for bit,mask in MASKS[action].items()
                if op.eflags & mask}
    read = bits('TEST','PRIOR')
    if op.mnemonic in ('adc','sbb','rcl','rcr','cmc'):
        read.add('CF')
    if not read and x86.X86_REG_EFLAGS in op.regs_access()[0]:
        read.update(FLAGS)
    kill = bits('MODIFY','RESET','SET') if op.mnemonic in DEFINITE else set()
    return dict(read=sorted(read), kill=sorted(kill), undefined=sorted(bits('UNDEFINED')))


def liveness(graph):
    nodes = graph['nodes']
    successors, parents = defaultdict(set), defaultdict(set)
    barriers = {pc for pc,_ in graph['issues']}
    for pc,node in nodes.items():
        for kind,target in node['edges']:
            if kind in ('next','taken','continuation') and target in nodes:
                successors[pc].add(target)
                parents[target].add(pc)
            else:
                barriers.add(pc)
    live = {pc:set() for pc in nodes}
    todo = deque(nodes)
    while todo:
        pc = todo.pop()
        flags = nodes[pc]['flags']
        if pc in barriers or not successors[pc]:
            required = set(FLAGS)
        else:
            required = set().union(*(live[target] for target in successors[pc]))
            required.difference_update(flags['kill'])
            required.update(flags['read'])
        if live[pc]!=required:
            live[pc] = required
            todo.extend(parents[pc])
    return {pc:sorted(bits) for pc,bits in live.items()}
