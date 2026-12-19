#pragma once
#include <cstdint>

namespace e2 {
// The counted node is distinct from the player at node+16. The callback
// must implement guest interlocked operations and the guest destructor.
struct PlayerReference {
    uint32_t node;

    template<class Backend>
    void retain(Backend& backend) const {
        backend.increment(node+4);
    }

    template<class Backend>
    void release(Backend& backend) const {
        if (!backend.decrement(node+4)) {
            backend.increment(node+4);
            backend.destroy(node);
        }
    }
};
}
