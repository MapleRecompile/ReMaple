#include "field-fixture.hpp"
#include "../../src/core/map-lookup.hpp"
#include "../../src/wz/index.hpp"
#define TAIL_FN(pc) (c->eip = 0x##pc)
static uint64_t instructions, next_progress=UINT64_MAX, at_clear;
struct Checkpoint {
    uint64_t instruction;
    uint32_t pc, sp, edges;
    bool poll;
    bool operator==(const Checkpoint&) const = default;
};
static std::vector<Checkpoint> events;
static bool restored;
static void step(X86 *cpu, uint32_t pc) {
    cpu->eip=pc;
    if (++instructions==next_progress)
        events.push_back({instructions,pc,cpu->r[R_ESP],cpu->backedge_count,false});
}
static void backedge(X86 *cpu) {
    if (++cpu->backedge_count==4096) {
        cpu->backedge_count=0;
        events.push_back({instructions,cpu->eip,cpu->r[R_ESP],0,true});
    }
}
#undef s3_instruction
#define s3_instruction(cpu, pc, ...) step(cpu,pc)
#undef RECOMP_BACKEDGE
#define RECOMP_BACKEDGE(cpu) backedge(cpu)
#include "table-clear-original.inc"
#include "rehash-original.inc"

static constexpr uint32_t old=1024, table=2048, nodes=4096, owner=256, bp=32000;
static unsigned freed, lookups, clears;
static uint32_t continuation;
static const e2::wz::BucketPlan* active;
static X86 at_release;
static std::vector<uint32_t> assignments;
// Force the runtime's element loop for REP STOSD in the translated clear.
int recomp_rep_bulk(X86*, uint32_t width, int stos) {
    assert(width==4 && stos==1);
    return 0;
}
void recomp_div_error(X86*, uint32_t) { std::abort(); }
void recomp_call(X86* c, uint32_t target) {
    const auto sp=c->r[R_ESP];
    switch (target) {
    case 0x766b42: case 0x67364b:
        assignments.insert(assignments.end(), {target,c->r[R_ECX],rd32(sp+4)});
        c->r[R_ESP]+=8;
        break;
    case 0xa61004: return fn_00a61004(c);
    case 0xa61014: return fn_00a61014(c);
    case 0xa61040: {
        assert(rd32(sp)==continuation);
        ++clears;
        assert(rd32(sp+4)==table && rd32(sp+8)==0);
        const auto bytes=rd32(sp+12);
        fn_00a61040(c);
        assert(c->r[R_ESP]==sp+4 && c->eip==continuation && c->r[R_EAX]==table);
        for (unsigned i=0; i<bytes; ++i) assert(!rd8(table+i));
        assert(rd8(table-1)==0xcd && rd8(table+bytes)==0xcd);
        at_clear=instructions;
        restored=active && active->resume(c,rd32(bp-4),instructions,next_progress);
        return;
    }
    case 0x4031ed:
        assert(rd32(sp+4)==old);
        at_release=*c;
        ++freed;
        c->r[R_ESP]+=8;
        break;
    default: std::abort();
    }
    c->eip=rd32(sp);
}

static void lookup(bool narrow, uint32_t key, uint32_t destination) {
    X86 cpu{};
    const uint32_t sp=31000;
    cpu.r[R_ECX]=owner;
    cpu.r[R_ESP]=sp;
    wr32(sp, 12345);
    wr32(sp+4, 16000);
    wr32(sp+8, destination);
    wr32(16000, key);
    assignments.clear();
    (narrow ? fn_0072615f : fn_0076716a)(&cpu);
    const auto expected=assignments;
    assignments.clear();
    const auto result=e2::lookup_payload(owner, key, narrow, destination,
        [narrow](uint32_t dst, uint32_t payload) {
            assignments.insert(assignments.end(), {narrow ? 0x67364bu : 0x766b42u, dst, payload});
        });
    assert(result && *result==cpu.r[R_EAX] && expected==assignments);
    assert(cpu.eip==12345 && cpu.r[R_ESP]==sp+12);
    ++lookups;
}

int main() {
    using e2::wz::BucketPlan;
    unsigned samples=0, boundaries=0;
    struct Growth {
        void (*run)(X86*);
        uint32_t after_clear, exit;
        bool narrow;
    };
    constexpr Growth growths[] = {
        {fn_0076a137,0x76a14b,0x76a194,false},
        {fn_0076a206,0x76a21a,0x76a263,false},
        {fn_0076a2d5,0x76a2e9,0x76a332,false},
        {fn_00728f5e,0x728f72,0x728fbc,true},
        {fn_00729160,0x729174,0x7291be,true},
        {fn_0072941f,0x729433,0x72947d,true},
        {fn_004ec089,0x4ec09d,0x4ec0e7,true},
        {fn_0072900a,0x72901e,0x729067,false},
        {fn_007290b5,0x7290c9,0x729112,false}
    };
    for (const auto &growth : growths) for (uint32_t slots : {2,3,5,8,13,32})
    for (uint32_t count=1; count<=slots; ++count) for (auto collide : {false,true}) {
        const auto narrow=growth.narrow;
        std::memset(arena,0,sizeof arena);
        std::memset(arena+table-1,0xcd,slots*4+2);
        for (unsigned i=0; i<count; ++i) {
            auto node=nodes+i*16, bucket=old+4*(i%(slots/2));
            wr32(node+4, rd32(bucket));
            wr32(bucket,node);
            wr32(node+8, collide ? UINT32_MAX : 0x12345678u+i*0x1379bu);
        }
        wr32(bp-8,old);
        wr32(bp-4,old+4*(slots/2));
        wr32(bp+8,slots);
        std::vector<uint8_t> before(arena,arena+sizeof arena);
        X86 cpu{};
        cpu.r[R_EAX]=table;
        cpu.r[R_ESI]=owner;
        cpu.r[R_EDI]=old;
        cpu.r[R_EBP]=bp;
        cpu.r[R_ESP]=bp-64;
        freed=clears=0;
        instructions=0;
        const auto initial=cpu;
        continuation=growth.after_clear;
        growth.run(&cpu);
        assert(clears==1 && freed==1 && cpu.eip==growth.exit);
        const auto original_release=at_release;
        const auto original_cost=instructions;
        std::vector<uint8_t> expected(arena,arena+sizeof arena);
        std::memcpy(arena,before.data(),before.size());
        const auto cold=BucketPlan::collect(old,table,slots,count,narrow,nullptr);
        assert(cold);
        auto bytes=cold->order.encoded;
        const auto warm=BucketPlan::collect(old,table,slots,count,narrow,&bytes);
        assert(warm);
        bytes[4]^=1;
        assert(!BucketPlan::collect(old,table,slots,count,narrow,&bytes));
        bytes[4]^=1;
        bytes[0]^=1;
        assert(!BucketPlan::collect(old,table,slots,count,narrow,&bytes));
        assert(!std::memcmp(arena,before.data(),before.size()));
        bytes.clear();
        const auto clear_cost=at_clear;
        assert(cold->instructions==warm->instructions && cold->backedges==warm->backedges);
        auto same=[](X86 a, X86 b) {
            assert(a.eip==b.eip && !std::memcmp(a.r,b.r,sizeof a.r));
            assert(x86_get_eflags(&a)==x86_get_eflags(&b));
            assert(a.backedge_count==b.backedge_count);
        };
        auto replay=[&](const BucketPlan *plan, uint32_t edges, uint64_t progress) {
            std::memcpy(arena,before.data(),before.size());
            auto current=initial;
            current.backedge_count=edges;
            instructions=0;
            events.clear();
            next_progress=progress;
            freed=clears=0;
            active=plan;
            growth.run(&current);
            active=nullptr;
            next_progress=UINT64_MAX;
            assert(clears==1 && freed==1 && instructions==original_cost);
            assert(!std::memcmp(arena,expected.data(),sizeof arena));
            return current;
        };
        const auto normal=replay(&*warm,0,UINT64_MAX);
        assert(restored && events.empty());
        same(original_release,at_release);
        same(cpu,normal);
        auto compare=[&](uint32_t edges, uint64_t progress, bool accept, bool poll) {
            const auto reference=replay(nullptr,edges,progress);
            const auto release=at_release;
            const auto checkpoints=events;
            assert(checkpoints.size()==1 && checkpoints.front().poll==poll);
            const auto trial=replay(&*warm,edges,progress);
            assert(restored==accept && checkpoints==events);
            same(reference,trial);
            same(release,at_release);
            ++boundaries;
        };
        compare(0,clear_cost+1,false,false);
        compare(0,clear_cost+warm->instructions/2,false,false);
        compare(0,clear_cost+warm->instructions+5,false,false);
        compare(4095-warm->backedges,clear_cost+warm->instructions+6,true,false);
        compare(4096-warm->backedges,UINT64_MAX,false,true);
        compare(4095,UINT64_MAX,false,true);
        wr32(owner+4,table);
        wr32(owner+8,slots);
        wr32(owner+12,count);
        for (uint32_t destination : {0,17000}) {
            lookup(narrow,0xdeadabcd,destination);
            for (unsigned i=0; i<count; ++i) {
                auto k=rd32(nodes+i*16+8);
                lookup(narrow,narrow ? k^0xffff0000u : k,destination);
            }
        }
        ++samples;
    }
    wr32(owner+4,0);
    lookup(true,1,17000);
    lookup(false,2,0);
    std::printf("map payload comparisons: %u\n",lookups);
    wr32(old,nodes);
    wr32(nodes+4,nodes);
    assert(!BucketPlan::collect(old,table,8,2,false,nullptr));
    for (bool narrow : {false,true}) {
        std::memset(arena,0,sizeof arena);
        wr32(old,nodes);
        wr32(old+4,nodes);
        const std::vector<uint8_t> shared(arena,arena+sizeof arena);
        assert(!BucketPlan::collect(old,table,4,2,narrow,nullptr));
        const e2::wz::cache::Bytes duplicate(16);
        assert(!BucketPlan::collect(old,table,4,2,narrow,&duplicate));
        assert(!std::memcmp(arena,shared.data(),shared.size()));
        wr32(old+4,nodes+12);
        assert(!BucketPlan::collect(old,table,4,2,narrow,nullptr));
        wr32(old+4,0);
        const auto pending=BucketPlan::collect(old,table,4,1,narrow,nullptr);
        assert(pending);
        for (auto at : {old+4,nodes+4,nodes+8,table+12}) {
            wr32(at,UINT32_MAX);
            const std::vector<uint8_t> changed(arena,arena+sizeof arena);
            X86 cpu{};
            cpu.r[R_ESP]=bp-64;
            const auto saved=cpu;
            uint64_t cost=7;
            assert(!pending->resume(&cpu,old+8,cost,1000));
            assert(cost==7 && !std::memcmp(&cpu,&saved,sizeof cpu));
            assert(!std::memcmp(arena,changed.data(),changed.size()));
            wr32(at,0);
        }
        const std::vector<uint8_t> single(arena,arena+sizeof arena);
        for (auto bad : {0u, old+4, nodes-15, nodes+15, GUEST_SIZE-15})
            assert(!BucketPlan::collect(old,bad,4,1,narrow,nullptr));
        for (auto at : {old, table, nodes+12})
            assert(!BucketPlan::collect(old,table,4,1,narrow,nullptr,{{at,4}}));
        assert(BucketPlan::collect(old,nodes+16,4,1,narrow,nullptr));
        assert(!std::memcmp(arena,single.data(),single.size()));
    }
    std::printf("growth checkpoint pairs: %u\n",boundaries);
    std::printf("skill and quest index comparisons: %u\n",samples);
}
