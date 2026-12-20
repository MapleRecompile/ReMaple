#include "field-fixture.hpp"
#include "cleanup-fixture.hpp"

int main() {
    unsigned samples=0;
    for (uint32_t bp : {1024,2049,8192})
    for (auto frame : {Frame::pool,Frame::message,Frame::hint,Frame::player})
    for (int state : {-1,0,1,2})
    for (uint32_t flags : {0u,1u,2u,UINT32_MAX}) {
        wr32(bp-16,flags);
        auto invoke=[&](auto fn) {
            X86 cpu{};
            cpu.r[R_EBP]=bp;
            cpu.r[R_ESP]=32000;
            wr32(32000,12345);
            fn(&cpu);
            assert(cpu.eip==12345 && cpu.r[R_ESP]==32004);
        };
        Actions actions{bp};
        events.clear();
        if (state>0 && !(state==1 && frame==Frame::message)) {
            assert(!cleanup_frame(frame,state,actions) && events.empty());
            continue;
        }
        if (state==1) invoke(fn_00adf028);
        if (state>=0) {
            switch (frame) {
            case Frame::pool: invoke(fn_00a7533c); break;
            case Frame::message: invoke(fn_00adf020); break;
            case Frame::hint: invoke(fn_00adf04c); break;
            case Frame::player: invoke(fn_00adfdc4); break;
            }
        }
        const auto expected=events;
        events.clear();
        assert(cleanup_frame(frame,state,actions) && events==expected);
        ++samples;
    }
    std::printf("frame cleanup comparisons: %u\n",samples);
}
