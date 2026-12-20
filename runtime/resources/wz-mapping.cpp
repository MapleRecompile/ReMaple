#include "wz-mapping.hpp"
#include "../readonly_mapping.hpp"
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
    std::string archive, name;
    Mapping(int fd, uint64_t bytes, std::string source, std::string id)
        : file(fd), size(bytes), archive(std::move(source)), name(std::move(id)) {}
    Mapping(const Mapping &) = delete;
    ~Mapping() { close(file); }
};
recompcore::ReadonlyMappings<Mapping> sections;
auto &mappings = sections.handles;
auto &views = sections.views;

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
    for (const auto &[base, view] : views) {
        if (next + bytes <= base) break;
        next = uint64_t(base) + view.capacity;
    }
    return next + bytes <= limit ? uint32_t(next) : 0;
}

void fail(X86 *cpu, uint32_t error)
{
    set_last_error(error);
    set_eax(cpu, 0);
}

bool mapping_name(uint32_t p, bool wide, std::string &name)
{
    const unsigned unit = wide ? 2 : 1;
    for (unsigned i = 0; p && i < 260 && gm_valid(p, (i+1)*unit); ++i) {
        if (wide ? rd16(p+i*unit) : rd8(p+i)) continue;
        name = wide ? gm_wstr(p) : gm_str(p);
        return !name.empty();
    }
    return false;
}

void retain_mapping(X86 *cpu, const std::shared_ptr<Mapping> &section)
{
    auto h = sections.retain(section);
    if (!h) return fail(cpu, error_not_enough_memory);
    set_eax(cpu, h);
}

void open_section(X86 *cpu, bool wide)
{
    std::string name;
    if (!mapping_name(arg(cpu,2), wide, name)) return fail(cpu,error_invalid_parameter);
    if (arg(cpu,0) != file_map_read) return fail(cpu,error_access_denied);
    auto section = sections.named(name);
    if (!section) return fail(cpu,2);
    retain_mapping(cpu,section);
}

void open_mapping_a(X86 *cpu) { open_section(cpu,false); }
void open_mapping_w(X86 *cpu) { open_section(cpu,true); }

void create_section(X86 *cpu, bool wide)
{
    std::string name;
    if (arg(cpu,5)) {
        if (!mapping_name(arg(cpu,5),wide,name) || arg(cpu,1) || arg(cpu,2)!=page_readonly)
            return fail(cpu,error_invalid_parameter);
        if (auto existing = sections.named(name)) {
            set_last_error(183);
            return retain_mapping(cpu,existing);
        }
    }
    const auto file = arg(cpu, 0);
    std::string path;
    int64_t offset;
    if (!win32_file_handle_position(file, &path, &offset))
        return fail(cpu, error_invalid_handle);
    auto archive = wz_read_position(file).name;
    if (archive.empty() || arg(cpu, 1) || arg(cpu, 2) != page_readonly)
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
    if (!name.empty()) set_last_error(0);
    retain_mapping(cpu, std::make_shared<Mapping>(fd, requested ? requested : size,
                                                 std::move(archive), std::move(name)));
}

void create_mapping(X86 *cpu) { create_section(cpu,false); }
void create_mapping_w(X86 *cpu) { create_section(cpu,true); }

// Private read-only views have no dirty data. Validate the actual byte range,
// excluding page padding, without scheduling host I/O.
void flush_view(X86 *cpu)
{
    if (!sections.contains(arg(cpu,0),arg(cpu,1))) return fail(cpu,error_invalid_parameter);
    set_eax(cpu,1);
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
    const auto maximum = mapping->second->size;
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
    const auto fd = dup(mapping->second->file);
    if (fd < 0) return fail(cpu, error_not_enough_memory);
    browser_views.emplace(address, BrowserView{fd, offset, size});
#else
    void *host = mmap(g_mem + address, size_t(size), PROT_READ, MAP_PRIVATE | MAP_FIXED,
                     mapping->second->file, off_t(offset));
    if (host == MAP_FAILED) {
        if (address < large_view_base) heap_free(address);
        return fail(cpu, error_not_enough_memory);
    }
#endif
    views.emplace(address, decltype(sections)::View{uint32_t(capacity), uint32_t(size), mapping->second});
#if defined(S4_NATIVE_MEDIA) || defined(__EMSCRIPTEN__)
    if (!offset && size == maximum) wz_cache_map(address, uint32_t(size), mapping->second->archive);
#endif
    std::fprintf(stderr, "S4_WZ_MAP %s %llu %llu return=%08x\n", mapping->second->archive.c_str(),
                 static_cast<unsigned long long>(offset), static_cast<unsigned long long>(size),
                 rd32(cpu->r[R_ESP]));
    set_eax(cpu, address);
}

void unmap_view(X86 *cpu)
{
    const auto view = views.find(arg(cpu, 0));
    if (view == views.end()) return fail(cpu, error_invalid_parameter);
#ifdef __EMSCRIPTEN__
    release_view(view->first, view->second.capacity);
#else
    // Return writable anonymous pages to the guest allocator after releasing
    // the host mapping. Every view owns full guest allocation granules.
    if (mmap(g_mem + view->first, view->second.capacity, PROT_READ | PROT_WRITE,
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
    mappings.erase(found);
    return true;
}

void register_wz_mappings()
{
    const ImportShim shims[]{
        {"kernel32.dll", "CreateFileMappingA", 6, create_mapping},
        {"kernel32.dll", "CreateFileMappingW", 6, create_mapping_w},
        {"kernel32.dll", "OpenFileMappingA", 3, open_mapping_a},
        {"kernel32.dll", "OpenFileMappingW", 3, open_mapping_w},
        {"kernel32.dll", "FlushViewOfFile", 2, flush_view},
        {"kernel32.dll", "MapViewOfFile", 5, map_view},
        {"kernel32.dll", "UnmapViewOfFile", 1, unmap_view},
    };
    imports_register(shims, std::size(shims));
}
