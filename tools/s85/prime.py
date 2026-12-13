"""Prepare guarded copies of the five large first-map entries in the build tree."""
from pathlib import Path
import sys

ENTRIES = {
    'boot_005c.cpp': '005cac3d',
    'augment_00424513_boot_0092.cpp': '0092efe9',
    'boot_0085.cpp': '00855d02',
    'boot_0067.cpp': '0067cf06',
    'augment_00424513_boot_0093.cpp': '00930b27',
}

def guard(source,pc):
    site=f'void fn_{pc}(X86 *RECOMP_CTX c) {{'
    if source.count(site)!=1:
        raise ValueError('unexpected first-map entry '+pc)
    return source.replace(site,'__attribute__((noinline)) '+site+'\n    if (!c) return;')

def write(path,data):
    if not path.exists() or path.read_text()!=data:
        path.write_text(data)

def generate(seed,out):
    out.mkdir(exist_ok=True)
    for name,pc in ENTRIES.items():
        write(out/name,guard((seed/name).read_text(),pc))
        print(name)
    # The list of functions called with a null context is derived exclusively
    # from the guarded definitions. No table lookup or guest memory access.
    write(out/'prime.inc',''.join(f'void fn_{pc}(X86 *);\n' for pc in ENTRIES.values())+
          'static void prime_field() {\n'+''.join(f'    fn_{pc}(nullptr);\n' for pc in ENTRIES.values())+'}\n')

if __name__=='__main__':
    generate(*map(Path,sys.argv[1:]))
