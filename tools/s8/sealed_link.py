"""Build the guarded image with the same reviewed worker shutdown as drain-game."""
import shlex
import subprocess
from fixture import OUT,ROOT
from qualification import digest

BASE=OUT/'sealed'
DEST=OUT/'sealed-joined'


def build():
    commands=BASE/'commands.txt'
    if digest(commands)!='512fee7c206ac8878c6dbaa225bf091ea798a232ab03082fac94361db8c5e3e2':
        raise ValueError('unexpected guard recipe')
    lines=commands.read_text().splitlines()
    line,=[s for s in lines if s.endswith('/runtime/startup.cpp')]
    args=shlex.split(line)
    original=ROOT/'runtime/startup.cpp'
    if args[-1]!=str(original) or '-DV083_WRITE_GUARD' not in args:
        raise ValueError('unexpected startup command')
    # Match the prior independently checked shutdown translation unit byte for byte.
    text=original.read_text().replace('#ifdef S4_NATIVE_MEDIA\n        // ExitProcess',
        '#if defined(__EMSCRIPTEN__) && defined(V083_STRICT_AOT)\n        // ExitProcess')
    text=text.replace('        native_tcp_close_all();','''        host_audio_shutdown();
        std::fputs("S8_AUDIO_JOINED\\n", stderr);
        native_tcp_close_all();''')
    DEST.mkdir(exist_ok=True)
    unit=DEST/'startup.cpp'
    unit.write_text('extern "C" void host_audio_shutdown(void);\n'+text)
    if digest(unit)!='e871e1d1694bdbe0ebd95088585b31b908b74a3da180ceb18a078a698b9e12f0':
        raise ValueError('unexpected shutdown source')
    obj=DEST/'startup.cpp.o'
    compile_args=args[:args.index('-MD')]+['-iquote',str(original.parent),'-o',str(obj),'-c',str(unit)]
    link=shlex.split(lines[-1].split(' && ')[1])
    key=args[args.index('-o')+1]
    if link.count(key)!=1:raise ValueError('missing startup object')
    link[link.index(key)]=str(obj)
    link[link.index('-o')+1]=str(DEST/'v083-startup.js')
    lines[lines.index(line)]=shlex.join(compile_args)
    lines[-1]=shlex.join(link)
    (DEST/'commands.txt').write_text('\n'.join(lines)+'\n')
    subprocess.run(compile_args,cwd=BASE/'build',check=True)
    with (DEST/'link.log').open('wb') as log:
        subprocess.run(link,cwd=BASE/'build',check=True,stdout=log,stderr=subprocess.STDOUT)
    (DEST/'v083-startup.wasm').rename(DEST/'uninstrumented.wasm')


if __name__=='__main__':
    build()
