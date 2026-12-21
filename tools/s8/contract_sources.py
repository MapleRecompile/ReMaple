"""Extract the actual small shim bodies into the isolated ABI test harness."""
from pathlib import Path
import re

ROOT=Path(__file__).resolve().parents[2]
SDK=ROOT/'tools/vendor/recomp-kit'


def sources():
    sound=(SDK/'dx/dsound.cpp').read_text()
    macro=sound[sound.index('#define IID_BYTES'):].split('\n\n',1)[0]
    yield macro
    for path,names in [
        (SDK/'runtime/kernel32.cpp',['k_CreateToolhelp32Snapshot','k_IsDBCSLeadByte',
            'k_GetLastError','k_SetLastError','k_IsBadReadPtr','k_SetHandleCount','k_FreeEnvironmentStrings']),
        (SDK/'runtime/kernel32_wide.cpp',['k_GetCurrentProcessId']),
        (SDK/'runtime/user32.cpp',['u_GetKeyState','u_GetKeyboardLayout','u_PostQuitMessage',
            'u_ShowCursor']),
        (SDK/'runtime/misc.cpp',['s_Netbios']),
        (ROOT/'runtime/startup.cpp',['is_wow64_process','find_window_ansi','load_image_icon']),
        (ROOT/'runtime/nls.cpp',['ansi_page','oem_page','default_locale','previous_ansi_char','next_ansi_char']),
    ]:
        text=path.read_text()
        for name in names:
            # Only the pinned void(X86*) definitions with braces at column 0
            # or a single-line body. No declarations or wrappers.
            match,=re.finditer(r'^(?:static )?void '+name+r'\(X86 \*\w+\)\s*\{(?:[^{}\n]*\}|.*?^\})',text,re.M|re.S)
            yield match[0]


def section(text,begin,end):
    a=text.index(begin)
    return text[a:text.index(end,a)]


def automation_source():
    import subprocess
    import tempfile
    with tempfile.TemporaryDirectory(prefix='maple-ole-') as folder:
        resources=ROOT/'runtime/resources'
        subprocess.run(['cmake','-DPOP_ROOT='+str(SDK),'-P',resources/'automation.cmake'],
                       cwd=folder,check=True)
        return (Path(folder)/'generated/oleaut32.cpp').read_text()


def hot_sources():
    runtime=SDK/'runtime'
    startup=(ROOT/'runtime/startup.cpp').read_text()
    nls=(ROOT/'runtime/nls.cpp').read_text()
    yield section(nls,'static constexpr uint32_t invalid_parameter', 'static void ansi_page(')
    yield section(nls,'static uint32_t input_size(', 'static void compare_ansi_ignore_case(')
    yield section(nls,'static void copy_ansi_string(', '// The pinned XP system ANSI')
    yield section(startup,'static void compare_file_time(', 'static void create_guid(')
    yield 'static std::map<uint32_t, uint32_t> timer_periods;'
    yield section(startup,'static void begin_timer_period(', 'static void in_send_message(')
    kernel=(runtime/'kernel32.cpp').read_text()
    yield section(kernel,'uint64_t filetime(time_t t)', 'void put_filetime(')
    yield section(kernel,'void k_SystemTimeToFileTime(', 'void k_GetTimeZoneInformation(')
    yield section(kernel,'void k_QueryPerformanceFrequency(', '// Host atomics (x86.h')
    com=(SDK/'dx/com.cpp').read_text()
    yield section(com,'void com_addref(ComObj *o)', '// ---------------------------------------------------------------------------')
    yield section(com,'void com_AddRef(X86 *c)', '// ---------------------------------------------------------------------------')
    d8=(SDK/'dx/d3d8.cpp').read_text()
    yield 'namespace test_d8 {'
    yield section(d8,'constexpr uint32_t INVALID =', ';')+';'
    yield section(d8,'void replace_reference(', 'void shared(')
    yield section(d8,'void D8_SetTexture(', 'void D8_GetTexture(')
    yield section(d8,'uint32_t sampler_state8(', 'void D8_GetTextureStageState(')
    yield section(d8,'void D8_DrawPrimitiveUP(', 'void D8_DrawIndexedPrimitiveUP(')
    yield '}'
    yield section(startup,'static void interlocked_exchange_add(', 'static void initialize_critical_section_and_spin_count(')
    yield section(startup,'static void empty_rect(', 'static void open_mutex_ansi(')
    yield section(startup,'template <bool Inflate = false>', 'static void bind_code_sections(')
    yield section((runtime/'kernel32.cpp').read_text(),'void k_InterlockedIncrement(', 'void k_InterlockedExchange(')
    for path,name in [('kernel32','k_InterlockedExchange'),('user32','u_SetRect'),('user32_vcl','intersect_rect')]:
        text=(runtime/(path+'.cpp')).read_text()
        yield section(text,'void '+name+'(', '\n}')+'\n}'
    crt=(runtime/'crt_core.cpp').read_text()
    yield section(crt,'void range(', 'uint32_t string_length(')
    yield section(crt,'void memory_copy(', 'void memory_chr(')
    yield section(startup,'static void rotate_long_right(', 'static void register_dll_exit_callback(')
    yield section(crt,'uint32_t string_length(', 'std::string text(')
    yield section((runtime/'crt_strings.cpp').read_text(),'template <unsigned U> uint32_t at(', 'template <unsigned U, bool Limited = false> void concatenate(')
    yield section((runtime/'crt_internal.h').read_text(),'struct Args {','} // namespace crt')
    yield section(crt,'double Args::f64()', 'namespace {')
    math=(runtime/'crt_math.cpp').read_text()
    yield section(math,'double indefinite()', 'template <unsigned Kind> void classification(')
    yield section(math,'void ftol(', 'template <bool Wide = false, bool End = true>')
    header=(ROOT/'runtime/resources/automation.hpp').read_text()
    yield header[header.index('inline bool s4_interface_variant'):]
    yield section(automation_source(),'constexpr uint32_t INVALID','const ImportShim shims[]')


def system_sources():
    generated=ROOT/'tools/bin/s7/build/generated'
    kernel=(generated/'s4_kernel32.cpp').read_text()
    memory=(generated/'memory.cpp').read_text()
    yield section(memory,'struct Blk {','} // namespace')
    yield section(memory,'uint32_t heap_alloc(', 'HeapStats heap_stats()')
    yield section((SDK/'runtime/crt_core.cpp').read_text(),'uint32_t allocate(X86 *c,','void realloc_(')
    yield section((ROOT/'platforms/wasm/window.cpp').read_text(),'extern "C" void s7_sleep(', 'extern "C" void host_present')
    yield section(kernel,'void k_GetTickCount(', 'void k_GetSystemTime(')
    yield section((SDK/'runtime/kernel32_wide.cpp').read_text(),'bool filetime_fields(', 'void k_FileTimeToDosDateTime(')
    yield section(kernel,'uint64_t system_filetime()', 'void k_CancelWaitableTimer(')
    yield section(kernel,'uint32_t tls_reserve_slot()', 'uint32_t loader_tls_block_for_thread(')
    yield section((ROOT/'runtime/startup.cpp').read_text(),'static uint32_t pointer_cookie()', 'static void windows_directory(')
    for name in ('k_GetProcessHeap','k_HeapCreate','k_HeapAlloc','k_HeapReAlloc','k_HeapFree','k_HeapSize',
                 'k_GetCurrentThread','k_GetCurrentProcess','k_GetCurrentThreadId','k_GetSystemTimeAsFileTime',
                 'k_TlsAlloc','k_TlsGetValue','k_TlsSetValue','k_TlsFree','k_SetEvent','k_ReleaseMutex',
                 'wait_multiple_objects','k_WaitForSingleObject','k_WaitForMultipleObjects'):
        yield section(kernel,'void '+name+'(X86 *c) {','\n}')+'\n}'


def graphics_sources():
    generated=ROOT/'tools/bin/s8/texture/build/generated'
    d8=(generated/'s4_d3d8.cpp').read_text()
    d9=(generated/'s4_d3d9.cpp').read_text()
    old=ROOT/'tools/bin/s8/provenance/generated/original'
    def body(text,signature):
        return section(text,signature,'\n}')+'\n}'
    def unchanged(text,signature):
        src=body(text,signature)
        if src not in (old/('s4_d3d8.cpp' if text is d8 else 's4_d3d9.cpp')).read_text():
            raise ValueError('changed graphics method '+signature)
        return src
    yield unchanged(d8,'bool output(uint32_t p,')
    yield unchanged(d8,'void shared(X86 *c,')
    yield unchanged(d8,'void lock_rect8(X86 *c,')
    yield unchanged(d9,'static ComObj *texture_level(')
    yield section((ROOT/'backends/graphics/d3d9-surface-stage.inc').read_text(),
                  'static constexpr uint32_t surface_stage_limit','static bool canvas_region_fits')
    stage=section(d9,'static uint32_t stage_lock(', 'static void d3d9_resource_destroy(')
    if stage not in (old/'s4_d3d9.cpp').read_text(): raise ValueError('changed staging')
    yield stage
    for iface,prefix,names in [
        ('DEVICE','Dev',['TestCooperativeLevel','BeginScene','EndScene','SetRenderState','SetTransform','Present','Clear']),
        ('SURFACE','Surf',['LockRect','UnlockRect']),('TEXTURE','Tex',['GetSurfaceLevel'])]:
        for name in names:
            yield unchanged(d9,'void '+prefix+'_'+name+'(X86 *c) {')
            yield unchanged(d8,'void IF_D3D'+iface+'8_'+name+'(X86 *c) {')
    if 'graphics/texture-dirty.inc"' not in d9: raise ValueError('missing texture implementation')
    yield '#include "graphics/texture-dirty.inc"'
    yield body(d8,'void IF_D3DTEXTURE8_AddDirtyRect(X86 *c) {')


def sound_sources():
    yield section((ROOT/'backends/audio/miles.cpp').read_text(),'void mixer_no_driver(', 'void enumerate_default_sound(')
    sound=(ROOT/'tools/bin/s8/texture/build/generated/s4_dsound.cpp').read_text()
    current=(ROOT/'tools/bin/s8/sound/build/generated/s4_dsound.cpp').read_text()
    if 'audio/write-cursor.inc"' not in current: raise ValueError('missing audio cursor helper')
    yield section(sound,'std::unordered_map<uint32_t, ComObj *> g_ds_known;', '// Notification positions.')
    yield section(sound,'const uint32_t DSBPN_OFFSETSTOP', '// The listener is a view')
    yield section(sound,'void read_wave_format(', '// RECOMP_AUDIO_TRACE=N')
    yield section(sound,'float pcm_peak(', 'void Buffer_GetCaps(')
    yield '#include "audio/recycle-channels.inc"'
    for name in ('Buffer_GetCaps','Buffer_GetCurrentPosition','Buffer_GetFormat','Buffer_GetVolume',
                 'Buffer_GetStatus','Buffer_Lock','Buffer_Play','Buffer_SetCurrentPosition','Buffer_SetFormat',
                 'Buffer_SetVolume','Buffer_Stop','Buffer_Unlock','Buffer_Restore',
                 'Notify_SetNotificationPositions','DS_CreateSoundBuffer','DS_GetCaps','DS_SetCooperativeLevel'):
        yield section(sound,'void '+name+'(X86 *c) {','\n}')+'\n}'


    yield 'namespace corrected {'
    yield '#include "audio/write-cursor.inc"'
    for name in ('Buffer_GetCurrentPosition','Buffer_Lock'):
        yield section(current,'void '+name+'(X86 *c) {','\n}')+'\n}'
    yield '}'


def network_sources():
    # Use the browser backend in both compilers. Replace only its EM_JS transport
    # and time dependencies. The native source also contains shared methods.
    common=(ROOT/'backends/network/native-tcp.cpp').read_text()
    socket=(ROOT/'platforms/wasm/socket.cpp').read_text()
    shim=(ROOT/'backends/network/winsock.cpp').read_text()
    yield section(socket,'namespace v083 {','EM_JS(int, exchange_bytes')
    yield section(common,'constexpr uint32_t would_block','SocketResult failed(')
    yield socket[socket.index('int rpc('):]
    yield 'namespace v083 {'
    yield section(common,'NativeTcpBackend::~NativeTcpBackend()', '#ifndef __EMSCRIPTEN__')
    yield section(common,'void NativeTcpBackend::clear()', '#ifndef __EMSCRIPTEN__')
    yield '}'
    yield 'namespace net {'
    header=(ROOT/'runtime/offline_winsock.hpp').read_text().removeprefix('#pragma once')
    yield section(shim,'v083::NativeTcpBackend tcp;', 'bool native_tcp_allow(').replace(
        '#include "../../runtime/offline_winsock.hpp"',header).replace(
        '#include "../../runtime/guest_sockets.hpp"',(ROOT/'runtime/guest_sockets.hpp').read_text().removeprefix('#pragma once'))
    yield 'namespace net { void register_entries(bool allow_media){'
    yield shim[shim.index('const ImportShim startup_shims[]'):]
    yield '}'
    startup=(ROOT/'runtime/startup.cpp').read_text()
    yield 'static bool continue_startup;'
    yield section(startup,'static constexpr const char *legacy_crt','static bool allowed(')
    yield section(startup,'static bool allowed(', '\n}')+'\n}'


def input_sources():
    def body(text,sig):
        return section(text,sig,'\n}')+'\n}'
    crt=(SDK/'runtime/crt_startup.cpp').read_text()
    user=(SDK/'runtime/user32.cpp').read_text()
    vcl=(ROOT/'tools/bin/s8/sound/build/generated/s6_user32_vcl.cpp').read_text()
    ime=(ROOT/'backends/input/ime.cpp').read_text()
    yield 'namespace locale_test {'
    yield section(crt,'uint64_t generation = 0;', 'void reset()')+body(crt,'void reset()')
    yield body(crt,'uint32_t locale_lower(uint32_t ch,')
    yield body(crt,'template <bool Wide = false> void lower_(')
    yield '}'
    yield section((SDK/'runtime/user32_internal.h').read_text(),'struct Msg {','std::map<std::string, WndClass>')
    yield 'std::deque<Msg>& queue(){static std::deque<Msg> v;return v;} Msg& last_message(){static Msg m{};return m;}'
    yield section(vcl,'struct MouseInput {','std::set<uint32_t> destroying;')
    yield body(vcl,'void client_origin(uint32_t hwnd,')
    yield body(user,'void host_post_message(')
    yield body(vcl,'void pump_window_timers()')
    yield body(vcl,'void pump_once(X86 *c) {')
    yield section(user,'struct VkScan {','uint32_t map_virtual_key(')+body(user,'uint32_t map_virtual_key(')
    for sig in ('void host_set_key_state(','void host_set_cursor_pos(','void store_msg(','bool msg_matches(',
                'bool queued_message_pending()','static bool pending_paint(','void peek_message(X86 *c) {','void dispatch_message(X86 *c) {'):
        yield body(user,sig)
    for name in ('GetAsyncKeyState','GetCursorPos','ScreenToClient','GetWindowRect','GetClientRect','SetWindowLongA','GetWindowLongA','ShowWindow','UpdateWindow','ValidateRect','MapVirtualKeyA','PeekMessageA','TranslateMessage','DispatchMessageA'):
        yield body(user,'void u_'+name+'(X86 *c) {')
    for name in ('GetDC','ReleaseDC','BeginPaint','EndPaint','ClientToScreen','GetSystemMetrics',
                 'LoadCursorA','SetCursor','SetCursorPos','GetActiveWindow','GetForegroundWindow','SetFocus'):
        yield body(user,'void u_'+name+'(X86 *c) {')
    yield body(vcl,'std::vector<uint32_t> siblings(uint32_t parent)')
    for name in ('message_wait','message_wait_plain','get_focus','is_window','window_thread','top_window','get_window','set_timer','kill_timer'):
        yield body(vcl,'void '+name+'(X86 *c')
    startup=(ROOT/'runtime/startup.cpp').read_text()
    yield body(startup,'static void get_desktop_window(')
    yield body(startup,'static void in_send_message(')
    yield (ROOT/'backends/input/keyboard-hooks.inc').read_text().split('bool consumed_by_guest_hook(')[0]
    yield 'namespace ime_test {'
    yield section(ime,'constexpr uint32_t ime_start','SDL_Window *native_window;')
    yield section(ime,'uint32_t create()','void get_open(')
    # Exercise the browser path without an SDL window on either host.
    yield section(ime,'void get_open(', 'void set_composition_window(')
    yield section(ime,'void s4_ime_candidates(', 'void s4_register_ime()')
    yield section(ime,'void set_composition_window(', '#ifndef __EMSCRIPTEN__')
    yield section(ime,'#endif\n    set_eax(cpu, 1);','\n}\n\nvoid s4_set_ime_window').removeprefix('#endif')
    if startup.count('        s4_register_ime();')!=2 or 's4_register_gdi_text();\n        s4_register_ime();' not in startup:
        raise ValueError('unexpected IME startup profile')
    imports=(SDK/'runtime/imports.h').read_text()
    yield section(imports,'struct ImportShim {','\n};')+'\n};'
    yield '''static std::map<std::string,ImportShim> registered;
void imports_register(const ImportShim *table,size_t count){
    for(size_t i=0;i<count;++i){
        auto entry=table[i];
        assert(std::string(entry.dll)=="imm32.dll" && entry.fn);
        assert(registered.emplace(entry.name,entry).second);
    }
}'''
    yield body(ime,'void s4_register_ime()')
    yield '}'


def gdi_sources():
    header=(SDK/'runtime/gdi32_internal.h').read_text()
    src=(SDK/'runtime/gdi32.cpp').read_text()
    wide=(SDK/'runtime/gdi32_text.cpp').read_text()
    ansi=(ROOT/'backends/graphics/gdi-text.cpp').read_text()
    def body(signature):
        return section(src,signature,'\n}')+'\n}'
    yield 'namespace gdi {'
    yield section(header,'struct Rect {','std::map<uint32_t, DeviceContext> &dcs();')
    yield section(src,'std::map<uint32_t, DeviceContext> &dcs() {','uint32_t make_object(')
    for sig in ['uint32_t make_object(','uint32_t colorref(','uint32_t argb(']:
        yield body(sig)
    yield '}\nusing namespace gdi;'
    yield section(src,'struct Dib {','Dib *dib_in_dc(')
    for sig in ['uint32_t dib_stride(','uint32_t make_dib(','bool describe_dib(','uint32_t own_dib(',
                'uint32_t gdi_new_dc()']:
        yield body(sig)
    for name in ('create_section','g_GetObjectA','g_DeleteObject','g_CreateCompatibleDC','g_DeleteDC',
                 'g_SelectObject','g_SetTextColor','g_SetBkMode'):
        yield body('void '+name+'(X86 *c) {')
    yield section(wide,'uint32_t font_word(','void glyph(')
    yield '#include "gdi-pen.hpp"'
    yield section(wide,'void get_metrics(','void memory_font(')
    yield section(ansi,'constexpr uint32_t logfont_wide_size','void draw_text_ansi(')


def compat_sources():
    sdk=SDK/'runtime'
    k=(sdk/'kernel32.cpp').read_text()
    misc=(sdk/'misc.cpp').read_text()
    startup=(ROOT/'runtime/startup.cpp').read_text()
    nls=(ROOT/'runtime/nls.cpp').read_text()
    memory=(sdk/'memory.cpp').read_text()
    acm=(ROOT/'backends/audio/acm.cpp').read_text()

    def body(src,sig):
        return section(src,sig,'\n}')+'\n}'

    for sig in ['std::string gm_str(', 'uint32_t gm_put_str(', 'std::string gm_wstr(', 'uint32_t gm_put_wstr(']:
        yield body(memory,sig)
    yield 'namespace media {'
    yield section(acm,'constexpr uint32_t invalid_handle','void driver_proc(')
    yield section(acm,'void driver_open(', 'void driver_details(')
    yield section(acm,'void stream_open(', '\n}\n\nvoid s4_register_acm')
    yield section(misc,'const uint32_t MMSYSERR_NOERROR','const uint32_t MMSYSERR_NODRIVER')
    yield section(misc,'const uint32_t MIDIERR_UNPREPARED','const uint32_t MHDR_OFF_dwUser')
    yield section(misc,'const uint32_t MHDR_OFF_dwUser','// Where the bank lives.')
    for method in ['Open','Close','Reset','ShortMsg','LongMsg','PrepareHeader','UnprepareHeader']:
        yield body(misc,'void m_midiOut'+method+'(')
    yield '}'
    yield section(misc,'struct RegValue {','std::vector<uint8_t> hex_to_bytes(')
    yield section(misc,'void a_RegOpenKeyEx(', 'void a_RegCreateKeyA(')
    yield section(misc,'void a_RegCloseKey(', 'void a_RegOpenKeyExW(')
    for method in ['CreateKeyExA','QueryValueExA','SetValueExA','OpenKeyExW','CreateKeyExW','QueryValueExW']:
        yield body(misc,'void a_Reg'+method+'(')
    reg=(ROOT/'runtime/registry-enumeration.hpp').read_text()
    yield section(reg,'bool registry_name_valid','void reg_query_default_value_ansi')
    yield body(reg,'void reg_query_default_value_ansi(')
    yield body((sdk/'imports.h').read_text(),'struct ImportShim {')+';'
    yield 'static std::map<std::string,ImportShim> registry_entries;'
    yield '''static void imports_register(const ImportShim *rows,size_t count){
        for(size_t i=0;i<count;i++){
            assert(!strcmp(rows[i].dll,"advapi32.dll"));
            assert(registry_entries.emplace(rows[i].name,rows[i]).second);
        }
    }'''
    yield body(reg,'void s5_register_registry(')
    yield body(nls,'static uint32_t input_size(')
    for name in ('compare_ansi_ignore_case','compare_ansi_control_strings'):
        yield body(nls,'static void '+name+'(')
    yield (ROOT/'runtime/guest_tokens.hpp').read_text().removeprefix('#pragma once')
    yield 'static struct { unsigned check(uint32_t h,unsigned n){assert(n==0x400);return h==UINT32_MAX?0:6;} } guest_process;'
    for name in ('processor_feature','windows_directory','initialize_critical_section_and_spin_count',
                 'register_dll_exit_callback','raw_type_name','disable_thread_library_calls',
                 'read_miles_profile','duplicate_current_thread','set_media_thread_priority',
                 'create_guid','initialize_sta','uninitialize_sta','remove_path_file_spec',
                 'append_path_component','open_guest_process_token'):
        yield body(startup,'static void '+name+'(')
    yield body(k,'void startup_info(X86 *c) {')
    yield body(k,'void get_version_info(')
    yield section(k,'std::map<std::string, uint32_t> &modules() {','// -------------------------------------------------------------------------')
    yield body(k,'std::string module_file_name(')
    yield body(k,'void get_command_line(X86 *c) {')
    yield section(k,'void load_library_named(X86 *c, const std::string &module_name);','void k_GetModuleHandleW(')
    yield body(k,'void load_library_named(X86 *c, const std::string &module_name) {')
    for name in ('GetCurrentDirectoryA','GetSystemDirectoryA','GetModuleFileNameA','GetModuleFileNameW','LoadLibraryA',
                 'LoadLibraryW','FreeLibrary','GetProcAddress','GetCommandLineA','GetEnvironmentStringsW',
                 'IsBadWritePtr','lstrlenA','LocalAlloc','LocalFree','GetEnvironmentStrings',
                 'GetStartupInfoA','GetSystemInfo','GetVersionExA','GetVersionExW','GetVersion',
                 'GetStdHandle','InitializeCriticalSection','EnterCriticalSection','LeaveCriticalSection',
                 'DeleteCriticalSection','lstrcatA','GetCPInfo','IsValidCodePage','SetErrorMode'):
        yield body(k,'void k_'+name+'(X86 *c) {')
    wide=(sdk/'kernel32_wide.cpp').read_text()
    yield section(wide,'void temp_path(', 'void command_line_to_argv(')
    yield section(wide,'uint32_t wstrlen(', 'void k_lstrcatW(')
    yield body(wide,'void k_IsDebuggerPresent(')
    yield body(k,'void k_IsBadCodePtr(')
    yield '#undef LOGW\n#define LOGW(fmt, value) capture_debug(value)'
    yield body(k,'void k_OutputDebugStringA(')
    yield '#undef LOGW\n#define LOGW(...) ((void)0)'
    yield 'static const ImportShim g_kernel32_shims[] = {'
    for name in ('LoadLibraryA','LoadLibraryW','GetStdHandle','OutputDebugStringA'):
        line='{"KERNEL32.dll", "'+name+'", 1, k_'+name+'}'
        if k.count(line)!=1: raise ValueError(name)
        yield line+','
    yield '}; static constexpr size_t g_kernel32_shim_count=4;'
    yield (ROOT/'runtime/guest_kernel.hpp').read_text().removeprefix('#pragma once')
    if startup.count('imports_register(kernel_adapters, std::size(kernel_adapters));')!=1:
        raise ValueError('missing kernel adapter registration')
    yield section(startup,'const ImportShim kernel_adapters[] = {','};')+'};'
    yield body(wide,'void k_GetCommandLineW(X86 *c) {')
    yield body(wide,'void k_GetSystemDirectoryW(')
    yield body(k,'void k_GlobalMemoryStatus(')
    yield section(startup,'static constexpr const char *legacy_crt','static bool allowed(')
    yield body(startup,'static bool allowed(')


if __name__=='__main__':
    import sys
    print('\n'.join(compat_sources() if "--compat" in sys.argv else gdi_sources() if "--gdi" in sys.argv else network_sources() if "--network" in sys.argv else input_sources() if "--input" in sys.argv else sound_sources() if "--sound" in sys.argv else graphics_sources() if "--graphics" in sys.argv else system_sources() if "--system" in sys.argv else hot_sources() if '--hot' in sys.argv else sources()))
