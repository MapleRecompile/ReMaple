#pragma once
#include <cstdint>
namespace e2::packet {
inline constexpr uint32_t extent = 24;
inline constexpr uint32_t data = 8;
inline constexpr uint32_t length = 12;
inline constexpr uint32_t cursor = 20;
inline constexpr uint32_t read8 = 0x4065f3u;
inline constexpr uint32_t read16 = 0x42470cu;
inline constexpr uint32_t read32 = 0x406629u;
}
