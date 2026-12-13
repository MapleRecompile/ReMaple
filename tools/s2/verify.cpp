#include "translated.hpp"
#include "cases.hpp"

#include <algorithm>
#include <csetjmp>
#include <cstdio>
#include <cstdlib>
#include <cstring>

static uint8_t memory[0x1020000];
uint8_t *g_mem = memory;
uint32_t g_watch_base, g_watch_len, g_dirty_count, recomp_frame_watch;
RecompDirty g_dirty[RECOMP_DIRTY_SLOTS];
const int recomp_resumable_stacks = 0;

static bool fixture_bound;
static X86 state;
static std::jmp_buf handoff;
static unsigned index_of_case;

static void hex_bytes(const uint8_t *bytes, size_t n)
{
    for (size_t i = 0; i < n; ++i) std::printf("%02x", unsigned(bytes[i]));
}

[[noreturn]] static void fail(const X86 *c, const char *reason, uint32_t target)
{
    std::printf("{\"case\":%u,\"failure\":\"%s\",\"module\":\"%s\",\"sha256\":\"%s\","
                "\"code_version\":\"%s\",\"guest_pc\":%u,\"target\":%u,\"eflags\":%u,\"registers\":[",
                index_of_case, reason, fixture_bound ? "unsupported-fixture" : "MapleStory.exe",
                fixture_bound ? S2_FIXTURE_SHA : S2_MODULE_SHA,
                fixture_bound ? S2_FIXTURE_VERSION : S2_CODE_VERSION,
                c->eip, target, x86_get_eflags(c));
    for (unsigned r = 0; r < 8; ++r) std::printf("%s%u", r ? "," : "", c->r[r]);
    std::fputs("],\"stack\":\"", stdout);
    const uint32_t sp = c->r[R_ESP];
    if (sp <= sizeof(memory) - 32) hex_bytes(memory + sp, 32);
    std::puts("\"}");
    std::longjmp(handoff, 1);
}

static void bind(const X86 *c, const char *image_hash, uint32_t base, uint32_t delta, unsigned patches)
{
    if (std::strcmp(image_hash, fixture_bound ? S2_FIXTURE_SHA : S2_MODULE_SHA) ||
        base != (fixture_bound ? S2_FIXTURE_BASE : S2_IMAGE_BASE) || delta || patches)
        fail(c, "module_identity_mismatch", c->eip);
}

static const S2Entry *lookup(uint32_t pc)
{
    const auto end = s2_entries + s2_entry_count;
    const auto entry = std::lower_bound(s2_entries, end, pc,
                                       [](const S2Entry &row, uint32_t key) { return row.pc < key; });
    return entry != end && entry->pc == pc && entry->fixture == fixture_bound ? entry : nullptr;
}

static void enter(X86 *c, uint32_t pc, const char *failure)
{
    const auto entry = lookup(pc);
    if (!entry) fail(c, failure, pc);
    entry->function(c);
}

void s2_instruction(X86 *c, uint32_t pc)
{
    c->eip = pc;
    const auto end = s2_instructions + s2_instruction_count;
    const auto key = std::lower_bound(s2_instructions, end, pc,
                                     [](const S2Insn &row, uint32_t addr) { return row.pc < addr; });
    if (key == end || key->pc != pc) fail(c, "unknown_pc", pc);
    if (std::memcmp(memory + pc, key->bytes, key->size)) fail(c, "code_version_mismatch", pc);
}

void recomp_call(X86 *c, uint32_t pc)
{
    enter(c, pc, "unknown_indirect_target");
}

void recomp_jump(X86 *c, uint32_t pc)
{
    if (pc == S2_SHIM && c->eip == S2_TAIL_PC) {
        // Controlled stdcall boundary. The original thunk must not push
        // another guest return address.
        const uint32_t sp = c->r[R_ESP];
        c->eip = rd32(sp);
        c->r[R_EAX] = rd32(sp + 4) == S2_HANDLE;
        c->r[R_ESP] += 8;
        return;
    }
    enter(c, pc, "unknown_indirect_target");
}

void recomp_unmodelled(X86 *c, uint32_t pc) { fail(c, "unsupported_instruction", pc); }
void recomp_div_error(X86 *c, uint32_t pc) { fail(c, "divide_error", pc); }
void recomp_callback_return(X86 *c) { fail(c, "unexpected_callback_return", c->eip); }
void recomp_backedge_poll() {}
void recomp_watch_hit(uint32_t a, uint32_t, uint64_t) { fail(&state, "unexpected_watch", a); }
void recomp_shim_call(X86 *c, uint32_t pc) { recomp_call(c, pc); }

int recomp_is_call_return(uint32_t pc)
{
    return std::find(s2_continuations, s2_continuations + s2_continuation_count, pc) !=
           s2_continuations + s2_continuation_count;
}
int32_t recomp_index_of(uint32_t pc) { return lookup(pc) ? 0 : -1; }
int recomp_module_is_call_return(uint32_t) { return 0; }
int32_t recomp_module_lookup(uint32_t) { return -1; }

static void execute(const Case &current)
{
    for (size_t i = 0; i < s2_image_count; ++i) {
        const auto &span = s2_images[i];
        std::memcpy(memory + span.start, span.bytes, span.size);
    }
    wr32(S2_IAT, S2_SHIM);
    std::memcpy(memory + stack_low, current.stack, sizeof(current.stack));
    std::memset(memory + S2_BUFFER, 0xA5, buffer_bytes);
    std::memset(&state, 0, sizeof(state));
    std::memcpy(state.r, current.regs, sizeof(state.r));
    state.eip = current.entry;
    x86_set_eflags(&state, current.flags);
    fixture_bound = current.kind == CASE_UNSUPPORTED;
    if (current.kind == CASE_UNKNOWN_INDIRECT) wr32(S2_TABLE, 0x31400);
    if (current.kind == CASE_CHANGED_CODE) memory[rd32(S2_TABLE)] ^= 1;
    if (setjmp(handoff) != 0) return;
    const char *hash = current.kind == CASE_WRONG_HASH ? "wrong" :
                       fixture_bound ? S2_FIXTURE_SHA : S2_MODULE_SHA;
    bind(&state, hash, fixture_bound ? S2_FIXTURE_BASE : S2_IMAGE_BASE,
         current.kind == CASE_WRONG_RELOCATION ? 0x10000u : 0,
         unsigned(current.kind == CASE_WRONG_PATCHES));
    enter(&state, current.entry, "unknown_pc");
    std::printf("%u,%08x,%08x", index_of_case, state.eip, x86_get_eflags(&state) & current.flag_mask);
    for (unsigned r = 0; r < 8; ++r) std::printf(",%08x", state.r[r]);
    std::putchar(',');
    hex_bytes(memory + S2_BUFFER, buffer_bytes);
    std::putchar(',');
    hex_bytes(memory + stack_low, sizeof(current.stack));
    std::putchar('\n');
}

int main()
{
    for (index_of_case = 0; index_of_case < sizeof(cases) / sizeof(*cases); ++index_of_case)
        execute(cases[index_of_case]);
    std::puts("S2_DONE");
}
