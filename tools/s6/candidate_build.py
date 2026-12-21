"""Resolve a private link against the current CMake graph without updating shared targets."""
from pathlib import Path
import re
import shlex
import subprocess
import sys

ROOT=Path(__file__).resolve().parents[2]


def kernel_options(shared,trial):
    if trial=='heap':
        return ['-DV083_CORE_HEAP=ON']
    if trial=='defaults':
        return []  # exercise fresh CMake defaults, never inherit the shared cache
    options=[]
    cache=(shared/'CMakeCache.txt').read_text().splitlines()
    # Preserve the existing ABI choices, including pre-option caches.
    truth=('1','ON','YES','TRUE','Y')
    for key in ('V083_CORE_TLS','V083_CORE_WAIT','V083_CORE_WINMM','V083_CORE_HEAP','V083_CORE_VM',
                'V083_CORE_FILES','V083_CORE_REGISTRY'):
        mode=[line.partition('=')[2].upper() for line in cache if line.startswith(key+':BOOL=')]
        if len(mode)>1 or (mode and mode[0] not in truth+('0','OFF','NO','FALSE','N','')):
            raise ValueError('unknown build option '+key)
        enabled=(trial and key in ('V083_CORE_TLS','V083_CORE_WAIT')) or (mode and mode[0] in truth)
        options.append('-D'+key+('=ON' if enabled else '=OFF'))
    return options


def compiler_identity(build):
    # CMake may leave older version directories beside the active one.
    cache=(build/'CMakeCache.txt').read_text()
    def field(pattern, text):
        matches=re.findall(pattern,text,re.M)
        if len(matches)!=1 or not matches[0]:
            raise ValueError('missing or ambiguous compiler identity in '+str(build))
        return matches[0]
    version='.'.join(field(r'^CMAKE_CACHE_'+key+r'_VERSION:INTERNAL=([0-9]+)$',cache)
                     for key in ('MAJOR','MINOR','PATCH'))
    identity=[]
    for lang in ('C','CXX'):
        config=(build/'CMakeFiles'/version/f'CMake{lang}Compiler.cmake').read_text()
        for suffix in ('','_ID','_VERSION'):
            identity.append(field(r'^set\(CMAKE_'+lang+'_COMPILER'+suffix+r' "([^"]+)"\)$',config))
    return tuple(identity)


def check_compilers(shared, folder):
    if compiler_identity(shared)!=compiler_identity(folder):
        raise ValueError('changed compiler requires a fresh base build')


def build_path(folder):
    # CMake can spell /private/tmp as /tmp. Use its exact spelling for
    # command comparison only after checking that it names this build.
    cache=(folder/'CMakeCache.txt').read_text()
    paths=re.findall(r'^CMAKE_CACHEFILE_DIR:INTERNAL=(.+)$',cache,re.M)
    if len(paths)!=1 or not Path(paths[0]).is_absolute() or Path(paths[0]).resolve()!=folder.resolve():
        raise ValueError('wrong CMake cache directory')
    return paths[0]


def compile_source(line):
    return Path(shlex.split(line)[-1]).resolve()


def configure(folder,shared,trial):
    src=ROOT/'generated/v083'
    kit=subprocess.check_output([sys.executable,'-B','tools/s9/bootstrap.py','wasm',
                                 '--check','--print-kit'],cwd=ROOT,text=True).strip()
    subprocess.run(['emcmake','cmake','-S','runtime','-B',folder,'-G','Ninja',
                    *kernel_options(shared,trial),'-DREMAPLE_SOURCE_BUILD=ON','-DS3_GAME_DIR='+str(src/'wasm'),
                    '-DSEED_DIR='+str(src/'src'),'-DRECOMP_WASM_KIT='+kit,
                    '-DV083_STRICT_AOT=OFF','-DV083_SIZE_TRIAL=OFF','-DV083_WRITE_GUARD=OFF',
                    '-DS4_NATIVE_MEDIA=OFF','-DCMAKE_CXX_FLAGS=-pthread -fwasm-exceptions -Wno-error',
                    '-DCMAKE_C_FLAGS=-pthread'],cwd=ROOT,check=True,stdout=sys.stderr)


def ninja(folder,*args):
    return subprocess.check_output(['ninja',*args,'v083-startup'],cwd=folder,text=True).splitlines()


def compilations(commands):
    result={}
    for line in commands:
        if ' -c ' not in line:
            continue
        fields=shlex.split(line)
        output=fields[fields.index('-o')+1]
        if output in result:
            raise ValueError('duplicate compile command '+output)
        result[output]=line
    return result


def stale(shared,plan):
    # The top-level glob check otherwise hides object rebuilds in ninja -n.
    # A different manifest filename exposes the actual pending commands.
    plan.write_bytes((shared/'build.ninja').read_bytes())
    lines=ninja(shared,'-f',plan,'-n','-v')
    if lines==['ninja: no work to do.']:
        return set()
    return set(compilations(lines))


def prepare(shared,folder,replace,trial=False):
    configure(folder,shared,trial)
    check_compilers(shared,folder)
    if trial in ('defaults','heap'):
        kernel=(folder/'generated/s4_kernel32.cpp').read_text()
        cache=(folder/'CMakeCache.txt').read_text().splitlines()
        memory=(folder/'generated/memory.cpp').read_text()
        if ('core_heap_reserve(' not in kernel or 'core_heap_member(' not in memory
                or 'core_allocate_in(' not in memory or 'V083_CORE_HEAP:BOOL=ON' not in cache):
            raise ValueError('unexpected private heap configuration')
        if (not all('V083_CORE_'+setting in cache for setting in
                    ('WAIT:BOOL=ON','TLS:BOOL=ON','WINMM:BOOL=ON','VM:BOOL=ON',
                     'FILES:BOOL=ON','REGISTRY:BOOL=ON'))
                or (ROOT/'runtime/file-kernel.inc').read_text() not in kernel
                or 'core_vm_change(' not in kernel or 'core_duplicate_handle(' not in kernel
                or 'core_tls_mutex' not in kernel or kernel.count('core_try_wait(')!=2
                or 'void core_signal_waiters(uint32_t h) {' not in kernel):
            raise ValueError('unexpected fresh Wasm wait, TLS or WinMM profile')
    elif trial:
        kernel=(folder/'generated/s4_kernel32.cpp').read_text()
        if ('std::atomic<bool> g_tls_used[TLS_SLOTS]{};' not in kernel
                or kernel.count('core_try_wait(')!=2):
            raise ValueError('missing Core TLS or wait implementation')
    current=ninja(folder,'-t','commands')
    old=compilations(ninja(shared,'-t','commands'))
    commands=compilations(current)
    dirty=stale(shared,folder/'baseline.ninja')
    if (folder/'generated/game_config.h').read_bytes()!=(shared/'generated/game_config.h').read_bytes():
        raise ValueError('changed guest layout requires a fresh base build')
    link,=[line for line in current if ' -o bin/v083-startup.js ' in line]
    args=shlex.split(link.split(' && ')[1])
    # Generate any build-time sources first. A configure-time source can
    # differ even if the previous Ninja graph considers its object fresh.
    private_path,shared_path=build_path(folder),build_path(shared)
    generated={name:compile_source(commands[name]) for name in args if name.endswith('.o')}
    missing=[src.relative_to(folder) for src in generated.values()
             if src.is_relative_to(folder) and not src.is_file()]
    if missing:
        subprocess.run(['ninja','-j1',*missing],cwd=folder,check=True,stdout=sys.stderr)
    reusable={}
    rebuild=[]
    for name in args:
        if name.endswith('.a'):
            rebuild.append(name)
        if not name.endswith('.o'):
            continue
        line=commands[name]
        source=generated[name]
        if source in replace:
            continue
        old_source=shared/source.relative_to(folder) if source.is_relative_to(folder) else source
        if (name in dirty or old.get(name)!=line.replace(private_path+'/',shared_path+'/')
                or not old_source.is_file()
                or source!=old_source and source.read_bytes()!=old_source.read_bytes()):
            rebuild.append(name)
        else:
            reusable[name]=str(shared/name)
    if rebuild:
        subprocess.run(['ninja','-j1',*rebuild],cwd=folder,check=True,stdout=sys.stderr)
    # Ninja may also have built object-library dependencies of a requested target.
    reusable={k:v for k,v in reusable.items() if not (folder/k).is_file()}
    print('reuse',len(reusable),'objects',file=sys.stderr,flush=True)
    return current,[reusable.get(v,v) for v in args],set(reusable)
