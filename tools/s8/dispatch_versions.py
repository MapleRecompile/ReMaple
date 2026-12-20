"""Map the generated dispatch and DLL registration tables to versioned sections."""
from bisect import bisect_right
from hashlib import sha256
import re


def index(source,modules):
    import sys
    from pathlib import Path
    tools = str(Path(__file__).resolve().parents[1])
    if tools not in sys.path:
        sys.path.insert(0, tools)
    from core_loader import activate
    slots={k:dict(entries=[],returns=[]) for k in modules}
    if activate():
        from recompcore.sections import SectionIndex
        owner = SectionIndex((section['pc'], section['size'], name)
                             for name,info in modules.items()
                             for section in info['sections']).owner
    else:
        starts={}
        for name,info in modules.items():
            for section in info['sections']:
                pc=section['pc']
                if pc in starts:raise ValueError('duplicate section')
                starts[pc]=(pc+section['size'],name)
        ordered=sorted(starts)
        if any(starts[a][0]>b for a,b in zip(ordered,ordered[1:])):
            raise ValueError('ambiguous version')
        def owner(value,table):
            pos=bisect_right(ordered,value)-1
            if pos<0 or value>=starts[ordered[pos]][0]:raise ValueError('unmapped '+table)
            return starts[ordered[pos]][1]
    for table,pattern in [('entries',r'    \{0x([0-9a-f]{8})u, fn_\1\},'),
                          ('returns',r'    0x([0-9a-f]{8})u,')]:
        _,rest=source.split(' s3_'+table+'[] = {\n')
        previous=-1
        for row in rest.split('};',1)[0].splitlines():
            m=re.fullmatch(pattern,row)
            if not m:raise ValueError('malformed '+table+' row')
            value=int(m[1],16)
            if value<=previous:raise ValueError('unordered '+table)
            previous=value
            slots[owner(value,table)][table].append(m[1])
    dlls=len(modules)-1
    if source.count('static const RecompModule ')!=dlls:raise ValueError('registration count')
    rows={}
    for name,info in modules.items():
        entry=slots[name]['entries']
        ret=slots[name]['returns']
        if not entry or not ret:raise ValueError('empty module')
        rows[name]=dict(entries=len(entry),returns=len(ret))
        if name=='MapleStory.exe':continue
        tag=f"m{info['base']:08x}"
        for label,values in [('pcs',entry),('returns',ret),('fns',entry)]:
            suffix=')(X86 *)' if label=='fns' else ''
            prefix=tag+'_'+label+'[]'+suffix+' = {'
            _,rest=source.split(prefix)
            body=rest.split('};',1)[0]
            expected=['fn_'+pc if label=='fns' else '0x'+pc+'u' for pc in values]
            if body.split(',')!=expected:raise ValueError('inconsistent DLL '+label)
        registration=(f'static const RecompModule {tag} = {{"{name}", 0x{info["base"]:x}u, '
                      +f'0x{info["base"]+info["size"]:x}u, {tag}_pcs, {len(entry)},\n    {tag}_fns, {tag}_hooks, '
                      +f'{tag}_hooked, {tag}_returns, {len(ret)}, nullptr}};')
        if source.count(registration)!=1:
            raise ValueError('invalid DLL registration '+name)
    return dict(modules=rows,source=sha256(source.encode()).hexdigest(),
                entries=sum(x['entries'] for x in rows.values()),returns=sum(x['returns'] for x in rows.values()),
                scope='Version assignment for compiled entries and return addresses, including exact DLL arrays. Does not count dynamic dispatches or inline transitions.')
