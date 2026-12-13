// Exercise the actual shortcut against an independent one-bit reference.
// Read only the two pinned CRT routines from the local test input.
#include <atomic>
#include <bit>
#include <cassert>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <initializer_list>

enum {R_EAX,R_ECX,R_EDX,R_EBX,R_ESP};
struct X86 {
    uint32_t r[8]{},eip{},backedge_count{};
    uint32_t eflags_cf=1,eflags_of=1,eflags_af=1,eflags_sf=1,eflags_zf=0,eflags_pf=0;
};
static unsigned char g_mem[0xa61600];
static uint64_t instructions;
static std::atomic<uint32_t> last_pc;
static unsigned returned;
static void recomp_return(X86*) { ++returned; }
static bool gm_valid(uint32_t p,uint32_t n) { return p<=sizeof(g_mem)-n; }
static uint32_t rd32(uint32_t p) {
    uint32_t value;
    std::memcpy(&value,g_mem+p,4);
    return value;
}
namespace checked_opcodes { static uint64_t next_progress; }
#include "../../runtime/field-rotate.hpp"

int main(){
    FILE *in=std::fopen("tools/bin/s3/client/MapleStory.exe","rb");
    assert(in);
    for(bool left:{false,true}){
        unsigned start=left?0xa6151b:0xa61014;
        assert(!std::fseek(in,start-0x400000,SEEK_SET));
        assert(std::fread(g_mem+start,1,41,in)==41);
        uint32_t x=0;
        for(unsigned sample=0;sample<512;++sample){
            x=sample==1?~0u:x;
            for(unsigned shift=0;shift<64;++shift){
                uint32_t stack[]={0x12345678,x,shift};
                std::memcpy(g_mem+101,stack,sizeof(stack));
                X86 c;
                c.r[R_ESP]=101;
                instructions=0;
                checked_opcodes::next_progress=10000;
                unsigned n=shift%32;
                if(!n){assert(!field_rotate(&c,left));continue;}
                uint32_t result=x,carry=0;
                unsigned count=9;
                for(unsigned j=0;j<n;++j){
                    carry=result & (left?0x80000000u:1u);
                    result=left?(result<<1)|(carry>>31):(result>>1)|(carry<<31);
                    count+=7+(carry!=0);
                }
                checked_opcodes::next_progress=count;
                assert(!field_rotate(&c,left));
                checked_opcodes::next_progress++;
                c.backedge_count=4096-(n-1);
                assert(!field_rotate(&c,left));
                c.backedge_count=0;
                g_mem[start]^=1;
                assert(!field_rotate(&c,left));
                g_mem[start]^=1;
                assert(field_rotate(&c,left));
                assert(c.r[R_EAX]==result && c.r[R_ECX]==carry && c.r[R_EDX]==0);
                assert(!c.eflags_cf && !c.eflags_of && !c.eflags_sf && !c.eflags_af);
                assert(c.eflags_zf && c.eflags_pf && c.eip==stack[0] && c.r[R_ESP]==105);
                assert(instructions==count && c.backedge_count==n-1 && last_pc==start+40);
            }
            x=x*1664525u+1013904223u;
        }
    }
    std::fclose(in);
    assert(returned==2*512*62);
    std::printf("rotate verified %u calls\n",returned);
}
