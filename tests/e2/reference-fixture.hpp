#pragma once
#include "field-fixture.hpp"
#include "../../src/core/player-reference.hpp"

static uint32_t read_import(uint32_t p) {
    return p == 0xaf0188 || p == 0xaf01fc || p == 0xbf03c4 ? p : rd32(p);
}
#define rd32 read_import
#include "reference-original.inc"
#undef rd32

struct Backend {
    std::vector<uint32_t> events;
    uint32_t increment(uint32_t address) {
        events.push_back(address | 1);
        wr32(address, rd32(address)+1);
        return rd32(address);
    }
    uint32_t decrement(uint32_t address) {
        events.push_back(address | 2);
        wr32(address, rd32(address)-1);
        return rd32(address);
    }
    void destroy(uint32_t node) {
        assert(rd32(node+4) == 1);
        events.push_back(node | 3);
    }
};
static Backend backend;
static bool reference_call(X86 *c, uint32_t target) {
    const auto sp = c->r[R_ESP], arg = rd32(sp+4);
    switch (target) {
    case 0xaf0188: c->r[R_EAX] = backend.decrement(arg); break;
    case 0xaf01fc: c->r[R_EAX] = backend.increment(arg); break;
    case 0x402d2e: backend.destroy(arg); break;
    default: return false;
    }
    c->eip = rd32(sp);
    c->r[R_ESP] += target == 0x402d2e ? 4 : 8;
    return true;
}
