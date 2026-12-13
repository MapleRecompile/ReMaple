#pragma once
#include <cstdint>
#include <limits>

// Only collapse adjacent, unmodified hover motion. Dragging, modifiers,
// clicks, focus and keys are barriers. Never rewrite published ring slots.
template<class Read, class Apply>
unsigned s85_input_batch(Read read, Apply apply) {
    int motion[6]{}, event[6];
    unsigned merged = 0;
    auto flush = [&] {
        if (motion[0]) apply(motion);
        motion[0] = 0;
    };
    // Bound a single pump even if the producer continually refills slots.
    for (unsigned i = 0; i < 255 && read(event); ++i) {
        if (event[0] != 1 || event[5]) {
            flush();
            apply(event);
            continue;
        }
        if (motion[0]) {
            const auto dx = int64_t(motion[3]) + event[3];
            const auto dy = int64_t(motion[4]) + event[4];
            using Range = std::numeric_limits<int>;
            if (dx < Range::min() || dx > Range::max() || dy < Range::min() || dy > Range::max()) {
                flush();
            } else {
                event[3] = int(dx);
                event[4] = int(dy);
                ++merged;
            }
        }
        for (unsigned j = 0; j < 6; ++j) motion[j] = event[j];
    }
    flush();
    return merged;
}
