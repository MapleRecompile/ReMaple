"""Extract the configured imports, the internal cache and SDK guest allocator."""
from fixture import ROOT,OUT
from pathlib import Path
import sys


def extract(build):
    src=(ROOT/'tools/vendor/recomp-kit/runtime/memory.cpp').read_text()
    kernel=(build/'generated/s4_kernel32.cpp').read_text()
    def part(text,start,end):
        a=text.index(start)
        return text[a:text.index(end,a)]
    for api,n,handler in [('GetEnvironmentStrings',0,'environment_snapshot<false>'),
                          ('GetEnvironmentStringsA',0,'environment_snapshot<false>'),
                          ('GetEnvironmentStringsW',0,'environment_snapshot<true>'),
                          ('FreeEnvironmentStringsA',1,'release_environment_snapshot<false>'),
                          ('FreeEnvironmentStringsW',1,'release_environment_snapshot<true>')]:
        if kernel.count(f'"{api}", {n}, {handler}}}')!=1:raise ValueError('unexpected '+api)
    if ((ROOT/'runtime/environment-snapshots.inc').read_text() not in kernel or
            'g_environment_snapshots.clear();' not in kernel or 'k_FreeEnvironmentStrings' in kernel):
        raise ValueError('stale kernel snapshot definitions')
    header=(ROOT/'tools/vendor/recomp-kit/runtime/guest.h').read_text()
    yield part(header,'std::string gm_str(', ';')+';'
    yield part(src,'std::string gm_str(', '// Arena')
    yield part(src,'struct Blk {','} // namespace')
    yield part(src,'uint32_t heap_alloc(', '// Resize a guest heap')
    yield part(kernel,'// GetEnvironmentStrings returns an independently','void k_SetEnvironmentVariableA(')
    yield part(kernel,'uint32_t win32_environment_block_w()','void startup_info(')
    for api,n in [('SetEnvironmentVariableA',2),('GetEnvironmentVariableA',3)]:
        if kernel.count(f'"{api}", {n}, k_{api}}}')!=1:
            raise ValueError('unexpected '+api)
        yield part(kernel,'void k_'+api+'(X86 *c) {','\n}')+'\n}'


if __name__=='__main__':
    build=Path(sys.argv[1]) if len(sys.argv)>1 else OUT/'environment/build'
    print('\n'.join(extract(build)))
