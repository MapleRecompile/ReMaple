#pragma once
#include "../../src/core/frame-cleanup.hpp"
#include "cleanup-original.inc"

using namespace e2;
static std::vector<uint32_t> events;

void recomp_jump(X86* cpu,uint32_t target) {
    events.insert(events.end(),{target,cpu->r[R_ECX]});
    cpu->eip=rd32(cpu->r[R_ESP]);
    cpu->r[R_ESP]+=4;
}

struct Actions {
    uint32_t bp;
    uint32_t flags(int offset) const { return rd32(bp+offset); }
    void run(Cleanup kind,int offset) const {
        constexpr uint32_t targets[]{0x40318b,0x4062df,0x41453d,0x53f8f1,0x766a45,0x424704};
        events.insert(events.end(),{targets[unsigned(kind)],bp+offset});
    }
};

static void invoke_cleanup(X86 cpu, void (*fn)(X86*)) {
    cpu.r[R_ESP]=32000;
    wr32(32000,12345);
    fn(&cpu);
    assert(cpu.eip==12345 && cpu.r[R_ESP]==32004);
}
