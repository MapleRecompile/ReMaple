// Run the same Wasm span verifier against a small guest buffer on the host.
#include "hot.hpp"
#include <cassert>
#include <initializer_list>
#undef rd32

static uint8_t memory[GUEST_STACK_TOP];
uint32_t g_watch_len, g_dirty_count, g_watch_base;
RecompDirty g_dirty[RECOMP_DIRTY_SLOTS];
static unsigned hits;
void recomp_watch_hit(uint32_t, uint32_t, uint64_t) { ++hits; }
uint8_t *g_mem = memory;
uint64_t checked_opcodes::instructions, checked_opcodes::next_progress;
static unsigned calls;

void s3_instruction(X86 *cpu, uint32_t pc, uint32_t size, uint64_t low, uint64_t high)
{
    assert(!high);
    cpu->eip = pc;
    ++calls;
    if (std::memcmp(memory + pc, &low, size)) throw pc;
    ++checked_opcodes::instructions;
}

int main()
{
    using namespace checked_opcodes;
    X86 cpu{};
    // Lengths 5, 6, 3. The second opcode straddles the two comparison words.
    auto run = [&] { hot_span<16,14,0x0706050403020100ull,0x365,3,11,0x0d0c0b0a0908ull>(&cpu); };
    for (unsigned i=0; i<16; ++i) memory[16+i]=i;
    next_progress = 100;
    run();
    assert(!calls && cpu.eip==27 && instructions==3);
    next_progress = 5;
    run();
    assert(calls==3 && cpu.eip==27 && instructions==6);
    next_progress = 100;
    for (unsigned i=0; i<14; ++i) {
        instructions=0;
        memory[16+i]^=1;
        try { run(); assert(false); }
        catch (uint32_t pc) {
            assert(pc==(i<5 ? 16 : i<11 ? 21 : 27));
            assert(cpu.eip==pc && instructions==(i<5 ? 0 : i<11 ? 1 : 2));
        }
        memory[16+i]^=1;
    }

    // PUSH EAX, PUSH -1, PUSH EDX, including a watched stack and
    // a modified middle opcode. On failure only EAX has been pushed.
    memory[16]=0x50; memory[17]=0x6a; memory[18]=0xff; memory[19]=0x52;
    auto push = [&] { hot_push<16,4,0x52ff6a50ull,0x121,3,0ull>(&cpu,42u,~0u,17u); };
    for (unsigned watch : {0u,12u}) {
        instructions = calls = 0;
        g_watch_len = watch;
        cpu.r[R_ESP] = GUEST_STACK_TOP;
        g_watch_base = GUEST_STACK_TOP-12;
        push();
        assert(instructions==3 && calls==(watch ? 3 : 0));
        assert(cpu.eip==19 && cpu.r[R_ESP]==g_watch_base);
        assert(rd32(g_watch_base)==17 && rd32(g_watch_base+4)==~0u && rd32(g_watch_base+8)==42);
        assert(hits==(watch ? 3 : 0));
    }
    g_watch_len = calls = instructions = 0;
    memory[18]=0;
    cpu.r[R_ESP] = GUEST_STACK_TOP;
    try { push(); assert(false); }
    catch (uint32_t pc) {
        assert(pc==17 && instructions==1 && cpu.r[R_ESP]==GUEST_STACK_TOP-4);
    }

    // The shared prologue must preserve the old SEH chain and write the
    // same five stack slots as the checked translation, including the RET.
    constexpr uint32_t entry = 128, fs = 512, sp = GUEST_STACK_TOP-64;
    const unsigned char code[]{
        0x6a,0xff,0x50,0x64,0xa1,0,0,0,0,0x50,0x8b,0x44,0x24,0x0c,
        0x64,0x89,0x25,0,0,0,0,0x89,0x6c,0x24,0x0c,0x8d,0x6c,0x24,0x0c,0x50,0xc3};
    std::memcpy(memory+entry,code,sizeof code);
    cpu.fs_base=fs;
    cpu.r[R_ESP]=sp;
    cpu.r[R_EBP]=456;
    cpu.r[R_EAX]=789;
    wr32(fs,123);
    wr32(sp,321);
    instructions=0;
    for (unsigned i=0;i<sizeof code;++i) {
        memory[entry+i]^=1;
        assert(!hot_prologue<entry>(&cpu));
        memory[entry+i]^=1;
    }
    cpu.fs_base=sp-8;
    assert(!hot_prologue<entry>(&cpu));
    cpu.fs_base=fs;
    next_progress=10;
    assert(!hot_prologue<entry>(&cpu));
    next_progress=100;
    assert(hot_prologue<entry>(&cpu));
    assert(rd32(fs)==sp-12 && rd32(sp-12)==123 && rd32(sp-8)==789);
    assert(rd32(sp)==456 && rd32(sp-4)==UINT32_MAX && rd32(sp-16)==321);
    assert(cpu.r[R_EBP]==sp && cpu.r[R_ESP]==sp-12 && cpu.r[R_EAX]==321);
    assert(cpu.eip==321 && instructions==10);
}
