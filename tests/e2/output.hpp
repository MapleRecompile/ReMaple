#include "../../src/core/output-packet.hpp"
namespace output {
static constexpr uint32_t object = 512, data = 1024, moved = 2048, source = 3000;
static unsigned requested;
static bool fail;
static void resize(uint32_t slot, uint32_t capacity) {
    assert(slot == object+4 && capacity <= 128);
    requested = capacity;
    if (fail) throw std::bad_alloc();
    const auto old = rd32(slot);
    std::memcpy(gm_ptr(moved), gm_ptr(old), rd32(old-4));
    wr32(moved-4, capacity);
    wr32(slot, moved);
}

static void fn_00406567(X86 *);
static void call(X86 *c, uint32_t pc) {
    if (pc == 0x406567) return fn_00406567(c);
    const auto sp = c->r[R_ESP];
    if (pc == 0x4164bd) {
        assert(!rd32(sp+8));
        resize(c->r[R_ECX], rd32(sp+4));
        c->r[R_ESP] += 12;
    } else {
        assert(pc == 0xa60c00);
        std::memcpy(gm_ptr(rd32(sp+4)), gm_ptr(rd32(sp+8)), rd32(sp+12));
    }
    c->eip = rd32(sp);
    c->r[R_ESP] += 4;
}
#define CALL_FN(address) call(c, 0x##address)
#define RECOMP_BACKEDGE(cpu) assert((cpu)->r[R_EAX] != 0)
#define s3_instruction(cpu, pc, ...) ((cpu)->eip = (pc))
#define s3_verify_return(cpu, pc) assert((cpu)->eip == (pc))
#include "output-original.inc"
#undef CALL_FN
#undef RECOMP_BACKEDGE
#undef s3_instruction
#undef s3_verify_return

static void check() {
    assert(!e2::packet::grow(0,1));
    assert(!e2::packet::grow(0x80000000u,UINT32_MAX));
    assert(e2::packet::grow(1,0x80000000u)==0x80000000u);
    unsigned samples = 0;
    for (unsigned capacity : {1, 3, 16}) for (unsigned cursor=0; cursor<=capacity; ++cursor)
    for (unsigned n : {1, 2, 4, 13, 32}) for (bool error : {false, true}) {
        memory.fill(0);
        for (unsigned i=0; i<capacity; ++i) wr8(data+i, uint8_t(i+1));
        for (unsigned i=0; i<32; ++i) wr8(source+i, uint8_t(193+i));
        wr32(data-4, capacity);
        wr32(object+4, data);
        wr32(object+8, cursor);
        constexpr uint32_t value = 0xaabbccddu;
        wr32(260, n > 4 ? source : value);
        wr32(264, n);
        const auto initial = memory;
        X86 c{};
        c.r[R_ECX] = object;
        c.r[R_ESP] = 256;
        fail = error;
        requested = 0;
        bool failed = false;
        try {
            if (n == 1) fn_00406549(&c);
            else if (n == 2) fn_00427f74(&c);
            else if (n == 4) fn_004065a6(&c);
            else fn_0046c00c(&c);
        } catch (const std::bad_alloc &) { failed = true; }
        const auto expected = memory;
        const auto needed = requested;
        requested = 0;
        memory = initial;
        e2::OutputPacket packet(object);
        bool rejected = false;
        try {
            if (n == 1) assert(packet.scalar(uint8_t(value), resize));
            else if (n == 2) assert(packet.scalar(uint16_t(value), resize));
            else if (n == 4) assert(packet.scalar(value, resize));
            else assert(packet.append(n, resize, [n](uint32_t out) {
                std::memcpy(gm_ptr(out), gm_ptr(source), n);
            }));
        } catch (const std::bad_alloc &) { rejected = true; }
        assert(failed == rejected && requested == needed);
        assert(std::equal(memory.begin()+object, memory.end(), expected.begin()+object));
        ++samples;
    }
    wr32(object+8, UINT32_MAX);
    assert(!e2::OutputPacket(object).scalar(uint32_t(1), resize));
    wr32(object+8, 0);
    wr32(object+4, 0);
    assert(!e2::OutputPacket(object).scalar(uint8_t(1), resize));
    std::printf("output packet: %u comparisons\n", samples);
}
}
