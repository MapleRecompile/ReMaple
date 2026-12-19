#pragma once
#include "../../generated/e2/packet.hpp"
#include <optional>
#include <type_traits>

namespace e2 {
// A short read declines before mutation. The translated path owns error 0x26
// and the guest exception frame. Only the low result bytes are domain values.
class InputPacket {
    uint32_t object;
public:
    explicit InputPacket(uint32_t address) : object(address) {}

    template<class T>
    std::optional<T> read() const {
        static_assert(std::is_same_v<T, uint8_t> || std::is_same_v<T, uint16_t> ||
                      std::is_same_v<T, uint32_t>);
        if (!object || !gm_valid(object, packet::extent)) return {};
        const auto offset = rd32(object + packet::cursor);
        const auto size = rd16(object + packet::length);
        const auto base = rd32(object + packet::data);
        if (!base || offset > size || sizeof(T) > size - offset || !gm_valid(base, size))
            return {};
        const auto address = base + offset;
        T value;
        if constexpr (sizeof(T) == 1) value = rd8(address);
        else if constexpr (sizeof(T) == 2) value = rd16(address);
        else value = rd32(address);
        wr32(object + packet::cursor, offset + sizeof(T));
        return value;
    }
};
}
