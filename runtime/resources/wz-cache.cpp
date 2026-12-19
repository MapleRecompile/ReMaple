#include "wz-cache.hpp"

#include "guest.h"
#include "../../src/core/guest-views.hpp"
#include "memory.h"
#include "win32.h"

#include <CommonCrypto/CommonDigest.h>
#include <array>
#include <bit>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <map>
#include <string>
#include <unordered_map>
#include <vector>
#include <unistd.h>

namespace {
using Bytes = std::vector<uint8_t>;
using Digest = std::array<uint8_t, CC_SHA256_DIGEST_LENGTH>;
constexpr uint32_t version = 2, max_file = 32u << 20, max_rows = 500000;
constexpr uint32_t text = 8, key = 0x100, string_reader = 0x10006dac;
constexpr uint32_t lazy_object = 9, bucket_index = 0x101;
constexpr uint32_t value_reader = 0x1000d3bf;
constexpr uint32_t magic = 0x435a5753; // SWZC, little endian

// Offsets refer to the whole mapped archive, never a guest address. Names and
// BSTR values are UTF-16 bytes without the allocator prefix or terminator.
struct Row {
    uint32_t end, kind;
    Bytes value;
};
using Rows = std::unordered_map<uint32_t, Row>;
struct Archive {
    std::string path;
    uint32_t size;
    Digest source{};
    Rows rows;
    bool opened = false, dirty = false;
};
std::map<uint32_t, Archive> archives;
std::string directory;
bool audit;
thread_local unsigned depth;
thread_local uint32_t manager_base;
thread_local std::string_view manager_name;
thread_local unsigned objects, restored_indexes, restored_nodes, stored_indexes;
thread_local CC_SHA256_CTX audit_hash;
thread_local unsigned audit_rows;
thread_local unsigned hits, misses, strings, numbers;

Digest digest(const void *data, size_t length)
{
    Digest result{};
    CC_SHA256(data, static_cast<CC_LONG>(length), result.data());
    return result;
}

void put(Bytes &bytes, uint32_t n)
{
    for (unsigned i = 0; i < 32; i += 8) bytes.push_back(uint8_t(n >> i));
}

uint32_t get(const uint8_t *p)
{
    return uint32_t(p[0]) | uint32_t(p[1]) << 8 | uint32_t(p[2]) << 16 | uint32_t(p[3]) << 24;
}

unsigned width(uint32_t kind)
{
    switch (kind) {
    case 2: return 2;
    case 3: case 4: return 4;
    case 5: return 8;
    default: return 0;
    }
}

bool read_cache(Archive &a)
{
    std::error_code ec;
    if (!std::filesystem::is_regular_file(a.path, ec)) return false;
    std::ifstream file(a.path, std::ios::binary | std::ios::ate);
    const auto length = file.tellg();
    if (length < 80 || length > max_file) return false;
    Bytes data(static_cast<size_t>(length));
    if (!file.seekg(0).read(reinterpret_cast<char *>(data.data()), length)) return false;
    const auto *p = data.data(), *end = p + data.size() - 32;
    const auto checksum = digest(p, end - p);
    if (std::memcmp(end, checksum.data(), 32) || get(p) != magic || get(p+4) != version ||
        get(p+8) != a.size || std::memcmp(p+16, a.source.data(), 32)) return false;
    const auto count = get(p+12);
    if (!count || count > max_rows) return false;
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
        } else if (offset >= next || next > a.size) return false;
        else if (kind == lazy_object) {
            if (size != 4 || next-offset <= 5 || get(p) != next-offset-5) return false;
        } else if (kind == key || kind == text) {
            if (size > 65534 || size % 2 || next - offset > 65536) return false;
        } else if (!width(kind) || width(kind) != size || next - offset > 9) return false;
        if (!rows.emplace(offset, Row{next, kind, Bytes(p, p+size)}).second) return false;
        p += size;
    }
    if (p != end) return false;
    a.rows.swap(rows);
    return true;
}

bool write_cache(const Archive &a)
{
    Bytes data;
    put(data, magic);
    put(data, version);
    put(data, a.size);
    put(data, uint32_t(a.rows.size()));
    data.insert(data.end(), a.source.begin(), a.source.end());
    for (const auto &[offset, row] : a.rows) {
        put(data, offset);
        put(data, row.end);
        put(data, row.kind);
        put(data, uint32_t(row.value.size()));
        data.insert(data.end(), row.value.begin(), row.value.end());
        if (data.size() > max_file - 32) return false;
    }
    const auto checksum = digest(data.data(), data.size());
    data.insert(data.end(), checksum.begin(), checksum.end());
    std::error_code ec;
    std::filesystem::create_directories(directory, ec);
    if (ec) return false;
    auto tmp = a.path + ".XXXXXX";
    const int fd = mkstemp(tmp.data());
    if (fd < 0) return false;
    const bool written = write(fd, data.data(), data.size()) == ssize_t(data.size());
    if (close(fd) == 0 && written && !rename(tmp.c_str(), a.path.c_str())) return true;
    unlink(tmp.c_str());
    return false;
}

// PCOM's own BSTR allocator and smart-string constructor preserve the original
// release path. Only the payload is copied, never a saved reference count.
bool restore_string(X86 *cpu, uint32_t output, const Bytes &bytes)
{
    const X86 saved = *cpu;
    const auto error = get_last_error();
    const auto bstr = guest_call(cpu, 0x10002a35u, 0u, uint32_t(bytes.size()/2));
    if (bstr) {
        if (!bytes.empty()) std::memcpy(gm_ptr(bstr), bytes.data(), bytes.size());
        cpu->r[R_ECX] = output;
        guest_call(cpu, 0x10005e8du, bstr, 0u);
    }
    *cpu = saved;
    set_last_error(error);
    if (bstr) cpu->r[R_EAX] = output;
    return bstr != 0;
}
}

void wz_cache_enable(bool locked)
{
    if (!locked) return;
    audit = std::getenv("V083_TRACE_WZ_ROWS") != nullptr;
    if (std::getenv("V083_NO_WZ_CACHE")) return;
    const char *dir = std::getenv("V083_WZ_CACHE_DIR");
    if (dir && *dir) directory = dir;
}

void wz_cache_map(uint32_t base, uint32_t size, std::string_view name)
{
    if (directory.empty() || (name != "skill.wz" && name != "quest.wz" &&
        name != "string.wz" && name != "etc.wz" && name != "mob.wz")) return;
    archives.emplace(base, Archive{directory + "/" + std::string(name) + ".bin", size});
}

void wz_cache_unmap(uint32_t base) { archives.erase(base); }

void wz_cache_begin(std::string_view manager, uint32_t receiver)
{
    if (depth++) return;
    manager_name = manager;
    manager_base = receiver;
    objects = restored_indexes = restored_nodes = stored_indexes = 0;
    hits = misses = strings = numbers = audit_rows = 0;
    if (audit) CC_SHA256_Init(&audit_hash);
}

void wz_cache_end(const char *manager)
{
    if (--depth) return;
    if (audit) {
        Digest hash;
        CC_SHA256_Final(hash.data(), &audit_hash);
        std::fprintf(stderr, "S6_WZ_ROWS %s rows=%u sha256=", manager, audit_rows);
        for (auto byte : hash) std::fprintf(stderr, "%02x", byte);
        std::fputc('\n', stderr);
    }
    if (directory.empty()) return;
    for (auto &[base, a] : archives) {
        if (!a.opened) continue;
        if (a.dirty) {
            const bool ok = write_cache(a);
            std::fprintf(stderr, "S6_WZ_CACHE_%s %s rows=%zu\n", ok ? "SAVE" : "WRITE_FAILED",
                         a.path.c_str(), a.rows.size());
        }
        // Only the guest's reconstructed indexes need to survive initialization.
        Rows{}.swap(a.rows);
        a.opened = a.dirty = false;
    }
    std::fprintf(stderr, "S6_WZ_RESTORE %s objects=%u indexes=%u nodes=%u stored=%u\n",
                 manager, objects, restored_indexes, restored_nodes, stored_indexes);
    std::fprintf(stderr, "S6_WZ_CACHE_STATS %s hits=%u misses=%u strings=%u numbers=%u\n",
                 manager, hits, misses, strings, numbers);
}

// Compare the actual insertion stream in cold and warm runs. Ignore process-
// specific addresses and hash a marker for lazy objects, not their pointers.
void wz_cache_audit(X86 *cpu)
{
    if (!audit || !depth || rd32(cpu->r[R_ESP]) != 0x1000da4d) return;
    const auto entry = rd32(rd32(cpu->r[R_ESP]+4)+4);
    auto add = [](uint32_t word) { CC_SHA256_Update(&audit_hash, &word, 4); };
    auto bstr = [&](uint32_t ptr) {
        if (!ptr) { add(UINT32_MAX); return; }
        const auto size = rd32(ptr-4);
        add(size);
        if (size && gm_valid(ptr, size)) CC_SHA256_Update(&audit_hash, gm_ptr(ptr), size);
    };
    ++audit_rows;
    const auto name = rd32(entry);
    bstr(name ? rd32(name) : 0);
    const auto kind = rd16(entry+16);
    add(kind);
    add(rd32(entry+32) != 0);
    if (kind == text) bstr(rd32(entry+24));
    else if (width(kind)) CC_SHA256_Update(&audit_hash, gm_ptr(entry+24), width(kind));
}

bool wz_cache_decode(X86 *cpu, uint32_t target, void (*original)(X86 *))
{
    if (!depth || archives.empty()) return false;
    const auto stack = cpu->r[R_ESP];
    if (!gm_valid(stack, 16)) return false;
    const auto caller = rd32(stack), out = rd32(stack+4);
    uint32_t archive, kind, destination;
    if (target == string_reader && (caller == 0x1000da17 || caller == 0x1000d512)) {
        if (!gm_valid(out, 4)) return false;
        archive = rd32(stack+8);
        kind = caller == 0x1000da17 ? key : text;
        destination = out;
    } else if (target == value_reader && caller == 0x1000da40) {
        if (!gm_valid(out, 44) || rd32(out) != 0x10013594 || !(rd32(out+12) & 16)) return false;
        archive = rd32(out+28);
        const auto entry = rd32(out+36);
        if (!gm_valid(entry, 36) || rd32(entry+8) != 0x1001471c ||
            rd32(entry+32) || rd16(entry+16)) return false;
        destination = entry+16;
        kind = 0;
    } else return false;

    // NameSpace.dll CWzArchive over a whole, read-only, memory-mapped file.
    if (!gm_valid(archive, 80) || rd32(archive) != 0x100689e8) return false;
    const auto stream = rd32(archive+28);
    if (!gm_valid(stream, 24) || rd32(stream) != 0x100689d0) return false;
    const auto base = rd32(stream+16);
    auto it = archives.find(base);
    if (it == archives.end()) return false;
    auto &a = it->second;
    const auto pos = archive+64, cursor = rd32(pos), limit = rd32(archive+72);
    if (rd32(stream+20) != a.size || cursor < base || cursor >= limit || limit-base > a.size) return false;
    if (!kind) {
        kind = rd8(cursor);
        if (kind == lazy_object) {
            // Only deferred subarchives. Eager variants own a different COM lifetime.
            if (rd32(out+32) != archive || limit-cursor <= 5 || !rd32(cursor+1) ||
                rd32(cursor+1) > limit-cursor-5) return false;
        } else if (!width(kind)) return false;
    }
    if (!a.opened) {
        a.source = digest(gm_ptr(base), a.size);
        a.opened = true;
        const bool ok = read_cache(a);
        std::fprintf(stderr, "S6_WZ_CACHE_%s %s rows=%zu\n", ok ? "LOAD" : "MISS",
                     a.path.c_str(), a.rows.size());
    }
    const auto offset = cursor-base;
    auto row = a.rows.find(offset);
    if (row != a.rows.end() && row->second.kind == kind && row->second.end <= limit-base) {
        const auto &value = row->second.value;
        if (kind == lazy_object) {
            // Rebind the cached subarchive to this session's parent and name.
            // PCOM owns the child stream and releases it on first use or teardown.
            const auto length = get(value.data());
            const auto name = rd32(destination-16);
            if (length != rd32(cursor+1) || !name || !gm_valid(name, 4) ||
                rd32(out+40) != destination-8) return false;
            const X86 saved = *cpu;
            wr32(pos, cursor+5);
            cpu->r[R_ECX] = destination-8;
            guest_call(cpu, 0x1000aa98u, rd32(name), archive, length);
            *cpu = saved;
            cpu->r[R_EAX] = destination;
            ++objects;
        } else if (width(kind)) {
            wr16(destination, uint16_t(kind));
            std::memcpy(gm_ptr(destination+8), value.data(), value.size());
            cpu->r[R_EAX] = destination;
            ++numbers;
        } else {
            if (!restore_string(cpu, destination, value)) return false;
            ++strings;
        }
        wr32(pos, base+row->second.end);
        cpu->r[R_ESP] = stack+4;
        cpu->eip = caller;
        ++hits;
        return true;
    }
    ++misses;
    cpu->eip = target;
    original(cpu);
    const auto next = rd32(pos);
    if (cpu->eip != caller || cpu->r[R_ESP] != stack+4 || next <= cursor || next > limit ||
        a.rows.size() >= max_rows) return true;
    uint32_t ptr = destination+8, size = width(kind);
    if (kind == lazy_object) {
        if (!rd32(destination+16) || rd16(destination) || next-cursor != 5+rd32(cursor+1)) return true;
        ptr = cursor+1;
        size = 4;
    } else if (size) {
        if (rd16(destination) != kind || next-cursor > 9) return true;
    } else {
        const auto ref = rd32(destination);
        if (!ref || !gm_valid(ref, 4) || next-cursor > 65536) return true;
        ptr = rd32(ref);
        const auto value = e2::CountedBytes::read(ptr, 65534, true);
        if (!value || !gm_valid(ptr, value->length + 2)) return true;
        size = value->length;
    }
    a.rows.emplace(offset, Row{next-base, kind, Bytes(gm_ptr(ptr), gm_ptr(ptr)+size)});
    a.dirty = true;
    return true;
}

// All listed call sites are inside the locked v083 ZMap growth routines. The
// guest has allocated a fresh table and is about to clear it. Keep allocation,
// ownership and destruction in the guest, and reuse only validated bucket order.
bool wz_cache_rehash(X86 *cpu, void (*original)(X86 *))
{
    if (!depth || directory.empty() || !cpu->r[R_EDI]) return false;
    const auto sp = cpu->r[R_ESP], bp = cpu->r[R_EBP];
    if (bp < 8 || !gm_valid(bp-8, 24) || !gm_valid(sp, 16)) return false;
    const auto pc = rd32(sp);
    bool narrow = false;
    switch (pc) {
    case 0x0076a14b: case 0x0076a21a: case 0x0076a2e9:
        if (manager_name != "skills") return false;
        break;
    case 0x00728f72: case 0x00729174: case 0x00729433: case 0x004ec09d:
        narrow = true;
        [[fallthrough]];
    case 0x0072901e: case 0x007290c9:
        if (manager_name != "quest") return false;
        break;
    default: return false;
    }
    const auto map = cpu->r[R_ESI], old = cpu->r[R_EDI], table = cpu->r[R_EBX];
    const auto slots = rd32(bp+8), end = rd32(bp-4);
    const auto index = e2::MapView::read(map);
    if (map-manager_base >= 0x400 || !index || !slots || slots > 65535 ||
        index->buckets != table || index->capacity != slots || rd32(bp-8) != old ||
        end <= old || end-old != 4*(slots/2) || !gm_valid(old, end-old) ||
        rd32(sp+4) != table || rd32(sp+8) || rd32(sp+12) != slots*4 ||
        !gm_valid(table, 4*slots)) return false;
    const auto count = index->count;
    if (!count || count > slots) return false;
    const auto suffix = manager_name == "skills" ? "/skill.wz.bin" : "/quest.wz.bin";
    Archive *archive = nullptr;
    for (auto &[base, a] : archives)
        if (a.opened && a.path.ends_with(suffix)) archive = &a;
    if (!archive) return false;

    const uint32_t id = 0x80000000u | ((map-manager_base) << 16) | slots;
    auto &rows = archive->rows;
    const auto it = rows.find(id);
    const bool cached = it != rows.end() && it->second.kind == bucket_index &&
        it->second.end == slots && it->second.value.size() == count*8;
    Bytes plan;
    std::vector<uint32_t> nodes;
    nodes.reserve(count);
    for (auto address = old; address < end; address += 4) {
        for (auto node = rd32(address); node;) {
            const auto item = e2::MapNode::read(node, narrow);
            if (!item || nodes.size() >= count) return false;
            const uint32_t k = item->key;
            if (cached) {
                if (get(it->second.value.data()+nodes.size()*8) != k) return false;
            } else {
                put(plan, k);
                put(plan, std::rotr(k, 5) % slots);
            }
            nodes.push_back(node);
            node = item->next;
        }
    }
    if (nodes.size() != count) return false;
    if (!cached) {
        if (rows.size() < max_rows) {
            rows.insert_or_assign(id, Row{slots, bucket_index, std::move(plan)});
            archive->dirty = true;
            ++stored_indexes;
        }
        return false;
    }
    cpu->eip = 0x00a61040u;
    original(cpu);
    if (cpu->eip != pc || cpu->r[R_ESP] != sp+4) return true;
    for (size_t j = 0; j < nodes.size(); ++j) {
        const auto slot = table + 4*get(it->second.value.data()+8*j+4);
        wr32(nodes[j]+4, rd32(slot));
        wr32(slot, nodes[j]);
    }
    // Advance the original iterator to its end. The original free still uses
    // [EBP-8], and the normal epilogue restores the caller's EDI.
    cpu->r[R_EDI] = end;
    ++restored_indexes;
    restored_nodes += count;
    return true;
}
