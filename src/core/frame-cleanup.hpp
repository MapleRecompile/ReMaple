#pragma once
#include <cstdint>

namespace e2 {
// The adapter supplies the frame token and dispatches actual guest destructors.
// Unknown states decline before the first callback.
enum class Frame { pool, message, hint, player, skill, item_move };
enum class Cleanup { unlock, string, anchor, player_ref, skill_ref, move_packet };

template<class Actions>
bool cleanup_frame(Frame frame, int state, Actions& actions) {
    if (state==-1) return true;
    if (state!=0 && !(state==1 && (frame==Frame::message || frame==Frame::item_move))) return false;
    switch (frame) {
    case Frame::item_move:
        if (state==0) actions.run(Cleanup::string,16);
        else actions.run(Cleanup::move_packet,-32);
        break;
    case Frame::pool: actions.run(Cleanup::unlock,-24); break;
    case Frame::message:
        if (state==1 && (actions.flags(-16)&1)) actions.run(Cleanup::anchor,-20);
        actions.run(Cleanup::string,-24);
        break;
    case Frame::hint: actions.run(Cleanup::anchor,28); break;
    case Frame::player: actions.run(Cleanup::player_ref,-20); break;
    case Frame::skill: actions.run(Cleanup::skill_ref,-20); break;
    default: return false;
    }
    return true;
}
}
