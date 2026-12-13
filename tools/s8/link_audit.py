"""Check pinned browser linkage. This does not certify arbitrary guest semantics."""
import hashlib
import json
import mmap
from pathlib import Path
import re
import sys
from package import number
from host_boundary import review
from build_evidence import compilation, execution_boundary

FORBIDDEN={'interp_call','interp_last_error','recomp_unknown_call','recomp_shim_call','recomp_run_thunk'}
REQUIRED={'strict_aot::arm','strict_aot::changed','strict_aot::report','s8_report_boundaries',
          'recomp_call','recomp_jump','s3_unknown_call'}
HOST=Path(__file__).with_name('wasm-imports.txt')


def check_symbols(names,imports,allowed):
    symbols={s.partition('(')[0] for s in names}
    if symbols & FORBIDDEN:
        raise ValueError('unexpected fallback: '+str(sorted(symbols & FORBIDDEN)))
    if REQUIRED-symbols:
        raise ValueError('missing strict dispatcher: '+str(sorted(REQUIRED-symbols)))
    if sorted(imports)!=sorted(allowed):
        raise ValueError('review changed Wasm host imports: '+str(sorted(set(imports)^set(allowed))))


def function_types(stream):
    names={0x7f:'i32',0x7e:'i64',0x7d:'f32',0x7c:'f64',0x7b:'v128',0x70:'funcref',0x6f:'externref'}
    def vector():
        return '('+','.join(names[stream.read_byte()] for _ in range(number(stream)))+')'
    types=[]
    for _ in range(number(stream)):
        if stream.read_byte()!=0x60: raise ValueError('unreviewed type form')
        types.append(vector()+'->'+vector())
    return types


def read_imports(stream,types):
    def string():
        return stream.read(number(stream)).decode()
    result=[]
    for _ in range(number(stream)):
        name=string()+'.'+string()
        kind=stream.read_byte()
        if kind==0:
            index=number(stream)
            if index>=len(types): raise ValueError('invalid import type')
            result.append('function '+name+' '+types[index])
        elif kind==2:
            flags=number(stream)
            if flags!=3: raise ValueError('expected bounded shared wasm32 memory')
            lo,hi=number(stream),number(stream)
            result.append(f'memory {name} {lo} {hi}')
        else:
            raise ValueError('unreviewed host import '+name)
    return result


def inspect_binary(path):
    with path.open('rb') as source,mmap.mmap(source.fileno(),0,access=mmap.ACCESS_READ) as data:
        if data.read(8)!=b'\0asm\1\0\0\0': raise ValueError('invalid wasm')
        types=[]
        imports=None
        count=None
        while data.tell()<len(data):
            section,size=data.read_byte(),number(data)
            end=data.tell()+size
            if section==1:
                types=function_types(data)
                if data.tell()!=end: raise ValueError('type size')
            if section==2:
                imports=read_imports(data,types)
                if data.tell()!=end: raise ValueError('import size')
            elif section==3:
                count=number(data)
            data.seek(end)
        if imports is None or count is None: raise ValueError('incomplete wasm')
        return hashlib.sha256(data).hexdigest(),imports,count


def audit(out):
    sha,imports,defined=inspect_binary(out/'v083-startup.wasm')
    info=json.loads((out/'size.json').read_text())
    if sha!=info['sha256']: raise ValueError('stale wasm metadata')
    source=(out/'v083-startup.js.symbols').read_bytes()
    symbols=source.decode().splitlines()
    if len(symbols)!=defined+sum(i.startswith('function ') for i in imports):
        raise ValueError('unexpected symbol count')
    names=[]
    for i,line in enumerate(symbols):
        key,sep,name=line.partition(':')
        if key!=str(i) or not sep: raise ValueError('missing function symbol')
        names.append(name)
    check_symbols(names,imports,HOST.read_text().splitlines())
    link=(out/'link.log').read_bytes()
    discarded=set(re.findall(r'^removing unused section .*?\.o:\((\w+)\)$',link.decode(),re.M))
    excluded=set()
    commands=out/'commands.txt'
    if commands.exists():
        build=commands.read_text()
        if 'V083_STRICT_AOT' not in build or 'cpu.cpp.o' not in build or 'v083-startup.js' not in build:
            raise ValueError('incomplete build graph')
        for filename in ('interp.cpp','thunks.cpp'):
            if filename in build or any(filename in s for s in names):
                raise ValueError('fallback linked: '+filename)
        excluded={'interp_call','interp_last_error','recomp_run_thunk'}
    if FORBIDDEN-discarded-excluded: raise ValueError('missing linker evidence, force a fresh link')
    result=dict(wasm_sha256=sha,symbols_sha256=hashlib.sha256(source).hexdigest(),
                link_log_sha256=hashlib.sha256(link).hexdigest(),functions=len(names),
                host_imports=imports,browser_host=review(out,imports),discarded=sorted(FORBIDDEN & discarded),excluded=sorted(excluded),strict_dispatch=sorted(REQUIRED),
                scope='Linked symbols and host ABI for the pinned primary Wasm only. Excluded functions are absent from the build graph. No claim about unlabelled or inlined code, other builds or guest execution counts.')
    if commands.exists():
        result['compilation']=compilation(build)
        result['execution_boundary']=execution_boundary(result)
    return result


def archive_before_input_change(out,info):
    """Keep the exact evidence of pre-backlog launches when refreshing a working build."""
    source=out/'link-audit.json'
    if not source.exists(): return
    raw=source.read_bytes()
    previous=json.loads(raw)
    old=previous['browser_host']['files']['web/input.mjs']
    if old==info['browser_host']['files']['web/input.mjs']: return
    if old!='dd02c0ba101eddfe0eb8b7870c575cb9b693f09c16c2a9471d045a958feeb27d':
        raise ValueError('unrecognized previous input host')
    normalized=json.loads(raw)
    normalized['browser_host']['files']['web/input.mjs']=info['browser_host']['files']['web/input.mjs']
    # A host change invalidates the previous structural approval.
    normalized['execution_boundary']=info.get('execution_boundary')
    if normalized!={**info,'execution_boundary':info.get('execution_boundary')}:
        raise ValueError('input refresh would also change binary or other host evidence')
    archive=out/'return-link-audit.json'
    if archive.exists():
        if archive.read_bytes()!=raw: raise ValueError('conflicting archived input host')
    else:
        with archive.open('xb') as stream: stream.write(raw)


PRE_FOCUS='e6078a3bb8718616f662e36827df59eb0b18f69529f438caaef9e388745c6eb4'


def archive_before_focus_change(out,info):
    path=out/'link-audit.json'
    if not path.exists(): return
    raw=path.read_bytes()
    prev=json.loads(raw)
    files=prev['browser_host']['files']
    current=info['browser_host']['files']['web/page.js']
    if files['web/page.js']==current: return
    if files['web/page.js']!=PRE_FOCUS: raise ValueError('unknown previous page')
    files['web/page.js']=current
    prev['execution_boundary']=info.get('execution_boundary')
    if prev!={**info,'execution_boundary':info.get('execution_boundary')}:
        raise ValueError('focus refresh would change other evidence')
    archive=out/'pre-focus-link-audit.json'
    if archive.exists():
        if archive.read_bytes()!=raw: raise ValueError('conflicting previous page')
    else:
        with archive.open('xb') as file: file.write(raw)


def pre_focus_link(out):
    old=out/'pre-focus-link-audit.json'
    return json.loads((old if old.exists() else out/'link-audit.json').read_text())


def recorded_link(out):
    archive=out/'return-link-audit.json'
    return json.loads((archive if archive.exists() else out/'link-audit.json').read_text())


if __name__=='__main__':
    out=Path(sys.argv[1])
    info=audit(out)
    if "--refresh-focus" in sys.argv: archive_before_focus_change(out,info)
    if "--refresh-input" in sys.argv: archive_before_input_change(out,info)
    (out/'link-audit.json').write_text(json.dumps(info,indent=2)+'\n')
    print('S8 linked dispatch verified',info['wasm_sha256'])
