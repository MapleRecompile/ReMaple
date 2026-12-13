"""Pick late shards shared by two observed launch profiles. Guard every moved call."""
import re
from split import MAGIC, blob, entry, positive, section, u, vec


def late_shards(log):
    prior,sep,after=log.partition('\nS7_TIME channel ')
    if not sep or '\nS7_TIME field ' not in after: raise ValueError('missing selection milestones')
    def prefixes(lines):
        return {p for s in lines.splitlines() if s.startswith('S8_SHARDS ')
                for p in re.findall(r' ([0-9a-f]{4})=[1-9]\d*',s)}
    early=prefixes(prior)
    if not early: raise ValueError('missing early profile')
    return prefixes(after)-early


def gates(types,params,signatures,capacity,table_type):
    # Add a void -> void import for installing the child on first use.
    import io
    from split import num
    f=io.BytesIO(types)
    n=num(f)
    augmented=u(n+1)+f.read()+b'\x60\0\0'
    imports=[blob(b'gate')+entry('load',0,u(n)),blob(b'parent')+entry('table8',1,table_type)]
    bodies=[]
    for slot,signature in enumerate(signatures,capacity):
        args=b''.join(b'\x20'+u(i) for i in range(params[signature]))
        bodies.append(blob(b'\0\x10\0'+args+b'\x41'+positive(slot)+b'\x11'+u(signature)+b'\0\x0b'))
    elem=b'\1\0\x41'+positive(capacity)+b'\x0b'+vec([u(i+1) for i in range(len(bodies))])
    return MAGIC+section(1,augmented)+section(2,vec(imports))+section(3,vec([u(s) for s in signatures]))+section(9,elem)+section(10,vec(bodies))
