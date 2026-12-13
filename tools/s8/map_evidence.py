"""Reconcile the linker map with final Wasm function counts and exports."""
from collections import Counter
import json
import mmap
import re
from package import OUT,number,sha


def exported(file):
    with file.open('rb') as stream,mmap.mmap(stream.fileno(),0,access=mmap.ACCESS_READ) as data:
        data.seek(8)
        while data.tell()<len(data):
            kind,size=data.read_byte(),number(data)
            end=data.tell()+size
            if kind==7:
                names=[]
                for _ in range(number(data)):
                    name=data.read(number(data)).decode()
                    tag,index=data.read_byte(),number(data)
                    names.append(dict(name=name,kind=tag,index=index))
                if data.tell()!=end: raise ValueError('export section')
                return names
            data.seek(end)
    raise ValueError('missing export section')


def analyze(folder,record):
    path=folder/'v083-startup.wasm'
    with path.open('rb') as stream,mmap.mmap(stream.fileno(),0,access=mmap.ACCESS_READ) as data:
        if sha(data)!=record['sha256']: raise ValueError('stale control')
    sizes=Counter()
    objects=[]
    inside=False
    source=(folder/'link.map').read_bytes()
    if len(source)!=record['map_bytes']: raise ValueError('map size mismatch')
    for line in source.decode().splitlines():
        fields=line.split(None,3)
        if len(fields)!=4: continue
        if fields[3]=='CODE':
            inside=True
            continue
        if not inside: continue
        if fields[3] in ('DATA','CUSTOM'): break
        if fields[0]!='-' or not re.search(r'(?<!:):\(',fields[3]): continue
        obj=fields[3].partition(':(')[0].split('/')[-1]
        sizes[obj]+=int(fields[2],16)
        objects.append((obj,int(fields[2],16)))
    if len(objects)!=record['defined_functions']: raise ValueError(f'function map count {len(objects)}')
    data=dict(map_sha256=sha(source),object_names=len(sizes),code_bytes=sum(sizes.values()),
                largest_objects=dict(sizes.most_common(12)),exports=exported(path))
    if folder.name=='gc':
        data['repeated']=repeated(folder,{**record,**data},objects)
    return data


def comparison():
    folder=OUT/'link-trial'
    results=json.loads((folder/'comparison.json').read_text())
    for key,record in results.items():
        if not record['exit']: record.update(analyze(folder/key,record))
    return dict(controls=results,scope='Same strict object cache. Link times exclude object compilation, map analysis and packaging. Controls ending in _trap resolve the two dead fallback references with unconditional traps, for size analysis only. Never served as strict builds.')


def repeated(folder,record,objects):
    """Attribute equal typed bodies to objects. Equal bytes do not permit aliasing function pointers."""
    from package import inspect
    from qualification import digest
    seen={}
    repeats={}
    def visit(i,index,name,size,key):
        obj,encoded=objects[i]
        if size+(size.bit_length()+6)//7!=encoded:
            raise ValueError('wrong function boundary '+str(i))
        if key not in seen:
            seen[key]=(index,name,obj)
            return
        first=seen[key]
        group=repeats.setdefault(key,dict(first=first,duplicate=(index,name,obj),
            type_index=key[0],body_sha256=key[1].hex(),bytes=size,extra=0))
        group['extra']+=1
    stats=inspect(folder/'v083-startup.wasm',visit=visit)
    groups=sorted(repeats.values(),key=lambda g:g['bytes']*g['extra'],reverse=True)
    if stats['sha256']!=record['sha256'] or len(objects)!=stats['defined_functions'] or (
            sum(g['bytes']*g['extra'] for g in groups)!=record['identical_body_bytes']):
        raise ValueError('duplicate inventory mismatch')
    js=folder/'v083-startup.js'
    names=set(re.findall(r'wasmExports\["(\w+)"\]',js.read_text()))
    exports={r['name'] for r in record['exports']}
    return dict(glue=digest(js),symbols=digest(folder/'v083-startup.js.symbols'),
        typed_groups=len(groups),copies=sum(g['extra'] for g in groups),
        largest=groups[:10],direct_references=sorted(names&exports),no_direct_reference=sorted(exports-names),
        scope='Link control only. Identical typed bodies can require distinct addresses. Dynamic exports and EM_JS metadata are retained.')
