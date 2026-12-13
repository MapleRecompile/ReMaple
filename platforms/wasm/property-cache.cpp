// Cache only immutable decoded PCOM property data. The file contains no
// guest pointers. A missing, incomplete or stale cache is never required.
#include "resources/wz-cache.hpp"
#include "load-profile.hpp"
#include "resources/checked-opcodes.hpp"
#include "guest.h"
#include "memory.h"
#include "win32.h"
#include <emscripten.h>
#include <algorithm>
#include <cstdio>
#include <cstring>
#include <map>
#include <vector>
#ifdef V083_ASYNC_INDEX
#include <atomic>
#include <thread>
#include <pthread.h>
#endif
#ifdef V083_LOGIN_WARMUP
#include "resources/intro-wz.hpp"
#include <deque>
#endif
bool s7_read_type(uint32_t,uint32_t,uint8_t*);

namespace {
EM_JS(int, cache_size, (), {
    return Module['s7Rows']?.size ?? -1;
});
EM_JS(int, cache_read, (unsigned at, void *p, unsigned n), {
    try {return +Module['s7Rows'].read(at,HEAPU8.subarray(p,p+n));} catch {return 0;}
});
EM_JS(int, cache_append, (const void *p, unsigned n), {
    try {return +Module['s7Rows'].append(HEAPU8.subarray(p,p+n));} catch {return 0;}
});
EM_JS(int, cache_trim, (unsigned n), {
    try {Module['s7Rows'].trim(n);return 1;} catch {return 0;}
});

constexpr unsigned chunk=65536, max_bytes=32u<<20, slots=1u<<20;
constexpr uint32_t key=0x100, text=8;
struct Archive { unsigned id,size; };
std::map<uint32_t,Archive> archives;
struct Header { uint32_t length, checksum; };
struct Row {
    uint32_t offset, span;
    uint16_t kind, bytes;
    uint32_t id;
};
static_assert(sizeof(Row)==16);
alignas(4) uint8_t staging[chunk];
unsigned used=sizeof(Header), cursor, limit, saved, hits, misses, count;
bool initialized, enabled, writable;
std::vector<uint8_t> cache;
std::vector<uint32_t> indexTable;
constexpr std::string_view names[]={"base.wz","character.wz","effect.wz","etc.wz","item.wz",
    "map.wz","mob.wz","morph.wz","npc.wz","quest.wz","reactor.wz","skill.wz","sound.wz",
    "string.wz","tamingmob.wz","ui.wz"};

unsigned width(unsigned kind){
    switch(kind){case 2:return 2; case 3:case 4:return 4; case 5:return 8; default:return 0;}
}

uint32_t checksum(const uint8_t *p,unsigned n){
    uint32_t h=2166136261u;
    while(n--) h=(h^*p++)*16777619u;
    return h;
}
Row rowAt(const uint8_t *p){
    Row r;
    std::memcpy(&r,p,sizeof r);
    return r;
}
unsigned slotFor(unsigned id,unsigned offset,unsigned kind,
                 const std::vector<uint8_t>& data=cache,const std::vector<uint32_t>& table=indexTable){
    unsigned s=((offset*2654435761u)^(id*0x9e3779b9u)^(kind*0x85ebca6bu))>>12;
    while(table[s]){
        const auto r=rowAt(data.data()+table[s]);
        if(r.offset==offset && r.id==id && r.kind==kind) break;
        s=(s+1)&(slots-1);
    }
    return s;
}
// The worker and serial loader use identical validation and first-row
// precedence. Neither publishes offsets from a partially validated chunk.
bool indexChunk(const std::vector<uint8_t>& source,std::vector<uint32_t>& table,
                unsigned at,Header h,unsigned& rows){
    const auto *data=source.data()+at;
    if(checksum(data+sizeof h,h.length-sizeof h)!=h.checksum)return false;
    // Validate the complete chunk before publishing any offsets.
    for(unsigned i=sizeof h;i<h.length;){
        if(h.length-i<sizeof(Row)) return false;
        const auto r=rowAt(data+i);
        i+=sizeof r;
        if(r.id>=std::size(names) || !r.span || r.span>65536 || r.bytes>h.length-i) return false;
        if(r.kind==key || r.kind==text){
            if(r.bytes%2) return false;
        } else if(!width(r.kind) || width(r.kind)!=r.bytes || r.span>9) return false;
        i+=r.bytes;
    }
    for(unsigned i=sizeof h;i<h.length && rows<slots/2;){
        const auto r=rowAt(data+i);
        auto &pos=table[slotFor(r.id,r.offset,r.kind,source,table)];
        if(!pos){pos=at+i; ++rows;}
        i+=sizeof r+r.bytes;
    }
    return true;
}
bool validLength(unsigned n,unsigned remaining){
    return n<=chunk && n>=sizeof(Header)+sizeof(Row) && n<=remaining;
}
bool loadChunk(){
    Header h;
    if(limit-cursor<sizeof h || !cache_read(cursor,&h,sizeof h) ||
       !validLength(h.length,limit-cursor)) return false;
    if(!cache_read(cursor+sizeof h,cache.data()+cursor+sizeof h,h.length-sizeof h) ||
       !indexChunk(cache,indexTable,cursor,h,count)) return false;
    cursor+=h.length;
    return true;
}
void loadSlice(double budget){
    const double until=emscripten_get_now()+budget;
    while(cursor<limit){
        if(!loadChunk()){
            writable=cache_trim(cursor);
            limit=cursor;
            std::fprintf(stderr,"S7_CACHE_INVALID at=%u\n",cursor);
            break;
        }
        if(emscripten_get_now()>=until) break;
    }
    if(cursor==limit) std::fprintf(stderr,"S7_CACHE_INDEX rows=%u bytes=%u\n",count,cursor);
}
#ifdef V083_ASYNC_INDEX
#include "../../tools/s85/index.inc"
#endif
#ifdef V083_LOGIN_WARMUP
// Guest calls run under the scheduler baton. The OPFS handle belongs
// to the game Worker. Keep encoded chunks ordered until that Worker
// drains them during normal frame waits, including the last short chunk.
std::deque<std::vector<uint8_t>> pending;
unsigned buffered=0,peak=0;
void drain(){
    const auto end=emscripten_get_now()+2;
    while(!pending.empty()){
        const auto& front=pending.front();
        if(!cache_append(front.data(),front.size())){
            writable=false;
            pending.clear();
            buffered=0;
            return;
        }
        buffered-=front.size();
        pending.pop_front();
        if(emscripten_get_now()>=end)break;
    }
}
#endif
void flush(){
    if(!writable || used==sizeof(Header)) return;
    Header h{used,checksum(staging+sizeof(Header),used-sizeof(Header))};
    std::memcpy(staging,&h,sizeof h);
#ifdef V083_LOGIN_WARMUP
    if(!pending.empty() || (s6_intro_worker && guest_current_context()==s6_intro_worker)){
        if(used<=max_bytes-buffered){
            pending.emplace_back(staging,staging+used);
            buffered+=used;
            peak=std::max(peak,buffered);
        }else writable=false;
    }else
#endif
    if(!cache_append(staging,used)) writable=false;
    used=sizeof h;
}
void record(Row row,const uint8_t *value){
    if(!writable || count>=slots/2 || cursor<limit || sizeof(Header)+sizeof row+row.bytes>chunk) return;
    if(used+sizeof row+row.bytes>chunk) flush();
    if(!writable) return;
    std::memcpy(staging+used,&row,sizeof row);
    used+=sizeof row;
    if(row.bytes) std::memcpy(staging+used,value,row.bytes);
    used+=row.bytes;
    ++saved;
}

// Use the same guest BSTR constructor as the Native cache. The smart
// string is owned and released by the current guest, never by OPFS.
bool restore(X86 *c,uint32_t dst,const uint8_t *p,unsigned bytes){
    const X86 before=*c;
    const auto error=get_last_error();
    const auto str=guest_call(c,0x10002a35u,0u,bytes/2);
    if(str){
        if(bytes) std::memcpy(gm_ptr(str),p,bytes);
        c->r[R_ECX]=dst;
        guest_call(c,0x10005e8du,str,0u);
    }
    *c=before;
    set_last_error(error);
    return str!=0;
}

bool property(X86 *c,void (*decode)(X86 *)){
    const auto sp=c->r[R_ESP];
    if(!gm_valid(sp,16)) return false;
    const auto ret=rd32(sp), out=rd32(sp+4);
    uint32_t archive,dst,kind;
    if(ret==0x1000da17 || ret==0x1000d512){
        if(!gm_valid(out,4)) return false;
        archive=rd32(sp+8);
        dst=out;
        kind=ret==0x1000da17 ? key : text;
    } else if(ret==0x1000da40){
        if(!gm_valid(out,44) || rd32(out)!=0x10013594 || !(rd32(out+12)&16)) return false;
        archive=rd32(out+28);
        const auto entry=rd32(out+36);
        if(!gm_valid(entry,36) || rd32(entry+8)!=0x1001471c || rd32(entry+32) || rd16(entry+16)) return false;
        dst=entry+16;
        kind=0;
    } else return false;
    if(!gm_valid(archive,80) || rd32(archive)!=0x100689e8) return false;
    const auto stream=rd32(archive+28);
    if(!gm_valid(stream,24) || rd32(stream)!=0x100689d0) return false;
    const auto base=rd32(stream+16), pos=archive+64, start=rd32(pos), end=rd32(archive+72);
    auto it=archives.find(base);
    if(it==archives.end() || rd32(stream+20)!=it->second.size ||
       start<base || start>=end || end-base>it->second.size) return false;
    const auto id=it->second.id, offset=start-base;
    if(!kind){
        uint8_t type;
        if(!s7_read_type(start,end,&type) || !width(type)) return false;
        kind=type;
    }
    if(count){
        const auto at=indexTable[slotFor(id,offset,kind)];
        if(at){
            const auto row=rowAt(cache.data()+at);
            const auto *value=cache.data()+at+sizeof row;
            if(row.span>end-start) return false;
            if(width(kind)){
                wr16(dst,uint16_t(kind));
                std::memcpy(gm_ptr(dst+8),value,row.bytes);
            } else if(!restore(c,dst,value,row.bytes)) return false;
            c->r[R_EAX]=dst;
            wr32(pos,start+row.span);
            c->r[R_ESP]=sp+4;
            c->eip=ret;
            ++hits;
            return true;
        }
    }
    if(cursor<limit) return false;
    ++misses;
    decode(c);
    const auto next=rd32(pos);
    if(c->eip!=ret || c->r[R_ESP]!=sp+4 || next<=start || next>end || next-start>65536) return true;
    unsigned ptr=dst+8,n=width(kind);
    if(n){
        if(rd16(dst)!=kind || next-start>9) return true;
    } else {
        const auto ref=rd32(dst);
        if(!ref || !gm_valid(ref,4)) return true;
        ptr=rd32(ref);
        if(ptr<4 || !gm_valid(ptr-4,4)) return true;
        n=rd32(ptr-4);
        if(n>65534 || n%2 || !gm_valid(ptr,n+2)) return true;
    }
    record({offset,next-start,uint16_t(kind),uint16_t(n),id},gm_ptr(ptr));
    return true;
}
}

static void initRows(){
    if(!initialized){
        initialized=true;
        const int bytes=cache_size();
        writable=enabled=bytes>=0 && unsigned(bytes)<=max_bytes;
        if(enabled && bytes){
            limit=bytes;
#ifdef V083_ASYNC_INDEX
            if(indexJob.start(bytes))return;
#endif
            cache.resize(bytes);
            indexTable.resize(slots);
            // The earliest records are requested before the first Present.
            // Prime that prefix here, then finish during frame waits.
#ifdef V083_ASYNC_INDEX
            loadSlice(2);
#else
            loadSlice(40);
#endif
        }
    }
}
#ifdef V083_ASYNC_INDEX
extern "C" void __real__Z7s7_pollv();
extern "C" void __wrap__Z7s7_pollv(){
    __real__Z7s7_pollv();
    if(checked_opcodes::field_main && guest_current_context()==checked_opcodes::field_main){
        initRows();
        indexJob.pump();
    }
}
#endif
void wz_cache_map(uint32_t base,uint32_t size,std::string_view name){
    initRows();
#ifdef V083_ASYNC_INDEX
    if(guest_current_context()==checked_opcodes::field_main)indexJob.pump();
#endif
    if(!enabled) return;
    for(unsigned i=0;i<std::size(names);++i)
        if(name==names[i]) archives[base]={i,size};
}
void wz_cache_unmap(uint32_t base){archives.erase(base);}
void wz_cache_end(const char *manager){
    flush();
#ifdef V083_LOGIN_WARMUP
    std::fprintf(stderr,"S8_LOAD_BUFFER peak=%u pending=%u\n",peak,buffered);
#endif
    std::fprintf(stderr,"S7_CACHE %s hits=%u misses=%u saved=%u\n",manager,hits,misses,saved);
}
void s7_cache_slice(){
#ifdef V083_ASYNC_INDEX
    if(indexJob.running){
        if(guest_current_context()==checked_opcodes::field_main)indexJob.pump();
    }else
#endif
    if(enabled && cursor<limit) loadSlice(0.6);
#ifdef V083_LOGIN_WARMUP
    if(guest_current_context()==checked_opcodes::field_main && !pending.empty())drain();
#endif
}
void s7_property(X86 *c,void (*decode)(X86 *)){
    load_profile::Scope profile(load_profile::property);
    bool eligible=c==checked_opcodes::field_main;
#ifdef V083_LOGIN_WARMUP
    eligible=eligible || c==s6_intro_worker;
#endif
    if(!enabled || !eligible || !property(c,decode)) decode(c);
}
