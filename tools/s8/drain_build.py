"""Relink the handler diagnostic with an explicit Wasm shutdown barrier."""
import shlex
import subprocess
from pathlib import Path
from handler_build import DEST, WORK
from qualification import digest

OUT = DEST.parent/'drain'


def build():
    commands = DEST/'commands.txt'
    if digest(commands) != '54b9a9d7e558932a3ea5b8ea4bea40038defa6a9c320ccb656c21877cc7093e0':
        raise ValueError('unexpected handler commands')
    lines = commands.read_text().splitlines()
    args, = [shlex.split(line) for line in lines if line.endswith('/runtime/startup.cpp')]
    source = Path(args[-1])
    if digest(source) != '892a31a7d3453b78312d8c42cfd07201216d3d25833edf97730b458ae1415029':
        raise ValueError('unexpected startup')
    OUT.mkdir(exist_ok=True)
    text = source.read_text()
    marker = '#ifdef S4_NATIVE_MEDIA\n        // ExitProcess'
    if text.count(marker) != 1:
        raise ValueError('missing shutdown')
    text = text.replace(marker, '#if defined(__EMSCRIPTEN__) && defined(V083_STRICT_AOT)\n        // ExitProcess')
    text = text.replace('        native_tcp_close_all();', '''        host_audio_shutdown();
        std::fputs("S8_AUDIO_JOINED\\n", stderr);
        native_tcp_close_all();''')
    unit = OUT/'startup.cpp'
    unit.write_text('extern "C" void host_audio_shutdown(void);\n'+text)
    obj = OUT/'startup.cpp.o'
    compile_args = args[:args.index('-MD')] + ['-iquote',str(source.parent),'-o',str(obj),'-c',str(unit)]
    link = shlex.split(lines[-1].split(' && ')[1])
    key = args[args.index('-o')+1]
    if link.count(key) != 1:
        raise ValueError('missing startup object')
    link[link.index(key)] = str(obj)
    link[link.index('-o')+1] = str(OUT/'v083-startup.js')
    lines[lines.index(next(l for l in lines if l.endswith('/runtime/startup.cpp')))] = shlex.join(compile_args)
    lines[-1] = shlex.join(link)
    (OUT/'commands.txt').write_text('\n'.join(lines)+'\n')
    subprocess.run(compile_args,cwd=WORK,check=True)
    with (OUT/'link.log').open('wb') as log:
        subprocess.run(link,cwd=WORK,check=True,stdout=log,stderr=subprocess.STDOUT)
    (OUT/'v083-startup.wasm').rename(OUT/'uninstrumented.wasm')


if __name__ == '__main__':
    build()
