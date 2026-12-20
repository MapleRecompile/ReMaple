#include "field-fixture.hpp"
#include "../../src/core/map-lookup.hpp"
#include "../../src/wz/index.hpp"
#define TAIL_FN(pc) (c->eip = 0x##pc)
#include "rehash-original.inc"

static constexpr uint32_t old=1024, table=2048, nodes=4096, owner=256, bp=32000;
static unsigned freed, lookups, clears;
static uint32_t continuation;
static const e2::wz::BucketPlan* active;
static X86 at_release;
static std::vector<uint32_t> assignments;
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
    case 0xa61040:
        assert(rd32(sp)==continuation);
        ++clears;
        assert(rd32(sp+4)==table && rd32(sp+8)==0);
        std::memset(gm_ptr(table),0,rd32(sp+12));
        c->r[R_ESP]+=4;
        if (active) active->resume(c,rd32(bp-4));
        break;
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
    unsigned samples=0;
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
        const auto initial=cpu;
        continuation=growth.after_clear;
        growth.run(&cpu);
        assert(clears==1 && freed==1 && cpu.eip==growth.exit);
        const auto original_release=at_release;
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
        auto replay=initial;
        freed=clears=0;
        active=&*warm;
        growth.run(&replay);
        active=nullptr;
        assert(clears==1 && freed==1);
        auto same=[](X86 a, X86 b) {
            assert(a.eip==b.eip && !std::memcmp(a.r,b.r,sizeof a.r));
            assert(x86_get_eflags(&a)==x86_get_eflags(&b));
        };
        same(original_release,at_release);
        same(cpu,replay);
        // At release, the final two pushes overwrite eight bytes of the
        // 24-byte rotate frame. Check both versions of the remaining scratch.
        const auto sp=initial.r[R_ESP];
        assert(!std::memcmp(arena,expected.data(),sp-24));
        assert(!std::memcmp(arena+sp-8,expected.data()+sp-8,sizeof arena-(sp-8)));
        auto word=[&](uint32_t address) {
            uint32_t value;
            std::memcpy(&value,expected.data()+address,4);
            return value;
        };
        assert(word(sp-24)==0xa61011 && word(sp-16)==5);
        const auto last=rd32(warm->nodes.back()+8);
        assert(word(sp-20)==(narrow ? last&0xffffu : last));
        assert(word(sp-12)==continuation+(narrow ? 33 : 32));
        assert(!rd32(sp-24) && !rd32(sp-20));
        assert(rd32(sp-16)==continuation && rd32(sp-12)==table);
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
        const std::vector<uint8_t> single(arena,arena+sizeof arena);
        for (auto bad : {0u, old+4, nodes-15, nodes+15, GUEST_SIZE-15})
            assert(!BucketPlan::collect(old,bad,4,1,narrow,nullptr));
        for (auto at : {old, table, nodes+12})
            assert(!BucketPlan::collect(old,table,4,1,narrow,nullptr,{{at,4}}));
        assert(BucketPlan::collect(old,nodes+16,4,1,narrow,nullptr));
        assert(!std::memcmp(arena,single.data(),single.size()));
    }
    std::printf("skill and quest index comparisons: %u\n",samples);
}
