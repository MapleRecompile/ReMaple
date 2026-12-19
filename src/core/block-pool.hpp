#pragma once
#include <cstdint>

namespace e2 {
// 00403065 and 004031ed. Storage, synchronization and allocator errors are
// provided by the guest adapter. Addresses here refer to initialized objects.
class BlockPool {
    uint32_t pool;
    static unsigned bucket(uint32_t bytes) {
        return bytes <= 16 ? 0 : bytes <= 32 ? 1 : bytes <= 64 ? 2 : 3;
    }
    void unlock() const {
        const auto depth = rd32(pool+8) - 1;
        wr32(pool+8, depth);
        if (!depth) wr32(pool+4, 0);
    }

public:
    explicit BlockPool(uint32_t address) : pool(address) {}

    template<class Backend>
    uint32_t allocate(uint32_t size, Backend &backend) const {
        if (size > 128) {
            const auto header = backend.allocate_external(size + 4);
            wr32(header, size);
            return header + 4;
        }
        const auto index = bucket(size);
        const auto head = pool + 12 + index*4;
        backend.lock(pool+4);
        if (!rd32(head)) {
            const auto batch = backend.refill(16u << index, 64u >> index);
            const auto batches = pool + 28 + index*4;
            wr32(batch-8, rd32(batches));
            wr32(batches, batch);
            wr32(head, batch);
        }
        const auto result = rd32(head);
        wr32(head, rd32(result));
        unlock();
        return result;
    }

    template<class Backend>
    void release(uint32_t data, Backend &backend) const {
        if (!data) return;
        const auto stored = rd32(data-4);
        const auto size = int32_t(stored) < 0 ? ~stored : stored;
        if (size > 128) {
            backend.free_external(data-4);
            return;
        }
        const auto head = pool + 12 + bucket(size)*4;
        backend.lock(pool+4);
        wr32(data, rd32(head));
        wr32(head, data);
        unlock();
    }
};
}
