"""Structural evidence for the pinned Chrome/Wasm host, not a guest code coverage claim."""
from pathlib import Path
import hashlib
import re

ROOT=Path(__file__).resolve().parents[2]
LOCK=Path(__file__).with_name('browser-host.sha256')

# Original DLL bytes in the guest filesystem are data. The browser can
# leave the sandboxed guest only via the typed imports in wasm-imports.txt.
PROJECT={
    's7_check_image':('target.cmake','PE compatibility callback absent on strict path'),
    'exchange_bytes':('socket.cpp','socket broker to configured WebSocket endpoints'),
    'dequeue':('window.cpp','input ring'),
    's7_modal':('window.cpp','modal UI message and numeric reply'),
    's7_compute':('window.cpp','tile submission to WebGPU'),
    's7_collect':('window.cpp','completed tile readback'),
    'send_pixels':('window.cpp','copy frame rows and transfer the pixel buffer'),
    'cache_size':('property-cache.cpp','property cache length'),
    'cache_read':('property-cache.cpp','read cached rows'),
    'cache_append':('property-cache.cpp','append cached rows'),
    'cache_trim':('property-cache.cpp','truncate cached rows'),
}


def reference_script(name):
    # The strict host retains the original audited PE resource importer.
    if name == 'web/resources.mjs':
        return ROOT/'tools/s8/reference'/Path(name).name
    return ROOT/name


def review(out,imports):
    files={}
    for line in LOCK.read_text().splitlines():
        digest,name=line.split()
        path=out/name if name=='v083-startup.js' else reference_script(name)
        actual=hashlib.sha256(path.read_bytes()).hexdigest()
        if name=='v083-startup.js' and (out/'commands.txt').is_file() and '-DV083_LOGIN_WARMUP=1' in (out/'commands.txt').read_text():
            glue=path.read_bytes()
            commands=(out/'commands.txt').read_text()
            prime='-DV083_PRIME_FIELD=1' in commands
            indexing='-DV083_ASYNC_INDEX=1' in commands
            if indexing and (not prime or '-Wl,--wrap=_Z7s7_pollv' not in commands):
                raise ValueError('incomplete parallel index build')
            size=9+int(prime)+int(indexing)
            pool=f'var pthreadPoolSize = {size};'.encode()
            if glue.count(pool)!=1 or hashlib.sha256(glue.replace(pool,b'var pthreadPoolSize = 8;')).hexdigest()!=digest:
                raise ValueError('unexpected preload glue')
        elif actual!=digest: raise ValueError('review changed browser host: '+name)
        files[name]=actual
    glue=(out/'v083-startup.js').read_text()
    names={s.split()[1].split('.',1)[1] for s in imports if s.startswith('function ')}
    if not PROJECT.keys()<=names: raise ValueError('missing host adapter')
    table=re.findall(r'^var proxiedFunctionTable = \[ (.+?) \];$',glue,re.M)
    if len(table)!=1 or 'assert(!emAsmAddr);' not in glue:
        raise ValueError('review Emscripten proxy dispatch')
    proxies=table[0].split(', ')
    for name in proxies:
        if name not in ('exitOnMainThread','pthreadCreateProxied') and name not in {'_'+n for n in names}:
            raise ValueError('unreviewed host proxy '+name)
    return dict(files=files,thread_proxies=proxies,
        adapters={k:dict(source='platforms/wasm/'+v[0],behavior=v[1]) for k,v in PROJECT.items()},
        scope='Dedicated stock Chrome worker, no native DLL bridge. Other typed imports are Emscripten and WASI runtime services. Applies only to this reviewed JS and monolithic module. Guest calls into pretranslated DLL code remain possible.')


def focus_trial_page():
    """The focus and thread captures used the last pre-loading-filter page."""
    expected,=[sha for sha,path in (row.split() for row in LOCK.read_text().splitlines())
               if path=='web/page.js']
    if hashlib.sha256((ROOT/'web/page.js').read_bytes()).hexdigest()!=expected:
        raise ValueError('unreviewed browser keyboard host')
    return 'f1487c386385ce22e54699908878126a7a5db6dd0277379e0c5abcdea2fda7e1'
