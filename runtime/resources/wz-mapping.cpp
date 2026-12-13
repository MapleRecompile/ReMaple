#include "wz-mapping.hpp"
#ifdef __EMSCRIPTEN__
#include "../../platforms/wasm/load-profile.hpp"
#endif
#include "wz-trace.hpp"
#if defined(S4_NATIVE_MEDIA) || defined(__EMSCRIPTEN__)
#include "wz-cache.hpp"
#endif
#include "imports.h"
#include "memory.h"
#include "win32.h"

#include <algorithm>
#include <cstring>
#include <cstdio>
#include <cstdlib>
#include <map>
#include <utility>
#include <fcntl.h>
#include <sys/mman.h>
#include <sys/stat.h>
#include <unistd.h>

namespace {
constexpr uint32_t mapping_granularity = 65536;
constexpr uint32_t large_view_base = 0x11000000u;
constexpr uint32_t error_invalid_handle = 6;
constexpr uint32_t error_access_denied = 5;
constexpr uint32_t error_not_enough_memory = 8;
constexpr uint32_t error_invalid_parameter = 87;
constexpr uint32_t error_file_invalid = 1006;
constexpr uint32_t error_mapped_alignment = 1132;
constexpr uint32_t page_readonly = 2;
constexpr uint32_t file_map_read = 4;

struct Mapping {
    int file;
    uint64_t size;
    std::string archive;
};
std::map<uint32_t, Mapping> mappings;
std::map<uint32_t, uint32_t> views;
uint32_t next_mapping = 0x51000000u;

uint32_t view_address(uint32_t bytes)
{
#ifdef __EMSCRIPTEN__
    constexpr uint64_t limit = 0x90000000ull;
#else
    constexpr uint64_t limit = GUEST_SIZE;
    if (GUEST_SIZE <= large_view_base)
        return heap_alloc(bytes, false, mapping_granularity);
#endif
    uint64_t next = large_view_base;
    for (const auto &[base, capacity] : views) {
        if (next + bytes <= base) break;
        next = uint64_t(base) + capacity;
    }
    return next + bytes <= limit ? uint32_t(next) : 0;
}

void fail(X86 *cpu, uint32_t error)
{
    set_last_error(error);
    set_eax(cpu, 0);
}

void create_mapping(X86 *cpu)
{
    const auto file = arg(cpu, 0);
    std::string path;
    int64_t offset;
    if (!win32_file_handle_position(file, &path, &offset))
        return fail(cpu, error_invalid_handle);
    auto archive = wz_read_position(file).name;
    if (archive.empty() || arg(cpu, 1) || arg(cpu, 2) != page_readonly || arg(cpu, 5))
        return fail(cpu, error_invalid_parameter);
    const int fd = open(path.c_str(), O_RDONLY | O_CLOEXEC);
    if (fd < 0) return fail(cpu, error_access_denied);
    struct stat metadata{};
    const auto requested = (uint64_t(arg(cpu, 3)) << 32) | arg(cpu, 4);
    if (fstat(fd, &metadata) || !S_ISREG(metadata.st_mode) || metadata.st_size <= 0) {
        close(fd);
        return fail(cpu, error_file_invalid);
    }
    const auto size = uint64_t(metadata.st_size);
    if (requested > size) {
        close(fd);
        return fail(cpu, error_access_denied);
    }
    const auto handle = next_mapping++;
    mappings.emplace(handle, Mapping{fd, requested ? requested : size, std::move(archive)});
    set_eax(cpu, handle);
}

#ifdef __EMSCRIPTEN__
}
#include "../../platforms/wasm/archive.hpp"
namespace {
#endif

void map_view(X86 *cpu)
{
    const auto mapping = mappings.find(arg(cpu, 0));
    if (mapping == mappings.end()) return fail(cpu, error_invalid_handle);
    if (arg(cpu, 1) != file_map_read) return fail(cpu, error_access_denied);
    const auto offset = (uint64_t(arg(cpu, 2)) << 32) | arg(cpu, 3);
    const auto maximum = mapping->second.size;
    if (offset % mapping_granularity) return fail(cpu, error_mapped_alignment);
    if (offset >= maximum) return fail(cpu, error_invalid_parameter);
    const uint64_t requested = arg(cpu, 4);
    if (requested > maximum - offset) return fail(cpu, error_invalid_parameter);
    const auto size = requested ? requested : maximum - offset;
    const auto capacity = (size + mapping_granularity - 1) & ~uint64_t(mapping_granularity - 1);
#ifdef __EMSCRIPTEN__
    if (capacity > UINT32_MAX) return fail(cpu, error_not_enough_memory);
#else
    if (capacity > GUEST_SIZE) return fail(cpu, error_not_enough_memory);
#endif
    const auto address = view_address(uint32_t(capacity));
    if (!address) return fail(cpu, error_not_enough_memory);
#ifdef __EMSCRIPTEN__
    const auto fd = dup(mapping->second.file);
    if (fd < 0) return fail(cpu, error_not_enough_memory);
    browser_views.emplace(address, BrowserView{fd, offset, size});
#else
    void *host = mmap(g_mem + address, size_t(size), PROT_READ, MAP_PRIVATE | MAP_FIXED,
                     mapping->second.file, off_t(offset));
    if (host == MAP_FAILED) {
        if (address < large_view_base) heap_free(address);
        return fail(cpu, error_not_enough_memory);
    }
#endif
    views.emplace(address, uint32_t(capacity));
#if defined(S4_NATIVE_MEDIA) || defined(__EMSCRIPTEN__)
    if (!offset && size == maximum) wz_cache_map(address, uint32_t(size), mapping->second.archive);
#endif
    std::fprintf(stderr, "S4_WZ_MAP %s %llu %llu return=%08x\n", mapping->second.archive.c_str(),
                 static_cast<unsigned long long>(offset), static_cast<unsigned long long>(size),
                 rd32(cpu->r[R_ESP]));
    set_eax(cpu, address);
}

void unmap_view(X86 *cpu)
{
    const auto view = views.find(arg(cpu, 0));
    if (view == views.end()) return fail(cpu, error_invalid_parameter);
#ifdef __EMSCRIPTEN__
    release_view(view->first, view->second);
#else
    // Return writable anonymous pages to the guest allocator after releasing
    // the host mapping. Every view owns full guest allocation granules.
    if (mmap(g_mem + view->first, view->second, PROT_READ | PROT_WRITE,
             MAP_PRIVATE | MAP_FIXED | MAP_ANONYMOUS, -1, 0) == MAP_FAILED)
        std::abort();
#endif
    if (view->first < large_view_base) heap_free(view->first);
#if defined(S4_NATIVE_MEDIA) || defined(__EMSCRIPTEN__)
    wz_cache_unmap(view->first);
#endif
    views.erase(view);
    set_eax(cpu, 1);
}
}

bool close_wz_mapping(uint32_t handle)
{
    const auto found = mappings.find(handle);
    if (found == mappings.end()) return false;
    close(found->second.file);
    mappings.erase(found);
    return true;
}

void register_wz_mappings()
{
    const ImportShim shims[]{
        {"kernel32.dll", "CreateFileMappingA", 6, create_mapping},
        {"kernel32.dll", "CreateFileMappingW", 6, create_mapping},
        {"kernel32.dll", "MapViewOfFile", 5, map_view},
        {"kernel32.dll", "UnmapViewOfFile", 1, unmap_view},
    };
    imports_register(shims, std::size(shims));
}
