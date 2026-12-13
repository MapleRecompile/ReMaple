#pragma once
#include <cstdint>

// Only the locked client's post-Present Sleep(1) may trade the fixed
// delay for a cooperative yield. Keep other sleeps and guest clocks intact.
struct S7FramePacing {
    static constexpr uint32_t frame_return=0x009f694du;
    double resumed=0, late=0;
    bool presented=false;

    bool frame_wait(uint32_t ret, uint32_t ms) const {
        return presented && ret==frame_return && ms==1;
    }
    unsigned delay(double now) {
        presented=false;
        if (!resumed) return 1;
        // Absorb variable field-update costs, never carrying more than one
        // frame of lateness past a loading pause.
        // Keep a millisecond of headroom for the page handoff and the
        // scheduler waking the guest after a timed wait.
        constexpr double budget=1000.0/120.0-1.0;
        const double balance=late+now-resumed-budget;
        late=balance<0 ? 0 : balance>budget ? budget : balance;
        // A 1 ms timer can wake late. Yield when less than 2 ms remain.
        return balance>=-2.0 ? 0u : 1u;
    }
};
