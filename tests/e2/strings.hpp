#include "../../src/core/narrow-string.hpp"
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
    uint32_t length(uint32_t data) {
        events.emplace_back('L', data);
        return std::strlen(reinterpret_cast<char *>(gm_ptr(data)));
    }
};
static Runtime runtime;

static uint32_t load(uint32_t address) {
    if (address == 0xaf0188 || address == 0xaf01fc) return address;
    return rd32(address);
}

static void recomp_call(X86 *c, uint32_t target) {
    const auto sp = c->r[R_ESP], arg = rd32(sp+4);
    auto cleanup = 4u;
    switch (target) {
    case 0xaf0188: c->r[R_EAX] = runtime.decrement(arg); cleanup += 4; break;
    case 0xaf01fc: runtime.increment(arg); c->r[R_EAX] = rd32(arg); cleanup += 4; break;
    case 0x4063d3: runtime.free_buffer(arg); cleanup += 4; break;
    case 0x420756: c->r[R_EAX] = runtime.allocate(arg); cleanup += 4; break;
    case 0xa60c00: runtime.copy(arg, rd32(sp+8), rd32(sp+12)); c->r[R_EAX] = arg; break;
    case 0xa61490: c->r[R_EAX] = runtime.length(arg); break;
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
#define rd32 load
#define s3_instruction(cpu, pc, ...) ((cpu)->eip = (pc))
#define CALL_FN(address) recomp_call(c, 0x##address)
#define s3_verify_return(cpu, pc) assert((cpu)->eip == pc)
#include "strings-original.inc"
#undef rd32
#undef s3_instruction
#undef CALL_FN
#undef s3_verify_return

static void check() {
    constexpr uint32_t slot = 512, source = 516, head = 1024, sp = 256;
    unsigned cases = 0;
    for (unsigned op=0; op<4; ++op) for (auto refs : {0u, 1u, 2u, UINT32_MAX})
    for (unsigned option=0; option<5; ++option) {
        if ((op == 3 && !refs) || (op == 3 && option > 2)) continue;
        memory.fill(0);
        runtime = {};
        wr32(slot, refs ? head+12 : 0);
        wr32(head, refs);
        wr32(head+4, 8);
        wr32(head+8, 3);
        std::memcpy(gm_ptr(head+12), "a\0b", 4);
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
            case 0: fn_004181c9(&c); break;
            case 1: fn_004062df(&c); break;
            case 2: fn_00416674(&c); break;
            case 3: fn_0041671f(&c); break;
            }
        } catch (const std::bad_alloc &) { failed = true; }
        const auto expected = memory;
        const auto events = runtime.events;
        runtime.events.clear();
        memory = initial;
        e2::NarrowString string(slot);
        bool rejected = false;
        try {
            switch (op) {
            case 0: string.assign(e2::NarrowString(argument), runtime); break;
            case 1: string.destroy(runtime); break;
            case 2: assert(string.acquire(argument, option & 1, runtime) == c.r[R_EAX]); break;
            case 3: string.commit(argument, runtime); break;
            }
        } catch (const std::bad_alloc &) { rejected = true; }
        assert(failed == rejected && runtime.events == events);
        assert(std::equal(memory.begin()+slot, memory.end(), expected.begin()+slot));
        ++cases;
    }
    std::printf("narrow strings: %u lifecycle comparisons\n", cases);
}
}
