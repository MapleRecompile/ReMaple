#pragma once
#include <cstdint>

// Store byte + 1 so both NUL and an unmapped character are unambiguous.
// Preserve the first match for code pages containing duplicate entries.
struct ReverseCodePage {
    uint16_t codes[65536]{};
    explicit ReverseCodePage(const uint16_t (&table)[256]) {
        for (unsigned i = 0; i < 256; ++i)
            if (!codes[table[i]]) codes[table[i]] = i + 1;
    }
};
