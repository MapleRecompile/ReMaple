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
    user=(sdk/'user32.cpp').read_text()
    hdr=(sdk/'user32_internal.h').read_text()
    yield 'namespace user32 {'
    yield section(hdr,'struct WndClass {','struct Window {')
    yield section(hdr,'struct Window {','\n};')+'\n};'
    yield '#include "ui-host.hpp"'
    yield body(user,'std::string lower(')
    yield body(user,'std::string class_key(')
    yield body((generated/'s6_user32_vcl.cpp').read_text(),'bool destroy_window(')
    for sig in ['void register_class_named(', 'void u_RegisterClassExA(', 'void create_window_body(',
                'void create_window_named(', 'void u_CreateWindowExA(', 'void u_DestroyWindow(',
                'static void became_visible(', 'void set_window_pos(', 'void u_SetWindowPos(',
                'void def_window_proc(', 'void u_DefWindowProcA(']:
        yield body(user,sig)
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
