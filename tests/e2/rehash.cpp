#include "field-fixture.hpp"
#include "../../src/wz/index.hpp"
#define TAIL_FN(pc) (c->eip = 0x##pc)
#include "rehash-original.inc"

static constexpr uint32_t old=1024, table=2048, nodes=4096, owner=256, bp=32000;
static unsigned freed;
void recomp_div_error(X86*, uint32_t) { std::abort(); }
void recomp_call(X86* c, uint32_t target) {
    const auto sp=c->r[R_ESP];
    switch (target) {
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
        const auto cold=BucketPlan::collect(old,slots,count,narrow,nullptr);
        assert(cold);
        auto bytes=cold->encoded;
        const auto warm=BucketPlan::collect(old,slots,count,narrow,&bytes);
        assert(warm);
        bytes[0]^=1;
        assert(!BucketPlan::collect(old,slots,count,narrow,&bytes));
        assert(!std::memcmp(arena,before.data(),before.size()));
        bytes.clear();
        warm->restore(table);
        assert(!std::memcmp(arena+old,expected.data(),expected.size()));
        ++samples;
    }
    wr32(old,nodes);
    wr32(nodes+4,nodes);
    assert(!BucketPlan::collect(old,8,2,false,nullptr));
    std::printf("skill and quest index comparisons: %u\n",samples);
}
