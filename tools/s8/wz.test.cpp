// Real manager and property cache decisions with simulated guest, clock and storage.
#define GUEST_SIZE 0x02000000u
#include "guest.h"
#include "load-profile.hpp"
#include "pet-select.hpp"
#include <array>
#include <cassert>
#include <chrono>
#include <cstdio>
#include <map>
#include <unordered_set>
#include <vector>

uint8_t *g_mem;
uint32_t g_watch_len,g_watch_base,g_dirty_count;
RecompDirty g_dirty[RECOMP_DIRTY_SLOTS];
void recomp_watch_hit(uint32_t,uint32_t,uint64_t){assert(false);}
namespace checked_opcodes {X86 *field_main;}
static X86 *s6_intro_worker;
static unsigned intro_handle,last_error;
static bool hint_pending;
static void prefetch_art(X86*){assert(false);}
static void s6_join_intro_wz(X86*){assert(false);}
static void s5_fail_wz_initializer(X86*,const char*,unsigned){throw 1;}
static unsigned get_last_error(){return last_error;}
static void set_last_error(unsigned n){last_error=n;}
static unsigned heap_alloc(unsigned n,bool zero){assert(n==80 && zero);return 8192;}
static void heap_free(unsigned p){assert(p==8192);}
static std::vector<uint8_t> disk;
static int cache_size(){return int(disk.size());}
static bool cache_read(unsigned at,void *p,unsigned n){
    assert(at+n<=disk.size());
    memcpy(p,disk.data()+at,n);
    return true;
}
static bool cache_append(const void *p,unsigned n){
    auto b=static_cast<const uint8_t*>(p);
    disk.insert(disk.end(),b,b+n);
    return true;
}
static bool cache_trim(unsigned n){disk.resize(n);return true;}
static double test_clock(){return 0;}
static bool s7_read_type(unsigned p,unsigned end,uint8_t* value){
    assert(p<end);*value=rd8(p);return true;
}
static void wz_cache_end(const char*);
#define emscripten_get_now test_clock
#include "wz-bodies.inc"
#undef emscripten_get_now

constexpr unsigned sp=1024,receiver=16384,archive=32768,stream=33000,base=40000;
constexpr unsigned dest=41000,entry=42000,chars=43000,ref=44000;
static std::vector<unsigned> steps;
static unsigned pets_loaded,decodes;
static bool no_memory;
static void pet_row(X86 *c,std::u16string_view name,bool skip){
    unsigned at=50000;
    c->r[R_EBP]=at+0x58;
    wr16(at,8);wr32(at+8,at+64);wr32(at+60,name.size()*2);
    memcpy(g_mem+at+64,name.data(),name.size()*2);
    assert(s7_skip_pet(c)==skip);
}
uint32_t guest_call(X86 *c,uint32_t fn,const uint32_t *args,int argc){
    last_error=99;
    if(fn==0x10002a35){
        assert(argc==2 && args[1]==2);
        return no_memory?0:chars;
    }
    if(fn==0x10005e8d){
        assert(argc==2 && args[0]==chars && c->r[R_ECX]==dest);
        wr32(dest,ref);wr32(ref,chars);return 1;
    }
    if(fn==pet_init){
        assert(s7_pet_active());
        ++pets_loaded;
        pet_row(c,u"100.img",pets_loaded>1);
        pet_row(c,u"101.img",pets_loaded!=2);
        pet_row(c,u"bad",pets_loaded>1);
        return 1;
    }
    assert(!argc && c->r[R_ECX]==receiver);
    if(initializer_manager(fn)==&quest)assert(rd32(receiver+quest_context_offset)==12);
    steps.push_back(fn);
    c->r[R_EDX]=999;
    return 1;
}
static void managers(){
    X86 c{};
    c.r[R_ESP]=sp;
    c.r[R_ECX]=receiver;
    assert(!s5_defer_wz_initializer(&c,quest.steps[0].entry));
    s5_enable_lazy_wz(true);
    wr32(receiver+quest_context_offset,12);
    for(auto m:{&quest,&skills,&crafting,&monster_book}){
        wr32(m->slot,receiver);
        steps.clear();
        for(auto init:m->steps){
            if(!init.entry)break;
            c.r[R_ESP]=sp;
            wr32(sp,0);
            assert(!s5_defer_wz_initializer(&c,init.entry));
            wr32(sp,init.continuation);
            c.r[R_ECX]=receiver+1;
            assert(!s5_defer_wz_initializer(&c,init.entry));
            c.r[R_ECX]=receiver;
            assert(s5_defer_wz_initializer(&c,init.entry));
            assert(c.eip==init.continuation && c.r[R_ESP]==sp+4 && c.r[R_EAX]==1);
        }
        assert(m->state==LoadState::pending);
        c.eip=0x009f57cc;
        assert(s5_read_wz_manager(&c,m->slot)==receiver && steps.empty());
        if(m==&quest){
            c.eip=quest_context_store;
            assert(s5_read_wz_manager(&c,m->slot)==receiver && steps.empty());
            wr32(receiver+quest_context_offset,45);
        }
        c.eip=1;last_error=44;
        assert(s5_read_wz_manager(&c,m->slot)==receiver && m->state==LoadState::ready);
        assert(steps.size()==m->queued && c.r[R_EDX]==0 && last_error==44);
        for(unsigned i=0;i<steps.size();++i)assert(steps[i]==m->steps[i].entry);
        assert(s5_read_wz_manager(&c,m->slot)==receiver && steps.size()==m->queued);
        assert(rd32(receiver+quest_context_offset)==45);
    }
    c.r[R_ESP]=sp;wr32(sp,pet_init_return);
    assert(s5_defer_wz_initializer(&c,pet_init));
    c.r[R_ESP]=sp;c.r[R_ECX]=pet_templates;wr32(sp,0x0070aedd);wr32(sp+4,4096);
    for(unsigned id:{100,100,101}){
        wr32(4096,id);s5_require_pet_templates(&c);
        assert(pets_loaded==(id==100?1u:2u) && last_error==44 && !s7_pet_active());
    }
    wr32(sp,0);s5_require_pet_templates(&c);
    assert(!pet_pending && pets_loaded==3);
}
static void decode(X86 *c){
    ++decodes;
    auto start=rd32(archive+64);
    if(rd32(sp)==0x1000da40){
        unsigned type=rd8(start);
        wr16(entry+16,type);memset(g_mem+entry+24,0x65,properties::width(type));
    }else{
        wr32(dest,ref);wr32(ref,chars);wr32(chars-4,4);wr32(chars,0x4241);wr16(chars+4,0);
    }
    wr32(archive+64,start+5);
    c->eip=rd32(sp);c->r[R_ESP]=sp+4;
}
static void property_test(){
    using namespace properties;
    X86 c{};checked_opcodes::field_main=&c;
    wr32(archive,0x100689e8);wr32(archive+28,stream);wr32(archive+72,base+256);
    wr32(stream,0x100689d0);wr32(stream+16,base);wr32(stream+20,256);
    auto request=[&](unsigned id){
        c.r[R_ESP]=sp;
        wr32(sp,id==0?0x1000da17:id==1?0x1000d512:0x1000da40);
        wr32(sp+4,dest);wr32(sp+8,archive);
        wr32(dest,0x10013594);wr32(dest+12,16);wr32(dest+28,archive);wr32(dest+36,entry);
        wr32(entry+8,0x1001471c);wr16(entry+16,0);wr32(entry+32,0);
        wr32(archive+64,base+id*10);wr8(base+id*10,id);
        memset(g_mem+entry+24,0,8);wr32(chars,0);
        s7_property(&c,decode);
        assert(c.eip==rd32(sp) && c.r[R_ESP]==sp+4 && rd32(archive+64)==base+id*10+5);
        if(id<2)assert(rd32(dest)==ref && rd32(chars)==0x4241);
        else{
            assert(rd16(entry+16)==id);
            for(unsigned j=0;j<width(id);++j)assert(rd8(entry+24+j)==0x65);
        }
    };
    wz_cache_map(base,256,"item.wz");
    for(unsigned i=0;i<6;i++)request(i);
    assert(decodes==6 && saved==6 && misses==6);
    properties::wz_cache_end("test");wz_cache_unmap(base);
    const auto good=disk;
    properties::initialized=false;
    wz_cache_map(base,256,"item.wz");
    assert(properties::count==6);
    for(unsigned i=0;i<6;i++)request(i);
    assert(hits==6 && decodes==6 && last_error==44);
    no_memory=true;request(0);
    assert(decodes==7 && last_error==44);
    wz_cache_unmap(base);request(2);
    assert(decodes==8);
    for(bool short_header:{false,true}){
        properties::count=cursor=0;indexTable.assign(slots,0);
        disk=good;
        if(short_header)disk.resize(7);
        else disk.back()^=1;
        properties::initialized=false;
        wz_cache_map(base,256,"item.wz");
        assert(properties::count==0 && disk.empty());
    }
}
int main(){
    g_mem=static_cast<uint8_t*>(calloc(GUEST_SIZE,1));assert(g_mem);
    managers();property_test();free(g_mem);
}
