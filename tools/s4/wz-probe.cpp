#include "imports.h"
#include "memory.h"
#include "resources/wz-mapping.hpp"
#include "resources/wz-trace.hpp"
#include "win32.h"

#include <cstdio>
#include <cstdlib>
#include <initializer_list>

namespace {
constexpr uint32_t invalid_handle = 0xffffffffu;
constexpr uint32_t return_pc = 0x00400000u;

void check(bool result, const char *what)
{
    if (result) return;
    std::fprintf(stderr, "WZ probe failed: %s\n", what);
    std::exit(1);
}

uint32_t call(X86 &cpu, const char *name, std::initializer_list<uint32_t> arguments,
              const char *module = "kernel32.dll")
{
    const uint32_t entry = imports_resolve(module, name);
    check(entry && imports_argc(entry) == arguments.size(), name);
    const uint32_t stack = cpu.r[R_ESP];
    uint32_t position = stack - 4 * (uint32_t(arguments.size()) + 1);
    cpu.r[R_ESP] = position;
    wr32(position, return_pc);
    for (const auto argument : arguments) {
        position += 4;
        wr32(position, argument);
    }
    check(imports_dispatch(&cpu, entry) && cpu.eip == return_pc && cpu.r[R_ESP] == stack, name);
    return cpu.r[R_EAX];
}

void check_guest_heap()
{
    const uint32_t small = heap_alloc(16), separator = heap_alloc(16);
    const uint32_t large = heap_alloc(64), guard = heap_alloc(16);
    check(small && separator && large && guard, "allocate a fragmented fixture");
    check(heap_free(small) && heap_free(large), "open two separated holes");
    const uint32_t reused = heap_alloc(48);
    check(reused == large, "first fit skips the undersized hole");
    check(heap_free(reused) && heap_free(separator) && heap_free(guard), "coalesce the holes");
    check(heap_check().empty() && heap_alloc(96) == small, "first fit reuses the merged hole");
    check(heap_free(small) && heap_check().empty(), "release merged allocation");
}

void check_wz_variants(X86 &cpu)
{
    constexpr const char *automation = "oleaut32.dll";
    const uint32_t object = heap_alloc(64, true);
    const uint32_t src = heap_alloc(16, true), dst = heap_alloc(16, true);
    check(object && src && dst, "allocate Automation fixture");
    const uint32_t bstr = object + 12;
    wr32(bstr - 4, 14);
    gm_put_wstr(bstr, "9300018", 8);
    wr16(src, 8);
    wr32(src + 8, bstr);
    check(call(cpu, "VariantChangeType", {dst, src, 0, 3}, automation) == 0 &&
          rd16(dst) == 3 && rd32(dst + 8) == 9300018, "convert borrowed WZ BSTR");
    check(call(cpu, "VariantClear", {src}, automation) == 0 && heap_owns(object),
          "clearing the variant preserves the owner of the borrowed BSTR");

    wr16(src, 2);
    wr16(src + 8, uint16_t(-7));
    check(call(cpu, "VariantChangeType", {dst, src, 0, 3}, automation) == 0 &&
          rd16(dst) == 3 && rd32(dst + 8) == uint32_t(-7), "sign-extend a WZ short");
    check(call(cpu, "VariantChangeType", {dst, dst, 0, 3}, automation) == 0 &&
          rd32(dst + 8) == uint32_t(-7), "same-type conversion in place");
    check(heap_free(object) && heap_free(src) && heap_free(dst), "release Automation fixture");
}

void sample(X86 &cpu, const char *path, const char *name, uint32_t offset, uint32_t bytes)
{
    constexpr uint32_t open_existing = 3, read_only = 0x80000000;
    const uint32_t file_path = heap_alloc(512), buffer = heap_alloc(bytes), count = heap_alloc(4);
    gm_put_wstr(file_path, path, 256);
    const uint32_t file = call(cpu, "CreateFileW", {file_path, read_only, 1, 0, open_existing, 0, 0});
    check(file && file != invalid_handle, path);
    check(call(cpu, "SetFilePointer", {file, offset + 128, 0, 0}) == offset + 128, "absolute seek");
    check(call(cpu, "SetFilePointer", {file, uint32_t(-128), 0, 1}) == offset, "relative backward seek");
    const WzRead position = wz_read_position(file);
    check(position.name == name && position.offset == offset, "read offset and archive name");
    check(call(cpu, "ReadFile", {file, buffer, bytes, count, 0}) == 1 && rd32(count) == bytes, "read full sample");
    check(call(cpu, "SetFilePointer", {file, 0, 0, 1}) == offset + bytes, "advanced file position");
    const uint32_t mapping = call(cpu, "CreateFileMappingW", {file, 0, 2, 0, 0, 0});
    check(mapping != 0, "read-only archive mapping");
    check(call(cpu, "CloseHandle", {file}) == 1, "close archive before viewing mapping");
    constexpr uint32_t granularity = 65536;
    const uint32_t aligned = offset & ~(granularity - 1);
    const uint32_t displacement = offset - aligned;
    check(call(cpu, "MapViewOfFile", {mapping, 4, 0, offset, bytes}) == 0 &&
          call(cpu, "GetLastError", {}) == 1132, "misaligned view offset");
    const uint32_t view = call(cpu, "MapViewOfFile", {mapping, 4, 0, aligned, displacement + bytes});
    check(view != 0 && close_wz_mapping(mapping), "view survives the mapping handle");
    for (uint32_t index = 0; index < bytes; ++index)
        check(rd8(view + displacement + index) == rd8(buffer + index), "mapped and read bytes agree");
    check(call(cpu, "UnmapViewOfFile", {view}) == 1, "unmap view");
    check(call(cpu, "UnmapViewOfFile", {view}) == 0, "refuse double unmap");
    std::printf("%s %u ", position.name.c_str(), offset);
    for (uint32_t index = 0; index < bytes; ++index) std::printf("%02x", rd8(buffer + index));
    std::putchar('\n');
}
}

int main(int argc, char **argv)
{
    if (argc != 2) return 64;
    mem_init();
    check_guest_heap();
    win32_init(argv[1]);
    imports_init();
    register_wz_mappings();
    X86 cpu{};
    cpu.r[R_ESP] = heap_alloc(4096) + 4096;
    check_wz_variants(cpu);
    sample(cpu, "D:\\MAPLESTORY\\MAPLESTORY-CLIENT\\mAP.wz", "map.wz", 65504, 128);
    sample(cpu, ".\\sOuNd.WZ", "sound.wz", 69760, 128);
    const uint32_t missing = heap_alloc(512);
    gm_put_wstr(missing, ".\\missing-v083-archive.wz", 256);
    check(call(cpu, "CreateFileW", {missing, 0x80000000u, 1, 0, 3, 0, 0}) == invalid_handle &&
          call(cpu, "GetLastError", {}) == 2, "missing WZ returns ERROR_FILE_NOT_FOUND");
    std::puts("missing ERROR_FILE_NOT_FOUND");
}
