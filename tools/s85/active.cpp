// Observe only the CharacterData::Decode started-quest block. No packet
// contents, guest addresses, quest IDs or progress strings leave the guest.
#include "guest.h"
#include "memory.h"
#include <cstdio>
#include <emscripten.h>

namespace {
bool same_entry(uint32_t owner,uint32_t id,uint32_t value,unsigned count) {
    if(!owner || !gm_valid(owner,0x60f))return false;
    const auto table=owner+0x5ff, buckets=rd32(table+4), size=rd32(table+8);
    if(!buckets || !size || size>65536 || !gm_valid(buckets,4*size) ||
       rd32(table+12)!=count)return false;
    unsigned visited=0,matches=0;
    for(unsigned i=0;i<size;++i){
        for(auto node=rd32(buckets+i*4);node;node=rd32(node+4)){
            if(++visited>count || !gm_valid(node,16))return false;
            if((rd32(node+8)&65535)==id){
                if(node+12!=value)return false;
                ++matches;
            }
        }
    }
    return matches==1 && visited==count;
}
thread_local unsigned depth;
}

extern "C" {
void __real__Z11fn_004e6931P3X86(X86*);
void __wrap__Z11fn_004e6931P3X86(X86 *cpu){
    const auto sp=cpu->r[R_ESP];
    if(!gm_valid(sp,12) || rd32(sp)!=0x4e6200)
        return __real__Z11fn_004e6931P3X86(cpu);
    const auto owner=cpu->r[R_ECX],id=rd32(sp+4)&65535,remaining=cpu->r[R_ESI];
    const auto before=owner && gm_valid(owner,0x60f)?rd32(owner+0x60b):~0u;
    ++depth;
    __real__Z11fn_004e6931P3X86(cpu);
    const bool ok=before<4096 && same_entry(owner,id,cpu->r[R_EAX],before+1);
    std::fprintf(stderr,"S8_ACTIVE before=%u remaining=%u depth=%u identity=%u at=%.3f\n",
                 before,remaining,depth,unsigned(ok),emscripten_get_now());
    --depth;
}
}
