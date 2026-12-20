// Isolate the real Native cache adapter from the server and the live client.
#define GUEST_SIZE 0xa62000u
constexpr unsigned fixture_size=65536;
#include "../../runtime/resources/wz-cache.cpp"
#include <cassert>

static uint8_t arena[GUEST_SIZE];
uint8_t *g_mem = arena;
uint32_t g_watch_len, g_watch_base, g_dirty_count;
RecompDirty g_dirty[RECOMP_DIRTY_SLOTS];
struct WatchedStore {
    uint32_t address, size;
    uint64_t value;
    bool operator==(const WatchedStore&) const = default;
};
static std::vector<WatchedStore> stores;
void recomp_watch_hit(uint32_t address, uint32_t size, uint64_t value) {
    assert(g_watch_len);
    stores.push_back({address,size,value});
}
static uint32_t current_parent, current_name, current_base;
static unsigned bound, lazy_reads, allocations, constructed, destroyed;
constexpr uint32_t child=30000, vtable=31000, frame=40000;
const int recomp_resumable_stacks=1;
void recomp_callback_return(X86*) { std::abort(); }
int recomp_is_call_return(uint32_t) { std::abort(); }
int recomp_module_is_call_return(uint32_t) { std::abort(); }
int32_t recomp_index_of(uint32_t) { std::abort(); }
int32_t recomp_module_lookup(uint32_t) { std::abort(); }
constexpr uint32_t pool=32000, stream_object=34000, active_count=35000;
static uint32_t import_word(uint32_t at) {
    if (at==0x1006eb4c) return pool;
    if (at==0x1006eb50) return 0;
    if (at==0x1006709c) return at;
    if (at==0x10067000 || at==0x10067004) return at;
    if (at==0x100689e8+64) return 0x1005af92;
    return rd32(at);
}
#define rd32 import_word
#define CALL_FN(address) recomp_call(c,0x##address)
#define TAIL_FN(address) fn_##address(c)
#define s3_instruction(c,pc,...) ((c)->eip=(pc))
#define s3_verify_return(c,pc) assert((c)->eip==(pc))
#include "archive-count-original.inc"
#include "archive-destroy-original.inc"
#include "subarchive-original.inc"
#undef rd32
static uint64_t growth_steps, growth_progress;
static unsigned clear_calls, release_calls, rotate_calls;
static X86 release_cpu;
#undef TAIL_FN
#define TAIL_FN(address) (c->eip=0x##address)
#undef s3_instruction
#define s3_instruction(c,pc,...) (++growth_steps,(c)->eip=(pc))
#include "table-clear-original.inc"
#include "rehash-original.inc"
void recomp_div_error(X86*,uint32_t) { std::abort(); }

static void growth_clear(X86 *c) {
    ++clear_calls;
    fn_00a61040(c);
}

// Run the runtime's scalar REP STOSD path in the isolated arena.
int recomp_rep_bulk(X86*, uint32_t width, int stos) {
    assert(width==4 && stos==1);
    return 0;
}
void recomp_backedge_poll() { std::abort(); }

void recomp_call(X86* c,uint32_t target) {
    const auto sp=c->r[R_ESP], self=c->r[R_ECX];
    unsigned bytes=4;
    switch (target) {
    case 0xa61040:
        if (!wz_cache_rehash(c,growth_clear,growth_steps,growth_progress))
            growth_clear(c);
        return;
    case 0xa61004:
        ++rotate_calls;
        return fn_00a61004(c);
    case 0xa61014: return fn_00a61014(c);
    case 0x4031ed:
        assert(rd32(sp+4)==rd32(c->r[R_EBP]-8));
        ++release_calls;
        release_cpu=*c;
        bytes+=4;
        break;
    case 0x1000ec01: return fn_1000ec01(c);
    case 0x1005e090: return fn_1005e090(c);
    case 0x1005af92: return fn_1005af92(c);
    case 0x1005b8a8: return fn_1005b8a8(c);
    case 0x1005b8b9: return fn_1005b8b9(c);
    case 0x1005b1af:
        wr32(active_count,1);
        wr32(pool+20,0x7777);
        wr32(child,vtable);
        wr32(child+4,vtable+32);
        wr32(vtable+4,0x1005b8a8);
        wr32(vtable+8,0x1005b8b9);
        wr32(vtable+32,0x1005b8fd);
        c->r[R_EAX]=child;
        break;
    case 0x10053d00:
        assert(rd32(sp+4)==current_name && rd32(sp+8)==1);
        wr32(self,current_name);
        bytes+=8;
        break;
    case 0x1005a8dd:
        assert(self==child && rd32(rd32(sp+4))==current_name);
        assert(rd32(sp+8)==current_parent && rd32(sp+12)==7);
        assert(rd32(current_parent+64)==current_base+37);
        wr32(child+28,stream_object);
        wr32(stream_object-12,2);
        wr32(child+56,36000);
        wr32(child+60,37000);
        bytes+=12;
        break;
    case 0x100540b6:
        if (self==37000) assert(rd32(child+56)==36000);
        else if (self==36000) assert(!rd32(child+60));
        else assert(self==current_name);
        break;
    case 0x1005b922: return fn_1005b922(c);
    case 0x1005b954: return fn_1005b954(c);
    case 0x1005b0e3: return fn_1005b0e3(c);
    case 0x100537a7: return fn_100537a7(c);
    case 0x100532a9: return fn_100532a9(c);
    case 0x100544b8: return fn_100544b8(c);
    case 0x100512a1:
        assert(self==pool+12 && !rd32(pool+16));
        wr32(self,99);
        wr32(self+4,1);
        break;
    case 0x100523c7:
        assert(rd32(sp+4)==child+8 && !rd32(sp+8) && !rd32(sp+12));
        break;
    case 0x1006709c:
        assert(rd32(sp+4)==child+40 && !rd32(child+56) && !rd32(child+60));
        c->r[R_EAX]=0;
        bytes+=4;
        break;
    case 0x10067000:
    case 0x10067004:
    {
        auto counter=rd32(sp+4);
        if (counter==0x1006e594) counter=active_count;
        assert(counter==child+12 || counter==active_count || counter==stream_object-12);
        c->r[R_EAX]=rd32(counter)+(target==0x10067000 ? 1u : UINT32_MAX);
        wr32(counter,c->r[R_EAX]);
        bytes+=4;
        break;
    }
    case 0x1005b8fd:
        assert(self==child+4 && rd32(sp+4)==1 && rd32(child+12)==0);
        ++destroyed;
        return fn_1005b8fd(c);
    default: std::abort();
    }
    c->eip=rd32(sp);
    c->r[R_ESP]=sp+bytes;
}
static uint32_t error_code;
static bool fail_string;
static uint32_t replace_at;
static void replace_archive();
constexpr uint32_t bstr=26000, output_string=27000;
uint32_t guest_call(X86* cpu, uint32_t target, const uint32_t* args, int argc) {
    if (target==replace_at) replace_archive();
    if (target==0x10002a35) {
        assert(argc==2 && args[0]==0 && args[1]==3);
        ++allocations;
        error_code=777;
        cpu->r[R_EDX]=0;
        if (fail_string) return 0;
        wr32(bstr-4,6);
        return bstr;
    }
    if (target==0x10005e8d) {
        assert(argc==2 && args[0]==bstr && !args[1]);
        assert(cpu->r[R_ECX]==output_string && rd32(bstr-4)==6);
        wr32(output_string, bstr);
        ++constructed;
        error_code=999;
        return output_string;
    }
    assert(target==0x1000aa98 && argc==3);
    assert(args[0]==current_name && args[1]==current_parent && args[2]==7);
    assert(rd32(current_parent+64)==current_base+37);
    cpu->r[R_ESP]=frame;
    cpu->fs_base=128;
    wr32(frame,12345);
    for (int i=0;i<argc;++i) wr32(frame+4+4*i,args[i]);
    fn_1000aa98(cpu);
    assert(cpu->eip==12345 && cpu->r[R_ESP]==frame+16 && !rd32(128));
    assert(rd32(current_parent+64)==current_base+44 && rd32(child+12)==1);
    cpu->r[R_ESI]=0xdeadc0de;
    ++bound;
    return 0;
}
void set_last_error(uint32_t code) { error_code=code; }
uint32_t get_last_error() { return error_code; }

constexpr uint32_t stack=512, out=1024, archive=2048, stream=3072, entry=4096;
static unsigned original_calls;
static void original(X86 *cpu) {
    assert(cpu->eip == value_reader);
    const auto cursor = rd32(archive+64);
    wr16(entry+16, rd8(cursor));
    wr32(entry+24, rd32(cursor+1));
    wr32(archive+64, cursor+5);
    cpu->r[R_EAX] = entry+16;
    cpu->r[R_ESP] += 4;
    cpu->eip = rd32(stack);
    ++original_calls;
}

static void lazy_original(X86* cpu) {
    assert(cpu->eip==value_reader && rd32(current_parent+64)==current_base+32);
    wr32(entry+32, current_parent);
    wr32(current_parent+64, current_base+44);
    cpu->r[R_EAX]=entry+16;
    cpu->r[R_ESP]+=4;
    cpu->eip=rd32(stack);
    ++lazy_reads;
}

static void lazy(uint32_t base, bool warm) {
    current_base=base;
    current_parent=warm ? archive+128 : archive;
    current_name=warm ? 5100 : 5200;
    if (warm) std::memcpy(gm_ptr(current_parent),gm_ptr(archive),80);
    wr32(current_parent+64,base+32);
    wr32(out+28,current_parent);
    wr32(out+32,current_parent);
    wr32(out+40,entry+8);
    wr16(entry+16,0);
    wr32(entry,5000);
    wr32(5000,current_name);
    X86 cpu{};
    cpu.r[R_ESP]=stack;
    cpu.r[R_ESI]=0x1234;
    const auto previous_reads=lazy_reads, previous_bound=bound;
    if (warm) {
        wr32(out+40,entry);
        assert(!wz_cache_decode(&cpu,value_reader,lazy_original));
        assert(rd32(current_parent+64)==base+32 && cpu.r[R_ESP]==stack && !rd32(entry+32));
        wr32(out+40,entry+8);
    }
    assert(wz_cache_decode(&cpu,value_reader,lazy_original));
    assert(lazy_reads==previous_reads+!warm && bound==previous_bound+warm);
    assert(cpu.r[R_ESI]==0x1234 && cpu.r[R_EAX]==entry+16 && cpu.eip==rd32(stack));
    assert(cpu.r[R_ESP]==stack+4 && rd32(entry+32)==(warm ? child : current_parent));
    assert(rd32(current_parent+64)==base+44 && objects==warm);
    if (warm) {
        const auto before=destroyed;
        X86 release{};
        release.r[R_ECX]=entry+32;
        release.r[R_ESP]=frame;
        wr32(frame,12345);
        wr32(frame+4,0);
        fn_1000ec01(&release);
        assert(release.eip==12345 && release.r[R_ESP]==frame+8);
        assert(!rd32(entry+32) && destroyed==before+1 && !rd32(active_count));
        assert(!rd32(child+28) && rd32(stream_object-12)==1);
        assert(rd32(pool+20)==child && rd32(child)==0x7777);
        assert(!rd32(pool+12) && !rd32(pool+16));
    }
}

static void string_original(X86* cpu) {
    assert(cpu->eip==string_reader);
    wr32(output_string,28000);
    wr32(28000,29000);
    wr32(28996,6);
    wr16(29000,0x41);
    wr16(29002,0);
    wr16(29004,0x4e2d);
    wr32(archive+64,current_base+57);
    cpu->r[R_EAX]=output_string;
    cpu->r[R_ESP]+=4;
    cpu->eip=rd32(stack);
}

static void string_row(uint32_t base, bool warm) {
    wr32(archive+64,base+48);
    wr32(stack,0x1000d512);
    wr32(stack+4,output_string);
    wr32(stack+8,archive);
    X86 cpu{};
    cpu.r[R_ESP]=stack;
    cpu.r[R_EDX]=42;
    error_code=321;
    const auto prior=constructed;
    if (warm) {
        fail_string=true;
        assert(!wz_cache_decode(&cpu,string_reader,string_original));
        assert(error_code==321 && cpu.r[R_EDX]==42 && cpu.r[R_ESP]==stack);
        assert(!rd32(output_string) && rd32(archive+64)==base+48 && constructed==prior);
        fail_string=false;
    }
    assert(wz_cache_decode(&cpu,string_reader,string_original));
    assert(constructed==prior+warm && error_code==321 && cpu.r[R_EDX]==42);
    assert(cpu.r[R_ESP]==stack+4 && cpu.r[R_EAX]==output_string && cpu.eip==rd32(stack));
    assert(rd32(archive+64)==base+57);
    if (warm) {
        assert(rd32(output_string)==bstr && rd16(bstr)==0x41 && rd16(bstr+2)==0);
        assert(rd16(bstr+4)==0x4e2d && !rd16(bstr+6));
    }
}

enum class Change { remap, stream_pointer, limit };
static Change change;
static void replace_archive() {
    replace_at=0;
    if (change==Change::remap) {
        const auto prior=archives.at(current_base).generation;
        wz_cache_unmap(current_base);
        wz_cache_map(current_base,128,"quest.wz");
        // Open the replacement through an independent nested call. Its
        // unchanged cursor prevents the miss from recording a row.
        wr32(archive+64,current_base+60);
        X86 nested{};
        nested.r[R_ESP]=stack;
        assert(wz_cache_decode(&nested,string_reader,[](X86* cpu) {
            cpu->r[R_ESP]+=4;
            cpu->eip=rd32(stack);
        }));
        assert(archives.at(current_base).generation!=prior);
    } else if (change==Change::stream_pointer) {
        std::memcpy(gm_ptr(stream+128),gm_ptr(stream),24);
        wr32(archive+28,stream+128);
    } else {
        wr32(archive+72,current_base+100);
    }
    wr32(archive+64,current_base+61);
}

static void callback_lifetimes() {
    current_base=8192;
    for (auto event : {Change::remap, Change::stream_pointer, Change::limit})
    for (auto target : {string_reader, 0x10002a35u, 0x10005e8du}) {
        change=event;
        std::memset(arena,0,fixture_size);
        wr32(archive,0x100689e8);
        wr32(archive+28,stream);
        wr32(archive+72,current_base+128);
        wr32(stream,0x100689d0);
        wr32(stream+16,current_base);
        wr32(stream+20,128);
        wz_cache_map(current_base,128,"quest.wz");
        wz_cache_begin("quest",256);
        if (target!=string_reader) string_row(current_base,false);
        wr32(archive+64,current_base+48);
        wr32(stack,0x1000d512);
        wr32(stack+4,output_string);
        wr32(stack+8,archive);
        wr32(output_string,0);
        X86 cpu{};
        cpu.r[R_ESP]=stack;
        replace_at=target;
        assert(wz_cache_decode(&cpu,string_reader,[](X86* c) {
            assert(replace_at==string_reader);
            string_original(c);
            replace_archive();
        }));
        assert(!replace_at && cpu.eip==rd32(stack) && cpu.r[R_ESP]==stack+4);
        assert(cpu.r[R_EAX]==output_string && rd32(archive+64)==current_base+61);
        if (target!=string_reader) {
            assert(rd32(output_string)==bstr && rd16(bstr)==0x41);
            assert(!rd16(bstr+2) && rd16(bstr+4)==0x4e2d);
        }
        const auto &active=archives.at(current_base);
        if (event==Change::remap || target==string_reader)
            assert(active.rows.empty() && !active.dirty);
        wz_cache_unmap(current_base);
        wz_cache_end("quest");
    }
    std::puts("Nine WZ callback lifetime cases passed");
}

static void clear_table(X86* cpu) {
    assert(cpu->eip == 0xa61040);
    const auto sp = cpu->r[R_ESP];
    const auto pc = rd32(sp), table = rd32(sp+4), length = rd32(sp+12);
    fn_00a61040(cpu);
    assert(cpu->eip==pc && cpu->r[R_ESP]==sp+4 && cpu->r[R_EAX]==table);
    for (unsigned i=0; i<length; ++i) assert(!rd8(table+i));
}

static void rehash(bool warm, uint32_t delta, uint32_t pc=0x76a14b, bool narrow=false,
                   bool recover=false) {
    constexpr uint32_t bp=6000, map=320, sp=5600;
    const auto old=6200+delta, table=6400+delta, first=6600+delta, second=first+16;
    wr32(map+4,table);
    wr32(map+8,4);
    wr32(map+12,2);
    wr32(old,first);
    wr32(first+4,second);
    const uint32_t high = narrow ? (warm ? 0xbeef0000u : 0x12340000u) : 0;
    wr32(first+8,high|32);
    wr32(second+8,high|160);
    wr32(bp-8,old);
    wr32(bp-4,old+8);
    wr32(bp+8,4);
    wr32(sp,pc);
    wr32(sp+4,table);
    wr32(sp+12,16);
    std::memset(gm_ptr(table),0xcd,16);
    X86 cpu{};
    cpu.r[R_ESP]=sp;
    cpu.r[R_EBP]=bp;
    cpu.r[R_ESI]=map;
    cpu.r[R_EDI]=old;
    cpu.r[R_EBX]=table;
    uint64_t executed=100, next_progress=1000;
    auto dispatch=[&](X86 *c, void (*clear)(X86*)) {
        return wz_cache_rehash(c,clear,executed,next_progress);
    };
    cpu.eflags_df=1;
    assert(!dispatch(&cpu,[](X86*) { std::abort(); }));
    assert(rd32(table)==0xcdcdcdcdu && cpu.r[R_ESP]==sp);
    cpu.eflags_df=0;
    for (auto site : {pc-5, pc+12, 0xa61004u, 0xa6103cu, 0xa61040u, 0xa61097u}) {
        arena[site]^=1;
        assert(!dispatch(&cpu,[](X86*) { std::abort(); }));
        arena[site]^=1;
        assert(!stored_indexes && !restored_indexes && !restored_nodes);
        assert(cpu.r[R_ESP]==sp && rd32(table)==0xcdcdcdcdu);
    }
    // All arguments agree on the destination, but it aliases live state.
    for (uint32_t bad : {old, first+12, map+4, bp-4, sp+4, sp-20}) {
        wr32(map+4,bad);
        wr32(sp+4,bad);
        cpu.r[R_EBX]=bad;
        const auto before=cpu;
        const std::vector<uint8_t> bytes(arena,arena+fixture_size);
        assert(!dispatch(&cpu,[](X86*) { std::abort(); }));
        assert(!std::memcmp(arena,bytes.data(),fixture_size));
        assert(!std::memcmp(cpu.r,before.r,sizeof cpu.r) && cpu.eip==before.eip);
        assert(!stored_indexes && !restored_indexes && !restored_nodes);
    }
    wr32(map+4,table);
    wr32(sp+4,table);
    cpu.r[R_EBX]=table;
    // An open second copy cannot be selected by map iteration order.
    const auto shadow = current_base==8192 ? 16384u : 8192u;
    wz_cache_map(shadow,128,manager_name=="skills" ? "skill.wz" : "quest.wz");
    archives.at(shadow).opened=true;
    assert(!dispatch(&cpu,[](X86*) { std::abort(); }));
    assert(archives.at(shadow).rows.empty() && !archives.at(shadow).dirty);
    assert(!stored_indexes && !restored_indexes && !restored_nodes);
    wz_cache_unmap(shadow);
    if (warm) {
        wr32(first+8,high|33);
        assert(!dispatch(&cpu,clear_table));
        assert(rd32(table)==0xcdcdcdcdu && cpu.r[R_ESP]==sp);
        wr32(first+8,high|32);
        // Perturb the callback result and require a clean continuation.
        static uint32_t site;
        for (auto address : {0xa61014u, 0xa61040u, old+4, first+4, second+8,
                             table+12, map+12, bp+8, 0u, 1u}) {
            site=address;
            auto changed=cpu;
            auto perturb=[](X86* c) {
                clear_table(c);
                if (!site) g_watch_len=fixture_size;
                else if (site==1) ++c->r[R_EBX];
                else arena[site]^=1;
            };
            assert(dispatch(&changed,perturb));
            g_watch_len=0;
            if (site>1) arena[site]^=1;
            assert(changed.eip==pc && changed.r[R_ESP]==sp+4 && changed.r[R_EDI]==old);
            assert(changed.r[R_EBX]==table+(site==1) && executed==100);
            assert(!restored_indexes && !restored_nodes && rd32(first+4)==second);
            assert(!rd32(second+4) && !rd32(table+4));
            std::memset(gm_ptr(table),0xcd,16);
        }
        // A nonlocal return from the original clear must not install links.
        for (bool change_pc : {false,true}) {
            auto diverted=cpu;
            auto bad_pc=[](X86* c) { clear_table(c); ++c->eip; };
            auto bad_sp=[](X86* c) { clear_table(c); c->r[R_ESP]+=4; };
            assert(dispatch(&diverted,change_pc ? +bad_pc : +bad_sp));
            assert(diverted.r[R_EDI]==old && rd32(first+4)==second && !rd32(second+4));
            assert(!rd32(table+4) && !restored_indexes && !restored_nodes);
            std::memset(gm_ptr(table),0xcd,16);
        }
    }
    // Two keys with zero low five bits in a single chain, one empty bucket.
    constexpr unsigned cost=2*66+2*6+1, edges=2*5+1;
    assert(executed==100);
    if (warm) {
        for (bool poll : {false,true}) {
            auto fallback=cpu;
            fallback.backedge_count=poll ? 4096-edges : 0;
            next_progress=poll ? 1000 : executed+cost+5;
            assert(dispatch(&fallback,clear_table));
            assert(fallback.eip==pc && fallback.r[R_ESP]==sp+4 && fallback.r[R_EDI]==old);
            assert(executed==100 && fallback.backedge_count==(poll ? 4096-edges : 0));
            assert(!rd32(table+4) && rd32(first+4)==second && !rd32(second+4));
            assert(!restored_indexes && !restored_nodes);
            std::memset(gm_ptr(table),0xcd,16);
        }
    }
    next_progress=executed+cost+6;
    cpu.backedge_count=4095-edges;
    const bool resume=warm || recover;
    assert(dispatch(&cpu,clear_table)==resume);
    assert(executed==100+resume*cost && cpu.backedge_count==4095-edges+resume*edges);
    assert(rd32(bp-8)==old);
    if (resume) {
        assert(cpu.r[R_EDI]==old+8 && cpu.r[R_ESP]==sp+4 && cpu.eip==pc);
        assert(rd32(table+4)==second && rd32(second+4)==first && !rd32(first+4));
        assert(rd32(sp-8)==0xa61011 && rd32(sp-4)==160 && rd32(sp)==5);
        assert(rd32(sp+4)==pc+(narrow ? 33 : 32) && rd32(sp+8)==160 && rd32(sp+12)==5);
        assert(cpu.r[R_EAX]==table+4 && cpu.r[R_EDX]==first && !cpu.r[R_ESI]);
        assert(restored_indexes==1 && restored_nodes==2);
    } else {
        assert(rd32(table)==0xcdcdcdcdu && cpu.r[R_EDI]==old);
        assert(stored_indexes==1 && rd32(first+4)==second);
    }
}

static void run(uint32_t base, uint32_t value, bool warm) {
    std::memset(arena, 0, fixture_size);
    wr32(stack, 0x1000da40);
    wr32(stack+4, out);
    wr32(out, 0x10013594);
    wr32(out+12, 16);
    wr32(out+28, archive);
    wr32(out+36, entry);
    wr32(entry+8, 0x1001471c);
    wr32(archive, 0x100689e8);
    wr32(archive+28, stream);
    wr32(archive+64, base+17);
    wr32(archive+72, base+128);
    wr32(stream, 0x100689d0);
    wr8(stream+8,0x44);
    wr32(stream+16, base);
    wr32(stream+20, 128);
    wr8(base+17, 3);
    wr32(base+18, value);
    wr8(base+32, 9);
    wr32(base+33, 7);
    wz_cache_map(base, 128, "skill.wz");
    wz_cache_begin("skills", 256);
    X86 cpu{};
    cpu.r[R_ESP] = stack;
    const auto before = original_calls;
    assert(wz_cache_decode(&cpu, value_reader, original));
    assert(cpu.eip == rd32(stack) && cpu.r[R_ESP] == stack+4 && cpu.r[R_EAX] == entry+16);
    assert(rd16(entry+16)==3 && rd32(entry+24)==value && rd32(archive+64)==base+22);
    assert(original_calls==before+!warm && hits==warm && misses==!warm);
    lazy(base,warm);
    string_row(base,warm);
    rehash(warm,warm ? 256 : 0);
    wz_cache_end("skills");
    assert(archives.at(base).rows.empty() && !archives.at(base).opened);
    wz_cache_unmap(base);
    assert(archives.empty());
}

static void index_routes() {
    struct Route { uint32_t pc; bool skill, narrow; };
    constexpr Route routes[] = {
        {0x76a14b,true,false}, {0x76a21a,true,false}, {0x76a2e9,true,false},
        {0x728f72,false,true}, {0x729174,false,true}, {0x729433,false,true},
        {0x4ec09d,false,true}, {0x72901e,false,false}, {0x7290c9,false,false}
    };
    for (const auto &code : e2::wz::growth_code) unsetenv(code.setting);
    unsetenv("V083_E2_MAPLESTORY");
    setenv("V083_E2","recovered",1);
    configure_growth();
    for (auto mode : growth_modes) assert(mode==e2::Mode::recovered);
    setenv("V083_E2_MAPLESTORY","original",1);
    for (bool recover : {false,true}) for (size_t i=0; i<std::size(routes); ++i) {
        const auto route=routes[i];
        const auto &code=e2::wz::growth_code[i];
        assert(route.pc==code.continuation && code.narrow==route.narrow);
        setenv(code.setting,recover ? "recovered" : "off",1);
        configure_growth();
        for (size_t j=0; j<growth_count; ++j)
            assert(growth_modes[j]==(i!=j ? e2::Mode::original :
                   recover ? e2::Mode::recovered : e2::Mode::existing));
        directory=std::string(recover ? "recovered-" : "index-")+std::to_string(route.pc);
        assert(std::filesystem::create_directory(directory));
        const auto manager=route.skill ? "skills" : "quest";
        for (bool warm : {false,true}) {
            std::memset(arena,0,fixture_size);
            current_base=warm ? 16384 : 8192;
            wr32(archive,0x100689e8);
            wr32(archive+28,stream);
            wr32(archive+72,current_base+128);
            wr32(stream,0x100689d0);
            wr32(stream+16,current_base);
            wr32(stream+20,128);
            wz_cache_map(current_base,128,route.skill ? "skill.wz" : "quest.wz");
            wz_cache_begin(manager,256);
            string_row(current_base,warm);
            rehash(warm,warm ? 256 : 0,route.pc,route.narrow,recover);
            const auto &counts=growth_counts[i];
            assert(counts.resumed==(warm || recover) && !counts.bypassed);
            assert(counts.diverted==(warm ? 2 : 0));
            assert(counts.declined==(warm ? 26u : 13u+!recover));
            assert(stored_indexes==!warm);
            wz_cache_end(manager);
            wz_cache_unmap(current_base);
            assert(archives.empty());
        }
        unsetenv(code.setting);
        configure_growth();
        assert(growth_modes[i]==e2::Mode::original);
        wz_cache_begin(manager,256);
        X86 bypass{};
        bypass.r[R_ESP]=5600;
        bypass.r[R_EBP]=6000;
        bypass.r[R_EDI]=6200;
        wr32(5600,route.pc);
        uint64_t executed=0;
        const std::vector<uint8_t> saved(arena,arena+fixture_size);
        assert(!wz_cache_rehash(&bypass,[](X86*) { std::abort(); },executed,1000));
        assert(growth_counts[i].bypassed==1 && !growth_counts[i].resumed);
        assert(!executed && !std::memcmp(arena,saved.data(),fixture_size));
        wz_cache_end(manager);
    }
    std::puts("Nine WZ index routes passed existing, recovered and original selection");
}

static void growth_dispatch() {
    constexpr void (*fragments[])(X86*) = {
        fn_0076a137,fn_0076a206,fn_0076a2d5,fn_00728f5e,fn_00729160,
        fn_0072941f,fn_004ec089,fn_0072900a,fn_007290b5
    };
    static_assert(std::size(fragments)==growth_count);
    constexpr uint32_t map=320, bp=6000, old=6200, table=6400, first=6600;
    auto equal=[](X86 a, X86 b) {
        assert(a.eip==b.eip && !std::memcmp(a.r,b.r,sizeof a.r));
        assert(x86_get_eflags(&a)==x86_get_eflags(&b) && a.backedge_count==b.backedge_count);
    };
    for (size_t i=0; i<growth_count; ++i) {
        const auto &code=e2::wz::growth_code[i];
        directory="dispatch-"+std::to_string(code.start);
        assert(std::filesystem::create_directory(directory));
        std::memset(arena,0,fixture_size);
        current_base=8192;
        wr32(archive,0x100689e8);
        wr32(archive+28,stream);
        wr32(archive+72,current_base+128);
        wr32(stream,0x100689d0);
        wr32(stream+16,current_base);
        wr32(stream+20,128);
        wz_cache_map(current_base,128,code.manager=="skills" ? "skill.wz" : "quest.wz");
        wz_cache_begin(code.manager,256);
        string_row(current_base,false);
        wr32(map+8,8);
        wr32(map+12,3);
        wr32(bp-8,old);
        wr32(bp-4,old+16);
        wr32(bp+8,8);
        wr32(old,first);
        wr32(old+12,first+32);
        wr32(first+4,first+16);
        for (unsigned n=0; n<3; ++n) wr32(first+16*n+8,0x1234001fu+n*256);
        std::memset(gm_ptr(table),0xcd,32);
        const std::vector<uint8_t> initial(arena,arena+fixture_size);
        auto trial=[&](const char* mode,uint64_t budget,unsigned hashes) {
            std::memcpy(arena,initial.data(),initial.size());
            assert(!setenv(code.setting,mode,1));
            configure_growth();
            growth_steps=clear_calls=release_calls=rotate_calls=0;
            growth_progress=budget;
            X86 cpu{};
            cpu.r[R_EAX]=table;
            cpu.r[R_ESI]=map;
            cpu.r[R_EDI]=old;
            cpu.r[R_EBP]=bp;
            cpu.r[R_ESP]=bp-64;
            fragments[i](&cpu);
            assert(clear_calls==1 && release_calls==1 && rotate_calls==hashes);
            assert(cpu.eip==code.start+code.bytes.size());
            return cpu;
        };
        const auto expected=trial("original",1000,3);
        const auto expected_release=release_cpu;
        const auto cost=growth_steps;
        assert(archives.at(current_base).rows.size()==1);
        const std::vector<uint8_t> bytes(arena,arena+fixture_size);
        auto compare=[&](const char* mode,uint64_t budget,unsigned hashes) {
            equal(expected,trial(mode,budget,hashes));
            equal(expected_release,release_cpu);
            assert(growth_steps==cost && !std::memcmp(bytes.data(),arena,fixture_size));
        };
        compare("recovered",1000,0);
        assert(archives.at(current_base).rows.size()==2 && stored_indexes==1);
        compare("off",1000,0);
        compare("original",1000,3);
        compare("recovered",100,3);
        compare("recovered",1000,0);
        const auto &counts=growth_counts[i];
        assert(counts.bypassed==2 && counts.resumed==3 && counts.declined==1 && !counts.diverted);
        g_watch_len=fixture_size;
        stores.clear();
        compare("original",1000,3);
        const auto trace=stores;
        assert(!trace.empty());
        for (auto mode : {"recovered","off"}) {
            stores.clear();
            compare(mode,1000,3);
            assert(stores==trace);
        }
        g_watch_len=0;
        assert(counts.bypassed==3 && counts.resumed==3 && counts.declined==3 && !counts.diverted);
        assert(!unsetenv(code.setting));
        wz_cache_end(code.manager.data());
        wz_cache_unmap(current_base);
    }
    std::puts("27 watched dispatches matched ordered translated stores");
    std::puts("54 Native growth dispatches matched translated release and tail states");
}

int main() {
    for (const auto &route : e2::wz::growth_code)
        std::memcpy(arena+route.start,route.bytes.data(),route.bytes.size());
    std::memcpy(arena+0xa61040,e2::wz::clear_bytes.data(),e2::wz::clear_bytes.size());
    std::memcpy(arena+0xa61004,e2::wz::rotate_bytes.data(),e2::wz::rotate_bytes.size());
    // The runner creates a private working directory containing no user files.
    assert(std::filesystem::create_directory("cache"));
    directory="cache";
    run(8192, 0x23456789, false);
    run(16384, 0x23456789, true);
    run(8192, 0xabcdef12, false);
    run(16384, 0xabcdef12, true);
    const auto file="cache/skill.wz.bin";
    std::filesystem::resize_file(file, 81);
    run(8192, 0xabcdef12, false);
    run(16384, 0xabcdef12, true);
    auto bytes=std::fstream(file,std::ios::binary|std::ios::in|std::ios::out);
    bytes.seekp(0);
    bytes.put('x');
    bytes.close();
    run(8192, 0xabcdef12, false);
    run(16384, 0xabcdef12, true);
    assert(allocations==8 && constructed==4);
    assert(original_calls==4 && lazy_reads==4 && bound==4 && destroyed==4);
    callback_lifetimes();
    index_routes();
    growth_dispatch();
    assert(std::distance(std::filesystem::directory_iterator("cache"),
                         std::filesystem::directory_iterator{})==1);
    std::puts("Native WZ cache cold, warm, rebased, stale, truncated and corrupt cases passed");
}
