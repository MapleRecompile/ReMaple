#include "field-fixture.hpp"
#include "cleanup-fixture.hpp"

int main() {
    unsigned samples=0;
    for (uint32_t bp : {1024,2049,8192})
    for (auto frame : {Frame::pool,Frame::message,Frame::hint,Frame::player,Frame::skill,Frame::item_move})
    for (int state : {-1,0,1,2})
    for (uint32_t flags : {0u,1u,2u,UINT32_MAX}) {
        wr32(bp-16,flags);
        X86 cpu{};
        cpu.r[R_EBP]=bp;
        Actions actions{bp};
        events.clear();
        if (state>0 && !(state==1 && (frame==Frame::message || frame==Frame::item_move))) {
            assert(!cleanup_frame(frame,state,actions) && events.empty());
            continue;
        }
        if (state==1 && frame==Frame::message) invoke_cleanup(cpu,fn_00adf028);
        if (state>=0) {
            switch (frame) {
            case Frame::item_move: invoke_cleanup(cpu,state ? fn_00ae9b8c : fn_00ae9b84); break;
            case Frame::pool: invoke_cleanup(cpu,fn_00a7533c); break;
            case Frame::message: invoke_cleanup(cpu,fn_00adf020); break;
            case Frame::hint: invoke_cleanup(cpu,fn_00adf04c); break;
            case Frame::skill: invoke_cleanup(cpu,fn_00ab3d74); break;
            case Frame::player: invoke_cleanup(cpu,fn_00adfdc4); break;
            }
        }
        const auto expected=events;
        events.clear();
        assert(cleanup_frame(frame,state,actions) && events==expected);
        ++samples;
    }
    std::printf("frame cleanup comparisons: %u\n",samples);
}
