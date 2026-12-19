#pragma once
#include "cache.hpp"
#include "../core/guest-views.hpp"

namespace e2::wz {
// The original caller owns both bucket arrays and all nodes. The old
// chain must be traversed before any next links are rewritten.
struct BucketPlan {
    struct Link { uint32_t node, bucket; };
    std::vector<Link> links;
    cache::Bytes encoded;

    static std::optional<BucketPlan> collect(uint32_t old, uint32_t slots,
            uint32_t count, bool narrow, const cache::Bytes* cached) {
        if (!old || slots < 2 || slots > 65535 || !count || count > slots ||
            !gm_valid(old, (slots/2)*4) || (cached && cached->size()!=count*8)) return {};
        BucketPlan plan;
        plan.links.reserve(count);
        for (uint32_t i=0; i<slots/2; ++i) {
            for (auto node=rd32(old+i*4); node;) {
                const auto item = MapNode::read(node, narrow);
                if (!item || plan.links.size() >= count) return {};
                const auto key = item->key;
                uint32_t bucket;
                if (cached) {
                    const auto row = cached->data()+plan.links.size()*8;
                    bucket = cache::get(row+4);
                    if (cache::get(row)!=key || bucket>=slots) return {};
                } else {
                    bucket = std::rotr(key, 5)%slots;
                    cache::put(plan.encoded, key);
                    cache::put(plan.encoded, bucket);
                }
                plan.links.push_back({node, bucket});
                node = item->next;
            }
        }
        if (plan.links.size()!=count) return {};
        return plan;
    }

    // The adapter clears the fresh table first. Do not borrow any cache
    // storage across that callback. Head insertion reverses each chain.
    void restore(uint32_t table) const {
        for (const auto& [node, bucket] : links) {
            const auto slot = table + 4*bucket;
            wr32(node+4, rd32(slot));
            wr32(slot, node);
        }
    }
};
}
