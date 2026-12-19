#include "../../src/core/input-packet.hpp"

namespace packets {
static bool truncated;
#define s3_instruction(cpu, pc, ...) ((cpu)->eip = (pc))
#define CALL_FN(address) do { \
    static_assert(0x##address == 0xa60bb7); \
    assert(rd32(rd32(c->r[R_ESP]+4)) == 0x26); \
    truncated = true; return; \
} while (false)
#define s3_verify_return(cpu, pc) std::abort()
#include "packet-original.inc"
#undef s3_instruction
#undef CALL_FN
#undef s3_verify_return

template<class T>
static void compare(void (*original)(X86 *)) {
    constexpr uint32_t object = 512, data = 1025;
    for (uint32_t length = 0; length <= 16; ++length) {
        for (uint32_t offset = 0; offset <= length; ++offset) {
            memory.fill(0);
            for (uint32_t i=0; i<length; ++i) wr8(data+i, uint8_t(0x81+i*13));
            wr32(object+8, data);
            wr16(object+12, length);
            wr32(object+20, offset);
            const auto before = memory;
            X86 c{};
            c.r[R_ECX] = object;
            c.r[R_ESP] = 256;
            truncated = false;
            original(&c);
            const auto reference = memory;
            memory = before;
            auto result = e2::InputPacket(object).read<T>();
            assert(bool(result) == !truncated);
            if (result) {
                assert(*result == static_cast<T>(c.r[R_EAX]));
                assert(std::equal(reference.begin()+object, reference.end(), memory.begin()+object));
                assert(rd32(object+20) == offset + sizeof(T));
            } else {
                assert(memory == before && !c.returns);
            }
        }
    }
}

static void check() {
    compare<uint8_t>(fn_004065f3);
    compare<uint16_t>(fn_0042470c);
    compare<uint32_t>(fn_00406629);
    wr32(532, UINT32_MAX);
    const auto before = memory;
    assert(!e2::InputPacket(512).read<uint32_t>());
    assert(!e2::InputPacket(UINT32_MAX).read<uint16_t>());
    assert(memory == before);
    std::puts("packet: 459 scalar and truncated reads");
}
}
