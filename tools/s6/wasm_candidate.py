"""Stage a Wasm dispatch repair from S3_STOP. Never publish without game replay."""
import argparse
import json
from pathlib import Path
import re
import shlex
import sys
import subprocess
import tempfile

from entry_codegen import Images, ROOT, ROW, render_dispatch, st, transfers
from recompcore.entries import recover, verify_table
from recompcore.release import digest
from entry_stops import STOP

SRC = ROOT/'generated/v083/src'
BUILD = ROOT/'build/wasm'
HOST = BUILD/'bin/v083-startup.wasm'
AUDIO = 'boot_verified_00f20b15.cpp'


def stage(out, targets, fixture):
    images = Images()
    source = (SRC/'dispatch.cpp').read_text()
    original = [int(pc,16) for pc in ROW.findall(source)]
    existing = set(original)
    if not existing or len(original)!=len(existing):
        raise ValueError('invalid Wasm dispatch')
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
    if targets<=existing:
        return []
    entries,returns,body = recover(targets,existing,images.graph,transfers)
    if fixture:
        verify_table(targets,entries)
    declared = {int(pc,16) for pc in re.findall(r'^void fn_([0-9a-f]{8})\(', '\n'.join(body),re.M)}
    verify_table(entries,declared)
    # Rebuild the Wasm main table, return sites and private module tables together.
    expected_returns = returns | {int(pc,16) for pc in re.findall(
        r'0x([0-9a-f]{8})u,',source.split('const uint32_t s3_returns[] = {')[1].split('};')[0])}
    code = render_dispatch(source,existing,entries,returns,verified=True)
    verify_table(existing|entries,{int(pc,16) for pc in ROW.findall(code)})
    actual_returns = code.split('const uint32_t s3_returns[] = {')[1].split('};')[0]
    verify_table(expected_returns,{int(pc,16) for pc in re.findall(r'0x([0-9a-f]{8})u,',actual_returns)})
    (out/'dispatch.cpp').write_text(code)
    st.emit(out/'boot_candidate.cpp',['#include "startup.hpp"','#include "intrinsics.h"',
                                     '#include "seh.h"','#include "msvc_eh.h"',*body])
    return sorted(entries)


def link(out,fixture):
    # Use the configured target's compile/link flags and unchanged objects.
    # Do not execute the shell pipeline or write into the Ninja target directory.
    check = subprocess.check_output(['ninja','-n','v083-startup'],cwd=BUILD,text=True)
    if 'no work to do' not in check and re.search(r'Building |Linking ',check):
        raise ValueError('rebuild the Wasm target before reusing objects')
    commands = subprocess.check_output(['ninja','-t','commands','v083-startup'],cwd=BUILD,text=True).splitlines()
    compile_line, = [line for line in commands if line.endswith(' -c '+str(SRC/'dispatch.cpp'))]
    flags = shlex.split(compile_line)
    flags = flags[:flags.index('-MD')]
    link_line, = [line for line in commands if ' -o bin/v083-startup.js ' in line]
    args = shlex.split(link_line.split(' && ')[1])
    if Path(args[0]).name!='em++' or Path(flags[0]).name!='em++':
        raise ValueError('unexpected toolchain')
    args[args.index('-o')+1] = str(out/'v083-startup.js')
    # A parallel incremental build may replace identical objects. Compare
    # contents so we reject actual changes without depending on mtimes.
    inputs_used = [HOST, *(BUILD/name for name in args if name.endswith(('.o','.a')))]
    def inputs():
        return [digest(path) for path in inputs_used]
    baseline = inputs()
    for name in ('dispatch.cpp','boot_candidate.cpp'):
        obj = str(out/(name+'.o'))
        subprocess.run([*flags,'-c',out/name,'-o',obj],cwd=BUILD,check=True)
        if name=='dispatch.cpp' or fixture:
            suffix = '/src/'+(name if name=='dispatch.cpp' else AUDIO)+'.o'
            old, = [arg for arg in args if arg.endswith(suffix)]
            args[args.index(old)] = obj
        else:
            args.insert(args.index('-o'),obj)
    subprocess.run(args,cwd=BUILD,check=True)
    wasm = out/'v083-startup.wasm'
    subprocess.run([sys.executable,ROOT/'tools/s7/limits.py',wasm],check=True)
    subprocess.run(['node','-e',"""
const fs=require('node:fs'), assert=require('node:assert/strict');
function abi(path){
    const mod=new WebAssembly.Module(fs.readFileSync(path));
    return [WebAssembly.Module.imports(mod),WebAssembly.Module.exports(mod)]
}
assert.deepEqual(abi(process.argv[1]),abi(process.argv[2]))
""",HOST,wasm],check=True)
    if baseline!=inputs():
        raise ValueError('base objects changed during relink')
    return digest(wasm)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    mode = parser.add_mutually_exclusive_group(required=True)
    mode.add_argument('--audio-fixture',action='store_true')
    mode.add_argument('--log',type=Path)
    parser.add_argument('--wasm-sha256')
    parser.add_argument('--out',type=Path,required=True)
    parser.add_argument('--link',action='store_true')
    args = parser.parse_args()
    out = args.out.resolve()
    if out.exists() or out.is_relative_to(SRC):
        parser.error('choose a new staging directory')
    targets = set()
    if args.log:
        if not args.wasm_sha256 or digest(HOST)!=args.wasm_sha256:
            parser.error('provide the SHA-256 of the Wasm observed in this run')
        with args.log.open('rb') as f:
            f.seek(max(0,args.log.stat().st_size-1024*1024))
            targets = {int(pc,16) for _,pc in STOP.findall(f.read())}
    out.parent.mkdir(parents=True,exist_ok=True)
    with tempfile.TemporaryDirectory(dir=out.parent) as tmp:
        folder = Path(tmp)
        entries = stage(folder, targets, args.audio_fixture)
        if not entries:
            print('Already present in source. Check loaded Wasm and module identity.')
            return
        result = dict(entries=[f'{pc:08x}' for pc in entries],fixture=args.audio_fixture,
                      original=args.wasm_sha256, status='pending-browser')
        if args.link:
            if args.log and digest(HOST)!=args.wasm_sha256:
                raise ValueError('loaded Wasm changed while staging')
            result['build'] = link(folder,args.audio_fixture)
        (folder/'candidate.json').write_text(json.dumps(result,indent=2)+'\n')
        folder.rename(out)
        print(len(entries),'entries staged',out)


if __name__=='__main__':
    main()
