#include "field-fixture.hpp"
#include "../../src/core/map-lookup.hpp"
#include "../../src/wz/index.hpp"
#define TAIL_FN(pc) (c->eip = 0x##pc)
#include "rehash-original.inc"

static constexpr uint32_t old=1024, table=2048, nodes=4096, owner=256, bp=32000;
static unsigned freed, lookups;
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
        assert(rd32(sp+4)==table && rd32(sp+8)==0);
        std::memset(gm_ptr(table),0,rd32(sp+12));
        c->r[R_ESP]+=4;
        break;
    case 0x4031ed:
        assert(rd32(sp+4)==old);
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
    for (auto narrow : {false,true}) for (uint32_t slots : {2,3,5,8,13,32})
    for (uint32_t count=1; count<=slots; ++count) for (auto collide : {false,true}) {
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
        std::vector<uint8_t> before(arena,arena+8192);
        X86 cpu{};
        cpu.r[R_EAX]=table;
        cpu.r[R_ESI]=owner;
        cpu.r[R_EDI]=old;
        cpu.r[R_EBP]=bp;
        cpu.r[R_ESP]=bp-64;
        freed=0;
        (narrow ? fn_00728f5e : fn_0076a137)(&cpu);
        assert(freed==1 && cpu.eip==(narrow ? 0x728fbcu : 0x76a194u));
        std::vector<uint8_t> expected(arena+old,arena+8192);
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
        warm->restore();
        assert(!std::memcmp(arena+old,expected.data(),expected.size()));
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
