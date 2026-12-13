"""Select the browser branches of the WZ adapters for both ABI tests."""
from contract_sources import ROOT,section


def wz_sources():
    lazy=(ROOT/'runtime/resources/lazy-wz.cpp').read_text()
    yield section(lazy,'struct Initializer {','// Resolve one image')
    yield section(lazy,'Manager *initializer_manager(', '\n}\n\nX86 *s6_intro_worker;')
    tail=lazy[lazy.index('void s5_enable_lazy_wz('):]
    # Keep the same pet filtering and cache policy on both platforms.
    yield tail.replace('#ifdef __EMSCRIPTEN__','#if 1').replace('#ifndef __EMSCRIPTEN__','#if 0')
    cache=(ROOT/'platforms/wasm/property-cache.cpp').read_text()
    yield 'namespace properties { namespace {'
    yield cache[cache.index('constexpr unsigned chunk='):]


    yield '} void wz_cache_end(const char *name){properties::wz_cache_end(name);}'


if __name__=='__main__':
    print('\n'.join(wz_sources()))
