#include "field-fixture.hpp"
#include "../../src/gameplay/equipment.hpp"
#include "equipment-original.inc"

void recomp_div_error(X86*, uint32_t) { std::abort(); }

static unsigned samples;
static void compare(int32_t id) {
    using namespace e2::equipment;
    auto check = [&](auto fn, uint32_t expected) {
        X86 c{};
        c.r[R_ESP]=32000;
        c.r[R_ECX]=1024;
        wr32(32000,12345);
        wr32(32004,id);
        wr32(1024+0x4bc,id);
        fn(&c);
        assert(c.r[R_EAX]==expected && c.eip==12345 && c.r[R_ESP]==32004);
        ++samples;
    };
    check(fn_00460aa0,weapon_kind(id));
    check(fn_005d07ba,mount(id));
    check(fn_005d07d1,saddle(id));
    check(fn_005d1b69,pet_accessory(id));
    check(fn_00451987,riding_item(id));
}

int main() {
    for (int32_t group=0; group<=250; ++group)
        for (int delta : {-1,0,1,9999}) compare(group*10000+delta);
    compare(INT32_MIN);
    compare(INT32_MAX);
    std::printf("equipment categories: %u comparisons\n",samples);
}
