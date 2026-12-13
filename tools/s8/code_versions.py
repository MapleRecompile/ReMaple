"""Compare generated literal checks to local PE32 images after rebasing."""
from bisect import bisect_right
from collections import Counter
import hashlib
import json
from pathlib import Path
import re
import struct
from package import CLIENT, OUT, sha


def relocate(image, offset, length, delta):
    if not delta: return 0
    end=offset+length
    if not length or end>len(image): raise ValueError('relocations outside image')
    sites=set()
    while offset<end:
        if offset+8>end: raise ValueError('short relocation block')
        page,size=struct.unpack_from('<II',image,offset)
        if size<8 or size%2 or offset+size>end: raise ValueError('invalid relocation size')
        for entry, in struct.iter_unpack('<H',image[offset+8:offset+size]):
            kind=entry>>12
            if not kind: continue
            pos=page+(entry&4095)
            if kind!=3 or pos+4>len(image) or pos in sites: raise ValueError('invalid HIGHLOW')
            sites.add(pos)
        offset+=size
    for pos in sorted(sites):
        old,=struct.unpack_from('<I',image,pos)
        struct.pack_into('<I',image,pos,(old+delta)&0xffffffff)
    return len(sites)


def mapped(name,meta):
    raw=(CLIENT.parent/name).read_bytes()
    if sha(raw)!=meta['sha256']: raise ValueError('changed input '+name)
    pe,=struct.unpack_from('<I',raw,60)
    machine,n=struct.unpack_from('<HH',raw,pe+4)
    size,=struct.unpack_from('<H',raw,pe+20)
    opt=pe+24
    if raw[pe:pe+4]!=b'PE\0\0' or machine!=332 or struct.unpack_from('<H',raw,opt)[0]!=267:
        raise ValueError('not PE32')
    preferred,=struct.unpack_from('<I',raw,opt+28)
    length,=struct.unpack_from('<I',raw,opt+56)
    base=meta.get('base',preferred)
    if length>128<<20 or ('size' in meta and (length+65535)&~65535!=meta['size']) or preferred!=meta.get('preferred_base',preferred):
        raise ValueError('unexpected layout')
    image=bytearray(length)
    ranges=[]
    for i in range(n):
        virtual,rva,count,pos,flags=struct.unpack_from('<IIII12xI',raw,opt+size+i*40+8)
        extent=max(virtual,count)
        if pos+count>len(raw) or rva+extent>length: raise ValueError('section bounds')
        image[rva:rva+count]=raw[pos:pos+count]
        if flags&0x20000000: ranges.append((rva,extent))
    sites=relocate(image,*struct.unpack_from('<II',raw,opt+136),base-preferred)
    info=dict(sha256=meta['sha256'],base=base,size=meta.get("size",length),preferred=preferred,relocations=sites,sections=[])
    for start,size in ranges:
        data=image[start:start+size]
        info['sections'].append(dict(pc=base+start,size=size,sha256=sha(data),checks=0))
    return info,image


# Generated files use exactly these literal forms. Fail on any unparsed site.
PATTERN=re.compile(rb's3_instruction\(c, (0x[\da-f]+)u, (\d+)u, (0x[\da-f]+)ull, (0x[\da-f]+)ull\);'
    rb'|hot_check<(0x[\da-f]+)u,(\d+),(0x[\da-f]+)ull>\(c\);'
    rb'|hot_span<(0x[\da-f]+)u,(\d+),(0x[\da-f]+)ull,0x[\da-f]+u,\d+,\d+,(0x[\da-f]+)ull>\(c\);')


def inspect(out=OUT,*,rebuild=False):
    inputs=json.loads((OUT.parent/'s3/dll-inputs-media.json').read_text())
    inputs[CLIENT.name]=json.loads((out/'index.json').read_text())['files'][CLIENT.name]
    modules={}
    sections={}
    for name,meta in inputs.items():
        info,image=mapped(name,meta)
        modules[name]=info
        for s in info['sections']:
            sections[s['pc']]=(s,image,info['base'])
    starts=sorted(sections)
    commands=(out/'commands.txt').read_text()
    queue=[Path(l.split(' -c ')[-1]) for l in commands.splitlines() if ' -c ' in l and
           any(d in l.split(' -c ')[-1] for d in ('/s4/gen/','/build/checkpoints/','/build/generated/s7_hot.cpp','/build/generated/s7_pet.cpp'))]
    from entry_matrix import Transfers
    transfers=Transfers()
    files={}
    counts=Counter()
    while queue:
        path=queue.pop()
        if path in files: continue
        src=path.read_bytes()
        files[path]=sha(src)
        transfers.add(src,path,PATTERN)
        for item in re.findall(rb'#include "([^"]+\.inc)"',src):
            local=path.parent/item.decode()
            queue.append(local if local.exists() else OUT.parent/'s4/gen'/item.decode())
        total=0
        for m in PATTERN.finditer(src):
            if m[1]: pc,width,lo,hi=m[1],m[2],m[3],m[4]
            elif m[5]: pc,width,lo,hi=m[5],m[6],m[7],b'0'
            else: pc,width,lo,hi=m[8],m[9],m[10],m[11]
            pc,width=int(pc,16),int(width)
            s,image,base=sections[starts[bisect_right(starts,pc)-1]]
            if not (0<width<=16 and s['pc']<=pc and pc+width<=s['pc']+s['size']):
                raise ValueError(f'unmapped {pc:x} {path.name}')
            expected=struct.pack('<QQ',int(lo,16),int(hi,16))[:width]
            if image[pc-base:pc-base+width]!=expected: raise ValueError(f'mismatch {pc:x} {path.name}')
            s['checks']+=1
            counts['regular' if m[1] else 'hot' if m[5] else 'span']+=1
            total+=1
        if total!=sum(src.count(k) for k in (b's3_instruction(',b'hot_check<',b'hot_span<')):
            raise ValueError('unsupported check in '+path.name)
    if not all(counts[k] for k in ('regular','hot','span')): raise ValueError('incomplete source set')
    manifest=sorted((p.relative_to(OUT.parent).as_posix(),h) for p,h in files.items())
    result=dict(modules=modules,sites=counts,files=len(files),manifest_sha256=sha(json.dumps(manifest).encode()),
                commands_sha256=hashlib.sha256(commands.encode()).hexdigest(),
                scope='Literal checks in generated translation units and included fragments. Counts include duplicates and spans. Excludes manual replacements. Rebuild evidence is separate from runtime memory checks.')
    import group_versions
    result['grouped']=group_versions.collect(files,sections)
    from dispatch_versions import index
    dispatch=OUT.parent/'s4/gen/dispatch.cpp'
    result['dispatch']=index(dispatch.read_text(),modules)
    result['transfers']=transfers.finish(result,dispatch.read_bytes(),PATTERN)
    if result['dispatch']['source']!=files[dispatch]:raise ValueError('stale dispatcher')
    if rebuild:
        from object_evidence import attest
        result['reproduction']=attest(files)
    return result


if __name__=='__main__':
    print(inspect()['sites'])
