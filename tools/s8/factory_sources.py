"""Extract D3D8 factory paths shared by the old and corrected browser builds."""
from fixture import ROOT,OUT


def factory_sources():
    def section(text,start,end):
        i=text.index(start)
        return text[i:text.index(end,i)]
    def body(text,start):
        return section(text,start,'\n}')+'\n}'

    sdk=ROOT/'tools/vendor/recomp-kit/dx'
    source=(sdk/'d3d8_program.cpp').read_text()
    yield 'namespace d8 {'
    yield section((sdk/'d3d8_program.h').read_text(),'struct Attribute {','// Decode an FVF')
    for sig in ['bool fail(', 'uint32_t type_bytes(', 'void finish(', 'bool fvf_layout(']:
        yield body(source,sig)
    yield body((sdk/'d3d8_fixed.cpp').read_text(),'uint32_t texture_operation_caps(')
    yield '}'
    yield '#include "factory-fixture.hpp"'
    old=ROOT/'tools/bin/s8/provenance/generated/original'
    current=OUT/'sound/build/generated'
    for file,methods in [
        ('s4_d3d8.cpp',['ComObj *device8(', 'bool output(', 'void shared(', 'bool color_format(',
            'bool depth_format(', 'bool texture_format(', 'bool presentation(', 'void D8_Create(',
            'void D8_CheckDeviceFormat(', 'void D8_CreateDevice(', 'void D8_GetDisplayMode(',
            'void D8_SetVertexShader(', 'void create_buffer(', 'void D8_CreateVertexBuffer(',
            'void create_texture(', 'void D8_CreateTexture(', 'void D8_GetDeviceCaps(',
            'void IF_D3D8_GetAdapterModeCount(', 'void IF_D3D8_EnumAdapterModes(',
            'void IF_D3D8_GetAdapterDisplayMode(', 'void IF_D3DDEVICE8_GetDirect3D(']),
        ('s4_d3d9.cpp',['static constexpr uint32_t adapter_modes[][2] = {', 'void D9_GetAdapterDisplayMode(',
            'static void put_caps9(', 'void D9_GetDeviceCaps(', 'void Dev_GetDirect3D(',
            'void Dev_GetDeviceCaps(', 'static uint32_t format_bytes(', 'static uint32_t dxt_block_bytes(',
            'static ComObj *make_surface(', 'void Dev_CreateVertexBuffer(', 'void Dev_CreateTexture('])]:
        src=(current/file).read_text()
        previous=(old/file).read_text()
        for line in src.splitlines():
            if line.startswith('static const uint32_t D9_MAX_') and line in previous:yield line
        for sig in methods:
            code=section(src,sig,'void D9_GetAdapterDisplayMode(') if 'adapter_modes[' in sig else body(src,sig)
            if code not in previous:raise ValueError('changed method '+sig)
            yield code
    com=(sdk/'com.cpp').read_text()
    yield section(com,'struct ComClass {','void CoCreateInstance(')
    yield body(com,'void CoCreateInstance(')
    yield body((sdk/'dinput.cpp').read_text(),'void DirectInput8Create(')
    for name in ('DirectSoundCreate','DS_Initialize'):
        code=body((current/'s4_dsound.cpp').read_text(),'void '+name+'(')
        if code not in (old/'s4_dsound.cpp').read_text():raise ValueError('changed sound factory')
        yield code
    # Negative control: the previous texture method is explicitly a failure.
    yield 'namespace legacy {'
    yield section((sdk/'com.h').read_text(),'#define DX_STUB(name, hr)','\n\n')
    yield next(line for line in (old/'s4_d3d8.cpp').read_text().splitlines()
               if line.startswith('DX_STUB(IF_D3DTEXTURE8_AddDirtyRect,'))
    yield '#undef DX_STUB\n}'


if __name__=='__main__':
    print('\n'.join(factory_sources()))
