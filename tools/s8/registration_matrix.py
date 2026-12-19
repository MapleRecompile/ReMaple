"""Supplemental dual-ABI matrices for project registrations and substitutions."""
import json
import platform
import subprocess
from itertools import product
from fixture import ROOT
from wz_sources import wz_sources
from registration_sources import registration_sources
from semantic_results import WORK, OPTS, sha

WZ=WORK/'wz-bodies.inc'
EH='tools/vendor/recomp-kit/runtime/msvc_eh.cpp'
CHANNEL='tools/s7/channel-release.test.cpp'
SUITES=('throw','channel-release','wz','substitution','canvas','registration')
ZLIB='tools/vendor/ghidra_12.0.4_PUBLIC/Ghidra/Features/Decompiler/src/decompile/zlib/'
ZFILES=['adler32','inffast','inflate','inftrees','zutil']
FLASH=WORK/'flash-body.inc'
CANVAS=WORK/'canvas-bodies.inc'
TRANSLATION='tools/bin/s4/gen/boot_1010.cpp'
FILES=[CHANNEL,'backends/input/channel-release.hpp','tools/s8/throw.test.cpp','tools/s8/wz.test.cpp','tools/s8/wz_sources.py','platforms/wasm/pet-select.hpp',
       'platforms/wasm/property-cache.cpp','runtime/resources/lazy-wz.cpp','runtime/legacy-msvc-eh.hpp','runtime/player-hint.cpp','runtime/player-hint.hpp',
       'runtime/resources/zlz-inflate.cpp','runtime/resources/zlz-inflate.hpp','tools/s8/substitution.test.cpp',
       'tools/s8/canvas.test.cpp','tools/s8/registration.test.cpp','runtime/canvas-blend.hpp','src/graphics/argb4444.hpp',
       'runtime/canvas-fill.hpp','runtime/resources/checked-opcodes.hpp','runtime/startup.hpp','runtime/byte-match.hpp','tools/s8/registration_matrix.py','tools/s8/registration_sources.py',
       'tools/s8/contract_sources.py','runtime/import-policy.cpp','runtime/guest-dialog.cpp','runtime/startup.cpp','platforms/wasm/load-profile.hpp',
       'backends/audio/acm.cpp','backends/audio/miles.cpp','backends/graphics/gdi-text.cpp']
LOCAL=[EH,'tools/bin/s8/semantics/throw-entry.inc','tools/bin/s8/semantics/throw-types.inc',str(WZ.relative_to(ROOT)),TRANSLATION,'tools/bin/s3/client/MapleStory.exe','tools/bin/s8/current-guard/build/generated/game_config.h',
       'tools/vendor/recomp-kit/runtime/loader.h','tools/vendor/recomp-kit/runtime/memory.h',str(FLASH.relative_to(ROOT)),'tools/bin/s3/client/Canvas.dll',str(CANVAS.relative_to(ROOT)),
       'tools/vendor/recomp-kit/runtime/guest.h','tools/vendor/recomp-kit/runtime/imports.cpp','tools/vendor/recomp-kit/runtime/imports.h',
       'tools/vendor/recomp-kit/runtime/x86.h','tools/vendor/recomp-kit/runtime/kernel32.cpp']
LOCAL+=[ZLIB+n+'.c' for n in ZFILES]+[ZLIB+n+'.h' for n in
       ['zlib','zconf','inffast','inffixed','inflate','inftrees','zutil','gzguts']]
BODY=WORK/'registration-bodies.inc'
RESULT=WORK/'registration.json'


def canvas_sources():
    source=(ROOT/TRANSLATION).read_text()
    for suffix in ('8196','8376','9be2','9c6e','7900','4a0c','846c'):
        start=source.index('void fn_1010'+suffix+'(')
        yield source[start:source.index('\n}',start)+2]


def flash_source():
    source=(ROOT/'runtime/startup.cpp').read_text()
    start=source.index('static bool render_flash_without_media(')
    return source[start:source.index('\n}',start)+2]+'\n'


def exception_sources():
    source=(ROOT/EH).read_text()
    for name,begin,end in [('entry','void throw_exception(','void pass('),('types','struct Exception {','struct State {')]:
        yield WORK/f'throw-{name}.inc',source[source.index(begin):source.index(end)]


def inputs():
    for path,expected in exception_sources():
        if path.read_text()!=expected: raise ValueError('stale exception sources')
    if WZ.read_text()!='\n'.join(wz_sources())+'\n': raise ValueError('stale WZ bodies')
    if FLASH.read_text()!=flash_source(): raise ValueError('stale flash body')
    if CANVAS.read_text()!='\n'.join(canvas_sources())+'\n':
        raise ValueError('stale Canvas functions')
    if BODY.read_text()!='\n'.join(registration_sources())+'\n':
        raise ValueError('stale registration bodies')
    return {p:sha(ROOT/p) for p in FILES+LOCAL+[str(BODY.relative_to(ROOT))]}


def verify(data,local=False):
    import re
    paths=FILES+LOCAL+[str(BODY.relative_to(ROOT))]
    if (set(data['sources'])!=set(paths) or any(data['sources'][p]!=sha(ROOT/p) for p in FILES)
            or (local and inputs()!=data['sources'])):
        raise ValueError('registration inputs changed')
    if (data['host']!='arm64' or data['wasm']!='node' or [(r['suite'],r['opt']) for r in data['runs']]!=list(product(SUITES,OPTS))
            or any(r['exit']!=[0,0] or not all(re.fullmatch('[0-9a-f]{64}',r[k])
                   for k in ('native','js','wasm')) for r in data['runs'])):
        raise ValueError('incomplete registration tests')
    return data


def collect():
    return verify(json.loads(RESULT.read_text()),local=True)


def run():
    WORK.mkdir(parents=True,exist_ok=True)
    BODY.write_text('\n'.join(registration_sources())+'\n')
    CANVAS.write_text('\n'.join(canvas_sources())+'\n')
    for path,source in exception_sources(): path.write_text(source)
    FLASH.write_text(flash_source())
    WZ.write_text('\n'.join(wz_sources())+'\n')
    data=dict(host=platform.machine(),wasm='node',sources=inputs(),runs=[])
    objects={}
    for compiler in ('cc','emcc'):
        objects[compiler]=[]
        for name in ZFILES:
            out=WORK/(compiler+'-'+name+'.o')
            subprocess.run([compiler,'-O2','-DNO_GZIP','-c',ZLIB+name+'.c','-o',out],cwd=ROOT,check=True)
            objects[compiler].append(out)
    for suite,opt in product(SUITES,OPTS):
        native=WORK/suite
        js=native.with_suffix('.js')
        print(suite+' -'+opt,flush=True)
        args=['-std=c++20','-Wall','-Wextra','-Werror','-'+opt,'-iquote',WORK,
              '-Itools/vendor/recomp-kit/runtime','-Itools/vendor/recomp-kit','-Iruntime','-Iplatforms/wasm',
              CHANNEL if suite=='channel-release' else f'tools/s8/{suite}.test.cpp']
        if suite=='substitution':
            args+=['-I'+ZLIB,'-Itools/bin/s8/current-guard/build/generated']
        def linked(compiler):
            return objects[compiler] if suite=='substitution' else []
        subprocess.run(['c++',*args,*linked('cc'),'-o',native],cwd=ROOT,check=True)
        subprocess.run([native],cwd=ROOT,check=True)
        subprocess.run(['em++',*args,*linked('emcc'),'-fwasm-exceptions','-sENVIRONMENT=node','-sALLOW_MEMORY_GROWTH','-sNODERAWFS','-o',js],cwd=ROOT,check=True)
        subprocess.run(['node',js],cwd=ROOT,check=True)
        data['runs'].append(dict(suite=suite,opt=opt,exit=[0,0],native=sha(native),js=sha(js),wasm=sha(js.with_suffix('.wasm'))))
    verify(data,local=True)
    RESULT.write_text(json.dumps(data))


if __name__=='__main__':
    run()
