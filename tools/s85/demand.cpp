// Observe only borrowed BSTR image roots at IWzResMan::GetObject entry.
// Never call COM, hold a guest pointer, or change a lookup result here.
#include "guest.h"
#include "memory.h"
#include "resources/checked-opcodes.hpp"
#include <emscripten.h>
#include <array>
#include <cstdio>
#include <map>
#include <string>
#include <string_view>
#ifdef V083_COMMON_IMAGES
#include "common.hpp"
#endif

#ifdef V083_SELECTED
#include "selection.hpp"
#endif
namespace {
struct Requests {
    double first,last;
    unsigned count;
    uint32_t caller;
};
std::map<std::string,Requests,std::less<>> images;
unsigned observed,skipped,overflow;

void observe(X86 *cpu){
    if(cpu!=checked_opcodes::field_main)return;
    const auto sp=cpu->r[R_ESP];
    if(!gm_valid(sp,48))return;
    const auto owner=rd32(sp+4);
    if(!owner || owner!=rd32(0xbf14e8) || !gm_valid(owner,4))return;
    const auto vtable=rd32(owner);
    if(!gm_valid(vtable,32) || rd32(vtable+28)!=0x10043740)return;
    ++observed;
    ++skipped;
    const auto path=rd32(sp+8);
    if(path<4 || !gm_valid(path-4,4))return;
    const auto bytes=rd32(path-4);
    if(!bytes || bytes%2 || bytes>4096 || !gm_valid(path,bytes))return;
    std::array<char,128> buf;
    for(unsigned i=0;i<bytes/2 && i<buf.size();++i){
        const auto ch=rd16(path+2*i);
        if(ch<32 || ch>126)return;
        buf[i]=char(ch);
        const std::string_view root(buf.data(),i+1);
        if(!root.ends_with(".img"))continue;
        if(2*i+2<bytes && rd16(path+2*i+2)!='/')continue;
        const auto category=root.substr(0,root.find('/'));
        if(category!="Map" && category!="Mob" && category!="Npc" && category!="Character" &&
           category!="Quest" && category!="Skill" && category!="Reactor" && category!="UI")return;
#ifdef V083_COMMON_IMAGES
        commonImages.observe(root);
#ifdef V083_SELECTED
        if(!commonImages.cancelled.load())selection.observe(root);
#endif
#endif
        --skipped;
        const auto now=emscripten_get_now();
        auto found=images.find(root);
        if(found!=images.end()){
            found->second.last=now;
            ++found->second.count;
        }else if(images.size()<4096){
            images.emplace(std::string(root),Requests{now,now,1,rd32(sp)});
        }else ++overflow;
        return;
    }
}
}

extern "C" void __real__Z11fn_10043740P3X86(X86 *);
extern "C" void __wrap__Z11fn_10043740P3X86(X86 *cpu){
    observe(cpu);
    __real__Z11fn_10043740P3X86(cpu);
}

void s85_report_demand(){
#ifdef V083_SELECTED
    std::fprintf(stderr,"S8_SELECTION_REUSE reused=%u retained=%u\n",selection.reused,selection.retained);
#endif
    for(const auto &[path,r]:images)
        std::fprintf(stderr,"S8_IMAGE first=%.3f last=%.3f count=%u caller=%08x %s\n",
                     r.first,r.last,r.count,r.caller,path.c_str());
    std::fprintf(stderr,"S8_DEMAND observed=%u skipped=%u overflow=%u roots=%zu\n",
                 observed,skipped,overflow,images.size());
}
