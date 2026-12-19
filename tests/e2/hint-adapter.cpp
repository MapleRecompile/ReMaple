// Exercise the actual runtime adapter with isolated guest storage and callbacks.
#define GUEST_SIZE 65536u
#include "guest.h"
#include <cassert>
#include <cstdio>
#include <cstdlib>
#include "../../runtime/player-hint.cpp"

static uint8_t arena[GUEST_SIZE];
uint8_t *g_mem = arena;
uint32_t g_watch_len, g_watch_base, g_dirty_count;
RecompDirty g_dirty[RECOMP_DIRTY_SLOTS];
void recomp_watch_hit(uint32_t, uint32_t, uint64_t) { std::abort(); }
const int recomp_resumable_stacks = 0;
int recomp_is_call_return(uint32_t pc) { assert(pc == player_hint_return); return 1; }
void recomp_callback_return(X86 *) { std::abort(); }
int recomp_module_is_call_return(uint32_t) { std::abort(); }
int32_t recomp_module_lookup(uint32_t) { std::abort(); }
int32_t recomp_index_of(uint32_t) { std::abort(); }
void recomp_call(X86 *, uint32_t) { std::abort(); }

constexpr uint32_t stack = 512, owner = 1024, anchor = 20000, vtable = 21000;
constexpr uint32_t node = 22000, handle = 23000, data = 24000, release = 25000;
static std::string events;
static uint32_t now = 50;

uint32_t guest_call(X86 *, uint32_t pc, const uint32_t *args, int count) {
    if (pc == field_clock) {
        assert(count == 0);
        events += 'C';
        return now;
    }
    assert(pc == release && count == 1 && args[0] == anchor);
    assert(rd32(node+4) == now+20);
    events += 'R';
    return 0;
}

static void draw(X86 *cpu) {
    assert(cpu->eip == show_player_hint);
    events += 'D';
    wr32(node+4, now+20);
    cpu->eip = rd32(stack);
    cpu->r[R_ESP] += 28;
}

int main(int argc, char **) {
    const bool original = argc > 1;
    if (original) setenv("V083_ORIGINAL_PLAYER_HINT", "1", 1);
    else unsetenv("V083_ORIGINAL_PLAYER_HINT");
    wr32(stack, player_hint_return);
    wr32(stack+4, handle);
    wr32(stack+12, 20);
    wr32(stack+24, anchor);
    wr32(handle, data);
    wr32(data-4, 3);
    wr8(data, 'a');
    wr8(data+2, 'b');
    wr32(anchor, vtable);
    wr32(vtable+8, release);
    const auto list = owner + anchored_hints_offset;
    wr32(list+8, 1);
    wr32(list+12, node);
    wr32(list+16, node);
    wr32(node, 1);
    auto invoke = [](const char *expected) {
        X86 cpu{};
        cpu.r[R_ESP] = stack;
        cpu.r[R_ECX] = owner;
        events.clear();
        const auto reused = s5_handle_player_hint(&cpu, draw);
        assert(events == expected && reused == (events == "CR"));
        assert(cpu.r[R_ESP] == stack+28 && cpu.eip == player_hint_return);
    };
    invoke("D");
    now = 55;
    invoke(original ? "D" : "CR");
    now = 75;
    invoke(original ? "D" : "CD");
    wr8(data+2, 'c');
    invoke("D");
    wr32(list+8, 2);
    invoke("D");
    wr32(list+8, 1);
    wr32(data-4, UINT32_MAX);
    invoke("D");
    wr32(data-4, 3);
    invoke("D");
    invoke(original ? "D" : "CR");
    std::puts(original ? "hint adapter rollback passed" : "hint adapter events passed");
}
