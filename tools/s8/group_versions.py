"""Validate grouped fast-path inputs against PE bytes and original opcode boundaries."""
from collections import Counter
from hashlib import sha256
from pathlib import Path
import re

ROOT=Path(__file__).resolve().parents[2]
GROUP=re.compile(rb'hot_(span|push)<0x([0-9a-f]+)u,(\d+),0x([0-9a-f]+)ull,0x([0-9a-f]+)u,(?:(\d+),)?(\d+),0x([0-9a-f]+)ull>\(c(?:,([^;]*))?\);')
FRAME=re.compile(rb'equal_bytes<(\d+)>\(RECOMP_GUEST_BASE\+0x([0-9a-f]+)u,(expected|"[^"]+")\)')
PROLOGUE=re.compile(rb'hot_prologue<0x([0-9a-f]+)u>\(c\)')
OP=re.compile(rb's3_instruction\(c, 0x([0-9a-f]+)u, (\d+)u,')


def widths(bits,size,last,count):
    seq=[]
    while bits:
        seq.append(bits&15)
        bits>>=4
    if (not 2<=count<=8 or len(seq)!=count or not all(1<=n<=8 for n in seq)
            or sum(seq)!=size or size>16 or sum(seq[:-1])!=last):
        raise ValueError('invalid packed opcode boundaries')
    return seq


def push_operand(data):
    if len(data)==1 and 0x50<=data[0]<=0x57 and data[0]!=0x54:
        return f'c->r[{data[0]-0x50}]'.encode()
    if (len(data),data[0]) in ((2,0x6a),(5,0x68)):
        value=int.from_bytes(data[1:],'little',signed=True)&0xffffffff
        return f'0x{value:x}u'.encode()
    raise ValueError('unsupported grouped push')


def literal(s):
    if not re.fullmatch(rb'"(?:\\x[0-9a-f]{2})+"',s): raise ValueError('unexpected byte literal')
    return bytes.fromhex(s[1:-1].replace(b'\\x',b'').decode())


def groups(src):
    for m in GROUP.finditer(src):
        kind=m[1].decode()
        pc=int(m[2],16)
        size=int(m[3])
        raw=int(m[4],16).to_bytes(8,'little')+int(m[8],16).to_bytes(8,'little')
        if any(raw[size:]): raise ValueError('nonzero padding')
        if (kind=='push')!=bool(m[9]) or (kind=='span')!=bool(m[6]):
            raise ValueError('invalid grouped operand list')
        args=m[9].split(b',') if m[9] else []
        sizes=widths(int(m[5],16),size,int(m[7]),int(m[6]) if m[6] else len(args))
        if args:
            offset=0
            for arg,n in zip(args,sizes,strict=True):
                if push_operand(raw[offset:offset+n])!=arg: raise ValueError('incorrect push operand')
                offset+=n
        yield kind,pc,raw[:size],sizes
    header=(ROOT/'platforms/wasm/hot.hpp').read_text()
    initializer,=re.findall(r'constexpr unsigned char code\[\]\{([^}]+)\}',header)
    code=bytes(int(x,0) for x in initializer.split(','))
    for m in PROLOGUE.finditer(src):
        yield 'prologue',int(m[1],16),code,[2,1,6,1,4,7,4,4,1,1]
    for m in FRAME.finditer(src):
        value=m[3]
        if value==b'expected':
            value,=re.findall(rb'static constexpr char expected\[\]=("[^"]+");',src)
        raw=literal(value)
        if len(raw)!=int(m[1]): raise ValueError('wrong frame length')
        yield 'frame',int(m[2],16),raw,None


def validate(src,read,originals):
    sites=Counter()
    ops=Counter()
    for kind,pc,data,seq in groups(src):
        if read(pc,len(data))!=data: raise ValueError(f'group bytes differ at {pc:x}')
        sites[kind]+=1
        offset=0
        while offset<len(data):
            size=originals.get(pc+offset)
            if not size or (seq is not None and size!=seq.pop(0)):
                raise ValueError(f'group boundary differs at {pc+offset:x}')
            offset+=size
            ops[kind]+=1
        if seq or offset!=len(data): raise ValueError('group end mismatch')
    for kind,mark in [('push',b'hot_push<'),('span',b'hot_span<'),('prologue',b'hot_prologue<'),('frame',b'equal_bytes<')]:
        if not sites[kind] or sites[kind]!=src.count(mark): raise ValueError('missing grouped checks '+kind)
    return dict(source=sha256(src).hexdigest(),sites=dict(sites),instructions=dict(ops))


def collect(files,sections):
    from bisect import bisect_right
    path,=[p for p in files if p.name=='s7_hot.cpp']
    src=path.read_bytes()
    if sha256(src).hexdigest()!=files[path]: raise ValueError('changed grouped source')
    wanted={pc+i for _,pc,raw,_ in groups(src) for i in range(len(raw))}
    originals={}
    for p in files:
        if p.name in ('s7_hot.cpp','s7_pet.cpp'): continue
        data=p.read_bytes()
        if sha256(data).hexdigest()!=files[p]: raise ValueError('changed original translation')
        for match in OP.finditer(data):
            pc=int(match[1],16)
            if pc not in wanted: continue
            size=int(match[2])
            if originals.setdefault(pc,size)!=size: raise ValueError('conflicting opcode sizes')
    starts=sorted(sections)
    def read(pc,n):
        section,image,base=sections[starts[bisect_right(starts,pc)-1]]
        if not section['pc']<=pc<pc+n<=section['pc']+section['size']:
            raise ValueError('group outside executable section')
        return image[pc-base:pc-base+n]
    return validate(src,read,originals)
