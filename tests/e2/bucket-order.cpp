#include "../../src/wz/bucket-order.hpp"
#include <cassert>
#include <cstdio>

using e2::wz::BucketOrder;
using e2::wz::cache::Bytes;

int main() {
    const std::vector<uint32_t> one{32}, too_many{1,2,3};
    assert(!BucketOrder::build({}, 4, nullptr));
    assert(!BucketOrder::build(too_many, 2, nullptr));
    for (auto n : {0u,1u,65536u,UINT32_MAX}) assert(!BucketOrder::build(one, n, nullptr));
    unsigned cases = 0;
    for (uint32_t slots : {2,3,5,8,13,32,257,65535}) {
        for (uint32_t size : {1u, slots/2, slots}) {
            for (bool collide : {false,true}) {
                std::vector<uint32_t> keys;
                std::vector<std::vector<uint32_t>> expected(slots);
                for (uint32_t i=0; i<size; ++i) {
                    const uint32_t key = collide ? UINT32_MAX : i*0x9e3779b9u;
                    keys.push_back(key);
                    expected[((key>>5)|(key<<27))%slots].push_back(i);
                }
                auto cold = BucketOrder::build(keys, slots, nullptr);
                assert(cold && cold->encoded.size() == 8*size);
                auto bytes = cold->encoded;
                auto warm = BucketOrder::build(keys, slots, &bytes);
                assert(warm && warm->encoded.empty());
                bytes.back() ^= 1;
                assert(!BucketOrder::build(keys, slots, &bytes));
                bytes.pop_back();
                assert(!BucketOrder::build(keys, slots, &bytes));
                bytes.clear();
                keys.clear();
                for (const auto* order : {&*cold, &*warm}) {
                    assert(order->links.size() == size);
                    for (uint32_t b=0; b<slots; ++b) {
                        auto previous = BucketOrder::none;
                        for (auto index : expected[b]) {
                            auto link = order->links[index];
                            assert(link.bucket == b && link.previous == previous);
                            previous = index;
                        }
                    }
                }
                ++cases;
            }
        }
    }
    std::printf("standalone bucket orders: %u cold/warm pairs\n", cases);
}
