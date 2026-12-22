// Exercise the panel adapter with a one-pixel tile and isolated guest memory.
#define GUEST_SIZE 65536u
#include "guest.h"
#include <cassert>
#include <cstdlib>
#include "../../runtime/hint-panel.cpp"

static uint8_t arena[GUEST_SIZE];
uint8_t *g_mem = arena;
uint32_t g_watch_len, g_watch_base, g_dirty_count;
RecompDirty g_dirty[RECOMP_DIRTY_SLOTS];
void recomp_watch_hit(uint32_t, uint32_t, uint64_t) { std::abort(); }
const int recomp_resumable_stacks = 0;
int recomp_is_call_return(uint32_t pc) { return pc == draw_panel + 1; }
void recomp_callback_return(X86 *) { std::abort(); }
int recomp_module_is_call_return(uint32_t) { std::abort(); }
int32_t recomp_module_lookup(uint32_t) { std::abort(); }
int32_t recomp_index_of(uint32_t) { std::abort(); }
void recomp_call(X86 *, uint32_t) { std::abort(); }

constexpr uint32_t pixels = 4096, canvas = 2048;
static unsigned originals, copies;
static bool writable = true;

bool s4_canvas_region(uint32_t view, uint32_t bits, uint32_t pitch,
                      uint32_t width, uint32_t height, CanvasRegion &region)
{
    assert(view == 7 && pitch == 16 && width == 1 && height == 1);
    region = {7, (bits - pixels) / 2, 0, width, height};
    return true;
}

bool s4_copy_canvas_region(const CanvasRegion &region, int32_t dx, int32_t dy, const uint8_t *rows)
{
    assert(region.surface == 7 && dx >= 2 && dy == 0);
    if (!writable) return false;
    ++copies;
    std::memcpy(gm_ptr(pixels + 2 * dx), rows, 2);
    return true;
}

static void paint(X86 *cpu) { wr16(arg(cpu, 4), 0x5abc); }

static void copy(X86 *cpu)
{
    ++originals;
    const auto x = arg(cpu, 1);
    X86 nested{};
    nested.r[R_ESP] = 128;
    wr32(132, canvas);
    wr32(canvas + surface_offset, 7);
    assert(!s5_hint_panel_call(&nested, lock_canvas, nullptr));
    wr32(132, 1);
    wr32(136, 1);
    wr32(144, 1);
    wr32(148, pixels + 2 * x);
    wr32(152, 16);
    wr32(156, 1);
    wr32(172, UINT32_MAX);
    assert(s5_hint_panel_call(&nested, canvas_blit, paint));
    set_eax(cpu, 0);
    cpu->eip = rd32(cpu->r[R_ESP]);
    cpu->r[R_ESP] += 36;
}

static void draw(X86 *)
{
    assert(hint_panel::needs_dispatch(0x1010dc06u));
    assert(hint_panel::needs_dispatch(canvas_copy));
    assert(hint_panel::needs_dispatch(lock_canvas));
    assert(hint_panel::needs_dispatch(canvas_blit));
    assert(!hint_panel::needs_dispatch(draw_panel + 1));
    for (uint32_t x = 0; x < 5; ++x) {
        X86 cpu{};
        cpu.r[R_ESP] = 512;
        wr32(512, draw_panel + 1);
        wr32(516, canvas);
        wr32(520, x);
        wr32(528, 42);
        wr32(532, x == 4); // A changed option must go through the guest.
        writable = x != 3;
        assert(s5_hint_panel_call(&cpu, canvas_copy, copy));
        assert(cpu.eip == draw_panel + 1 && cpu.r[R_ESP] == 548 && cpu.r[R_EAX] == 0);
        assert(rd16(pixels + 2 * x) == 0x5abc);
    }
}

int main()
{
    X86 cpu{};
    cpu.r[R_ESP] = 1024;
    assert(!s5_hint_panel_call(&cpu, draw_panel, draw));
    wr32(1024, hint_panel_return);
    wr32(1028, canvas);
    wr32(1040, 8);
    wr32(1044, 1);
    for (int i = 0; i < 2; ++i) {
        originals = copies = 0;
        std::memset(gm_ptr(pixels), 0, 16);
        assert(s5_hint_panel_call(&cpu, draw_panel, draw));
        assert(!hint_panel::needs_dispatch(0x1010dc06u) && originals == 4 && copies == 1);
        assert(!s5_hint_panel_call(&cpu, canvas_copy, copy));
    }
}
