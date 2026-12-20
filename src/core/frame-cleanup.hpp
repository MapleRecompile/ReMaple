#pragma once
#include <cstdint>

namespace e2 {
// The adapter supplies the frame token and dispatches actual guest destructors.
// Unknown states decline before the first callback.
enum class Frame { pool, message, hint, player, skill };
enum class Cleanup { unlock, string, anchor, player_ref, skill_ref };

template<class Actions>
bool cleanup_frame(Frame frame, int state, Actions& actions) {
    if (state==-1) return true;
    if (state!=0 && !(frame==Frame::message && state==1)) return false;
    switch (frame) {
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
