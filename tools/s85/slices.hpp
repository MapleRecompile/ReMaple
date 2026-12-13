#pragma once

#include <cstdint>

// Called by the cooperative loader only. A scheduler detour restarts
// the budget, even when entered through an import rather than a backedge.
struct LoaderSlices {
#ifdef V083_SHORT_SLICES
    static constexpr double budget_ms=2;
#else
    static constexpr double budget_ms=3;
#endif
    double start=0, occupied=0, longest=0;
    uint32_t count=0, over=0;
    void resume(double now) { start=now; }
    bool due(double now) const { return now-start>=budget_ms; }
    void pause(double now) {
        const auto elapsed=now-start;
        occupied+=elapsed;
        if (elapsed>longest) longest=elapsed;
        if (elapsed>4) ++over;
        ++count;
    }
};
