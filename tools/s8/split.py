"""Bounded-memory split for the pinned, non-relocatable v083 Wasm.

Keep every original primary index, including direct calls and element slots.
Move only understood translated bodies. Unsupported instructions keep the
whole function in the primary. No code rewriting occurs in the browser.
"""
import io
from pathlib import Path
import json
import mmap
import re
import shutil
from package import OUT, package, sha

MAGIC=b'\0asm\1\0\0\0'


def u(n):
    if n<0: raise ValueError(n)
    return bytes([n]) if n<128 else bytes([128|(n&127)])+u(n>>7)


def positive(n):
    return bytes([n]) if n<64 else bytes([128|(n&127)])+positive(n>>7)


def num(f):
    n=0
    for i in range(10):
        b=f.read(1)[0]
        n|=(b&127)<<(7*i)
        if b<128: return n
    raise ValueError('varint')


def blob(data): return u(len(data))+data
def section(tag,data): return bytes([tag])+blob(data)
def vec(items): return u(len(items))+b''.join(items)
def entry(name,kind,desc): return blob(name.encode())+bytes([kind])+desc


def transfers(body):
    """Enumerate call immediates, rejecting any unhandled instruction set."""
    f=io.BytesIO(body)
    for _ in range(num(f)):
        num(f)
        f.read(1)
    calls=[]
    while f.tell()<len(body):
        op=f.read(1)[0]
        if op in (0,1,5,11,15,26,27) or 0x45<=op<=0xc4: continue
        if op in (2,3,4,12,13,0x41,0x42) or 0x20<=op<=0x24: num(f)
        elif op==14:
            for _ in range(num(f)+1): num(f)
        elif op==16:
            begin=f.tell()
            target=num(f)
            calls.append((begin,f.tell(),target))
        elif op==17 or 0x28<=op<=0x3e: num(f); num(f)
        elif op in (0x43,0x44): f.read(4 if op==0x43 else 8)
        elif op==0xfc:
            sub=num(f)
            if sub==10: num(f); num(f)
            elif sub==11: num(f)
            elif sub>7: return None
        else: return None
    return calls


def split(lazy=False,*,exception_trial=False):
    if exception_trial and not lazy:raise ValueError('exception trial requires lazy gates')
    out=OUT/('late' if lazy else 'split')
    if exception_trial:out=OUT/'eh-game'/'late'
    prefixes={'0068','0071','0072','0075','0076'}
    if lazy:
        from defer import late_shards,gates
        reference=json.loads((OUT/'size.json').read_text())['sha256']
        logs=[(OUT/(name+'.log')).read_text() for name in ('release','plain-current')]
        if not all(s.startswith('S8_BUILD '+reference+' ') for s in logs): raise ValueError('profile mismatch')
        prefixes=set.intersection(*(late_shards(log) for log in logs))
        if not prefixes: raise ValueError('no common late shards')
    out.mkdir(exist_ok=True,parents=True)
    p=OUT/'v083-startup.wasm'
    symbols=p.with_suffix('.js.symbols')
    names={int(s.split(':',1)[0]):s.split(':',1)[1] for s in symbols.read_text().splitlines()}
    sections={}
    with p.open('rb') as src, mmap.mmap(src.fileno(),0,access=mmap.ACCESS_READ) as f:
        if f.read(8)!=MAGIC: raise ValueError(p)
        while f.tell()<len(f):
            tag=f.read_byte()
            size=num(f)
            end=f.tell()+size
            sections[tag]=(f.tell(),end)
            f.seek(end)
        def payload(tag): return f[slice(*sections[tag])]
        table=io.BytesIO(payload(4))
        if table.read(3)!=b'\1\x70\1': raise ValueError('expected one fixed funcref table')
        capacity=num(table)
        if capacity!=num(table): raise ValueError('table limits')
        types=io.BytesIO(payload(1))
        params=[]
        for _ in range(num(types)):
            if types.read(1)!=b'\x60': raise ValueError('non-function type')
            params.append(len(types.read(num(types))))
            types.read(num(types))
        imports=io.BytesIO(payload(2))
        signatures=[]
        for _ in range(num(imports)):
            for _ in range(2): imports.read(num(imports))
            kind=num(imports)
            if kind==0: signatures.append(num(imports))
            elif kind==2:
                pos=imports.tell()
                if num(imports)!=3: raise ValueError('expected shared memory')
                num(imports); num(imports)
                memory=payload(2)[pos:imports.tell()]
            else: raise ValueError('unsupported import')
        base=len(signatures)
        funcs=io.BytesIO(payload(3))
        signatures.extend(num(funcs) for _ in range(num(funcs)))
        if len(signatures)!=len(names): raise ValueError('symbol count')
        f.seek(sections[10][0])
        code_count=num(f)
        moves={}
        for idx in range(base,base+code_count):
            pos=f.tell()
            size=num(f)
            end=f.tell()+size
            probe=exception_trial and names[idx] in ('fn_00a60bb7(X86*)','hot_00a60bb7(X86*)')
            if probe or ((m:=re.match(r'(?:fn|body)_([a-f0-9]{4})[a-f0-9]{4}\(',names[idx])) and m[1] in prefixes):
                body=f.read(size)
                calls=transfers(body)
                if calls is not None:
                    moves[idx]=(pos,end,body,calls)
            f.seek(end)
        if not moves: raise ValueError('no functions selected')
        if exception_trial:
            probes=[i for i in moves if names[i] in ('fn_00a60bb7(X86*)','hot_00a60bb7(X86*)')]
            if len(probes)!=2:raise ValueError('missing compiled exception entry')
        dependencies=sorted({target for _,_,_,calls in moves.values()
                             for _,_,target in calls if target not in moves})
        refs={k:i for i,k in enumerate([*dependencies,*moves])}
        parent,child=[],[]
        def share(name,kind,index,desc):
            parent.append(entry(name,kind,u(index)))
            child.append(blob(b'parent')+entry(name,kind,desc))
        for idx in dependencies: share('fn'+str(idx),0,idx,u(signatures[idx]))
        limit=capacity+len(moves)
        table_type=b'\x70\1'+u(limit)+u(limit)
        share('table8',1,0,table_type)
        share('memory8',2,0,memory)
        globals_=io.BytesIO(payload(6))
        global_count=num(globals_)
        for i in range(global_count):
            desc=globals_.read(2)
            if desc[0]!=127 or num(globals_)!=65: raise ValueError('unexpected global')
            num(globals_)
            if num(globals_)!=11: raise ValueError('global terminator')
            share('g'+str(i),3,i,desc)
        secondary,stubs=[],{}
        for slot,(idx,(_,_,body,calls)) in enumerate(moves.items(),capacity):
            signature=signatures[idx]
            args=b''.join(b'\x20'+u(i) for i in range(params[signature]))
            stubs[idx]=blob(b'\0'+args+b'\x41'+positive(slot)+b'\x11'+u(signature)+b'\0\x0b')
            prev=0
            pieces=[]
            for start,end,target in calls:
                pieces.extend((body[prev:start],u(refs[target])))
                prev=end
            translated=b''.join(pieces)+body[prev:]
            if exception_trial and idx in probes:
                # Per-instance globals avoid guest memory writes. Count actual
                # invocations before the translated RaiseException helper runs.
                local=io.BytesIO(translated)
                for _ in range(num(local)):
                    num(local)
                    local.read(1)
                at=local.tell()
                counter=u(global_count+probes.index(idx))
                translated=(translated[:at]+bytes([35])+counter+bytes([65,1,106,36])+counter+translated[at:])
            secondary.append(blob(translated))
        elem=b'\1\0\x41'+positive(capacity)+b'\x0b'+vec([u(refs[i]) for i in moves])
        extra=b''
        if exception_trial:
            extra=section(6,vec([bytes([127,1,65,0,11]) for _ in probes]))
            extra+=section(7,vec([entry('eh'+str(n),3,u(global_count+n)) for n in range(len(probes))]))
        game=MAGIC+section(1,payload(1))+section(2,vec(child))+section(3,vec([u(signatures[i]) for i in moves]))+extra+section(9,elem)+section(10,vec(secondary))
        (out/'field.wasm').write_bytes(game)
        if lazy:
            gate=gates(payload(1),params,[signatures[i] for i in moves],capacity,table_type)
            (out/'gate.wasm').write_bytes(gate)
        exports=io.BytesIO(payload(7))
        updated=u(num(exports)+len(parent))+exports.read()+b''.join(parent)
        with (out/p.name).open('wb') as dest:
            dest.write(MAGIC)
            for tag,(begin,end) in sections.items():
                if tag==4: dest.write(section(4,b'\1'+table_type))
                elif tag==7: dest.write(section(7,updated))
                elif tag==10:
                    delta=sum(len(stubs[i])-(b-a) for i,(a,b,_,_) in moves.items())
                    dest.write(b'\x0a'+u(end-begin+delta))
                    for i,(a,b,_,_) in moves.items():
                        dest.write(f[begin:a])
                        dest.write(stubs[i])
                        begin=b
                    dest.write(f[begin:end])
                else: dest.write(section(tag,payload(tag)))
    shutil.copyfile(symbols,out/symbols.name)
    # Each pthread owns a distinct table/stack. Populate all of them using
    # one structured-cloned compiled secondary module, before guest entry.
    js=p.with_suffix('.js').read_text()
    install=Path(__file__).with_name('lazy-glue.js').read_text() if lazy else 'new WebAssembly.Instance(Module.field8,{parent:wasmExports});'
    if exception_trial:
        install=install.replace('new WebAssembly.Instance(module,{parent})',
                                'Module.ehTrial=new WebAssembly.Instance(module,{parent}).exports')
        if 'Module.ehTrial=' not in install:raise ValueError('unexpected loader')
    for marker,replacement in [
        ('wasmModule = msgData.wasmModule;', 'Module.field8=msgData.field8; wasmModule = msgData.wasmModule;'),
        ('      wasmModule,\n      workerID:', '      wasmModule, field8:Module.field8,\n      workerID:'),
        ('wasmExports = instance.exports;', 'wasmExports = instance.exports; '+install)]:
        if js.count(marker)!=1: raise ValueError('glue changed '+marker)
        js=js.replace(marker,replacement)
    (out/'v083-startup.js').write_text(js)
    (out/'split.json').write_text(json.dumps(dict(prefixes=sorted(prefixes),gate=sha(gate) if lazy else None,moved=len(moves),shared_functions=len(dependencies),
        bytes=len(game),sha256=sha(game),primary=sha((out/p.name).read_bytes()))))
    print((out/'split.json').read_text(),flush=True)
    package(out)

if __name__=='__main__':
    import sys
    split('--lazy' in sys.argv,exception_trial='--exception-trial' in sys.argv)
