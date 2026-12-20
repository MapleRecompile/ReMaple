"""Record S8 host and WebAssembly checks only after both programs return success."""
import hashlib
import json
import platform
import re
import sys
from fixture import ROOT, OUT

SUITES=('ui','factory','io','compat','gdi','network','input','sound','graphics','system','hot','contracts','rotate','channels','abi','span')
OPTS=('O0','O1','O2','O3','Oz')
WORK=OUT/'semantics'
PUBLIC=['tools/s8/'+n+'.test.cpp' for n in SUITES[:-1]]+[
    'tools/s8/ui-host.hpp','tools/s8/ui-exception.hpp','tools/s8/factory-fixture.hpp','tools/s8/io-lifecycle.hpp',
    'tools/s8/ui_sources.py','tools/s8/io_sources.py','tools/s8/factory_sources.py',
    'runtime/guest-dialog.cpp','backends/network/adapter-info.cpp','runtime/resources/wz-mapping.cpp',
    'runtime/readonly_files.hpp',
    'runtime/clipboard.cpp','platforms/wasm/archive.hpp',
    'tools/s8/tone.inc','backends/audio/acm.cpp','runtime/registry-enumeration.hpp','runtime/nls.cpp',
    'tools/s8/gdi-pen.hpp','backends/graphics/gdi-text.cpp',
    'backends/network/winsock.cpp','backends/network/native-tcp.cpp','backends/network/native-tcp.hpp',
    'platforms/wasm/socket.cpp','backends/input/ime.cpp','backends/input/keyboard-hooks.inc','runtime/startup.cpp','platforms/wasm/load-profile.hpp',
    'backends/graphics/texture-dirty.inc','backends/graphics/d3d9-surface-stage.inc',
    'platforms/wasm/frame-pacing.hpp','platforms/wasm/calendar.cpp',
    'tools/s7/span.test.cpp','tools/s8/semantics.sh','tools/s8/contract_sources.py',
    'runtime/field-rotate.hpp','runtime/nls-reverse.hpp','runtime/byte-match.hpp','platforms/wasm/hot.hpp',
    'runtime/resources/checked-opcodes.hpp','runtime/resources/lazy-wz-reads.hpp',
    'backends/audio/write-cursor.inc','backends/audio/write-cursor.cmake',
    'backends/audio/DirectSoundBuffer8.inc','backends/audio/recycle-channels.inc']
LOCAL=['tools/bin/s8/semantics/ui-bodies.inc','tools/bin/s8/semantics/factory-bodies.inc','tools/bin/s8/semantics/io-bodies.inc',
       'tools/bin/s8/semantics/compat-bodies.inc','tools/bin/s8/current-guard/build/generated/game_config.h',
       'tools/vendor/recomp-kit/third_party/minimp3/minimp3.h','tools/vendor/recomp-kit/runtime/guest.h',
       'tools/vendor/recomp-kit/runtime/critsec.h','tools/vendor/recomp-kit/runtime/windows_version.h',
       'tools/bin/s8/semantics/gdi-bodies.inc','tools/bin/s8/semantics/network-bodies.inc','tools/bin/s8/semantics/sound-bodies.inc','tools/bin/s7/build/generated/s7_mixer.cpp',
       'tools/vendor/recomp-kit/host/audio_math.cpp','tools/vendor/recomp-kit/dx/dxtypes.h',
       'tools/vendor/recomp-kit/dx/host_api.h','tools/vendor/recomp-kit/host/audio.h',
       'tools/vendor/recomp-kit/host/audio/sink.h','tools/vendor/recomp-kit/host/audio_capture.h',
       'tools/vendor/recomp-kit/platform/os.h','tools/bin/s8/semantics/graphics-bodies.inc',
       'tools/vendor/recomp-kit/runtime/clock_spin.h','tools/bin/s8/semantics/system-bodies.inc',
       'tools/bin/s3/gen/nls-tables.hpp','tools/vendor/recomp-kit/runtime/x86.h',
       'tools/bin/s8/semantics/input-bodies.inc','tools/bin/s8/semantics/hot-bodies.inc','tools/bin/s8/semantics/contract-bodies.inc']


def sha(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def inputs():
    from contract_sources import compat_sources,gdi_sources,network_sources,input_sources,sources,hot_sources,system_sources,graphics_sources,sound_sources
    from ui_sources import ui_sources
    from factory_sources import factory_sources
    from io_sources import io_sources
    for group,generate in [('ui',ui_sources),('factory',factory_sources),('io',io_sources),
                           ('compat',compat_sources),('gdi',gdi_sources),('network',network_sources),('input',input_sources),('contract',sources),('hot',hot_sources),('system',system_sources),('graphics',graphics_sources),('sound',sound_sources)]:
        if (WORK/(group+'-bodies.inc')).read_text()!='\n'.join(generate())+'\n':
            raise ValueError('stale extracted bodies: '+group)
    return {path:sha(ROOT/path) for path in PUBLIC+LOCAL}


def verify(data,local=False):
    if data['host']!='arm64' or data['wasm']!='node':
        raise ValueError('unexpected semantic test platform')
    if set(data['sources'])!=set(PUBLIC+LOCAL):
        raise ValueError('semantic input inventory')
    if local and inputs()!=data['sources']:
        raise ValueError('semantic inputs changed during or after run')
    if any(sha(ROOT/p)!=data['sources'][p] for p in PUBLIC):
        raise ValueError('stale semantic test sources')
    if [(r['suite'],r['opt']) for r in data['runs']]!=[(s,o) for s in SUITES for o in OPTS]:
        raise ValueError('partial semantic matrix')
    for row in data['runs']:
        if row['exit']!=[0,0] or not all(re.fullmatch('[0-9a-f]{64}',row[k]) for k in ('native','js','wasm')):
            raise ValueError('invalid semantic execution')
    return data


if __name__=='__main__':
    pending=WORK/'pending.json'
    action=sys.argv[1]
    if action=='begin':
        data=dict(host=platform.machine(),wasm='node',sources=inputs(),runs=[])
    elif action=='record':
        data=json.loads(pending.read_text())
        name,opt=sys.argv[2:]
        data['runs'].append(dict(suite=name,opt=opt,exit=[0,0],native=sha(WORK/name),
                                 js=sha(WORK/(name+'.js')),wasm=sha(WORK/(name+'.wasm'))))
    elif action=='finish':
        verify(json.loads(pending.read_text()),local=True)
        pending.replace(WORK/'passed.json')
        sys.exit()
    else:
        raise ValueError(action)
    pending.write_text(json.dumps(data))
