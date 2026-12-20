#define GUEST_SIZE 65536u
#include "guest.h"
#include "../../src/ui/hint-message.hpp"
#include <cassert>
#include <cstdio>
#include <cstdlib>
#include <vector>

static uint8_t arena[GUEST_SIZE];
uint8_t *g_mem = arena;
uint32_t g_watch_len, g_watch_base, g_dirty_count;
RecompDirty g_dirty[RECOMP_DIRTY_SLOTS];
void recomp_watch_hit(uint32_t, uint32_t, uint64_t) { std::abort(); }
const int recomp_resumable_stacks = 1;
void recomp_callback_return(X86 *) { std::abort(); }
int recomp_is_call_return(uint32_t) { std::abort(); }
int recomp_module_is_call_return(uint32_t) { std::abort(); }
int32_t recomp_module_lookup(uint32_t) { std::abort(); }
int32_t recomp_index_of(uint32_t) { std::abort(); }

#define CALL_FN(address) recomp_call(c, 0x##address)
#define s3_instruction(cpu, pc, ...) ((cpu)->eip = (pc))
#define s3_verify_return(cpu, pc) assert((cpu)->eip == (pc))
#undef RECOMP_BACKEDGE
#define RECOMP_BACKEDGE(cpu) ((void)0)
#define recomp_msvc_frame_leave(cpu) ((void)0)
#include "packet-original.inc"
#include "message-original.inc"
#include "cleanup-fixture.hpp"

static constexpr uint32_t owner = 1024, packet = 6400, base = 7001, anchor = 8000;
static std::string text;
static uint32_t layout, duration, x, y, link;
static unsigned draws, references;
struct ShortRead {};
struct DrawFault {};
static bool fail_draw;

void recomp_call(X86 *c, uint32_t target) {
    const auto sp = c->r[R_ESP];
    auto arg = [sp](unsigned i) { return rd32(sp+4+i*4); };
    unsigned cleanup = 4;
    switch (target) {
    case 0xa60b98: return fn_00a60b98(c);
    case 0x4065f3: return fn_004065f3(c);
    case 0x42470c: return fn_0042470c(c);
    case 0x406629: return fn_00406629(c);
    case 0xa60bb7:
        assert(rd32(arg(0)) == 0x26);
        throw ShortRead{};
    case 0x46f30c: {
        // Model the outer string wrapper. Execute its real length and bounds checks.
        const auto offset = rd32(packet+20);
        wr32(sp-16, 0x46f359);
        wr32(sp-12, arg(0));
        wr32(sp-8, base+offset);
        wr32(sp-4, rd16(packet+12)-offset);
        c->r[R_ESP] -= 16;
        fn_0046f37b(c);
        wr32(packet+20, offset+c->r[R_EAX]);
        cleanup += 4;
        break;
    }
    case 0x414617:
        text.assign(reinterpret_cast<const char *>(gm_ptr(arg(0))), arg(1));
        cleanup += 8;
        break;
    case 0x4519aa:
        assert(c->r[R_ECX] == owner+0x88);
        c->r[R_EAX] = 37;
        break;
    case 0x1234:
        assert(arg(0) == anchor);
        ++references;
        cleanup += 4;
        break;
    case 0x95d980:
        assert(c->r[R_ECX] == owner);
        if (fail_draw) throw DrawFault{};
        ++draws;
        layout = arg(1);
        duration = arg(2);
        x = arg(3);
        y = arg(4);
        link = arg(5);
        cleanup += 24;
        break;
    case 0x4062df: break;
    default: std::abort();
    }
    c->eip = rd32(sp);
    c->r[R_ESP] = sp + cleanup;
}

int main() {
    unsigned samples = 0, faults = 0;
    for (auto selector : {0, 1, 255}) for (unsigned length : {0, 1, 5, 31}) {
        std::vector<uint8_t> bytes{uint8_t(length), 0};
        for (unsigned i=0; i<length; ++i) bytes.push_back(uint8_t(73*i));
        bytes.insert(bytes.end(), {0x23, 0x81, 0xff, 0xff, uint8_t(selector),
                                   1, 2, 3, 4, 0xfe, 0xff, 0xff, 0xff, 42});
        for (unsigned n=0; n<=bytes.size(); ++n) {
            std::memset(arena, 0, sizeof arena);
            wr32(packet+8, base);
            wr16(packet+12, n);
            std::memcpy(gm_ptr(base), bytes.data(), n);
            wr32(owner+0x1138, anchor);
            wr32(anchor, 9000);
            wr32(9004, 0x1234);
            X86 c{};
            c.r[R_ESP] = 12000;
            c.r[R_ECX] = owner;
            c.fs_base = 256;
            wr32(12000, 0x11223344);
            wr32(12004, packet);
            draws = references = 0;
            text.clear();
            bool truncated = false;
            const X86 initial = c;
            try { fn_0095d88b(&c); } catch (ShortRead &) { truncated = true; }
            const auto msg = e2::ui::HintMessage::decode({bytes.data(), n});
            assert(bool(msg) == !truncated);
            if (msg) {
                assert(c.eip == 0x11223344 && c.r[R_ESP] == 12008 && !rd32(c.fs_base));
                assert(draws == 1 && text == msg->text && layout == msg->layout);
                assert(duration == msg->duration_ms && rd32(packet+20) == msg->consumed);
                if (msg->position) {
                    assert(!link && !references && x == msg->position->x && y == msg->position->y);
                } else {
                    assert(link == anchor && references == 1 && !x && y == 0u-15-37);
                }
                // Restart with a fault at the draw boundary, before normal teardown.
                wr32(packet+20, 0);
                wr32(12004, packet);
                c = initial;
                fail_draw = true;
                try { fn_0095d88b(&c); std::abort(); }
                catch (DrawFault &) {
                    const auto bp = c.r[R_EBP];
                    const auto state = rd32(bp-4);
                    assert(state == unsigned(selector==0));
                    assert((rd32(bp-16)&1) == state);
                    events.clear();
                    auto invoke = [&](auto fn) {
                        c.r[R_ESP] = 32000;
                        wr32(32000, 12345);
                        fn(&c);
                        assert(c.eip == 12345 && c.r[R_ESP] == 32004);
                    };
                    if (state) invoke(fn_00adf028);
                    invoke(fn_00adf020);
                    const auto expected = events;
                    events.clear();
                    Actions actions{bp};
                    assert(cleanup_frame(Frame::message, state, actions));
                    assert(events == expected);
                    ++faults;
                }
                fail_draw = false;
            } else assert(!draws && !references);
            ++samples;
        }
    }
    assert(faults == 4 * (2 + 2 * 10));  // Valid prefixes include trailing bytes.
    std::printf("draw faults: %u\n", faults);
    std::printf("hint message: %u original-handler comparisons\n", samples);
}
