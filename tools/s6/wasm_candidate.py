"""Stage a Wasm dispatch repair from S3_STOP. Never publish without game replay."""
import argparse
from dataclasses import asdict
import json
from pathlib import Path
import re
import shlex
import sys
import subprocess
import tempfile
from maple_routes import ROUTES

from entry_codegen import Images, ROOT, render_dispatch, st, transfers
from recompcore.entries import recover, verify_table
from recompcore.release import digest
from recompcore.wasm_abi import check_abi
from recompcore.diagnostics import decode, last_stop, record_fault
from recompcore.pe import Module, load_image

SRC = ROOT/'generated/v083/src'
BUILD = ROOT/'build/wasm'
HOST = BUILD/'bin/v083-startup.wasm'
AUDIO = 'boot_verified_00f20b15.cpp'


def checked_entries(source):
    table=source.split("const S3Entry s3_entries[] = {",1)[1].split("};",1)[0]
    entries=set()
    previous=-1
    for row in table.strip().splitlines():
        match=re.fullmatch(r"\s*\{0x([0-9a-f]{8})u, fn_\1\},",row)
        if not match or int(match[1],16)<=previous:
            raise ValueError("invalid Wasm dispatch")
        previous=int(match[1],16)
        entries.add(previous)
    if not entries:
        raise ValueError("empty Wasm dispatch")
    return entries


def stage(out, targets, fixture, inherited=()):
    images = Images()
    source = (SRC/'dispatch.cpp').read_text()
    existing = checked_entries(source)
    if fixture:
        targets = {int(pc,16) for pc in re.findall(r'^void fn_([0-9a-f]{8})\(', (SRC/AUDIO).read_text(),re.M)}
        if len(targets)!=23 or not targets<=existing:
            raise ValueError('unexpected audio fixture')
        existing -= targets
        # Remove the fixture's declarations as well as the lookup entries.
        for pc in targets:
            source = source.replace(f'void fn_{pc:08x}(X86 *c);\n','')
    if not targets:
        raise ValueError('no supported entry stops')
    # Rebuild all supplemental owners as one shard against the unchanged
    # Ninja base. Two rounds may expose different labels inside one owner.
    prior = {int(pc,16) for pc in inherited}
    if prior & existing:
        raise ValueError('base dispatch already contains inherited entries')
    if targets<=existing|prior:
        return []
    entries,returns,body = recover(targets|prior,existing,images.graph,transfers)
    if not prior<=entries:
        raise ValueError('incomplete inherited dispatch')
    if fixture:
        verify_table(targets,entries)
    declared = {int(pc,16) for pc in re.findall(r'^void fn_([0-9a-f]{8})\(', '\n'.join(body),re.M)}
    verify_table(entries,declared)
    # Rebuild the Wasm main table, return sites and private module tables together.
    expected_returns = returns | {int(pc,16) for pc in re.findall(
        r'0x([0-9a-f]{8})u,',source.split('const uint32_t s3_returns[] = {')[1].split('};')[0])}
    code = render_dispatch(source,existing,entries,returns,verified=True)
    verify_table(existing|entries,checked_entries(code))
    actual_returns = code.split('const uint32_t s3_returns[] = {')[1].split('};')[0]
    verify_table(expected_returns,{int(pc,16) for pc in re.findall(r'0x([0-9a-f]{8})u,',actual_returns)})
    (out/'dispatch.cpp').write_text(code)
    st.emit(out/'boot_candidate.cpp',['#include "startup.hpp"','#include "intrinsics.h"',
                                     '#include "seh.h"','#include "msvc_eh.h"',*body])
    return sorted(entries-prior)


def link(out,fixture,base=HOST,*,trial=False):
    with tempfile.TemporaryDirectory(dir=out) as tmp:
        return private_link(out,fixture,base,Path(tmp),trial)


def private_link(out,fixture,base,work,trial):
    from candidate_build import compile_source, prepare, stale
    replace={SRC/'dispatch.cpp'}
    if fixture:
        replace.add(SRC/AUDIO)
    commands,args,reused=prepare(BUILD,work,replace,trial)
    compile_line, = [line for line in commands if ' -c ' in line and compile_source(line)==SRC/'dispatch.cpp']
    flags = shlex.split(compile_line)
    flags = flags[:flags.index('-MD')]
    if Path(args[0]).name!='em++' or Path(flags[0]).name!='em++':
        raise ValueError('unexpected toolchain')
    args[args.index('-o')+1] = str(out/'v083-startup.js')
    # A parallel incremental build may replace identical objects. Compare
    # contents so we reject actual changes without depending on mtimes.
    substitutions={'dispatch.cpp':SRC/'dispatch.cpp'}
    if fixture:
        substitutions['boot_candidate.cpp']=SRC/AUDIO
    for name,source in substitutions.items():
        old, = [arg for arg in args if arg.endswith('/src/'+source.name+'.o')]
        args[args.index(old)] = str(out/(name+'.o'))
    if not fixture:
        args.insert(args.index('-o'),str(out/'boot_candidate.cpp.o'))
    inputs_used = [HOST,base,SRC/'dispatch.cpp',out/'dispatch.cpp',out/'boot_candidate.cpp',
                   *(work/name for name in args if name.endswith(('.o','.a')) and (work/name).parent!=out)]
    def inputs():
        return [digest(path) for path in dict.fromkeys(inputs_used)]
    baseline = inputs()
    for name in ('dispatch.cpp','boot_candidate.cpp'):
        obj = str(out/(name+'.o'))
        subprocess.run([*flags,'-c',out/name,'-o',obj],cwd=work,check=True)
    subprocess.run(args,cwd=work,check=True)
    for name in ('dispatch.cpp.o','boot_candidate.cpp.o'):
        (out/name).unlink()
    wasm = out/'v083-startup.wasm'
    subprocess.run([sys.executable,ROOT/'tools/s7/limits.py',wasm],check=True)
    subprocess.run(['node','-e',"""
const fs=require('node:fs'), assert=require('node:assert/strict');
function abi(path){
    const mod=new WebAssembly.Module(fs.readFileSync(path));
    return [WebAssembly.Module.imports(mod),WebAssembly.Module.exports(mod)]
}
assert.deepEqual(abi(process.argv[1]),abi(process.argv[2]))
""",base,wasm],check=True)
    check_abi(base,wasm,grow_indirect_table=True)
    if baseline!=inputs() or reused & stale(BUILD,work/'baseline.ninja'):
        raise ValueError('base objects changed during relink')
    return digest(wasm)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    mode = parser.add_mutually_exclusive_group(required=True)
    mode.add_argument('--audio-fixture',action='store_true')
    mode.add_argument('--log',type=Path)
    parser.add_argument('--wasm-sha256')
    parser.add_argument('--scenario',default='startup')
    parser.add_argument('--step',type=int,default=0)
    parser.add_argument('--seed',type=int,default=0)
    parser.add_argument('--diagnostics',type=Path,help='deduplicated fault directory outside staging')
    parser.add_argument('--out',type=Path,required=True)
    parser.add_argument('--link',action='store_true')
    profile=parser.add_mutually_exclusive_group()
    profile.add_argument('--heap-kernel',action='store_true',help='exercise private heaps in a fresh linked fixture')
    profile.add_argument('--fresh-kernel',action='store_true',help='check fresh Wasm defaults in a linked audio fixture')
    profile.add_argument('--core-kernel',action='store_true',help='test Core TLS and waits in a linked audio fixture')
    parser.add_argument('--browser-runner',type=Path,help='trusted project Python scene adapter')
    parser.add_argument('--release-root',type=Path,help='isolated directory for verified releases')
    args = parser.parse_args()
    if (args.core_kernel or args.fresh_kernel or args.heap_kernel) and not (args.audio_fixture and args.link):
        parser.error('kernel trials require --audio-fixture --link')
    if bool(args.browser_runner)!=bool(args.release_root):
        parser.error('specify both --browser-runner and --release-root')
    if args.release_root and (not args.link or args.audio_fixture):
        parser.error('only a linked, observed fault may be published')
    if args.release_root and (args.seed!=0 or args.scenario not in ROUTES
                              or not 0<=args.step<len(ROUTES[args.scenario])):
        parser.error('unsupported replay scenario, checkpoint or seed')
    out = args.out.resolve()
    fault = None
    if args.diagnostics and args.diagnostics.resolve().is_relative_to(out):
        parser.error('keep diagnostic evidence outside the candidate')
    if out.exists() or out.is_relative_to(SRC):
        parser.error('choose a new staging directory')
    targets = set()
    base,inherited = HOST,[]
    if args.release_root:
        from recompcore.candidate import active_candidate
        base,inherited = active_candidate(args.release_root,HOST,'v083-startup.wasm')
        if inherited and any(path.resolve().is_relative_to(base.parent) for path in (out,args.diagnostics) if path):
            parser.error('keep staging and diagnostics outside the active release')
    if args.log:
        if not args.wasm_sha256 or digest(base)!=args.wasm_sha256:
            parser.error('provide the SHA-256 of the Wasm observed in this run')
        with args.log.open('rb') as f:
            f.seek(max(0,args.log.stat().st_size-1024*1024))
            raw = last_stop(f.read().decode('utf-8',errors='replace'))
        images = Images()
        exe = load_image(st.kit,st.OUT/'client/MapleStory.exe').core_module
        if exe.digest!=images.digest:
            raise ValueError('unexpected executable image')
        modules = [exe]+[Module(name,m['sha256'],m['base'],m['size'])
                         for name,m in images.modules.items()]
        if args.release_root and raw.get('build')!=args.wasm_sha256:
            raise ValueError('publication requires a matching Worker build observation')
        fault = decode(raw,modules,args.wasm_sha256,args.scenario,args.step,args.seed)
        if fault.module and fault.image!=st.file_sha(st.OUT/'client'/fault.module):
            raise ValueError('unexpected guest image')
        if args.diagnostics:
            record_fault(args.diagnostics,fault)
        if fault.category!='candidate':
            raise ValueError('last stop cannot be repaired: '+fault.category)
        targets = {fault.target}
    out.parent.mkdir(parents=True,exist_ok=True)
    with tempfile.TemporaryDirectory(dir=out.parent) as tmp:
        folder = Path(tmp)
        entries = stage(folder, targets, args.audio_fixture, inherited)
        if not entries:
            print('Already present in source. Check loaded Wasm and module identity.')
            return
        result = dict(entries=[f'{pc:08x}' for pc in entries],fixture=args.audio_fixture,
                      original=args.wasm_sha256, status='pending-browser')
        if fault:
            result['observation']=asdict(fault)
            result['inherited']=inherited
            if args.release_root:
                result['routes']=ROUTES
        if args.link:
            if args.log and digest(base)!=args.wasm_sha256:
                raise ValueError('loaded Wasm changed while staging')
            result['build'] = link(folder,args.audio_fixture,base,trial='heap' if args.heap_kernel else 'defaults' if args.fresh_kernel else args.core_kernel)
            if args.heap_kernel:
                result['kernel']='fresh-heap'
            elif args.fresh_kernel:
                result['kernel']='fresh-wait-winmm-heap'
            elif args.core_kernel:
                result['kernel']='core-tls-wait'
        (folder/'candidate.json').write_text(json.dumps(result,indent=2)+'\n')
        if args.release_root:
            from recompcore.candidate import browser_runner, promote
            release = promote(folder,args.release_root,HOST,
                'v083-startup.wasm',['v083-startup.js','dispatch.cpp','boot_candidate.cpp'],
                list(ROUTES),
                browser_runner(args.browser_runner,timeout=1800))
            print(len(entries),'entries verified',release)
        else:
            folder.rename(out)
            print(len(entries),'entries staged',out)


if __name__=='__main__':
    main()
