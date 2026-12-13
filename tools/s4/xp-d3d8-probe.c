#define COBJMACROS
#include <windows.h>
#include <d3d8.h>

struct Vertex { float x, y, z, rhw; DWORD color; };

static HRESULT measure(DWORD *pixels, DWORD *method)
{
    HWND window = CreateWindowExA(0, "STATIC", "D3D8 probe", WS_OVERLAPPEDWINDOW | WS_VISIBLE,
                                  0, 0, 64, 64, 0, 0, GetModuleHandleA(0), 0);
    IDirect3D8 *factory = Direct3DCreate8(D3D_SDK_VERSION);
    if (!window || !factory) return E_FAIL;
    D3DPRESENT_PARAMETERS setup = {0};
    setup.BackBufferWidth = setup.BackBufferHeight = 16;
    setup.BackBufferFormat = D3DFMT_A8R8G8B8;
    setup.BackBufferCount = 1;
    setup.SwapEffect = D3DSWAPEFFECT_DISCARD;
    setup.hDeviceWindow = window;
    setup.Windowed = TRUE;
    setup.Flags = D3DPRESENTFLAG_LOCKABLE_BACKBUFFER;
    IDirect3DDevice8 *device = 0;
    *method = D3DDEVTYPE_HAL;
    HRESULT hr = IDirect3D8_CreateDevice(factory, 0, D3DDEVTYPE_HAL, window,
                                        D3DCREATE_SOFTWARE_VERTEXPROCESSING, &setup, &device);
    if (FAILED(hr)) {
        *method = D3DDEVTYPE_REF;
        hr = IDirect3D8_CreateDevice(factory, 0, D3DDEVTYPE_REF, window,
                                     D3DCREATE_SOFTWARE_VERTEXPROCESSING, &setup, &device);
    }
    if (FAILED(hr)) return hr;
    const struct Vertex vertices[] = {
        {0, 0, 0.5f, 1, 0x80ff0000}, {16, 0, 0.5f, 1, 0x80ff0000}, {0, 16, 0.5f, 1, 0x80ff0000},
    };
#define TRY(call) do { hr = (call); if (FAILED(hr)) return hr; } while (0)
    TRY(IDirect3DDevice8_Clear(device, 0, 0, D3DCLEAR_TARGET, 0xff204080, 1, 0));
    TRY(IDirect3DDevice8_BeginScene(device));
    TRY(IDirect3DDevice8_SetVertexShader(device, D3DFVF_XYZRHW | D3DFVF_DIFFUSE));
    TRY(IDirect3DDevice8_SetTextureStageState(device, 0, D3DTSS_COLOROP, D3DTOP_DISABLE));
    TRY(IDirect3DDevice8_SetRenderState(device, D3DRS_CULLMODE, D3DCULL_NONE));
    TRY(IDirect3DDevice8_SetRenderState(device, D3DRS_ALPHABLENDENABLE, TRUE));
    TRY(IDirect3DDevice8_SetRenderState(device, D3DRS_SRCBLEND, D3DBLEND_SRCALPHA));
    TRY(IDirect3DDevice8_SetRenderState(device, D3DRS_DESTBLEND, D3DBLEND_INVSRCALPHA));
    TRY(IDirect3DDevice8_DrawPrimitiveUP(device, D3DPT_TRIANGLELIST, 1, vertices, sizeof(vertices[0])));
    TRY(IDirect3DDevice8_EndScene(device));
    IDirect3DSurface8 *backbuffer = 0;
    D3DLOCKED_RECT locked;
    TRY(IDirect3DDevice8_GetBackBuffer(device, 0, D3DBACKBUFFER_TYPE_MONO, &backbuffer));
    TRY(IDirect3DSurface8_LockRect(backbuffer, &locked, 0, D3DLOCK_READONLY));
    pixels[0] = *(DWORD *)((BYTE *)locked.pBits + locked.Pitch * 2 + 8);
    pixels[1] = *(DWORD *)((BYTE *)locked.pBits + locked.Pitch * 14 + 56);
    TRY(IDirect3DSurface8_UnlockRect(backbuffer));
    TRY(IDirect3DDevice8_Present(device, 0, 0, 0, 0));
    return S_OK;
}

__attribute__((force_align_arg_pointer, noreturn)) void start(void)
{
    DWORD record[4] = {0};
    record[0] = measure(&record[2], &record[1]);
    const HANDLE file = CreateFileA("D:\\S4D3D.BIN", GENERIC_WRITE, 0, 0, CREATE_ALWAYS, 0, 0);
    DWORD written = 0;
    if (file == INVALID_HANDLE_VALUE || !WriteFile(file, record, sizeof(record), &written, 0))
        ExitProcess(1);
    CloseHandle(file);
    ExitProcess(record[0] || written != sizeof(record));
}
