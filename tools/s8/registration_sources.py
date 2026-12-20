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
    yield 'const ImportShim sort_entry='+entry+';'
    runtime=SDK/'runtime'
    internal=(runtime/'crt_internal.h').read_text()
    numeric=(runtime/'crt_math.cpp').read_text()
    strings=(runtime/'crt_strings.cpp').read_text()
    locale=(runtime/'crt_startup.cpp').read_text()
    for sig in ['uint32_t string_length(', 'std::string text(', 'std::u16string wtext(']:
        yield next(line for line in internal.splitlines() if line.startswith(sig))
    yield section(internal,'struct Args {','} // namespace crt')
    yield section(crt,'uint32_t string_length(', 'namespace {')
    yield 'constexpr uint32_t ERANGE_=34; static unsigned err; static void set_errno(X86*,unsigned n){err=n;}'
    yield 'static bool extended=false; static void reset(){}'
    yield section(locale,'uint32_t locale_lower(', 'void register_startup()')
    yield section(locale,'template <bool Wide = false> void lower_(', 'template <bool Wide = false> void pctype_(')
    yield section(strings,'template <unsigned U> uint32_t at(', 'template <unsigned U, bool Limited = false> void concatenate(')
    yield body(strings,'template <unsigned U> void substring(')
    yield section(numeric,'double indefinite()', 'template <Binary Op,')
    yield body(numeric,'template <unsigned Kind> void classification(')
    yield body(numeric,'template <bool Wide = false, bool End = true> void strtod_(')
    yield 'const ImportShim tested_crt[]={'
    for source,macro,names in [(locale,'E','tolower toupper'),(strings,'CRT','_stricmp strncpy strncmp strstr'),
                               (numeric,'C','_finite strtod atof'),(numeric,'U','ceil floor sqrt')]:
        for name in names.split():
            prefix=macro+'("'+name+'", '
            line,=[line.strip() for line in source.splitlines() if line.strip().startswith(prefix)]
            handler=line[len(prefix):].removesuffix('),')
            if macro=='U':
                if 'C(name, unary<Unary::op>)' not in source: raise ValueError(name)
                handler='unary<Unary::'+handler+'>'
            yield '{"msvcr80.dll","'+name+'",ARGC_CDECL,'+handler+'},'
    yield '}; }'
    clipboard=(ROOT/'runtime/clipboard.cpp').read_text()
    if startup.count('        s6_register_clipboard();')!=1 or not (
            startup.index('    if (continue_startup) {',startup.index('    s3_register_nls();')) <
            startup.index('        s6_register_clipboard();') < startup.index('        trace_miles_exports();')):
        raise ValueError('clipboard startup profile changed')
    yield 'namespace clip {'
    yield clipboard[clipboard.index('namespace {'):clipboard.index('#include "guest_ole.hpp"')]
    yield '}'
    yield body(startup,'template <bool Inflate = false> static void adjust_rect(')
    yield next(line for line in startup.splitlines() if line.startswith('static bool valid_rect('))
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
    records=[]
    for source,entry in [
        (miles,'{"dsound.dll", "DirectSoundEnumerateA", 2, enumerate_default_sound}'),
        (acm,'{"msacm32.dll", "acmDriverAddA", 5, driver_add}'),
        (acm,'{"msacm32.dll", "acmDriverDetailsA", 3, driver_details}'),
        (acm,'{"msacm32.dll", "acmDriverEnum", 3, driver_enum}'),
        (acm,'{"msacm32.dll", "acmFormatEnumA", 5, format_enum}'),
        (ansi,'{"gdi32.dll", "CreateFontA", 14, create_ansi}'),
        (ansi,'{"user32.dll", "DrawTextA", 5, draw_text_ansi}'),
        (startup,'{"user32.dll", "CopyRect", 2, copy_rect}'),
        (startup,'{"user32.dll", "InflateRect", 3, adjust_rect<true>}'),
    ]:
        if source.count(entry)!=1:
            raise ValueError('changed project registration '+entry)
        records.append(entry)
    yield 'const ImportShim project_entries[]={'+','.join(records)+'};'


if __name__=='__main__':
    print('\n'.join(registration_sources()))
