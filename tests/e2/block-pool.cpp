#define GUEST_SIZE 65536u
#include "guest.h"
#include "../../src/core/block-pool.hpp"
#include <cassert>
#include <cstdio>
#include <cstdlib>
#include <array>
#include <vector>

static std::array<uint8_t, GUEST_SIZE> memory;
uint8_t *g_mem = memory.data();
uint32_t g_watch_len, g_watch_base, g_dirty_count;
RecompDirty g_dirty[RECOMP_DIRTY_SLOTS];
void recomp_watch_hit(uint32_t, uint32_t, uint64_t) { std::abort(); }
const int recomp_resumable_stacks = 1;
void recomp_callback_return(X86 *) { std::abort(); }
int recomp_is_call_return(uint32_t) { std::abort(); }
int recomp_module_is_call_return(uint32_t) { std::abort(); }
int32_t recomp_module_lookup(uint32_t) { std::abort(); }
int32_t recomp_index_of(uint32_t) { std::abort(); }

constexpr uint32_t pool = 4096, block = 8192, existing = 16384;
struct Backend {
    std::vector<uint32_t> events;
    void lock(uint32_t address) {
        assert(address == pool+4);
        events.push_back(address);
        wr32(address, 23);
        wr32(address+4, rd32(address+4)+1);
    }
    uint32_t refill(uint32_t size, uint32_t count) {
        events.insert(events.end(), {size, count});
        wr32(block-4, size);
        wr32(block, block+size+4);
        return block;
    }
    uint32_t allocate_external(uint32_t size) {
        events.push_back(size);
        return block-4;
    }
    void free_external(uint32_t header) { events.push_back(header); }
};
static Backend backend;
static uint32_t load(uint32_t address) {
    if (address == 0xbf0324 || address == 0xbf0328 || address == 0xbf032c) return address;
    return rd32(address);
}
#define rd32 load
#define CALL_FN(address) recomp_call(c, 0x##address)
#define s3_instruction(cpu, pc, ...) ((cpu)->eip = (pc))
#define s3_verify_return(cpu, pc) assert((cpu)->eip == (pc))
#undef RECOMP_BACKEDGE
#define RECOMP_BACKEDGE(cpu) ((void)0)
#define recomp_msvc_frame_leave(cpu) ((void)0)
#include "pool-original.inc"
#undef rd32

void recomp_call(X86 *c, uint32_t pc) {
    const auto sp = c->r[R_ESP];
    unsigned cleanup = 4;
    switch (pc) {
    case 0xa60b98: return fn_00a60b98(c);
    case 0x403166: backend.lock(c->r[R_ECX]); break;
    case 0x403196: c->r[R_EAX] = backend.refill(rd32(sp+4), rd32(sp+8)); break;
    case 0xbf032c: c->r[R_EAX] = 31; break;
    case 0xbf0324:
    case 0xbf0328:
        assert(rd32(sp+4) == 31 && rd32(sp+8) == 0);
        if (pc == 0xbf0324) c->r[R_EAX] = backend.allocate_external(rd32(sp+12));
        else backend.free_external(rd32(sp+12));
        cleanup += 12;
        break;
    default: std::abort();
    }
    c->eip = rd32(sp);
    c->r[R_ESP] += cleanup;
}

int main() {
    static decltype(memory) initial, allocated, released;
    unsigned samples = 0;
    for (uint32_t bytes : {0, 1, 16, 17, 32, 33, 64, 65, 128, 129, 512})
    for (bool populated : {false,true}) for (bool nested : {false,true})
    for (bool invert : {false,true}) {
        memory.fill(0);
        if (nested) { wr32(pool+4, 23); wr32(pool+8, 1); }
        if (populated) for (unsigned i=0; i<4; ++i) {
            const auto node = existing + 256*i;
            wr32(pool+12+i*4, node);
            wr32(node-4, 16u << i);
            wr32(node, node+156);
        }
        initial = memory;
        X86 c{};
        c.fs_base = 128;
        auto invoke = [&](auto fn, uint32_t arg) {
            c.r[R_ESP] = 2048;
            c.r[R_ECX] = pool;
            wr32(2048, 0x412345);
            wr32(2052, arg);
            fn(&c);
            assert(c.eip == 0x412345 && c.r[R_ESP] == 2056);
        };
        backend.events.clear();
        invoke(fn_00403065, bytes);
        const auto ptr = c.r[R_EAX];
        allocated = memory;
        if (invert) wr32(ptr-4, ~rd32(ptr-4));
        invoke(fn_004031ed, ptr);
        invoke(fn_004031ed, 0);
        released = memory;
        const auto events = backend.events;
        memory = initial;
        backend.events.clear();
        e2::BlockPool model(pool);
        assert(model.allocate(bytes, backend) == ptr);
        assert(std::equal(memory.begin()+pool, memory.end(), allocated.begin()+pool));
        if (invert) wr32(ptr-4, ~rd32(ptr-4));
        model.release(ptr, backend);
        model.release(0, backend);
        assert(backend.events == events);
        assert(std::equal(memory.begin()+pool, memory.end(), released.begin()+pool));
        ++samples;
    }
    std::printf("block pool: %u allocate and release comparisons\n", samples);
}
