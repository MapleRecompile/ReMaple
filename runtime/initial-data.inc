// Inserted into loader_load for the standard clients. Retain the Windows
// module identity for guest APIs without opening or mounting that file.
#ifdef __EMSCRIPTEN__
    g_exe_path = exe_path;
#else
    // Explicit PE arguments are reserved for the reference probes.
    constexpr char option[] = "--client-dir=";
    if (!exe_path || strncmp(exe_path, option, sizeof(option)-1))
#ifdef REMAPLE_SOURCE_BUILD
        return false;
#else
        return load_reference_pe(exe_path);
#endif
    std::string directory(exe_path + sizeof(option)-1);
    if (directory.empty()) {
        g_error = "missing client directory";
        return false;
    }
    g_exe_path = directory + "/" + RECOMP_EXECUTABLE;
#endif
    g_exe_sha.clear();
    constexpr uint32_t image_base = initial::base;
    static_assert(image_base == IMAGE_BASE && uint64_t(image_base) + initial::size <= HEAP_BASE);
    static_assert(image_base + initial::entry == LOADER_EXPECTED_ENTRY);
    {
        std::vector<uint8_t> payload;
#ifdef REMAPLE_SOURCE_BUILD
        payload.resize(initial::bytes);
#include "main-sections.inc"
#elif defined(__EMSCRIPTEN__)
        if (!read_file("/remaple.data", payload)) {
            g_error = "missing ReMaple initialization data";
            return false;
        }
#else
        unsigned long length = 0;
        const auto *data = getsectiondata(&_mh_execute_header, "__TEXT", "__remaple", &length);
        if (data && length == initial::bytes) payload.assign(data, data + length);
#endif
        if (payload.size() != initial::bytes ||
            sha256_hex(payload) != initial::digest || strcmp(initial::source, LOADER_EXPECTED_SHA256)) {
            g_error = "missing or mismatched ReMaple initialization data";
            return false;
        }
        mem_init();
        g_base = image_base;
        g_size = initial::size;
        g_entry = image_base + initial::entry;
        g_stack_reserve = initial::stack;
        g_main.name = RECOMP_EXECUTABLE;
        g_main.path = g_exe_path;
        g_main.base = g_base;
        g_main.size = g_size;
        g_main.entry = g_entry;
        g_main.attached = true;
        g_main.export_rva = initial::exports;
        g_main.export_size = initial::exports_size;
        memset(g_mem + g_base, 0, g_size);
        for (auto &s : initial::segments) {
            if (s.length) memcpy(g_mem + g_base + s.rva, payload.data() + s.offset, s.length);
            g_sections.push_back({s.name, g_base + s.rva, s.span, s.raw, 0, s.flags});
        }
        g_exe_sha = initial::source;
    }
    // The shared IAT and TLS binders consume only these directory entries.
    constexpr size_t opt_off = 0, opt_size = 176;
    constexpr uint16_t opt_magic = 0x10b;
    std::vector<uint8_t> file(opt_size);
    const uint32_t directories = 10;
    const uint32_t imports[] = {initial::imports, initial::imports_size};
    const uint32_t tls[] = {initial::tls, initial::tls_size};
    memcpy(file.data() + 92, &directories, 4);
    memcpy(file.data() + 104, imports, sizeof(imports));
    memcpy(file.data() + 168, tls, sizeof(tls));
