"""Use actual window management, modal dispatch, and the browser adapter policy."""
from fixture import ROOT,OUT


def ui_sources():
    sdk=ROOT/'tools/vendor/recomp-kit/runtime'
    generated=OUT/'current-guard/build/generated'
    def section(src,a,b):
        start=src.index(a)
        return src[start:src.index(b,start)]
    def body(src,sig):
        return section(src,sig,'\n}')+'\n}'
    mem=(sdk/'memory.cpp').read_text()
    for sig in ['std::string gm_str(', 'uint32_t gm_put_str(', 'std::string gm_wstr(', 'uint32_t gm_put_wstr(']:
        yield body(mem,sig)
    wide=(sdk/'user32_wide.cpp').read_text()
    vcl=(generated/'s6_user32_vcl.cpp').read_text()
    startup=(ROOT/'runtime/startup.cpp').read_text()
    user=(sdk/'user32.cpp').read_text()
    hdr=(sdk/'user32_internal.h').read_text()
    yield 'namespace user32 {'
    yield section(hdr,'struct WndClass {','struct Window {')
    yield section(hdr,'struct Window {','\n};')+'\n};'
    yield section(hdr,'struct Msg {','\n};')+'\n};'
    yield body(wide,'uint32_t wide_units(')
    yield body(wide,'uint32_t put_text(')
    yield '#include "ui-host.hpp"'
    for sig in ['std::vector<uint32_t> window_z_order(', 'void reorder_window(',
                'bool is_child(', 'void enumerate_windows(', 'void enum_thread(',
                'void is_visible(', 'void is_enabled(', 'void enable_window(',
                'void foreground(', 'void get_active(', 'void set_focus(']:
        yield body(vcl,sig)
    for sig in ['void store_msg(', 'void host_post_message(', 'uint32_t host_main_window(',
                'bool msg_matches(', 'Msg &last_message(', 'static bool pending_paint(',
                'void u_PostMessageA(', 'void u_GetMessageA(', 'void u_SystemParametersInfoA(',
                'void u_GetDoubleClickTime(', 'void u_wvsprintfA(']:
        yield body(user,sig)
    for sig in ['uint32_t deliver_message(', 'void send_message(', 'uint16_t case_unit(',
                'void case_bytes(', 'void upper_buff_a(']:
        yield body(wide,sig)
    yield body(user,'void u_SendMessageA(')
    yield body(user,'std::string lower(')
    yield body(user,'std::string class_key(')
    yield body((generated/'s6_user32_vcl.cpp').read_text(),'bool destroy_window(')
    for sig in ['void register_class_named(', 'void u_RegisterClassA(', 'void u_RegisterClassExA(', 'void create_window_body(',
                'void create_window_named(', 'void u_CreateWindowExA(', 'void u_DestroyWindow(',
                'static void became_visible(', 'void set_window_pos(', 'void u_SetWindowPos(',
                'void def_window_proc(', 'void u_DefWindowProcA(']:
        yield body(user,sig)
    yield body(wide,'void unregister_w(')
    imports=(sdk/'imports.cpp').read_text()
    if not (imports.index('imports_register(g_user32_shims, g_user32_shim_count);') <
            imports.index('user32_wide_register();') < imports.index('user32_vcl_register();')):
        raise ValueError('unexpected User32 registration order')
    import re
    plain='RegisterClassA SetWindowPos GetDoubleClickTime PostMessageA SendMessageA GetMessageA SystemParametersInfoA wvsprintfA'.split()
    rows=[next(line.strip() for line in user.splitlines() if '{"USER32.dll", "'+api+'",' in line) for api in plain]
    yield 'const ImportShim g_user32_shims[]={'+' '.join(rows)+'};'
    yield 'const auto g_user32_shim_count=std::size(g_user32_shims);'
    yield body(wide,'void alias_ansi(')
    yield '}'
    yield '#include "guest_windows.hpp"'
    yield 'namespace user32 {'
    yield (ROOT/'runtime/guest_input.inc').read_text()
    yield 'const ImportShim ui_entries[]={'
    patch=(ROOT/'runtime/mouse-wait.cmake').read_text()
    for name in ('SetFocus','GetFocus','AttachThreadInput'):
        entry,=re.findall(r'U\("'+name+r'", (\d+), ((?:queue_|attach_)\w+)\)',patch)
        yield '{"USER32.dll","%s",%s,%s},'%(name,*entry)
    yield from rows
    if '{"PostMessageA", "PostMessageW"}' not in wide:
        raise ValueError('missing PostMessageW alias')
    yield rows[plain.index('PostMessageA')].replace('"PostMessageA"','"PostMessageW"')
    for source,macro,names in [(wide,'W','UnregisterClassW CharUpperBuffA'),
                               (vcl,'U','EnableWindow IsWindowEnabled IsWindowVisible EnumThreadWindows SetForegroundWindow GetForegroundWindow GetActiveWindow')]:
        if '#define '+macro+'(name, n, fn) {"USER32.dll", name, n, fn}' not in source:
            raise ValueError('changed User32 macro')
        for api in names.split():
            entry,=re.findall(macro+r'\("'+api+r'", (\d+), (\w+)\)',source)
            yield '{"USER32.dll","%s",%s,%s},'%(api,*entry)
    yield section(startup,'            {"user32.dll", "GetWindowTextA"','            {"user32.dll", "UnregisterClassA"')
    yield '};'
    if startup.count('imports_register(media_platform, std::size(media_platform));')!=1:
        raise ValueError('missing window handlers')
    yield section(startup,'constexpr std::string_view media_user32[]{','};')+'};'
    yield '}'
    yield body((ROOT/'runtime/startup.cpp').read_text(),'static void unregister_window_class(')
    yield section((ROOT/'runtime/guest-dialog.cpp').read_text(),'constexpr uint32_t error_template','void format_message(')
    adapter=(ROOT/'backends/network/adapter-info.cpp').read_text()
    yield section(adapter,'struct Ipv4Address32 {','struct HostAdapter {')
    # Run only the browser branch on both hosts. Never enumerate host interfaces.
    yield section(adapter,'void get_adapters_info(','#else').replace('#ifdef __EMSCRIPTEN__','')+'}'
    eh=(generated/'msvc_eh.cpp').read_text()
    yield 'namespace eh {'
    yield section(eh,'struct Exception {','struct Catch {')
    yield '#include "ui-exception.hpp"'
    yield body(eh,'uint32_t func_info(')
    yield body(eh,'void frame_handler3(')
    seh=(sdk/'seh.cpp').read_text()
    yield section(seh,'struct SehDispatch {','\n};')+'\n};'
    yield body(seh,'uint32_t call_handler(')
    yield '}'


if __name__=='__main__':
    print('\n'.join(ui_sources()))
