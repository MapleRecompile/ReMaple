#pragma once
#include <algorithm>
#include "bucket-order.hpp"
#include "../core/guest-views.hpp"

namespace e2::wz {
// The original caller owns both bucket arrays and all nodes. The old
// chain must be traversed before any next links are rewritten.
struct BucketPlan {
    std::vector<uint32_t> nodes, keys, next, heads;
    BucketOrder order;

    struct Span { uint32_t address, size; };
    uint32_t table, old, slots;
    bool narrow;
    uint32_t instructions = 0, backedges = 0;

    static std::optional<BucketPlan> collect(uint32_t old, uint32_t table, uint32_t slots,
            uint32_t count, bool narrow, const cache::Bytes* cached,
            std::initializer_list<Span> protected_ranges = {}) {
        if (!old || !table || slots < 2 || slots > 65535 || !count || count > slots ||
            !gm_valid(old, (slots/2)*4) || !gm_valid(table, slots*4) || (cached && cached->size()!=count*8)) return {};
        BucketPlan plan;
        plan.table = table;
        plan.nodes.reserve(count);
        plan.old = old;
        plan.slots = slots;
        plan.heads.reserve(slots/2);
        plan.keys.reserve(count);
        plan.next.reserve(count);
        std::vector<Span> spans(protected_ranges);
        spans.reserve(spans.size()+count+2);
        spans.push_back({old, (slots/2)*4});
        spans.push_back({table, slots*4});
        for (uint32_t i=0; i<slots/2; ++i) {
            auto node = rd32(old+i*4);
            plan.heads.push_back(node);
            // Compare, branch, load, advance, test and branch per old bucket.
            // A nonempty chain ends in a separate jump back to the outer loop.
            plan.instructions += 6 + (node != 0);
            plan.backedges += !node;
            while (node) {
                const auto item = MapNode::read(node, narrow);
                if (!item || plan.nodes.size() >= count || !gm_valid(node,16)) return {};
                // Both reviewed maps store a four-byte payload after the node prefix.
                spans.push_back({node,16});
                // 16 node instructions, six wrapper instructions, then a
                // five-bit rotate (44 plus one OR per set low bit).
                plan.instructions += 66 + std::popcount(item->key & 31u);
                // Four rotate backedges plus the next node or bucket.
                plan.backedges += 5;
                plan.keys.push_back(item->key);
                plan.next.push_back(item->next);
                plan.nodes.push_back(node);
                node = item->next;
            }
        }
        if (plan.nodes.size()!=count) return {};
        // Two bucket heads can share a tail even if the visit count is exact.
        // Restoring the second occurrence would link the node to itself.
        std::sort(spans.begin(), spans.end(), [](Span a, Span b) { return a.address < b.address; });
        for (size_t i=1; i<spans.size(); ++i)
            if (spans[i].address-spans[i-1].address < spans[i-1].size) return {};
        auto order = BucketOrder::build(plan.keys, slots, cached);
        if (!order) return {};
        plan.order = std::move(*order);
        plan.narrow = narrow;
        return plan;
    }

    // The adapter clears the fresh table first. Do not borrow any cache
    // storage across that callback. Head insertion reverses each chain.
    bool resume(X86 *cpu, uint32_t end, uint64_t &executed, uint64_t next_progress) const {
        // The continuation still executes ADD, TEST, JE, CMP and JAE. Keep
        // the original traversal whenever a checkpoint could observe the skip.
        if (executed >= next_progress || next_progress-executed <= instructions+5u ||
            backedges >= 4096u || cpu->backedge_count >= 4096u-backedges) return false;
        // Read only previously validated addresses. A changed link must never
        // redirect validation or cause a partial installation of the plan.
        if (end != old+4*heads.size()) return false;
        for (size_t i=0; i<heads.size(); ++i)
            if (rd32(old+4*i)!=heads[i]) return false;
        for (size_t i=0; i<nodes.size(); ++i) {
            const auto item = MapNode::read(nodes[i], narrow);
            if (!item || item->key!=keys[i] || item->next!=next[i]) return false;
        }
        for (uint32_t i=0; i<slots; ++i)
            if (rd32(table+4*i)) return false;
        for (size_t i=0; i<nodes.size(); ++i) {
            const auto [bucket, previous] = order.links[i];
            wr32(nodes[i]+4, previous == BucketOrder::none ? 0 : nodes[previous]);
            wr32(table+4*bucket, nodes[i]);
        }
        // The clear has returned. Its three arguments will be discarded by
        // ADD ESP,12. Recreate the final _rotr call and nested helper frame
        // relative to that future ESP, including the zero-extended narrow key.
        const auto sp = cpu->r[R_ESP]+12;
        const auto last_key = keys.back();
        wr32(sp-4, 5);
        wr32(sp-8, last_key);
        wr32(sp-12, cpu->eip + (narrow ? 33u : 32u));
        wr32(sp-16, 5);
        wr32(sp-20, last_key);
        wr32(sp-24, 0xa61011);
        // The original loop leaves the final bucket address and its previous
        // head in EAX and EDX. ESI is exhausted even if the last bucket is empty.
        const auto [bucket, previous] = order.links.back();
        cpu->r[R_EAX] = table+4*bucket;
        cpu->r[R_EDX] = previous == BucketOrder::none ? 0 : nodes[previous];
        cpu->r[R_ESI] = 0;
        cpu->r[R_EDI] = end;
        cpu->backedge_count += backedges;
        executed += instructions;
        return true;
    }
};
}
