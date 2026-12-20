#pragma once
#include <cstdint>
#include "../../generated/e2/layouts.hpp"

namespace e2 {
// The counted node is distinct from the player at node+16. The callback
// must implement guest interlocked operations and the guest destructor.
struct PlayerReference {
    uint32_t node;

    template<class Backend>
    void retain(Backend& backend) const {
        backend.increment(node + layout::PlayerNode::references_offset);
    }

    template<class Backend>
    void release(Backend& backend) const {
        if (!backend.decrement(node + layout::PlayerNode::references_offset)) {
            backend.increment(node + layout::PlayerNode::references_offset);
            backend.destroy(node);
        }
    }
    // 0053f8f1 clears the wrapper only after the guest release returns.
    template<class Backend>
    void reset(Backend& backend) {
        if (!node) return;
        release(backend);
        node = 0;
    }
};
}
