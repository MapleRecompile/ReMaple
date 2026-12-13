#include "selection.hpp"
#include "common.hpp"
#include "guest.h"
#include "memory.h"
#include "resources/checked-opcodes.hpp"
#include <emscripten.h>

namespace {
bool front(X86 *cpu){
    return cpu==checked_opcodes::field_main && !commonImages.cancelled.load();
}

void choose(uint32_t row){
    if(!row || !gm_valid(row,0x2ac))row=0;
    const auto id=row?rd32(row):0;
    if(id && selection.selected==id)return;
    selection.select(id);
    if(!selection.selected)return;
#ifdef V083_SCOPED
    selection.secondary=Selection::Clock::now()+std::chrono::milliseconds(500);
#include "field.inc"
#endif
    // AvatarLook::Decode fills visible equipment at +19, masked items at
    // +e9. Never interpret masked slots or unvalidated data as a path.
    selection.equip(rd32(row+0xe7+0x19)); // hair
    selection.equip(rd32(row+0xe7+0x11)); // face
    for(unsigned i=1;i<52;++i)selection.equip(rd32(row+0xe7+0x19+4*i));
    std::fprintf(stderr,"S8_SELECT epoch=%u map=%u queued=%u at=%.3f\n",
                 selection.epoch,selection.field,selection.total,emscripten_get_now());
}
}

extern "C" {
void __real__Z11fn_004e81a0P3X86(X86*);
void __wrap__Z11fn_004e81a0P3X86(X86 *cpu){
    // CharacterStat::Decode, immediately before storing the map field.
    const auto sp=cpu->r[R_ESP],row=cpu->r[R_ESI];
    if(front(cpu) && gm_valid(sp,4) && rd32(sp)==0x4e2cce && row &&
       gm_valid(row,0xe7) && cpu->r[R_EDX]==row+0xd1)
        selection.remember(rd32(row),cpu->r[R_ECX]);
    __real__Z11fn_004e81a0P3X86(cpu);
}

void __real__Z11fn_00603ff0P3X86(X86*);
void __wrap__Z11fn_00603ff0P3X86(X86 *cpu){
    // Original 15-slot selector. Without an explicit selection, speculate
    // only when there is exactly one occupied row.
    const auto sp=cpu->r[R_ESP];
    if(front(cpu) && gm_valid(sp,12) && rd32(sp)==0x5f9ba4){
        const auto base=rd32(sp+8),login=rd32(sp+4);
        if(login && gm_valid(login,0x198) && base && rd32(login+0x194)==base && gm_valid(base,15*0x2ac)){
            uint32_t only=0;
            unsigned count=0;
            for(unsigned i=0;i<15;++i)if(rd32(base+i*0x2ac)){only=base+i*0x2ac;++count;}
            const auto index=rd32(login+0x190);
            choose(index<15 && rd32(base+index*0x2ac)?base+index*0x2ac:count==1?only:0);
        }
    }
    __real__Z11fn_00603ff0P3X86(cpu);
}

void __real__Z11fn_005f6482P3X86(X86*);
void __wrap__Z11fn_005f6482P3X86(X86 *cpu){
    const auto sp=cpu->r[R_ESP],login=cpu->r[R_ECX];
    if(front(cpu) && login && gm_valid(login,0x198) && gm_valid(sp,8)){
        const auto ret=rd32(sp),index=rd32(login+0x190);
        if(ret==0x6059d8 || ret==0x6094f2){
            const bool wide=ret==0x6059d8;
            const auto base=rd32(login+(wide?0x194:0x138));
            const auto count=wide?15u:rd32(login+0x12c);
            choose(index<count && index<15 && base && gm_valid(base,(index+1)*0x2ac)?base+index*0x2ac:0);
        }
    }
    __real__Z11fn_005f6482P3X86(cpu);
}
}
