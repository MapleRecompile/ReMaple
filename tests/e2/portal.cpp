#include "field-fixture.hpp"
#include "../../src/field/portals.hpp"
#include "../../generated/v083/include/nls-tables.hpp"

static uint32_t read_import(uint32_t p) {
    return p == 0xbf03c4 ? 0x1234 : rd32(p);
}
#define rd32 read_import
#include "portal-original.inc"
#undef rd32

static std::vector<uint32_t> events;
static std::optional<bool> equal_name(uint32_t query, uint32_t other) {
    events.push_back(other);
    if (!query || !other) return {};
    while (gm_valid(query, 1) && gm_valid(other, 1)) {
        const auto a = rd8(query++), b = rd8(other++);
        if (cp1252_lowercase[a] != cp1252_lowercase[b]) return false;
        if (!a) return true;
    }
    return {};
}

void recomp_call(X86 *c, uint32_t target) {
    assert(target == 0x1234);
    const auto sp = c->r[R_ESP];
    assert(rd32(sp) == 0x712b4e);
    c->r[R_EAX] = !equal_name(rd32(sp+4), rd32(sp+8)).value();
    c->eip = rd32(sp);
    c->r[R_ESP] += 12;
}

int main() {
    constexpr uint32_t owner=256, rows=513, query=1024, sp=32000;
    unsigned samples=0;
    for (uint32_t count=0; count<=16; ++count) {
        for (uint32_t match=0; match<=count; ++match) {
            for (bool duplicate : {false,true}) {
                wr32(owner+4, count || duplicate ? rows : 0);
                wr32(rows-4, count);
                std::memcpy(gm_ptr(query), "East", 5);
                for (uint32_t i=0; i<count; ++i) {
                    auto portal = 2048+i*32;
                    wr32(rows+i*8+4, portal);
                    wr32(portal+4, portal+12);
                    std::memcpy(gm_ptr(portal+12), i==match || (duplicate && !i) ? "EAST" : "West", 5);
                }
                X86 cpu{};
                cpu.r[R_ESP]=sp;
                cpu.r[R_ECX]=owner;
                wr32(sp, 0x12345678);
                wr32(sp+4, query);
                events.clear();
                fn_00712b24(&cpu);
                const auto expected = events;
                events.clear();
                const auto result = e2::field::find_portal(owner, query, equal_name);
                assert(result && *result == cpu.r[R_EAX] && events == expected);
                assert(cpu.eip == 0x12345678 && cpu.r[R_ESP] == sp+8);
                ++samples;
            }
        }
    }
    wr32(rows-4, UINT32_MAX);
    assert(!e2::field::find_portal(owner, query, equal_name));
    wr32(rows-4, 1);
    wr32(rows+4, UINT32_MAX);
    assert(!e2::field::find_portal(owner, query, equal_name));
    std::printf("portal lookup comparisons: %u\n", samples);
}
