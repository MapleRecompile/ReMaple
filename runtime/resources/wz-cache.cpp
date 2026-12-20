#include "wz-cache.hpp"

#include "guest.h"
#include "../../src/core/entry-mode.hpp"
#include "../../src/wz/index.hpp"
#include "../../generated/e2/index-code.hpp"
#include "../../src/wz/archive-view.hpp"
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
using namespace e2::wz::cache;
constexpr uint32_t string_reader = 0x10006dac, value_reader = 0x1000d3bf;
static_assert(CC_SHA256_DIGEST_LENGTH == Digest{}.size());
struct Archive {
    std::string path;
    uint32_t size;
    Digest source{};
    Rows rows;
    bool opened = false, dirty = false;
    uint64_t generation = 0;
};
std::map<uint32_t, Archive> archives;
uint64_t next_generation;
std::string directory;
bool audit;
thread_local unsigned depth;
thread_local uint32_t manager_base;
thread_local std::string_view manager_name;
thread_local unsigned objects, restored_indexes, restored_nodes, stored_indexes;
thread_local CC_SHA256_CTX audit_hash;
thread_local unsigned audit_rows;
thread_local unsigned hits, misses, strings, numbers;

constexpr auto growth_count = std::size(e2::wz::growth_code);
std::array<e2::Mode, growth_count> growth_modes{};
struct GrowthCounts {
    unsigned bypassed{}, declined{}, resumed{}, diverted{};
};
thread_local std::array<GrowthCounts, growth_count> growth_counts;

void configure_growth()
{
    for (size_t i=0; i<growth_count; ++i)
        growth_modes[i] = e2::entry_mode(e2::wz::growth_code[i].setting, "V083_E2_MAPLESTORY");
}

Digest digest(const void *data, size_t length)
{
    Digest result{};
    CC_SHA256(data, static_cast<CC_LONG>(length), result.data());
    return result;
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
    return decode(data, a.size, a.source, a.rows, digest);
}

bool write_cache(const Archive &a)
{
    const auto data = encode(a.rows, a.size, a.source, digest);
    if (data.empty()) return false;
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
bool restore_string(X86 *cpu, uint32_t output, Bytes bytes)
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
    configure_growth();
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
    growth_counts = {};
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
    for (size_t i=0; i<growth_count; ++i) {
        const auto &counts = growth_counts[i];
        if (growth_modes[i] == e2::Mode::existing ||
            !(counts.bypassed || counts.declined || counts.resumed || counts.diverted)) continue;
        std::fprintf(stderr, "E2_WZ_GROWTH pc=%08x mode=%s bypassed=%u declined=%u resumed=%u diverted=%u\n",
                     e2::wz::growth_code[i].start,
                     growth_modes[i] == e2::Mode::original ? "original" : "recovered",
                     counts.bypassed, counts.declined, counts.resumed, counts.diverted);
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

    const auto view = e2::wz::ArchiveView::read(archive);
    if (!view) return false;
    const auto [base, size_bytes, pos, cursor, limit] = *view;
    const auto it = archives.find(base);
    if (it == archives.end() || it->second.size != size_bytes) return false;
    auto &a = it->second;
    if (!kind) {
        kind = rd8(cursor);
        if (kind == lazy_object) {
            // Only deferred subarchives. Eager variants own a different COM lifetime.
            if (rd32(out+32) != archive || !view->has_lazy_payload()) return false;
        } else if (!width(kind)) return false;
    }
    if (!a.opened) {
        a.source = digest(gm_ptr(base), a.size);
        a.opened = true;
        a.generation = ++next_generation;
        const bool ok = read_cache(a);
        std::fprintf(stderr, "S6_WZ_CACHE_%s %s rows=%zu\n", ok ? "LOAD" : "MISS",
                     a.path.c_str(), a.rows.size());
    }
    // Guest callbacks may close a cache or reopen another archive at this base.
    // Neither an iterator nor a row reference can establish identity on return.
    const auto generation = a.generation;
    const auto stream = rd32(archive+28);
    auto current_archive = [&]() -> Archive* {
        auto current = archives.find(base);
        if (current == archives.end() || !current->second.opened ||
            current->second.generation != generation || rd32(archive) != 0x100689e8 ||
            rd32(archive+28) != stream || rd32(stream) != 0x100689d0 ||
            rd32(stream+16) != base || rd32(stream+20) != size_bytes ||
            rd32(archive+72) != limit) return nullptr;
        return &current->second;
    };
    const auto offset = view->offset();
    auto row = a.rows.find(offset);
    if (row != a.rows.end() && row->second.kind == kind && row->second.end <= limit-base) {
        const auto next = base+row->second.end;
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
        if (current_archive()) wr32(pos, next);
        cpu->r[R_ESP] = stack+4;
        cpu->eip = caller;
        ++hits;
        return true;
    }
    ++misses;
    cpu->eip = target;
    original(cpu);
    if (cpu->eip != caller || cpu->r[R_ESP] != stack+4) return true;
    auto current = current_archive();
    if (!current || current->rows.size() >= max_rows) return true;
    const auto next = rd32(pos);
    if (next <= cursor || next > limit) return true;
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
    current->rows.emplace(offset, Row{next-base, kind, Bytes(gm_ptr(ptr), gm_ptr(ptr)+size)});
    current->dirty = true;
    return true;
}

// All listed call sites are inside the locked v083 ZMap growth routines. The
// guest has allocated a fresh table and is about to clear it. Keep allocation,
// ownership and destruction in the guest, and reuse only validated bucket order.
bool wz_cache_rehash(X86 *cpu, void (*original)(X86 *),
                     uint64_t &executed, const uint64_t &next_progress)
{
    // The translated REP STOSD must advance through the fresh table.
    if (!depth || directory.empty() || !cpu->r[R_EDI] || cpu->eflags_df) return false;
    const auto sp = cpu->r[R_ESP], bp = cpu->r[R_EBP];
    if (bp < 8 || sp < 8 || !gm_valid(bp-8, 24) || !gm_valid(sp-8, 24)) return false;
    const auto pc = rd32(sp);
    const e2::wz::GrowthCode *route = nullptr;
    for (const auto &candidate : e2::wz::growth_code)
        if (candidate.continuation == pc && candidate.manager == manager_name) route = &candidate;
    if (!route) return false;
    const auto index_id = route - e2::wz::growth_code;
    const auto mode = growth_modes[index_id];
    auto &counts = growth_counts[index_id];
    if (mode == e2::Mode::original) {
        ++counts.bypassed;
        return false;
    }
    // Count every matching call once, including early validation failures.
    ++counts.declined;
    // Replay preserves final memory but omits intermediate rotate stack stores.
    if (g_watch_len) return false;
    auto matches = [](uint32_t address, std::string_view bytes) {
        return gm_valid(address, uint32_t(bytes.size())) &&
               !std::memcmp(gm_ptr(address), bytes.data(), bytes.size());
    };
    auto reviewed = [&] {
        return matches(route->start, route->bytes) && matches(0xa61004, e2::wz::rotate_bytes) &&
               matches(0xa61040, e2::wz::clear_bytes);
    };
    if (!reviewed()) return false;
    const bool narrow = route->narrow;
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
    for (auto &[base, a] : archives) {
        if (!a.opened || !a.path.ends_with(suffix)) continue;
        // The growth call supplies no stream pointer to distinguish two mappings.
        if (archive) return false;
        archive = &a;
    }
    if (!archive) return false;

    const uint32_t id = 0x80000000u | ((map-manager_base) << 16) | slots;
    auto &rows = archive->rows;
    const auto it = rows.find(id);
    const bool cached = it != rows.end() && it->second.kind == bucket_index &&
        it->second.end == slots && it->second.value.size() == count*8;
    auto plan = e2::wz::BucketPlan::collect(old, table, slots, count, narrow,
        cached ? &it->second.value : nullptr,
        {{map,24}, {bp-8,24}, {sp-8,24}, {route->start,uint32_t(route->bytes.size())},
         {0xa61004,uint32_t(e2::wz::rotate_bytes.size())}, {0xa61040,uint32_t(e2::wz::clear_bytes.size())}});
    if (!plan) return false;
    if (!cached) {
        if (rows.size() < max_rows) {
            rows.insert_or_assign(id, Row{slots, bucket_index, std::move(plan->order.encoded)});
            archive->dirty = true;
            ++stored_indexes;
        }
        // Existing mode populates the cache on a miss and runs the guest loop.
        if (mode != e2::Mode::recovered) return false;
    }
    cpu->eip = 0x00a61040u;
    original(cpu);
    if (cpu->eip != pc || cpu->r[R_ESP] != sp+4) {
        --counts.declined;
        ++counts.diverted;
        return true;
    }
    // The translated continuation still owns the old-table release and epilogue.
    // The clear has already run. A declined plan resumes at its caller,
    // with EDI unchanged, so the translated traversal runs exactly once.
    if (g_watch_len || !reviewed() || cpu->r[R_EBP]!=bp || cpu->r[R_EDI]!=old ||
        cpu->r[R_ESI]!=map || cpu->r[R_EBX]!=table || rd32(bp-8)!=old ||
        rd32(bp-4)!=end || rd32(bp+8)!=slots || rd32(map+4)!=table ||
        rd32(map+8)!=slots || rd32(map+12)!=count ||
        !plan->resume(cpu, end, executed, next_progress)) return true;
    --counts.declined;
    ++counts.resumed;
    ++restored_indexes;
    restored_nodes += count;
    return true;
}
