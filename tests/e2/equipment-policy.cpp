#include "../../src/gameplay/equipment.hpp"
#include <initializer_list>
#include <cassert>
#include <cstdio>

using namespace e2::equipment;

int main() {
    static_assert(!weapon_kind(INT32_MIN) && !weapon_kind(INT32_MAX));
    static_assert(!mount(-1900000) && !saddle(-1910000));
    static_assert(!compatible_saddle(1910000,1900064,UINT64_MAX));
    for (int i=0; i<100; ++i) {
        const bool weapon = (30<=i && i<=33) || (37<=i && i<=49);
        for (int tail : {0,9999}) {
            const int id = 1000000 + i*10000 + tail;
            assert(weapon_kind(id)==(weapon ? unsigned(i) : 0u));
            assert(!weapon_kind(id+1000000));
        }
        for (int bit=0; bit<64; ++bit) {
            const uint64_t mask = uint64_t{1}<<bit;
            const int target = 1900000+i;
            assert(compatible_saddle(1910000,target,mask)==(bit==i));
            assert(compatible_saddle(1919999,target+9900,mask)==(bit==i));
            assert(!compatible_saddle(1920000,target,mask));
            assert(!compatible_saddle(1910000,target+10000,mask));
        }
    }
    std::puts("standalone equipment predicates passed");
}
