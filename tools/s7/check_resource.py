"""Compare the grouped PCOM leaf to the checked translation on the local seed."""
from pathlib import Path
import subprocess
import tempfile
from hot import FUNC, resource_block

root = Path(__file__).resolve().parents[2]
source = (root / 'tools/bin/s4/gen/boot_1000.cpp').read_text()
body = dict(FUNC.findall(source))['1000156c']
fast = resource_block(body)
if not fast:
    raise ValueError('Locked PCOM translation changed')
test = r'''
#define GUEST_SIZE 0x11000000u
#define GUEST_LAYOUT_END 0x10000000u
#include "hot.hpp"
#undef rd32
#define recomp_return(c) ((void)0)
#include <cassert>
#include <random>

static uint8_t memory[GUEST_SIZE];
uint8_t *g_mem=memory;
uint32_t g_watch_len, g_dirty_count, g_watch_base;
RecompDirty g_dirty[RECOMP_DIRTY_SLOTS];
void recomp_watch_hit(uint32_t,uint32_t,uint64_t) { assert(false); }
uint64_t checked_opcodes::instructions, checked_opcodes::next_progress;
static unsigned checks;
static bool seed;
void s3_instruction(X86 *c,uint32_t pc,uint32_t n,uint64_t lo,uint64_t hi) {
    assert(n<=8 && hi==0);
    if(seed) std::memcpy(memory+pc,&lo,n);
    else if(std::memcmp(memory+pc,&lo,n)) throw pc;
    c->eip=pc;
    ++checked_opcodes::instructions;
    ++checks;
}
void original(X86 *c) {
''' + body + '''
}
void grouped(X86 *c) {
''' + fast + '''
    original(c);
}
''' + r'''
int main(){
    using namespace checked_opcodes;
    next_progress=UINT64_MAX;
    std::mt19937 rng(193);
    const unsigned sp=GUEST_STACK_TOP-1024, base=GUEST_HEAP_BASE+64;
    for(unsigned i=0;i<256;i++){
        const unsigned dst=i%2 ? base+300 : sp+20;
        X86 a{};
        for(auto &v:a.r) v=rng();
        a.r[R_ESP]=sp;
        X86 b=a;
        for(unsigned j=0;j<0x4000;j++) memory[0x10019000+j]=rng();
        for(unsigned j=0;j<400;j++) memory[base+j]=rng();
        for(unsigned j=0;j<128;j++) memory[sp-64+j]=rng();
        wr32(sp+4,base);
        wr32(sp+8,dst);
        uint8_t stack[128], heap[400], stack_result[128], heap_result[400];
        std::memcpy(stack,memory+sp-64,sizeof stack);
        std::memcpy(heap,memory+base,sizeof heap);
        seed=i==0;
        original(&a);
        seed=false;
        std::memcpy(stack_result,memory+sp-64,sizeof stack);
        std::memcpy(heap_result,memory+base,sizeof heap);
        std::memcpy(memory+sp-64,stack,sizeof stack);
        std::memcpy(memory+base,heap,sizeof heap);
        checks=instructions=0;
        next_progress=i==1 ? 871 : UINT64_MAX;
        g_watch_len=i==2;
        grouped(&b);
        g_watch_len=0;
        assert(checks==((i==1 || i==2)?871:0) && instructions==871);
        assert(!std::memcmp(&a,&b,sizeof a));
        assert(!std::memcmp(stack_result,memory+sp-64,sizeof stack));
        assert(!std::memcmp(heap_result,memory+base,sizeof heap));
    }
    memory[0x100022c6]^=1;
    X86 c{};
    c.r[R_ESP]=sp;
    wr32(sp+4,base);
    wr32(sp+8,base+300);
    try { grouped(&c); return 1; }
    catch(uint32_t pc){ assert(pc==0x100022c6); }
}
'''
with tempfile.TemporaryDirectory() as tmp:
    exe = Path(tmp) / 'check'
    subprocess.run(['clang++','-std=c++20','-O2','-Iplatforms/wasm','-Iruntime',
                    '-Itools/vendor/recomp-kit','-Itools/vendor/recomp-kit/runtime',
                    '-x','c++','-','-o',exe],input=test,text=True,cwd=root,check=True)
    subprocess.run([exe],check=True)
