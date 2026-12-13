#include "../../backends/graphics/metal.hpp"
#include "../../backends/graphics/canvas-region.hpp"
#include "dx/dx.h"
#include "dx/host_d9.h"
#include "dx/tests/guest_abi.h"
#include "runtime/memory.h"

#include <array>
#include <cstdlib>
#include <string_view>

namespace {
constexpr unsigned side = 16;

void require(bool ok, const char *message)
{
    if (ok) return;
    std::fprintf(stderr, "D3D8 probe failed: %s\n", message);
    std::exit(1);
}

void pixel(const auto &rgb, unsigned x, unsigned y, const std::array<int, 3> &expected)
{
    const auto start = 3 * (y * side + x);
    std::printf("pixel %u %u %u %u %u\n", x, y, rgb[start], rgb[start + 1], rgb[start + 2]);
    for (unsigned i = 0; i < 3; ++i)
        require(std::abs(int(rgb[start + i]) - expected[i]) <= 1, "rendered RGB channel");
}

void check_surface_locks(uint32_t device, uint32_t format)
{
    const auto create_surface = [&] {
        require(call_method(device, 27, {side, side, format, sc(0x300)}) == 0, "CreateImageSurface");
        return rd32(sc(0x300));
    };
    const auto lock = [&](uint32_t surface) {
        require(call_method(surface, 9, {sc(0x300), 0, 0}) == 0, "image surface LockRect");
        require(rd32(sc(0x300)) >= side * (format == 23 ? 2 : 4), "image surface pitch");
        return rd32(sc(0x304));
    };
    const auto unlock = [](uint32_t surface) {
        require(call_method(surface, 10) == 0, "image surface UnlockRect");
    };

    const auto first = create_surface(), second = create_surface();
    const auto first_bits = lock(first), second_bits = lock(second);
    require(first_bits && second_bits && first_bits != second_bits, "simultaneous locks have distinct storage");
    wr16(first_bits, 0x1234);
    wr16(second_bits, 0x5678);
    unlock(first);
    unlock(second);
    const auto second_again = lock(second);
    const auto first_again = lock(first);
    require(second_again == second_bits && rd16(second_again) == 0x5678, "second surface retains its backing");
    require(first_again == first_bits && rd16(first_again) == 0x1234, "first surface retains its backing");
    require(lock(first) == first_again, "nested lock uses the open backing");
    unlock(first);
    wr16(first_again, 0xabcd);
    unlock(first);
    unlock(second);

    std::array<uint32_t, 4> other_surfaces{};
    for (auto &surface : other_surfaces) {
        surface = create_surface();
        require(lock(surface) != 0, "another surface can be locked");
        unlock(surface);
    }
    require(rd16(lock(first)) == 0xabcd, "surface contents survive backing eviction");
    unlock(first);
    for (const auto surface : other_surfaces)
        call_method(surface, 2);
    call_method(first, 2);
    call_method(second, 2);
}

void check_canvas_region(uint32_t device)
{
    require(call_method(device, 27, {side, side, 26, sc(0x300)}) == 0, "create Canvas surface");
    const auto surface = rd32(sc(0x300));
    require(call_method(surface, 9, {sc(0x300), 0, 0}) == 0, "lock Canvas surface");
    const auto pitch = rd32(sc(0x300)), bits = rd32(sc(0x304));
    CanvasRegion region;
    require(s4_canvas_region(surface, bits + pitch + 2, pitch, 2, 2, region), "read Canvas region layout");
    require(call_method(surface, 10) == 0, "unlock Canvas surface");
    const uint8_t pixels[]{0x12, 0x34, 0x56, 0x78, 0x90, 0xab, 0xcd, 0xef};
    require(s4_copy_canvas_region(region, 4, 3, pixels), "copy Canvas region at another position");
    require(!s4_copy_canvas_region(region, side, 0, pixels), "reject Canvas region beyond the surface");
    require(call_method(surface, 9, {sc(0x300), 0, 0}) == 0, "relock Canvas surface");
    const auto output = rd32(sc(0x304)) + 4 * pitch + 10;
    require(rd16(output - 2) == 0 && rd32(output) == 0x78563412 &&
            rd32(output + pitch) == 0xefcdab90 && rd16(output + pitch + 4) == 0,
            "Canvas copy preserves other pixels and exact row bytes");
    require(call_method(surface, 10) == 0, "unlock copied Canvas surface");
    call_method(surface, 2);
}
}

int main(int argc, char **argv)
{
    const bool rgb565 = argc == 2 && std::string_view(argv[1]) == "--rgb565";
    if (argc != 1 && !rgb565) return 64;
    require(s4_start_metal(false), "Metal device");
    mem_init();
    imports_init();
    dx_register_shims();
    g_stack_top = STACK_TOP - 0x1000;
    g_scratch = heap_alloc(4096, true);
    cpu_reset();
    require(host_d9_active(), "D3D backend");
    const uint32_t factory = call_shim(tramp("d3d8.dll", "Direct3DCreate8"), {220});
    require(factory, "Direct3DCreate8");
    const uint32_t present_parameters[] = {side, side, rgb565 ? 23u : 21u, 1, 0, 1, 0, 1, 0, 75, 1, 0, 0};
    std::memcpy(gm_ptr(sc(0)), present_parameters, sizeof(present_parameters));
    require(call_method(factory, 15, {0, 1, 0, 0x20, sc(0), sc(0x100)}) == 0, "CreateDevice");
    const uint32_t device = rd32(sc(0x100));
    check_surface_locks(device, rgb565 ? 23u : 21u);
    check_canvas_region(device);
    const auto draw = [&](uint32_t color) {
        struct Vertex { float x, y, z, rhw; uint32_t argb; };
        const Vertex vertices[] = {{0, 0, 0.5f, 1, color}, {16, 0, 0.5f, 1, color},
                                   {0, 16, 0.5f, 1, color}};
        std::memcpy(gm_ptr(sc(0x200)), vertices, sizeof(vertices));
        require(call_method(device, 72, {4, 1, sc(0x200), sizeof(Vertex)}) == 0, "DrawPrimitiveUP");
    };
    require(call_method(device, 36, {0, 0, 1, 0xff204080, 0x3f800000, 0}) == 0, "Clear");
    require(call_method(device, 34) == 0, "BeginScene");
    require(call_method(device, 76, {0x44}) == 0, "pretransformed diffuse vertex format");
    require(call_method(device, 63, {0, 1, 1}) == 0, "disable texture colour operation");
    require(call_method(device, 50, {22, 1}) == 0, "disable cull");
    require(call_method(device, 50, {27, 1}) == 0, "enable alpha blend");
    require(call_method(device, 50, {19, 5}) == 0, "source alpha");
    require(call_method(device, 50, {20, 6}) == 0, "inverse source alpha");
    draw(0x80ff0000);
    require(call_method(device, 35) == 0, "EndScene");
    if (rgb565) {
        require(call_method(device, 16, {0, 0, sc(0x100)}) == 0, "GetBackBuffer");
        const auto backbuffer = rd32(sc(0x100));
        require(call_method(backbuffer, 9, {sc(0x100), 0, 0x10}) == 0, "LockRect");
        const uint32_t pitch = rd32(sc(0x100)), bits = rd32(sc(0x104));
        require(pitch >= side * 2 && bits, "RGB565 pitch and pixels");
        const auto inside = rd16(bits + 2 * pitch + 4), outside = rd16(bits + 14 * pitch + 28);
        std::printf("RGB565 pitch %u samples %04x %04x\n", pitch, inside, outside);
        require(inside == 0x9108 && outside == 0x2210, "packed RGB565 colour samples");
        require(call_method(backbuffer, 10) == 0, "UnlockRect");
        call_method(backbuffer, 2);
    }
    require(call_method(device, 15, {0, 0, 0, 0}) == 0, "Present");
    std::array<uint8_t, side * side * 3> rgb{};
    uint32_t width = 0, height = 0;
    require(host_d9_read_presented(rgb.data(), rgb.size(), &width, &height) && width == side && height == side,
            "Metal readback");
    if (rgb565) {
        pixel(rgb, 2, 2, {148, 32, 65});
        pixel(rgb, 14, 14, {32, 64, 131});
        require(call_method(device, 16, {0, 0, sc(0x100)}) == 0, "GetBackBuffer again");
        const auto backbuffer = rd32(sc(0x100));
        require(call_method(device, 36, {0, 0, 1, 0xffff0000, 0x3f800000, 0}) == 0, "Clear retained backbuffer");
        require(call_method(backbuffer, 9, {sc(0x100), 0, 0x10}) == 0, "LockRect retained backbuffer");
        require(rd16(rd32(sc(0x104))) == 0xf800, "new GPU pixels are visible through retained backing");
        require(call_method(backbuffer, 10) == 0, "UnlockRect retained backbuffer");
        call_method(backbuffer, 2);
    } else {
        pixel(rgb, 2, 2, {144, 32, 64});
        pixel(rgb, 14, 14, {32, 64, 128});
    }
    call_method(device, 2);
    call_method(factory, 2);
    s4_stop_metal();
    std::printf("D3D8/Metal checked %d guest ABI operations\n", g_checks);
    return g_failures ? 1 : 0;
}
