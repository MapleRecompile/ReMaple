#pragma once
#include <type_traits>
#include <cstddef>
#include "argb4444.hpp"
#include "argb8888.hpp"

namespace e2::graphics {
// Borrow a little-endian surface and two disjoint read-only tables for one
// synchronous draw. Canvas uses positive dimensions and forward stores here.
template<class Format>
bool rectangle(Format blend, std::span<uint8_t> surface, uint32_t pitch,
               uint32_t width, uint32_t height, uint32_t argb, bool replace) {
    constexpr bool narrow=std::is_same_v<Format,Argb4444>;
    static_assert(narrow || std::is_same_v<Format,Argb8888>);
    constexpr unsigned bytes=narrow ? 2 : 4;
    constexpr uint32_t mask=narrow ? 0xf000u : 0xff000000u;
    if (!width || !height || height>INT32_MAX || width>pitch/bytes ||
        uint64_t(height-1)*pitch+width*bytes>surface.size()) return false;
    const uint32_t color=narrow ? to_argb4444(argb) : argb;
    for (uint32_t y=0;y<height;++y) {
        auto row=surface.subspan(std::size_t(y)*pitch,width*bytes);
        for (uint32_t i=0;i<row.size();i+=bytes) {
            auto result=color;
            if (!replace && (color&mask)!=mask) {
                if (!(color&mask)) continue;
                uint32_t dst=0;
                for (unsigned j=0;j<bytes;++j) dst|=uint32_t(row[i+j])<<(j*8);
                if constexpr (narrow) result=blend.mix(dst,color,255).result;
                else result=blend.mix(dst,color,255);
            }
            for (unsigned j=0;j<bytes;++j) row[i+j]=uint8_t(result>>(j*8));
        }
    }
    return true;
}
}
