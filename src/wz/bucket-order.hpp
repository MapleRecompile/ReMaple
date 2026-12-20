#pragma once
#include "cache.hpp"
#include <optional>
#include <span>

namespace e2::wz {
// Input keys follow old-bucket traversal order. Links refer only to positions
// in that sequence, so neither input storage nor guest addresses are retained.
struct BucketOrder {
    static constexpr uint32_t none = UINT32_MAX;
    struct Link { uint32_t bucket, previous; };
    std::vector<Link> links;
    cache::Bytes encoded;

    static std::optional<BucketOrder> build(std::span<const uint32_t> keys,
                                            uint32_t slots, const cache::Bytes* cached) {
        if (slots < 2 || slots > 65535 || keys.empty() || keys.size() > slots ||
            (cached && cached->size() != keys.size()*8)) return {};
        BucketOrder result;
        result.links.reserve(keys.size());
        if (!cached) result.encoded.reserve(keys.size()*8);
        std::vector<uint32_t> heads(slots, none);
        for (uint32_t i=0; i<keys.size(); ++i) {
            const auto key = keys[i];
            const auto bucket = std::rotr(key, 5)%slots;
            if (cached) {
                const auto row = cached->data()+8*i;
                if (cache::get(row) != key || cache::get(row+4) != bucket) return {};
            } else {
                cache::put(result.encoded, key);
                cache::put(result.encoded, bucket);
            }
            result.links.push_back({bucket, heads[bucket]});
            heads[bucket] = i;
        }
        return result;
    }
};
}
