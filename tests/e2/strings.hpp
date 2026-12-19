#include "../../src/core/guest-string.hpp"
#include <utility>

namespace strings {
struct Runtime {
    std::vector<std::pair<char, uint32_t>> events;
    bool fail = false;

    int32_t decrement(uint32_t header) {
        events.emplace_back('-', header);
        wr32(header, rd32(header)-1);
        return int32_t(rd32(header));
    }
    void increment(uint32_t header) {
        events.emplace_back('+', header);
        wr32(header, rd32(header)+1);
    }
    void free_buffer(uint32_t header) { events.emplace_back('F', header); }
    uint32_t allocate(uint32_t size) {
        events.emplace_back('A', size);
        if (fail) throw std::bad_alloc();
        assert(size < 256);
        return 2048;
    }
    void copy(uint32_t out, uint32_t in, uint32_t size) {
        events.emplace_back('C', size);
        std::memcpy(gm_ptr(out), gm_ptr(in), size);
    }
    void copy_terminated(uint32_t dest, uint32_t data) {
        events.emplace_back('T', dest);
        events.emplace_back('S', data);
    }
    uint32_t length(uint32_t data, unsigned unit) {
        events.emplace_back('L', data);
        unsigned n = 0;
        while (unit == 1 ? rd8(data+n) : rd16(data+2*n)) ++n;
        return n;
    }
};
static Runtime runtime;

static uint32_t load(uint32_t address) {
    if (address == 0xaf0188 || address == 0xaf01fc) return address;
    return rd32(address);
}

static void fn_00420860(X86 *);
static void recomp_call(X86 *c, uint32_t target) {
    const auto sp = c->r[R_ESP], arg = rd32(sp+4);
    auto cleanup = 4u;
    switch (target) {
    case 0xaf0188: c->r[R_EAX] = runtime.decrement(arg); cleanup += 4; break;
    case 0xaf01fc: runtime.increment(arg); c->r[R_EAX] = rd32(arg); cleanup += 4; break;
    case 0x405d5a:
    case 0x4063d3: runtime.free_buffer(arg); cleanup += 4; break;
    case 0x420860: return fn_00420860(c);
    case 0x4222ab:
    case 0x420756: c->r[R_EAX] = runtime.allocate(arg); cleanup += 4; break;
    case 0xa60c00: runtime.copy(arg, rd32(sp+8), rd32(sp+12)); c->r[R_EAX] = arg; break;
    case 0xa61490: c->r[R_EAX] = runtime.length(arg, 1); break;
    case 0xa60fe7: c->r[R_EAX] = runtime.length(arg, 2); break;
    case 0x41c06c:
    case 0x414617:
        assert(rd32(sp+8) == UINT32_MAX);
        runtime.copy_terminated(c->r[R_ECX], arg);
        cleanup += 8;
        break;
    default: std::abort();
    }
    c->eip = rd32(sp);
    c->r[R_ESP] += cleanup;
}
// Both SHR sites convert the byte length to UTF-16 units. No subsequent
// branch consumes shift flags before the next arithmetic operation.
static uint32_t shr32_f(X86 *, uint32_t value, unsigned amount) {
    assert(amount == 1);
    return value >> 1;
}
#define rd32 load
#define s3_instruction(cpu, pc, ...) ((cpu)->eip = (pc))
#define CALL_FN(address) recomp_call(c, 0x##address)
#define s3_verify_return(cpu, pc) assert((cpu)->eip == pc)
#include "strings-original.inc"
#undef rd32
#undef s3_instruction
#undef CALL_FN
#undef s3_verify_return

template<unsigned Unit>
static void compare_strings() {
    constexpr uint32_t slot = 512, source = 516, head = 1024, sp = 256;
    unsigned cases = 0;
    for (unsigned op=0; op<5; ++op) for (auto refs : {0u, 1u, 2u, UINT32_MAX})
    for (unsigned option=0; option<5; ++option) {
        if (Unit == 2 && op == 1) continue;
        if ((op == 3 && !refs) || (op == 3 && option > 2)) continue;
        memory.fill(0);
        runtime = {};
        wr32(slot, refs ? head+12 : 0);
        wr32(head, refs);
        wr32(head+4, 8);
        wr32(head+8, 3*Unit);
        wr8(head+12, 'a');
        wr8(head+12+2*Unit, 'b');
        wr32(source, option == 0 ? 0 : option == 1 && refs ? head+12 : 1612);
        wr32(1600, option == 3 ? UINT32_MAX : 1);
        if (option == 1 && refs && refs != UINT32_MAX) wr32(head, refs+1);
        const auto argument = op == 0 ? (option == 4 ? slot : source)
                           : op == 2 ? (option < 2 ? 2u : 12u)
                           : option == 2 ? UINT32_MAX : option;
        wr32(sp, 0x12345678);
        wr32(sp+4, argument);
        wr32(sp+8, option & 1u);
        runtime.fail = op == 2 && option == 4;
        const auto initial = memory;
        X86 c{};
        c.r[R_ESP] = sp;
        c.r[R_ECX] = slot;
        bool failed = false;
        try {
            switch (op) {
            case 0: (Unit == 1 ? fn_004181c9 : fn_0041cf93)(&c); break;
            case 1: fn_004062df(&c); break;
            case 2: (Unit == 1 ? fn_00416674 : fn_0041ce3f)(&c); break;
            case 3: (Unit == 1 ? fn_0041671f : fn_0041cedd)(&c); break;
            case 4: (Unit == 1 ? fn_00414663 : fn_0041ce16)(&c); break;
            }
        } catch (const std::bad_alloc &) { failed = true; }
        const auto expected = memory;
        const auto events = runtime.events;
        runtime.events.clear();
        memory = initial;
        e2::GuestString<Unit> string(slot);
        bool rejected = false;
        try {
            switch (op) {
            case 0: string.assign(e2::GuestString<Unit>(argument), runtime); break;
            case 1: if constexpr (Unit == 1) string.destroy(runtime); break;
            case 2: assert(string.acquire(argument, option & 1, runtime) == c.r[R_EAX]); break;
            case 3: string.commit(argument, runtime); break;
            case 4: string.clear(runtime); break;
            }
        } catch (const std::bad_alloc &) { rejected = true; }
        assert(failed == rejected && runtime.events == events);
        assert(std::equal(memory.begin()+slot, memory.end(), expected.begin()+slot));
        ++cases;
    }
    std::printf("%u-byte strings: %u lifecycle comparisons\n", Unit, cases);
}
static void check() {
    compare_strings<1>();
    compare_strings<2>();
}
}
