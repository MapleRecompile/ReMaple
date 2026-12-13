"""Trace actual imports immediately before invocation, including both field paths."""
from pathlib import Path
import shlex
import subprocess
from drain_build import OUT as BASE, WORK
from qualification import digest

OUT = BASE.parent/'binding'
HEADER = r'''
namespace {
struct BindingSample {
    unsigned long long first;
    unsigned long long paths[4];
};
static BindingSample s8_bindings[TRAMP_MAX];
static unsigned s8_untracked;
static void s8_record(unsigned idx, void (*fn)(X86 *), unsigned argc, unsigned path) {
    auto &row = s8_bindings[idx];
    const unsigned long long key = (static_cast<unsigned long long>(argc)<<32) | uintptr_t(fn);
    auto first = __atomic_load_n(&row.first,0);
    if (!first) __atomic_compare_exchange_n(&row.first,&first,key,false,0,0);
    if (!key || (first && first!=key)) __builtin_trap();
    if (__atomic_fetch_add(&row.paths[path],1ULL,0)==~0ULL) __builtin_trap();
}
}
'''
REPORT = r'''
    if (detail) {
        unsigned emitted=0;
        for (unsigned i=0;i<TRAMP_MAX;++i) {
            auto &row=s8_bindings[i];
            auto key=__atomic_load_n(&row.first,0);
            if (!key) continue;
            std::fprintf((stderr),"S8_INVOKE %u %u %u %llu %llu %llu %llu %s\n",i,
                unsigned(key),unsigned(key>>32),row.paths[0],row.paths[1],row.paths[2],row.paths[3],
                tramps().at(i).desc.c_str());
            ++emitted;
        }
        std::fprintf((stderr),"S8_INVOKE_END %u %u\n",emitted,s8_untracked);
    }
'''


def patch(text):
    def before(marker,code):
        nonlocal text
        if text.count(marker)!=1:
            raise ValueError('unexpected import dispatcher: '+marker)
        text=text.replace(marker,code+marker)
    before('static bool imports_dispatch_free(X86 *c, uint32_t target) {',HEADER)
    # Neither the speculative free path nor deferred dispatch uses the normal
    # invocation contract. Reject captures containing either, even on fallback.
    extra='__atomic_fetch_or(&s8_untracked,1u,0);'
    before('if (!fn(c))',extra)
    before('if (imports_cs_defer(c, slot.spec, t.fn, t.argc))',extra)
    before('leaf.fn(c);','s8_record(idx,leaf.fn,leaf.argc,0);')
    before('fn(c);\n        if (__builtin_expect(!!(parallel)', 's8_record(idx,fn,argc,1);')
    before('fn(c);\n    } else {\n        const auto previous=current_import_target;', 's8_record(idx,fn,argc,2);')
    before('fn(c);\n        if (g_return_observer)', 's8_record(idx,fn,argc,3);')
    before('uint64_t snapshot=0, netbios=0, imports=0;',REPORT)
    return text


def build():
    commands=BASE/'commands.txt'
    if digest(commands)!='6b476970a3d563158c51ccae17550a5108e538153df7be2a2ac37f7e6f25e07c':
        raise ValueError('unexpected shutdown build')
    lines=commands.read_text().splitlines()
    i,=[i for i,line in enumerate(lines) if line.endswith('/import-policy.cpp')]
    args=shlex.split(lines[i])
    src=Path(args[-1])
    if digest(src)!='c6d7f7d4ed126db9df7a689de8ffee1d37b5137993630b8086195a07e4a4d528':
        raise ValueError('unexpected dispatcher')
    OUT.mkdir(exist_ok=True)
    unit=OUT/src.name
    unit.write_text(patch(src.read_text()))
    key=args[args.index('-o')+1]
    obj=str(OUT/'import-policy.cpp.o')
    args=args[:args.index('-MD')]+['-o',obj,'-x','c++-cpp-output','-c',str(unit)]
    link=shlex.split(lines[-1])
    if link.count(key)!=1: raise ValueError('dispatcher object missing')
    link[link.index(key)]=obj
    link[link.index('-o')+1]=str(OUT/'v083-startup.js')
    lines[i]=shlex.join(args)
    lines[-1]=shlex.join(link)
    (OUT/'commands.txt').write_text('\n'.join(lines)+'\n')
    subprocess.run(args,cwd=WORK,check=True)
    with (OUT/'link.log').open('wb') as log:
        subprocess.run(link,cwd=WORK,check=True,stdout=log,stderr=subprocess.STDOUT)
    (OUT/'v083-startup.wasm').rename(OUT/'uninstrumented.wasm')


if __name__=='__main__':
    build()
