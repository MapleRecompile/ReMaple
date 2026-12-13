#include "nls-tables.hpp"
#include "nls-reverse.hpp"
#include "pet-select.hpp"
#include <algorithm>
#include <cassert>

static void compare(const uint16_t (&table)[256]) {
    const ReverseCodePage reverse(table);
    for (unsigned i = 0; i < 65536; ++i) {
        const auto first = std::find(table, table + 256, i);
        assert(reverse.codes[i] == (first == table + 256 ? 0 : first - table + 1));
    }
}

int main() {
    compare(cp1252_unicode);
    compare(cp437_unicode);
    compare(cp850_unicode);
    assert(pet_id(u"05000066.img") == 5000066);
    assert(pet_id(u"5000066") == 5000066);
    assert(pet_id(u"2147483647.img") == 2147483647);
    assert(!pet_id(u"2147483648"));
    assert(!pet_id(u".img"));
    assert(!pet_id(u"pet.img"));
    assert(!pet_id(u"5000066.img.img"));
}
