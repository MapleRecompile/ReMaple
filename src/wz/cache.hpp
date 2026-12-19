#pragma once
#include <array>
#include <bit>
#include <cstdint>
#include <cstring>
#include <unordered_map>
#include <vector>

namespace e2::wz::cache {
using Bytes = std::vector<uint8_t>;
using Digest = std::array<uint8_t, 32>;
constexpr uint32_t version = 2, max_file = 32u << 20, max_rows = 500000;
constexpr uint32_t text = 8, key = 0x100;
constexpr uint32_t lazy_object = 9, bucket_index = 0x101;
constexpr uint32_t magic = 0x435a5753; // SWZC, little endian

// Offsets refer to the whole mapped archive, never a guest address. Names and
// BSTR values are UTF-16 bytes without the allocator prefix or terminator.
struct Row {
    uint32_t end, kind;
    Bytes value;
};
using Rows = std::unordered_map<uint32_t, Row>;
inline void put(Bytes &bytes, uint32_t n)
{
    for (unsigned i = 0; i < 32; i += 8) bytes.push_back(uint8_t(n >> i));
}

inline uint32_t get(const uint8_t *p)
{
    return uint32_t(p[0]) | uint32_t(p[1]) << 8 | uint32_t(p[2]) << 16 | uint32_t(p[3]) << 24;
}

inline unsigned width(uint32_t kind)
{
    switch (kind) {
    case 2: return 2;
    case 3: case 4: return 4;
    case 5: return 8;
    default: return 0;
    }
}

// The caller supplies the digest implementation and the identity of the
// mapped archive. Stage all rows before replacing the previous index.
template<class Hash>
bool decode(const Bytes& data, uint32_t archive_size, const Digest& source,
            Rows& destination, Hash digest)
{
    if (data.size() < 80 || data.size() > max_file) return false;
    const auto *p = data.data(), *end = p + data.size() - 32;
    const auto checksum = digest(p, end - p);
    if (std::memcmp(end, checksum.data(), 32) || get(p) != magic || get(p+4) != version ||
        get(p+8) != archive_size || std::memcmp(p+16, source.data(), 32)) return false;
    const auto count = get(p+12);
    if (!count || count > max_rows || count > (data.size()-80)/16) return false;
    p += 48;
    Rows rows;
    rows.reserve(count);
    for (uint32_t i = 0; i < count; ++i) {
        if (end - p < 16) return false;
        const auto offset = get(p), next = get(p+4), kind = get(p+8), size = get(p+12);
        p += 16;
        if (size > end-p) return false;
        if (kind == bucket_index) {
            // Upper half of the key space identifies manager field and growth step.
            if (!(offset & 0x80000000u) || !next || next > 65535 || !size ||
                size % 8 || size > 8 * next) return false;
            for (size_t j = 0; j < size; j += 8)
                if (std::rotr(get(p+j), 5) % next != get(p+j+4)) return false;
        } else if (offset >= next || next > archive_size) return false;
        else if (kind == lazy_object) {
            if (size != 4 || next-offset <= 5 || get(p) != next-offset-5) return false;
        } else if (kind == key || kind == text) {
            if (size > 65534 || size % 2 || next - offset > 65536) return false;
        } else if (!width(kind) || width(kind) != size || next - offset > 9) return false;
        if (!rows.emplace(offset, Row{next, kind, Bytes(p, p+size)}).second) return false;
        p += size;
    }
    if (p != end) return false;
    destination.swap(rows);
    return true;
}

template<class Hash>
Bytes encode(const Rows& rows, uint32_t archive_size, const Digest& source, Hash digest)
{
    if (rows.empty() || rows.size() > max_rows) return {};
    Bytes data;
    put(data, magic);
    put(data, version);
    put(data, archive_size);
    put(data, uint32_t(rows.size()));
    data.insert(data.end(), source.begin(), source.end());
    for (const auto &[offset, row] : rows) {
        put(data, offset);
        put(data, row.end);
        put(data, row.kind);
        put(data, uint32_t(row.value.size()));
        data.insert(data.end(), row.value.begin(), row.value.end());
        if (data.size() > max_file - 32) return {};
    }
    const auto checksum = digest(data.data(), data.size());
    data.insert(data.end(), checksum.begin(), checksum.end());
    return data;
}
}
