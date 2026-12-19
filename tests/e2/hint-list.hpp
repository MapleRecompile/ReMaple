#include "../../src/ui/hint-list.hpp"
#include <vector>

namespace hints {
static std::vector<uint32_t> released;
static uint32_t allocated;
static void release(uint32_t node) {
    released.push_back(node);
    std::memset(gm_ptr(node), 0xdd, 32);
}

static void fn_00964849(X86 *);
static void recomp_call(X86 *c, uint32_t pc) {
    if (pc == 0x964849) return fn_00964849(c);
    const auto sp = c->r[R_ESP];
    if (pc == 0x966a8b) {
        assert(!rd32(sp+4));
        c->r[R_EAX] = allocated;
    } else {
        assert(pc == 0x402d2e);
        release(rd32(sp+4));
    }
    c->eip = rd32(sp);
    c->r[R_ESP] += 4;
}

#undef CALL_FN
#undef s3_verify_return
#define CALL_FN(address) recomp_call(c, 0x##address)
#define s3_verify_return(cpu, target) assert((cpu)->eip == target)
#define RECOMP_BACKEDGE(cpu) assert(released.size() <= 32)
static void hint_instruction(X86 *c, uint32_t pc, unsigned, uint64_t, uint64_t) { c->eip = pc; }
#define s3_instruction hint_instruction
#include "hint-original.inc"
#undef s3_instruction
#undef CALL_FN
#undef s3_verify_return
#undef RECOMP_BACKEDGE

static void check() {
    constexpr uint32_t list = 512, sp = 256;
    for (unsigned count : {0, 1, 2, 7, 32}) {
        memory.fill(0);
        released.clear();
        auto model = memory;
        X86 c{};
        auto run = [&](auto function) {
            c.r[R_ESP] = sp;
            c.r[R_ECX] = list;
            wr32(sp, 0x12345678);
            function(&c);
            assert(c.eip == 0x12345678 && c.r[R_ESP] == sp+4);
        };
        for (unsigned i=0; i<count; ++i) {
            allocated = 1024 + ((i*13)%32)*32;
            run(fn_00961d15);
            std::swap(model, memory);
            const auto address = e2::HintList(list).append([] { return allocated; });
            assert(address == c.r[R_EAX]);
            assert(std::equal(model.begin()+list, model.end(), memory.begin()+list));
            if (i == 0) assert(e2::ListView::single(list) == address);
            std::swap(model, memory);
        }
        run(fn_00961e65);
        const auto order = released;
        released.clear();
        std::swap(model, memory);
        e2::HintList(list).clear(release);
        assert(order == released && order.size() == count);
        assert(std::equal(model.begin()+list, model.end(), memory.begin()+list));
        assert(!e2::ListView::single(list));
    }
    std::puts("hint-list: 5 lifecycles, 42 appends and releases");
}
}
