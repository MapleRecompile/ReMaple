"""Combine the sealed image, actual dispatch trace and direct fallback counters."""
import json
from pathlib import Path
import shlex
import shutil
import subprocess
from binding_build import patch as trace_calls
from current_guard import stubs
from fixture import OUT, ROOT
from handler_build import SOURCES, inventory, patch
from qualification import digest
from sealed_link import BASE, DEST as JOINED

DEST = OUT/'closure'
WORK = DEST/'overlay'


def trace_lock(text,fn,phase):
    start = 'void '+fn+'(X86 *c)'+('\n' if fn.startswith('initialize_') else ' ')+'{'
    if text.count(start)!=1:
        raise ValueError('critical section hook '+fn)
    a = text.index(start)
    b = text.index('\n}',a)
    point = b if phase=='init' else a+len(start)
    # Only read the 24 guest bytes while the caller has exclusive lifecycle
    # access. Keep the original method and its return behavior unchanged.
    snippet = r'''
    {
        const auto cs=arg(c,0);
        if(!cs || !gm_valid(cs,24)) __builtin_trap();
        std::fprintf(stderr,"S8_LOCK PHASE %u %u %u %u %u %u %u\n", cs,
            rd32(cs),rd32(cs+4),rd32(cs+8),rd32(cs+12),rd32(cs+16),rd32(cs+20));
    }
'''.replace('PHASE',phase)
    return text[:point]+snippet+text[point:]


def build():
    commands = BASE/'commands.txt'
    if digest(commands)!='512fee7c206ac8878c6dbaa225bf091ea798a232ab03082fac94361db8c5e3e2':
        raise ValueError('wrong sealed build')
    lines = commands.read_text().splitlines()
    link = shlex.split(lines[-1].split(' && ')[1])
    archive, = [shlex.split(part) for line in lines for part in line.split(' && ') if '/emar qc ' in part]
    names = inventory()
    if names[:444]!=stubs(BASE/'build/generated'):
        raise ValueError('new explicit stubs')
    index = {name:i for i,name in enumerate(names)}
    units,seen,objects = {},{},set()
    WORK.mkdir(parents=True,exist_ok=True)
    for i,line in enumerate(lines):
        if ' -c ' not in line:continue
        args = shlex.split(line)
        name = Path(args[-1]).name
        key = args[args.index('-o')+1]
        if key in objects:raise ValueError(key)
        objects.add(key)
        obj = WORK/key
        obj.parent.mkdir(exist_ok=True,parents=True)
        if name not in (*SOURCES,'startup.cpp'):
            original = BASE/'build'/key
            if not obj.is_symlink():obj.symlink_to(original)
            if obj.resolve()!=original.resolve() or not original.is_file():raise ValueError(key)
            continue
        if obj.is_symlink() or name in units:raise ValueError(name)
        path = WORK/name
        if name=='startup.cpp':
            src = JOINED/name
            if digest(src)!='e871e1d1694bdbe0ebd95088585b31b908b74a3da180ceb18a078a698b9e12f0':
                raise ValueError('different shutdown handler')
            path.write_text(trace_lock(src.read_text(),'initialize_critical_section_and_spin_count','init'))
            cmd = args[:args.index('-MD')]+['-iquote',str(ROOT/'runtime'),'-o',key,'-c',str(path)]
        else:
            raw = subprocess.check_output(args[:args.index('-MD')]+['-E',args[-1]],cwd=BASE/'build')
            text = patch(raw.decode(),name,index,seen)
            if name=='import-policy.cpp':
                text = trace_calls(text)
            if name=='s4_kernel32.cpp':
                text = trace_lock(text,'k_InitializeCriticalSection','init')
                text = trace_lock(text,'k_DeleteCriticalSection','delete')
            path.write_text(text)
            cmd = args[:-2]+['-x','c++-cpp-output','-c',str(path)]
        lines[i] = shlex.join(cmd)
        subprocess.run(cmd,cwd=WORK,check=True)
        units[name] = dict(source=digest(path),object=digest(obj))
    if (set(names[:-272])!=set(seen) or len(objects)!=1024 or set(units)!={*SOURCES,'startup.cpp'}):
        raise ValueError('incomplete overlay')
    (DEST/'handlers.json').write_text(json.dumps(dict(names=names,definitions=seen,units=units),indent=2)+'\n')
    (DEST/'commands.txt').write_text('\n'.join(lines)+'\n')
    (WORK/'bin').mkdir(exist_ok=True)
    # Recreate the local archive rather than appending duplicate members.
    if (WORK/archive[2]).is_symlink():raise ValueError('unexpected archive link')
    fresh = [*archive]
    fresh[2] += '.new'
    if (WORK/fresh[2]).exists():raise ValueError('incomplete previous archive')
    subprocess.run(fresh,cwd=WORK,check=True)
    subprocess.run([str(Path(archive[0]).with_name('emranlib')),fresh[2]],cwd=WORK,check=True)
    (WORK/fresh[2]).replace(WORK/archive[2])
    with (DEST/'link.log').open('wb') as log:
        subprocess.run(link,cwd=WORK,check=True,stdout=log,stderr=subprocess.STDOUT)
    for suffix in ('js','js.symbols','wasm'):
        name = 'v083-startup.'+suffix
        shutil.copyfile(WORK/'bin'/name,DEST/('uninstrumented.wasm' if suffix=='wasm' else name))


if __name__=='__main__':
    build()
