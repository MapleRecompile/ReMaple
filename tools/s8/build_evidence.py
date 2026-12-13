"""Summarize the actual Ninja graph, preserving order of overriding -O flags."""
from collections import Counter
import hashlib
from pathlib import Path
import json
import shlex


def compilation(commands):
    groups=Counter()
    units=[]
    for line in commands.splitlines():
        if ' -c ' not in line: continue
        args=shlex.split(line)
        source=Path(args[args.index('-c')+1])
        if source.name in ('interp.cpp','thunks.cpp'):
            raise ValueError('guest fallback translation unit')
        flags=tuple(a for a in args if a.startswith(('-O','-f','-m','-std=','-DV083','-DRECOMP_DEV_LOADERS','-pthread')))
        groups[flags]+=1
        units.append(source.name)
        if source.name=='startup.cpp' and not {'-DV083_STRICT_AOT','-DRECOMP_DEV_LOADERS=0'}<=set(flags):
            raise ValueError('startup is not strict')
    if not {'startup.cpp','cpu.cpp','import-policy.cpp'}<=set(units):
        raise ValueError('missing strict runtime')
    link=shlex.split(commands.splitlines()[-1])
    if not {'-sENVIRONMENT=worker','-fwasm-exceptions'}<=set(link): raise ValueError('unexpected link mode')
    return dict(translation_units=len(units),
        flags=[dict(units=count,options=list(flags),optimization=next((f for f in reversed(flags) if f.startswith('-O')),None))
               for flags,count in groups.most_common()],
        link=[s for s in link if s.startswith(('-O','-m','-s','-f','-pthread'))],
        units_sha256=hashlib.sha256('\n'.join(sorted(units)).encode()).hexdigest(),
        commands_sha256=hashlib.sha256(commands.encode()).hexdigest())


def execution_boundary(info):
    # An unreviewed binary must never inherit the audit of its predecessor.
    device='516cc0fcb5338f76ecfc72bd90f62e200f1cdcbc5581f408324146c81ddd3f7f'
    environment='c40b41c9d5b0938d32decb407646f7a50fdf3f361a9224c084fa0241d4fb64b8'
    reviewed={
        device:'f471fe0aa7b7556cfa73afdbd90f0e0a1c4a02536bd621e540894f8c2e720969',
        environment:'dbbcd470a4930e9cf845534a8b72c93b9d776021cc4c237358f5616498bec190',
        'cff1fb83800fca962227cff757d2e5d7fd2101254760a3bd14ca5e334f233713':'5f835ebd40b0c34d9c7be377c2adc05fa488da713693fd40564d0b44bf6f0202',
        'ab4781034ddfe4221da4c6921a7e8f5b1d85f929bb207f348bc1946417611cb5':'eeb9508dd8c446b69474b907c0cb8b962559aa32308f2af6d22aa99b5f5b59ef',
        'c3e49cb73bf2da5af75ffaa73eb8962a20c5b60e3de5007b1166e75cba3d3426':'6546f483695b2c616bec6dc14e48f41d0f2725dbe4ad6d5b9c0726143e99bba4',
    }
    recipe=reviewed.get(info['wasm_sha256'])
    if not recipe or (info.get('compilation') or {}).get('commands_sha256')!=recipe:
        return None
    if not {'recomp_unknown_call','recomp_shim_call'}<=set(info['discarded']): return None
    if not {'interp_call','recomp_run_thunk'}<=set(info['excluded']): return None
    if not info.get('compilation') or not info.get('browser_host'): return None
    if info['compilation']['units_sha256']!='2dce7ddd22bf4d869775aac8d379b9ae9da749be311800c89da6ed6f85a20ef5':
        return None
    host=hashlib.sha256(json.dumps([info['browser_host'],info['host_imports']],sort_keys=True).encode()).hexdigest()
    # The device and environment trials only ran with the current page and input code.
    if info['wasm_sha256'] in (environment,device):
        if host!='6df42544cd58b8b41ec01dedcf55372188a358f5a281ed1126564c1229386a62':
            return None
    elif host in {'f8b6c55721f5621b937dc36a5c57d5e5cdd1350601036752f09be9314f01c862',
                '6df42544cd58b8b41ec01dedcf55372188a358f5a281ed1126564c1229386a62'}:
        if info['wasm_sha256']!='c3e49cb73bf2da5af75ffaa73eb8962a20c5b60e3de5007b1166e75cba3d3426':
            return None
    elif host!='71f6a39fc54cc70bec9724cf224ab30d0a6bb43a01fad65acb1e73719744665d':
        return None
    return dict(
        scope='Reviewed monolithic Chrome binary and pinned JS host only. Structural exclusions, not dynamic counters.',
        decoder='Guest opcode decoder in interp.cpp and thunk recognizer in thunks.cpp excluded from Ninja. cpu.cpp fallback discarded. Generated checks consume compile-time widths and expected bytes, not a decoded operation from guest RAM.',
        code_generation='Worker startWasm compiles the fixed HTTP primary. The pthread proxy instantiates the same module. No guest-to-code compiler or executable memory bridge in reviewed imports. Browser compilation of supplied Wasm and GPU shaders excluded.',
        sources=['tools/vendor/recomp-kit/runtime/cpu.cpp','runtime/startup.cpp','platforms/wasm/hot.hpp',
                 'runtime/resources/checked-opcodes.hpp','web/worker.js','web/startup.mjs'])


def diagnostic_boundary(info,run):
    """Only the reproduced diagnostic binary and reviewed host revisions."""
    # Pin the entire diagnostic audit, including ordered flags, imports, excluded
    # interpreter/thunks, discarded fallbacks and the original proxy table.
    fingerprint=hashlib.sha256(json.dumps(info,sort_keys=True).encode()).hexdigest()
    thread_link='1eb80ef49fb6bda4b51810555af9d97d61652a0a4d8b80cea9f3654ffe5aea0a'
    thread_guard='8f1b1bd452d00ea1d0d747df0b33d35cf3b3ef96d56e92c538d0302447dfced3'
    if (fingerprint==thread_link)!=(run.get('host_guard',{}).get('transformer')==thread_guard):
        return None
    if fingerprint in {thread_link,'e08b98ac005aa5ac8bdce452aa540b4bd802bed81801af6c6e16f3dc0aa86d80',
                       'abc03a3d7189510d31e4b1ae727fb0cb885305c928ad41a69c20008dc7459bb6',
                       '1bae681737674e93fe43d8cec6bda723152011385f9969c93e6604b5498109f5'}:
        if 'host_guard' not in run: return None
    elif fingerprint!='4ef20bc7bb3ed8fe8dac85b2cd806b8b7cd380076962a3d036a0734c724bd56c':
        return None
    if run.get('wasm_sha256')!=info['wasm_sha256'] or run.get('write_audit',{}).get('sha256')!=info['wasm_sha256']:
        return None
    files=info['browser_host']['files'].copy()
    if 'host_guard' in run:
        overlay=run['host_guard']
        scripts={
            thread_guard:'9228792fb8ca96f64895bea98ab09def9abcc2e9f9efee5d97e6afe22ba8ca66',
            '1525cab6f9768d74006d2f052f410d257ba1a396eca107d307f154f74ec7ae8c':
                'dcf830df53bba25a8d22828906b10aef6712cdc706fa9b1e99026c9c3e57caf5',
            '8a36a2f1892ea6df1722df53b55a504b155774eafe54ca648ff667267f9a3c6f':
                'd36b052ffae53506cba0ac7292db21aa25c6818afc3aaee7614a726503cb79d2'}
        if overlay.get('transformer') not in scripts: return None
        files.update({'web/worker.js':'59865d2156fd6061fd2cf09e2d5fd53192042d154f4a57629bb9eee2e99387ce',
                      'v083-startup.js':scripts[overlay['transformer']]})
    if files!=run.get('served_host'): return None
    return dict(audit_sha256=fingerprint,overlay='host_guard' in run,
        scope='Pinned write diagnostic only. No claim about code writes, version selection or stub behavior.',
        interpreter='Ninja excludes interpreter and thunk sources. Unused CPU fallbacks discarded.',
        decoder='Same translation units as strict build. Diagnostic adds section hashing and bounds checks, no x86 decoder.',
        code_generation='Fixed precompiled Wasm and pthread module. Host overlay calls a table entry for span checks.',
        native_dll='Reviewed JS and typed import table have no native DLL bridge.')
