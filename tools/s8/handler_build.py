"""Instrument expanded HLE definitions in a separate diagnostic build."""
from pathlib import Path
import json
import re
import shlex
import shutil
import subprocess

from current_guard import BUILD,UNITS,EXTRA,stubs,compare,fingerprint,COMPARISON
from fixture import OUT
from qualification import digest

DEST=OUT/'handlers'
WORK=DEST/'overlay'
SOURCES=UNITS+EXTRA+('com.cpp','registry.cpp','s4_kernel32.cpp','user32.cpp','import-policy.cpp')
FALLBACK=('com_stub_ok','com_stub_notimpl','u_CreateDialogParamA','w_gethostbyname','m_mciSendCommandA')
PLATFORM=('k_CreateToolhelp32Snapshot','s_Netbios')
CONTROLS=('IF_D3DTEXTURE8_AddDirtyRect','Tex_AddDirtyRect','Buffer_GetCurrentPosition','Buffer_Lock','Buffer_Unlock')
BRANCH={'mouse_enum':'log_once("dx.Device_EnumObjects",',
        'import_default':'log_once(desc_now(), "unimplemented import %s: returning 0"'}
DEFINITION=re.compile(r'\bvoid\s+(\w+)\s*\(X86\s*\*\s*c\s*\)\s*\{')
REPORT=r"""
if(detail){
    for(unsigned i=0;i<SIZE;++i){
        auto n=__atomic_load_n(&s8_hits[i],0);
        if(n) std::fprintf(stderr,"S8_HANDLER %u %llu\n",i,n);
    }
    std::fprintf(stderr,"S8_HANDLER_END SIZE\n");
}
"""


def inventory():
    return stubs(BUILD/'build/generated')+list(FALLBACK+PLATFORM+CONTROLS+tuple(BRANCH))+[
        f'ncb_{n}' for n in range(256)]+[f'snapshot_{n}' for n in range(16)]


def patch(source,unit,index,seen):
    def hit(name):
        if name in seen:raise ValueError('duplicate definition '+name)
        seen[name]=unit
        return f'__atomic_fetch_add(&s8_hits[{index[name]}],1ULL,0);'

    def expand(m):
        name=m[1]
        if name not in index:return m[0]
        code=m[0]+hit(name)
        if name=='s_Netbios':
            code+=' {auto p=arg(c,0);if(p && gm_valid(p,2)) __atomic_fetch_add(&s8_hits[%d+rd8(p)],1ULL,0);}'%index['ncb_0']
        if name=='k_CreateToolhelp32Snapshot':
            code+=' __atomic_fetch_add(&s8_hits[%d+(arg(c,0)&15)],1ULL,0);'%index['snapshot_0']
        return code

    source=DEFINITION.sub(expand,source)
    for name,pattern in BRANCH.items():
        if pattern in source:
            if source.count(pattern)!=1:raise ValueError(name)
            source=source.replace(pattern,hit(name)+pattern)
    storage='extern '
    if unit=='import-policy.cpp':
        storage=''
        source,count=re.subn(r'void s8_report_boundaries\(bool detail\)\s*\{',
            lambda m:m[0]+REPORT.replace('SIZE',str(len(index))),source)
        if count!=1:raise ValueError('report hook')
    return 'extern "C" { %sunsigned long long s8_hits[%d]; }\n'%(storage,len(index))+source


def run():
    commands=BUILD/'commands.txt'
    if digest(commands)!='4cb88c742c4065464bfb946d7f1aa33017f603c0a5bb27ca7e5a10cde379f2dd' or fingerprint(compare())!=COMPARISON:
        raise ValueError('changed diagnostic build')
    lines=commands.read_text().splitlines()
    archive,=[shlex.split(p) for line in lines for p in line.split(' && ') if '/emar qc ' in p]
    link=shlex.split(lines[-1].split(' && ')[1])
    WORK.mkdir(parents=True,exist_ok=True)
    names=inventory()
    index={k:i for i,k in enumerate(names)}
    seen,units,objects={},{},set()
    for i,line in enumerate(lines):
        if ' -c ' not in line:continue
        args=shlex.split(line)
        name=Path(args[-1]).name
        key=args[args.index('-o')+1]
        if key in objects:raise ValueError(key)
        objects.add(key)
        obj=WORK/key
        obj.parent.mkdir(exist_ok=True,parents=True)
        if name not in SOURCES:
            original=BUILD/'build'/key
            if not obj.is_symlink():obj.symlink_to(original)
            if obj.resolve()!=original.resolve():raise ValueError(key)
            continue
        if obj.is_symlink() or name in units:raise ValueError(name)
        raw=subprocess.check_output(args[:args.index('-MD')]+['-E',args[-1]],cwd=BUILD/'build')
        path=WORK/name
        path.write_text(patch(raw.decode(),name,index,seen))
        cmd=args[:-2]+['-x','c++-cpp-output','-c',str(path)]
        lines[i]=shlex.join(cmd)
        subprocess.run(cmd,cwd=WORK,check=True)
        units[name]=dict(source=digest(path),object=digest(obj))
    missing=set(names[:-272])-seen.keys()
    if missing or len(objects)!=1024 or units.keys()!=set(SOURCES):
        raise ValueError((missing,len(objects),set(SOURCES)-units.keys()))
    (DEST/'handlers.json').write_text(json.dumps(dict(names=names,definitions=seen,units=units),indent=2)+'\n')
    (DEST/'commands.txt').write_text('\n'.join(lines)+'\n')
    (WORK/'bin').mkdir(exist_ok=True)
    if (WORK/archive[2]).exists():raise ValueError('use fresh archive')
    subprocess.run(archive,cwd=WORK,check=True)
    subprocess.run([str(Path(archive[0]).with_name('emranlib')),archive[2]],cwd=WORK,check=True)
    with (DEST/'link.log').open('wb') as log:
        subprocess.run(link,cwd=WORK,check=True,stdout=log,stderr=subprocess.STDOUT)
    for suffix in ('js','js.symbols','wasm'):
        file='v083-startup.'+suffix
        shutil.copyfile(WORK/'bin'/file,DEST/('uninstrumented.wasm' if suffix=='wasm' else file))


if __name__=='__main__':
    run()
