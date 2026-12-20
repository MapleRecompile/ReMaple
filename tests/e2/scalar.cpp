#include "scalar.hpp"
#include <cassert>
#include <cstdio>

using e2::reader::plan_scalar;

int main() {
    constexpr uint8_t bytes[] = {0x81, 0x00, 0x7e, 0xff};
    constexpr uint32_t starts[] = {0, 1, 0x7fffffff, 0xfffffffb, 0xfffffffe, 0xffffffff};
    constexpr uint32_t widths[] = {0, 1, 2, 3, 4, 5, 0xffffffff};
    unsigned checked = 0;
    for (uint32_t cursor : starts) {
        for (int delta = -1; delta <= 5; ++delta) {
            const uint32_t limit = cursor + uint32_t(delta);
            for (uint32_t n : widths) {
                for (unsigned count = 0; count < 2; ++count) {
                    const auto plan = plan_scalar(cursor, limit, n, count != 0);
                    const unsigned cost = n == 1 ? 28 : n == 2 ? 31 : n == 4 ? 35 : 0;
                    if (cost && uint64_t(cursor) + n <= limit) {
                        assert(plan.size == n && plan.next == cursor + n);
                        assert(plan.instructions == cost + count);
                        assert(plan.decode(bytes) == (n == 4 ? 0xff7e0081u : 0x81u));
                    } else {
                        assert(!plan.size && plan.next == cursor && !plan.instructions);
                        assert(!plan.decode(bytes));
                    }
                    ++checked;
                }
            }
        }
    }
    constexpr uint8_t high[] = {0xff, 0x80, 0, 0};
    static_assert(plan_scalar(0, 2, 2, true).decode(high) == 0x80ff);
    std::printf("standalone scalar reads: %u cases\n", checked);
}
