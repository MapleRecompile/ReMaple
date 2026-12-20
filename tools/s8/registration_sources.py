"""Project shims not represented by the recorded launch traces."""
from contract_sources import ROOT, SDK, section


def registration_sources():
    def body(text,signature):
        return section(text,signature,'\n}')+'\n}'
    startup=(ROOT/'runtime/startup.cpp').read_text()
    imports=(SDK/'runtime/imports.cpp').read_text()
    header=(SDK/'runtime/imports.h').read_text()
    yield section(header,'static const uint8_t ARGC_CDECL','// Registers a shim table.')
    yield body(imports,'std::map<std::string, ImportShim> &registry()')
    yield body(imports,'std::set<std::string> &registered_dlls()')
    yield body(imports,'std::string lower_dll(')
    yield body(imports,'std::string key_of(')
    yield body(imports,'void imports_register(')
    policy=(ROOT/'runtime/import-policy.cpp').read_text()
    yield policy[policy.index('static bool alias_import('):]
    yield section(startup,'static constexpr const char *legacy_crt[]','static bool allowed(')
    crt=(SDK/'runtime/crt_core.cpp').read_text()
    entry='{"msvcr80.dll", "qsort", ARGC_CDECL, qsort_}'
    if crt.count(entry)!=1:
        raise ValueError('changed CRT comparator binding')
    yield 'namespace crt {'
    yield body(crt,'void range(uint32_t address,')
    yield section(crt,'int32_t compare(X86 *c,','void bsearch_(')
    yield 'const ImportShim sort_entry='+entry+'; }'
    clipboard=(ROOT/'runtime/clipboard.cpp').read_text()
    if startup.count('        s6_register_clipboard();')!=1 or not (
            startup.index('    if (continue_startup) {',startup.index('    s3_register_nls();')) <
            startup.index('        s6_register_clipboard();') < startup.index('        trace_miles_exports();')):
        raise ValueError('clipboard startup profile changed')
    yield 'namespace clip {'
    yield clipboard[clipboard.index('namespace {'):]
    yield '}'
    yield body(startup,'template <bool Inflate = false> static void adjust_rect(')
    yield body(startup,'static void copy_rect(')
    yield body((ROOT/'runtime/guest-dialog.cpp').read_text(),'void format_message(')
    yield body((SDK/'runtime/kernel32.cpp').read_text(),'void open_mutex_named(')
    yield body(startup,'static void open_mutex_ansi(')
    miles=(ROOT/'backends/audio/miles.cpp').read_text()
    yield section(miles,'void enumerate_default_sound(', '#ifdef __EMSCRIPTEN__')
    yield section(miles,'    const int count = 1;', '#else')
    yield section(miles,'    if (count > 0)', '\n}\n\nvoid s4_start_miles_output')
    acm=(ROOT/'backends/audio/acm.cpp').read_text()
    yield section(acm,'constexpr uint32_t invalid_handle','void stream_open(')
    ansi=(ROOT/'backends/graphics/gdi-text.cpp').read_text()
    yield section(ansi,'constexpr uint32_t logfont_wide_size','\n}\n\nvoid s4_register')


if __name__=='__main__':
    print('\n'.join(registration_sources()))
