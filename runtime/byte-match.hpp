#pragma once
#include <cstdint>
#include <cstring>

// The wasm libc comparison is byte-oriented. Use unaligned word loads
// and compare exactly the requested range, including the trailing bytes.
template<unsigned N>
[[gnu::always_inline]] inline bool equal_bytes(const void *left, const void *right) {
    const auto *a=static_cast<const uint8_t *>(left);
    const auto *b=static_cast<const uint8_t *>(right);
    uint64_t difference=0;
    for (unsigned i=0;i<N/8;++i) {
        uint64_t x,y;
        std::memcpy(&x,a+i*8,8);
        std::memcpy(&y,b+i*8,8);
        difference|=x^y;
    }
    if constexpr (N%8) {
        uint64_t x=0,y=0;
        constexpr unsigned start=N>=8 ? N-8 : 0;
        std::memcpy(&x,a+start,N-start);
        std::memcpy(&y,b+start,N-start);
        difference|=x^y;
    }
    return !difference;
}
