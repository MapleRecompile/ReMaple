#include "startup.hpp"
#ifdef V083_STRICT_AOT
#include <emscripten/heap.h>
#endif
#include "../backends/input/channel-release.hpp"
#ifdef __EMSCRIPTEN__
#include "../backends/audio/miles.hpp"
#include "resources/lazy-wz.hpp"
#include "canvas-blend.hpp"
#include "canvas-fill.hpp"
#include "player-hint.hpp"
#include "hint-panel.hpp"
static bool queue_wz_initializers;
static uint64_t flash_returns_without_media;
void s7_start_window();
bool s7_field_import(X86 *,uint32_t);
void s7_poll();
void s6_register_guest_dialog();
#include "resources/zlz-inflate.hpp"
#include "../backends/audio/acm.hpp"
#include "../backends/graphics/gdi-text.hpp"
#include "../backends/input/ime.hpp"
#endif
#include "loader.h"
#include "legacy-msvc-eh.hpp"
#include "memory.h"
#include "platform/os.h"
#include "resources.h"
#include "resources/checked-opcodes.hpp"
#ifdef S4_NATIVE_MEDIA
#include "resources/archive-read.hpp"
#endif
#include "resources/wz-mapping.hpp"
#include "resources/wz-trace.hpp"
#include "imports.h"
#include "kernel32_internal.h"
#include "crt_internal.h"
#include "seh.h"
#include "user32_internal.h"
#include "win32.h"
#include "dx/dx.h"
#include "../backends/network/winsock.hpp"
#ifdef S4_NATIVE_MEDIA
#include "../backends/audio/acm.hpp"
#include "../backends/audio/miles.hpp"
#include "../backends/graphics/gdi-text.hpp"
#include "../backends/graphics/metal.hpp"
#include "../backends/input/ime.hpp"
#include "../backends/input/sdl-input.hpp"
#include "dx/com.h"
#include "host/input.h"
#include "player-hint.hpp"
#include "hint-panel.hpp"
#include "canvas-fill.hpp"
#include "canvas-blend.hpp"
#include "resources/lazy-wz.hpp"
#include "resources/intro-wz.hpp"
#include "resources/wz-cache.hpp"
#include "resources/pcom-aes.hpp"
#include "resources/zlz-inflate.hpp"
#endif

#include <algorithm>
#include <array>
#include <atomic>
#include <csignal>
#include <unistd.h>
#include <sys/mman.h>
#if defined(S4_NATIVE_MEDIA) && defined(__APPLE__)
#include <mach/mach.h>
#endif
#include <bit>
#include <cctype>
#include <charconv>
#include <chrono>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <strings.h>
#include <map>
#include <memory>
#include <random>
#include <set>
#include <string>
#include <string_view>
#include <unordered_map>
#include <vector>
#include <utility>

#include "../generated/e2/candidate.hpp"
#include "../src/wz/archive-route.hpp"

#if defined(REMAPLE_SOURCE_BUILD) && defined(S4_NATIVE_MEDIA)
bool remaple_module_identity(std::string_view, uint32_t, std::string_view);
#endif
void s5_register_registry();
void s6_register_clipboard();
void s6_register_ole();
#ifdef S4_NATIVE_MEDIA
void s4_set_test_scene_observer(void (*observer)(const char *));
void s6_register_guest_dialog();
#endif

struct CodeSection {
    uint32_t base;
    uint32_t size;
};
static std::vector<CodeSection> code_sections;
constexpr uint32_t code_page_bits = 16;
constexpr uint32_t code_page_count = 1u << (32 - code_page_bits);
constexpr uint32_t code_page_size = 1u << code_page_bits;
constexpr uint32_t code_page_mask = code_page_size - 1;
static std::array<const CodeSection *, code_page_count> code_sections_by_page;
struct CodePage {
    std::unique_ptr<uint32_t[]> entries;
    std::array<uint64_t, code_page_size / 64> returns{};
    // A DLL entry shares a page with thousands of ordinary drawing calls.
    // Only the exact loader entry and traced exports need the slow path.
    std::array<uint64_t, code_page_size / 64> traced{};
    void trace(uint32_t pc) { traced[(pc & code_page_mask) / 64] |= uint64_t{1} << (pc % 64); }
    bool traces(uint32_t pc) const { return (traced[(pc & code_page_mask) / 64] >> (pc % 64)) & 1; }
    bool auxiliary_code = false;
};
static std::array<std::unique_ptr<CodePage>, code_page_count> code_pages;
namespace checked_opcodes {
bool enabled;
X86 *field_main;
uint64_t instructions;
uint64_t next_progress = 100000000u;
std::atomic<uint32_t> last_pc;
}
using checked_opcodes::instructions;
using checked_opcodes::last_pc;
static bool fast_resource_ranges;
static std::vector<bool> seen_attached;
static std::set<uint32_t> disabled_thread_notifications;
static std::map<uint32_t, const char *> miles_exports;
uint32_t s3_current_import_calls();
void s4_report_import_counts();
static std::set<uint16_t> observed_variant_types;
static constexpr uint32_t winmain_entry = 0x009f19f2u;
static constexpr uint32_t resource_entry = 0x009f7159u;
static X86 *resource_initializer;
static uint32_t resource_return;
static bool continue_startup;
static bool windowed_startup;
static X86 *interactive_main;

#ifdef V083_LOGIN_WARMUP
#include "resources/intro-wz.hpp"
#endif
static inline void worker_checkpoint(X86 *c)
{
#if defined(S4_NATIVE_MEDIA) || defined(V083_LOGIN_WARMUP)
    if (c == s6_intro_worker) {
        if (++c->backedge_count >= 4096u) {
            c->backedge_count = 0;
            s6_intro_checkpoint();
        }
        return;
    }
#endif
    RECOMP_BACKEDGE(c);
}
static bool locked_maplestory;
static e2::Mode reader_mode;
static uint64_t reader_recovered, reader_original, reader_paged, reader_paged_scalar;
static bool trace_test_input;
static bool trace_s5_scenarios;
static std::atomic<unsigned long long> s5_dll_dispatches, s5_platform_stubs, s5_hint_refreshes;
static bool trace_variant_conversions = true;
static bool trace_wz_preloads;
#ifdef S4_NATIVE_MEDIA
static bool locked_zlz, locked_pcom, locked_flash, locked_canvas;
static std::atomic<unsigned long long> reused_fills{};
static bool queue_wz_initializers;
static uint64_t flash_returns_without_media;
#endif
static_assert(decltype(last_pc)::is_always_lock_free);

static void host_fault(int signal, siginfo_t *info, void *)
{
    char trace[] = "S3_HOST_FAULT pc=00000000 address=0000000000000000\n";
    constexpr char digits[] = "0123456789abcdef";
    uint32_t pc = last_pc.load(std::memory_order_relaxed);
    uintptr_t address = reinterpret_cast<uintptr_t>(info->si_addr);
    for (int i = 0; i < 8; ++i) {
        trace[24 - i] = digits[pc & 15];
        pc >>= 4;
    }
    for (int i = 0; i < 16; ++i) {
        trace[49 - i] = digits[address & 15];
        address >>= 4;
    }
    (void)write(STDERR_FILENO, trace, sizeof(trace) - 1);
    _exit(128 + signal);
}

static thread_local uint32_t sta_references;
static thread_local X86 *local_message_dispatch;
static std::map<uint32_t, uint32_t> timer_periods;
#include "guest_kernel.hpp"
#include "guest_filters.hpp"
#include "guest_seh3.hpp"
#include "guest_process.hpp"
#include "guest_tokens.hpp"
#include "guest_policy.hpp"
#include "guest_crt.hpp"
#include "offline_internet.hpp"
#include "guest_windows.hpp"
#include "pe_resources.hpp"
#include "guest_bitmap.hpp"
static std::set<uint32_t> duplicated_threads;
static uint32_t next_thread_alias = 0x54000000u;

enum class XpExportKind { absent, code, forwarded, data };
struct XpModule {
    const char *name;
    uint32_t handle = 0;
    uint32_t explicit_references = 0;
};
struct XpExport {
    size_t module;
    std::string_view name;
    XpExportKind kind;
};
#include "xp-exports.inc"
#if defined(__EMSCRIPTEN__) || defined(REMAPLE_SOURCE_BUILD)
#include "../platforms/wasm/kernel-view.hpp"
#else
#include "xp-kernel-view.hpp"
#endif
static bool xp_kernel_loaded;
#if defined(S4_NATIVE_MEDIA) || defined(__EMSCRIPTEN__)
static XpModule native_media_modules[] = {{"d3d8.dll"}, {"dsound.dll"}, {"l3codeca.acm"}};
#endif

static XpModule *xp_module(std::string name)
{
    for (char &letter : name) letter = static_cast<char>(std::tolower(static_cast<unsigned char>(letter)));
    constexpr std::string_view system32 = "c:\\windows\\system32\\";
    if (name.starts_with(system32)) name.erase(0, system32.size());
    if (name.find('.') == name.npos) name += ".dll";
#if defined(S4_NATIVE_MEDIA) || defined(__EMSCRIPTEN__)
    if (continue_startup) {
        const auto separator = name.find_last_of("\\/");
        if (separator != name.npos && name.substr(separator + 1) == "l3codeca.acm" &&
            !win32_host_path(name).empty())
            return &native_media_modules[2];
        for (auto &module : native_media_modules)
            if (name == module.name) return &module;
    }
#endif
    const auto found = std::find_if(std::begin(xp_modules), std::end(xp_modules),
                                    [&](const auto &module) { return name == module.name; });
    return found == std::end(xp_modules) ? nullptr : found;
}

static bool projected_kernel(const XpModule &module)
{
    return xp_kernel_loaded && std::string_view(module.name) == "kernel32.dll";
}

static XpModule *xp_module(uint32_t handle)
{
    if (!handle) return nullptr;
#if defined(S4_NATIVE_MEDIA) || defined(__EMSCRIPTEN__)
    if (continue_startup) {
        for (auto &module : native_media_modules)
            if (module.handle == handle) return &module;
    }
#endif
    const auto found = std::find_if(std::begin(xp_modules), std::end(xp_modules),
                                    [=](const auto &module) {
                                        return handle == (projected_kernel(module) ? xp_kernel_base : module.handle);
                                    });
    return found == std::end(xp_modules) ? nullptr : found;
}

static XpExportKind xp_export(const XpModule &module, std::string_view name)
{
#if defined(S4_NATIVE_MEDIA) || defined(__EMSCRIPTEN__)
    if (&module == &native_media_modules[0])
        return name == "Direct3DCreate8" ? XpExportKind::code : XpExportKind::absent;
    if (&module == &native_media_modules[1])
        return name == "DirectSoundCreate" || name == "DirectSoundEnumerateA"
            ? XpExportKind::code : XpExportKind::absent;
    if (&module == &native_media_modules[2])
        return name == "DriverProc" ? XpExportKind::code : XpExportKind::absent;
#endif
    const auto key = std::pair(static_cast<size_t>(&module - xp_modules), name);
    const auto found = std::lower_bound(std::begin(xp_exports), std::end(xp_exports), key,
        [](const auto &entry, const auto &value) { return std::pair(entry.module, entry.name) < value; });
    return found != std::end(xp_exports) && found->module == key.first && found->name == key.second
        ? found->kind : XpExportKind::absent;
}

static CodePage &ensure_code_page(uint32_t address)
{
    auto &slot = code_pages[address >> code_page_bits];
    if (!slot) slot = std::make_unique<CodePage>();
    return *slot;
}

static const CodePage *code_page(uint32_t address)
{
    return code_pages[address >> code_page_bits].get();
}

#ifdef __EMSCRIPTEN__
extern const S3Entry s7_hot_entries[];
static std::vector<void (*)(X86 *)> hot_functions;
// Main guest only. The pinned trampoline table is append-only. Bindings can
// change in place, so recheck the signature and dispatch the current binding.
enum class FieldImport : uint8_t { none, direct, copy, convert, memory };
static FieldImport field_imports[(GUEST_SHIM_END-GUEST_SHIM_BASE)/GUEST_SHIM_STRIDE];
#endif

static void index_compiled_code()
{
    for (uint32_t i = 0; i < s3_entry_count; ++i) {
        const auto address = s3_entries[i].pc;
        auto &page = ensure_code_page(address);
        if (!page.entries) page.entries = std::make_unique<uint32_t[]>(code_page_size);
        page.entries[address & code_page_mask] = i + 1;
    }
#ifdef __EMSCRIPTEN__
    hot_functions.resize(s3_entry_count+1);
    for (auto *h=s7_hot_entries; h->fn; ++h) {
        auto &page=ensure_code_page(h->pc);
        auto index=page.entries ? page.entries[h->pc & code_page_mask] : 0;
        if (!index || s3_entries[index-1].pc != h->pc) std::abort();
        hot_functions[index]=h->fn;
    }
#endif
    for (size_t i = 0; i < s3_return_count; ++i) {
        const auto address = s3_returns[i];
        auto &page = ensure_code_page(address);
        page.returns[(address & code_page_mask) / 64] |= uint64_t{1} << (address % 64);
    }
}

static uint32_t compiled_entry(const CodePage *page, uint32_t address)
{
    return page && page->entries ? page->entries[address & code_page_mask] : 0;
}

static void s5_report_scene(const char *scene)
{
    if (!trace_s5_scenarios) return;
    std::fprintf(stderr, "S5_SCENE %s dll_dispatches=%llu platform_stubs=%llu hint_refreshes=%llu\n",
                 scene, s5_dll_dispatches.load(std::memory_order_relaxed),
                 s5_platform_stubs.load(std::memory_order_relaxed), s5_hint_refreshes.load(std::memory_order_relaxed));
#ifdef S4_NATIVE_MEDIA
    if (std::string_view(scene).starts_with("s6_hover"))
        std::fprintf(stderr, "S6_CANVAS %s repeated_fills=%llu\n", scene, reused_fills.load(std::memory_order_relaxed));
    if (std::string_view(scene).starts_with("s6_stability_")) {
        unsigned textures = 0, sound_objects = 0;
        const uint32_t total = com_object_count();
        for (uint32_t id = 1; id <= total; ++id) {
            if (const auto *object = com_get(id)) {
                textures += object->kind == K_D3D9TEXTURE;
                sound_objects += object->kind == K_DSOUND || object->kind == K_DSBUFFER;
            }
        }
        unsigned long long rss_bytes = 0;
#ifdef __APPLE__
        mach_task_basic_info_data_t usage{};
        mach_msg_type_number_t count = MACH_TASK_BASIC_INFO_COUNT;
        if (task_info(mach_task_self(), MACH_TASK_BASIC_INFO, reinterpret_cast<task_info_t>(&usage), &count)
                == KERN_SUCCESS)
            rss_bytes = usage.resident_size;
#endif
        std::fprintf(stderr, "S6_RESOURCES %s textures=%u sound_objects=%u sockets=%zu rss_bytes=%llu\n",
                     scene, textures, sound_objects, native_tcp_open_count(), rss_bytes);
    }
#endif
}

#ifdef V083_STRICT_AOT
#include "../platforms/wasm/strict-aot.hpp"
#endif

[[noreturn]] static void stop(X86 *c, const char *kind, uint32_t pc, const char *name = "")
{
    std::fprintf(stderr, "S3_STOP %s %08x %08x %s\n", kind, pc, c->eip, name);
#ifdef V083_STRICT_AOT
    strict_aot::report("stop");
#endif
#ifdef __EMSCRIPTEN__
    std::fprintf(stderr, "S3_THREAD %u\n", guest_current_thread_id());
#endif
    std::fprintf(stderr, "S3_REG %08x %08x %08x %08x %08x %08x %08x %08x fs=%08x flags=%08x\n",
        c->r[0], c->r[1], c->r[2], c->r[3], c->r[4], c->r[5], c->r[6], c->r[7],
        c->fs_base, x86_get_eflags(c));
    if (gm_valid(c->r[R_ESP], 32)) {
        std::fputs("S3_STACK", stderr);
        for (uint32_t i = 0; i < 32; i += 4) std::fprintf(stderr, " %08x", rd32(c->r[R_ESP] + i));
        std::fputc('\n', stderr);
    }
    std::fprintf(stderr, "S3_COUNTER instructions=%llu fallback=0\n",
        static_cast<unsigned long long>(instructions));
    s5_report_scene("stop");
#ifdef S4_NATIVE_MEDIA
    if (continue_startup) s4_stop_miles_output();
#endif
    // A strict stop may originate inside a guest worker. Running global
    // destructors while other threads still access guest memory can mask
    // the first failure with a second host fault.
    if (continue_startup) {
        s4_report_import_counts();
        std::fflush(stderr);
        std::_Exit(72);
    }
    std::exit(72);
}

#if defined(S4_NATIVE_MEDIA) || defined(__EMSCRIPTEN__)
[[noreturn]] void s5_fail_wz_initializer(X86 *c, const char *name, uint32_t target)
{
    stop(c, "wz_deferred_initializer", target, name);
}
#endif

void checked_opcodes::report_progress(uint32_t pc)
{
    std::fprintf(stderr, "S4_INSTRUCTION_PROGRESS %llu pc=%08x\n",
                 static_cast<unsigned long long>(instructions), pc);
#ifdef V083_STRICT_AOT
    if (strict_aot::active) {
        if (auto changed=strict_aot::changed()) stop(loader_context(),"executable_mutation",changed);
        if (strict_aot::scans==1 || strict_aot::scans%10==0) strict_aot::report("running");
    }
#endif
    next_progress += 100000000u;
}

void s3_instruction(X86 *c, uint32_t pc, uint32_t size, uint64_t low, uint64_t high)
{
    c->eip = pc;
#ifndef __EMSCRIPTEN__
    // Only the native SIGSEGV/SIGBUS handler reads this diagnostic mirror.
    last_pc.store(pc, std::memory_order_relaxed);
#endif
    const CodeSection *section = code_sections_by_page[pc >> code_page_bits];
    const auto within_section = [=](const CodeSection &item) {
        return pc >= item.base && uint64_t(pc - item.base) + size <= item.size;
    };
    if (!section || !within_section(*section)) {
        const auto found = std::find_if(code_sections.begin(), code_sections.end(), within_section);
        section = found == code_sections.end() ? nullptr : &*found;
    }
    if (!section || size == 0 || size > 15)
        stop(c, "changed_or_unmapped_code", pc);
    bool matches;
    if (std::endian::native == std::endian::little && size <= sizeof(low) &&
        section->size - (pc - section->base) >= sizeof(low)) {
        uint64_t actual;
        std::memcpy(&actual, g_mem + pc, sizeof(actual));
        const auto mask = UINT64_MAX >> (8 * (sizeof(low) - size));
        matches = ((actual ^ low) & mask) == 0;
    } else {
        const uint64_t encoded[]{low, high};
        matches = std::memcmp(g_mem + pc, encoded, size) == 0;
    }
    if (!matches)
        stop(c, "changed_or_unmapped_code", pc);
    // The locked client's Miles worker has long stretches of translated code
    // between Windows imports. Use the runtime's cooperative poll there too.
    if (interactive_main && c != interactive_main)
        worker_checkpoint(c);
    ++instructions;
    if (continue_startup && instructions >= checked_opcodes::next_progress)
        checked_opcodes::report_progress(pc);
    if (!windowed_startup && instructions > (continue_startup ? 6000000000ull : 20000000ull))
        stop(c, "boot_instruction_budget", pc);
    if (resource_initializer == c) {
        std::fprintf(stderr, "S3_MILESTONE resource_init_enter %08x next=%08x\n", resource_entry, pc);
        resource_initializer = nullptr;
        if (!continue_startup) {
            std::fprintf(stderr, "S3_COUNTER instructions=%llu fallback=0\n",
                         static_cast<unsigned long long>(instructions - 1));
            std::exit(0);
        }
    }
    if (continue_startup && resource_return && pc == resource_return) {
        std::fprintf(stderr, "S4_MILESTONE resource_init_return %08x\n", resource_return);
        resource_return = 0;
        checked_opcodes::enabled = fast_resource_ranges;
#ifdef S4_NATIVE_MEDIA
        queue_wz_initializers = windowed_startup;
#elif defined(__EMSCRIPTEN__)
        queue_wz_initializers = true;
#endif
    }
#if defined(S4_NATIVE_MEDIA) || defined(__EMSCRIPTEN__)
    if (pc == 0x009f582eu) queue_wz_initializers = false;
#endif
    if (pc == LOADER_EXPECTED_ENTRY) std::fputs("S3_MILESTONE pe_entry 00a63ff3\n", stderr);
    if (pc == winmain_entry) std::fputs("S3_MILESTONE winmain 009f19f2\n", stderr);
    // Gr2D_DX8's actual mode-selection call, in the locked S4 layout.
    if (continue_startup && pc == 0x10802e1bu)
        std::fprintf(stderr, "S4_DISPLAY_MODE requested=%ux%u bpp=%d refresh=%d\n",
                     arg(c, 2), arg(c, 3), int32_t(arg(c, 1)), int32_t(arg(c, 4)));
    if (pc == resource_entry) {
        checked_opcodes::enabled = false;
        resource_initializer = c;
        if (continue_startup) resource_return = rd32(c->r[R_ESP]);
    }
}

void s3_verify_return(X86 *c, uint32_t continuation)
{
    if (c->eip != continuation) stop(c, "unexpected_call_return", continuation);
}

void s3_pop_flat_data_segment(X86 *c)
{
    const auto stack = c->r[R_ESP];
    // PUSH DS/ES supplies the flat user-data selector in the pinned CPU model.
    if (!gm_valid(stack, 4) || rd16(stack) != 0x23)
        stop(c, "nonflat_data_selector", c->eip);
    c->r[R_ESP] += 4;
}

int32_t recomp_index_of(uint32_t target)
{
    return static_cast<int32_t>(compiled_entry(code_page(target), target)) - 1;
}

int recomp_is_call_return(uint32_t addr)
{
    const auto page = code_page(addr);
    return page && ((page->returns[(addr & code_page_mask) / 64] >> (addr % 64)) & 1u);
}

static constexpr const char *legacy_crt[] = {
    // Sound_DX8 imports the two-argument x86 stdcall throw helper.
    // Use the checked guest exception dispatcher, including rethrow handling.
    "_CxxThrowException", "__CxxFrameHandler",
    "malloc", "free", "_initterm", "memcpy", "memmove", "memset", "memcmp", "strlen", "wcslen", "wcscmp"
};

static constexpr const char *media_crt[] = {
    "_onexit",
    "strcpy", "sprintf", "fopen", "fread", "fclose", "wcsncpy", "towlower",
    "abs", "cos", "sin", "sqrt", "floor", "fmod", "_finite", "_ftol", "_CIacos", "_beginthreadex"
};

static constexpr const char *vc71_crt[] = {
    "_onexit", "exit", "_CxxThrowException", "__CxxFrameHandler", "getenv", "??_V@YAXPAX@Z", "_snprintf", "_vsnprintf", "fprintf", "sscanf",
    "_CIacos", "_CIasin", "_CIpow", "_CIfmod", "_ftol",
    "malloc", "free", "realloc", "memmove", "_initterm", "??3@YAXPAX@Z",
    "_finite", "ceil", "floor", "atof", "strtod",
    "tolower", "toupper", "_stricmp", "strncpy", "strncmp", "strstr", "qsort",
    "fopen", "fclose", "fread", "fseek", "ftell", "fwrite", "fputs", "clearerr", "sprintf",
};

bool s4_alias_vc71_crt(const char *name);
bool s3_alias_oleaut32(const char *ordinal, const char *name);

static constexpr std::pair<const char *, const char *> oleaut_ordinals[] = {
    {"ord8", "VariantInit"}, {"ord9", "VariantClear"}, {"ord10", "VariantCopy"},
    {"ord11", "VariantCopyInd"}, {"ord12", "VariantChangeType"},
};

static bool allowed(std::string_view name)
{
    if (name == "v083.dll!IntroPreload") return true;
    constexpr std::string_view approved[] = {
        "GetVersion", "GetVersionExA", "GetVersionExW", "IsWow64Process", "IsBadReadPtr", "IsBadWritePtr", "GetSystemInfo", "GetSystemTimeAsFileTime", "GetLocalTime", "SystemTimeToFileTime",
        "HeapCreate", "HeapAlloc", "HeapFree", "HeapReAlloc", "HeapSize", "GetProcessHeap",
        "TlsAlloc", "TlsGetValue", "TlsSetValue", "TlsFree", "GetCurrentThreadId", "GetCurrentProcessId",
        "InitializeCriticalSection", "EnterCriticalSection", "LeaveCriticalSection", "DeleteCriticalSection",
        "InitializeCriticalSectionAndSpinCount", "GetCommandLineA", "GetCommandLineW",
        "GetEnvironmentVariableA", "SetEnvironmentVariableA", "GetConsoleCP", "GetConsoleOutputCP",
        "GetEnvironmentStrings", "GetEnvironmentStringsW", "FreeEnvironmentStringsA", "FreeEnvironmentStringsW",
        "GetStartupInfoA", "GetStartupInfoW", "GetLastError", "SetLastError", "GetModuleHandleA",
        "GetModuleHandleW", "GetModuleFileNameA", "GetModuleFileNameW", "GetACP", "GetOEMCP",
        "GetStringTypeA", "GetStringTypeExA", "FileTimeToLocalFileTime", "GetTimeZoneInformation",
        "GetCPInfo", "IsValidCodePage", "MultiByteToWideChar", "WideCharToMultiByte", "GetStringTypeW",
#ifndef V083_LEGACY_DATE
        "GetDateFormatA", "GetTimeFormatA",
#endif
        "GetLocaleInfoA", "GetLocaleInfoW", "CompareStringA", "CompareStringW",
        "GetThreadLocale", "IsValidLocale", "LCMapStringA", "LCMapStringW", "GetUserDefaultLCID", "lstrcmpiA", "lstrcatA", "lstrlenA",
        "GetStdHandle", "GetFileType", "GetTickCount", "QueryPerformanceCounter",
        "FindResourceA", "FindResourceW", "FindResourceExW", "LoadResource", "LockResource", "SizeofResource",
        "CreateIoCompletionPort", "PostQueuedCompletionStatus", "GetQueuedCompletionStatus",
        "TerminateThread", "FatalAppExitA", "OpenProcess", "GetExitCodeProcess", "TerminateProcess", "SetConsoleCtrlHandler",
        "QueryPerformanceFrequency", "GetCurrentProcess", "SetHandleCount", "ExitProcess",
        "VirtualAlloc", "VirtualFree", "VirtualProtect", "VirtualQuery",
        "GetProcAddress", "IsProcessorFeaturePresent", "EncodePointer", "DecodePointer",
        "InterlockedIncrement", "InterlockedDecrement", "InterlockedExchange", "InterlockedExchangeAdd", "InterlockedCompareExchange",
        "LoadLibraryA", "LoadLibraryW", "FreeLibrary", "CloseHandle", "GetFileAttributesA",
        "GetFileAttributesW", "CreateFileA", "CreateFileW", "ReadFile", "GetFileSize", "SetFilePointer",
        "GetWindowsDirectoryA", "GetSystemDirectoryW", "GetTempPathW", "lstrlenW", "GlobalMemoryStatus",
        "GetSystemDirectoryA", "GetCurrentDirectoryA", "SetCurrentDirectoryA", "SetUnhandledExceptionFilter", "UnhandledExceptionFilter", "RaiseException", "RtlUnwind",
        "CreateEventA", "CreateEventW", "SetEvent", "ResetEvent", "CreateMutexA", "CreateMutexW", "ReleaseMutex",
        "WaitForSingleObject", "WaitForMultipleObjects", "CreateThread", "ResumeThread", "SuspendThread", "Sleep",
#ifndef V083_LEGACY_READONLY_FILES
        "MoveFileW", "SetFileTime",
        "GetPrivateProfileStringW",
        "OpenFile",
        "_lopen",
        "SetEndOfFile",
        "FlushFileBuffers",
        "WriteFile",
        "WriteConsoleA",
        "WriteConsoleW",
        "GetConsoleMode",
        "GetVolumeInformationW",
        "GetDiskFreeSpaceExW",
        "GetTempFileNameA",
        "GetPrivateProfileIntW",
        "CreateDirectoryA",
        "CreateDirectoryW",
        "RemoveDirectoryA",
        "RemoveDirectoryW",
        "SetFileAttributesA",
        "SetFileAttributesW",
        "GetFileAttributesExA",
        "GetFileInformationByHandle",
#endif
        "FindFirstFileA", "FindFirstFileW", "FindNextFileA", "FindNextFileW", "FindClose", "DeleteFileA", "CreateProcessA", "DisableThreadLibraryCalls"
    };
    const auto separator = name.find('!');
    if (separator == name.npos) return false;
    std::string dll(name.substr(0, separator));
    for (char &letter : dll) letter = static_cast<char>(std::tolower(static_cast<unsigned char>(letter)));
    const auto api = name.substr(separator + 1);
    if (continue_startup) {
        if (dll == "d3d8.dll")
            return api == "Direct3DCreate8" || api.starts_with("IDirect3D");
        if (dll == "dinput8.dll")
            return api == "DirectInput8Create" || api.starts_with("IDirectInput");
        if (dll == "dsound.dll")
            return api == "DirectSoundCreate" || api == "DirectSoundEnumerateA" || api.starts_with("IDirectSound");
        if (dll == "l3codeca.acm") return api == "DriverProc";
        if (dll == "msacm32.dll") return api.starts_with("acm");
        if (dll == "imm32.dll") return api.starts_with("Imm");
        if (dll == "gdi32.dll")
            return api == "CreateCompatibleDC" || api == "DeleteDC" || api == "GetDeviceCaps" ||
                   api == "CreateDIBSection" || api == "SelectObject" || api == "GetObjectA" ||
                   api == "DeleteObject" || api == "BitBlt" || api == "GetStockObject" ||
                   api == "SetTextColor" || api == "SetBkColor" || api == "SetBkMode" || api == "SetTextAlign" ||
                   api == "CreateFontA" || api == "CreateFontIndirectA" || api == "CreateFontIndirectW" ||
                   api == "GetTextMetricsA" || api == "GetTextMetricsW" || api == "GetTextExtentPointA" ||
                   api == "GetTextExtentPoint32A" || api == "GetTextExtentPoint32W" ||
                   api == "TextOutA" || api == "ExtTextOutA" || api == "ExtTextOutW";
#ifndef V083_LEGACY_READONLY_FILES
        if (dll == "shell32.dll" && api == "SHGetSpecialFolderPathW") return true;
        if (dll == "shfolder.dll" && api == "SHGetFolderPathW") return true;
        if (dll == "shlwapi.dll" && (api == "PathFileExistsW" || api == "UrlEscapeW")) return true;
        if (dll == "winmm.dll" && (api == "mmioOpenA" || api == "mmioRead" || api == "mmioSeek" ||
                api == "mmioClose" || api == "mmioDescend" || api == "mmioAscend")) return true;
#endif
        if (dll == "winmm.dll" && (api.starts_with("waveOut") || api.starts_with("midiOut") ||
#if V083_CORE_WINMM
            api == "mixerGetNumDevs" || api == "mixerClose" || api == "mixerGetLineInfoA" ||
            api == "mixerGetLineControlsA" || api == "mixerGetControlDetailsA" ||
            api == "mixerSetControlDetails" || api == "mciSendCommandA" ||
            api == "auxGetNumDevs" || api == "auxGetDevCapsA" || api == "auxGetVolume" || api == "auxSetVolume" ||
            api == "waveInGetNumDevs" || api == "waveInGetDevCapsA" || api == "waveInOpen" ||
            api == "waveInClose" || api == "waveInStart" || api == "waveInStop" || api == "waveInReset" ||
            api == "waveInPrepareHeader" || api == "waveInUnprepareHeader" || api == "waveInAddBuffer" ||
#endif
            api == "mixerOpen" || api == "timeGetDevCaps" || api == "timeBeginPeriod" || api == "timeEndPeriod"))
            return true;
    }
    if (continue_startup && dll == "user32.dll") {
        constexpr std::string_view media_user32[]{
            "LoadBitmapA",
            "GetWindowTextA", "GetWindowTextLengthA", "GetWindowTextLengthW", "MoveWindow",
            "GetDlgItem", "SendDlgItemMessageA", "BringWindowToTop", "MessageBeep", "GetDoubleClickTime",
            "PostMessageA", "PostMessageW", "SendMessageA", "EnableWindow", "IsWindowEnabled",
            "IsWindowVisible", "SetForegroundWindow", "EnumThreadWindows", "SystemParametersInfoA",
            "UnregisterClassW", "CharUpperBuffA", "wvsprintfA",
            "GetDesktopWindow", "GetWindowRect", "GetClientRect", "GetSystemMetrics", "SetWindowPos",
            "ShowWindow", "UpdateWindow", "GetDC", "ReleaseDC", "IsWindow", "FindWindowA", "GetForegroundWindow",
            "GetActiveWindow", "GetFocus", "SetFocus", "AttachThreadInput", "GetTopWindow", "GetWindow", "GetWindowThreadProcessId",
            "GetWindowLongA", "SetWindowLongA", "SetRect", "SetRectEmpty", "OffsetRect", "PtInRect",
            "IsRectEmpty", "InflateRect", "CopyRect", "EqualRect", "UnionRect", "ValidateRect",
            "IntersectRect", "InvalidateRect", "GetUpdateRect", "ShowCursor", "GetCursorPos", "SetCursor", "LoadCursorA",
            "GetKeyboardLayout", "MapVirtualKeyA", "PeekMessageW", "DispatchMessageW", "GetMessageA", "GetMessageW",
            "MsgWaitForMultipleObjects", "MsgWaitForMultipleObjectsEx", "GetKeyState", "GetAsyncKeyState",
            "ScreenToClient", "ClientToScreen", "MapWindowPoints", "WindowFromPoint",
            "SetCapture", "ReleaseCapture", "PostQuitMessage", "DestroyWindow", "UnregisterClassA",
            "SetTimer", "KillTimer", "CharPrevA", "CharNextA",
            "OpenClipboard", "CloseClipboard", "EmptyClipboard", "SetClipboardData",
            "IsClipboardFormatAvailable", "GetClipboardData",
            "DialogBoxParamA", "EndDialog",
            "SetWindowsHookExA", "UnhookWindowsHookEx", "CallNextHookEx", "DrawTextA", "DrawTextW",
        };
        if (std::find(std::begin(media_user32), std::end(media_user32), api) != std::end(media_user32))
            return true;
    }
    if (dll == "user32.dll")
        return api == "MessageBoxA" || api == "MessageBoxW" || api == "wsprintfA" || api == "LoadIconA" || api == "RegisterClassA" ||
               api == "RegisterClassExA" || api == "CreateWindowExA" || api == "InSendMessage" ||
               api == "DefWindowProcA" || api == "PeekMessageA" || api == "TranslateMessage" ||
               api == "DispatchMessageA";
    if (dll == "oleaut32.dll")
        return api == "VariantInit" || (continue_startup &&
               (api == "CreateErrorInfo" || api == "SetErrorInfo" || api == "GetErrorInfo" ||
                api.starts_with("ErrorInfo_") || api == "SysAllocString" || api == "SysFreeString" ||
                api == "SafeArrayCreate" || api == "SafeArrayDestroy")) ||
               std::any_of(std::begin(oleaut_ordinals), std::end(oleaut_ordinals),
            [&](const auto &entry) { return api == entry.first || (continue_startup && api == entry.second); });
    if (dll == "ole32.dll")
        return api == "CoInitialize" || api == "CoUninitialize" ||
               (continue_startup && (api == "CoCreateInstance" || api == "CoCreateGuid" ||
                api == "OleInitialize" || api == "OleUninitialize" || api == "OleRun" ||
                api == "CoTaskMemAlloc" || api == "CoTaskMemFree" || api == "CoTaskMemRealloc" ||
                api == "CreateStreamOnHGlobal" || api == "GetHGlobalFromStream" ||
                api.starts_with("HGlobalStream_")));
    // The CRT invokes these trampolines during guest exception copying and cleanup.
    if (continue_startup && dll == "msvcp80.dll")
        return api == "__recomp_crt_error_release" || api == "__recomp_crt_error_copy" ||
               api == "__recomp_crt_error_base_copy";
    if (continue_startup && dll == "msvcr80.dll" &&
        (api == "??_Gexception@std@@UAEPAXI@Z" || api == "?what@exception@std@@UBEPBDXZ")) return true;
    if (dll == "msvcp71.dll") return continue_startup && api == "?_Nomemory@std@@YAXXZ";
    if (dll == "msvcr80.dll")
        return api == "__CxxFrameHandler3" || (continue_startup && api == "__recomp_crt_thread");
    if (continue_startup && (dll == "msvcrt.dll" || dll == "msvcr71.dll")) {
        if (api == "_except_handler3") return true;
        if (dll == "msvcr71.dll" && (api == "__security_error_handler" || api == "_callnewh" ||
            api == "?_set_new_handler@@YAP6AHI@ZP6AHI@Z@Z")) return true;
        if (api == "??1type_info@@UAE@XZ" || api == "?terminate@@YAXXZ" || api == "_purecall") return true;
        if (dll == "msvcrt.dll" && (api == "div" || api == "_mbsstr")) return true;
    }
    if (dll == "msvcr71.dll" && continue_startup)
        return api == "__CppXcptFilter" || api == "__dllonexit" || std::find(std::begin(vc71_crt), std::end(vc71_crt), api) != std::end(vc71_crt);
    if (dll == "msvcrt.dll")
        return api == "_lrotr" || api == "_lrotl" || api == "__dllonexit" ||
               api == "?raw_name@type_info@@QBEPBDXZ" ||
               std::find(std::begin(legacy_crt), std::end(legacy_crt), api) != std::end(legacy_crt) ||
               (continue_startup && std::find(std::begin(media_crt), std::end(media_crt), api) != std::end(media_crt));
    if (dll == "winmm.dll") return api == "timeGetTime";
    if (dll == "shell32.dll") return continue_startup && api == "SHGetSpecialFolderPathA";
    if (continue_startup && dll == "kernel32.dll" && (
        api == "Process32First" ||
        api == "Process32Next" ||
        api == "Thread32First" ||
        api == "Thread32Next" ||
        api == "CreateProcessW" ||
        api == "WinExec" ||
        api == "EnumSystemLocalesA" ||
        api == "FormatMessageW")) return true;
    if (continue_startup && dll == "advapi32.dll" && (
        api == "AllocateAndInitializeSid" ||
        api == "FreeSid" ||
        api == "InitializeSecurityDescriptor" ||
        api == "SetSecurityDescriptorDacl" ||
        api == "SetSecurityDescriptorSacl" ||
        api == "GetSecurityDescriptorSacl" ||
        api == "SetEntriesInAclW" ||
        api == "LookupPrivilegeValueA" ||
        api == "AdjustTokenPrivileges")) return true;
    if (dll == "wininet.dll") return continue_startup && (
        api == "FtpGetFileA" ||
        api == "FtpGetFileSize" ||
        api == "FtpOpenFileA" ||
        api == "HttpAddRequestHeadersA" ||
        api == "HttpEndRequestW" ||
        api == "HttpOpenRequestA" ||
        api == "HttpOpenRequestW" ||
        api == "HttpQueryInfoW" ||
        api == "HttpSendRequestA" ||
        api == "HttpSendRequestExW" ||
        api == "HttpSendRequestW" ||
        api == "InternetCloseHandle" ||
        api == "InternetConnectA" ||
        api == "InternetConnectW" ||
        api == "InternetGetLastResponseInfoW" ||
        api == "InternetOpenA" ||
        api == "InternetOpenUrlW" ||
        api == "InternetOpenW" ||
        api == "InternetQueryDataAvailable" ||
        api == "InternetReadFile" ||
        api == "InternetSetCookieW" ||
        api == "InternetSetFilePointer" ||
        api == "InternetSetStatusCallbackA" ||
        api == "InternetWriteFile");
    if (dll == "netapi32.dll") return continue_startup && api == "Netbios";
    if (dll == "iphlpapi.dll") return continue_startup && (api == "GetAdaptersInfo" || api == "GetBestInterface");
    if (dll == "icmp.dll") return continue_startup && (api == "IcmpCreateFile" || api == "IcmpCloseHandle" || api == "IcmpSendEcho");
    if (dll == "version.dll")
        return api == "GetFileVersionInfoSizeA" || api == "GetFileVersionInfoA" || api == "VerQueryValueA";
    if (dll == "shlwapi.dll") return api == "PathRemoveFileSpecW" || api == "PathAppendW" ||
        api == "PathCanonicalizeW" || api == "PathGetDriveNumberW" || api == "PathRemoveBackslashW" ||
        api == "PathRemoveBlanksW" || api == "PathStripPathW" || api == "StrToIntExW";
    if (dll == "advapi32.dll")
        return api == "RegCreateKeyExA" || api == "RegOpenKeyExA" || api == "RegQueryValueExA" ||
               api == "RegSetValueExA" || api == "RegCloseKey" || api == "OpenProcessToken" ||
               (continue_startup && (api == "RegOpenKeyA" || api == "RegEnumValueA" ||
                                     api == "RegDeleteValueA" || api == "RegQueryValueA" ||
                                     api == "RegOpenKeyExW" || api == "RegCreateKeyExW" ||
                                     api == "RegQueryValueExW" || api == "RegSetValueExW"));
    if (dll == "ws2_32.dll") return api == "WSAStartup" || api == "WSACleanup" || api == "ord115" || api == "ord116" ||
               api == "htonl" || api == "htons" || api == "inet_ntoa" ||
               api == "gethostbyname" || api == "gethostbyaddr" ||
               api == "getservbyname" || api == "getservbyport" ||
               api == "ntohl" || api == "ntohs" || api == "inet_addr" || api == "socket" ||
               api == "closesocket" || api == "WSAAsyncSelect" || api == "connect" ||
               api == "shutdown" || api == "recv" || api == "getpeername" || api == "WSAGetLastError" ||
               (continue_startup && (api == "WSASocketW" || api == "WSAConnect" ||
                                     api == "bind" || api == "listen" ||
                                     api == "accept" || api == "sendto" ||
                                     api == "recvfrom" || api == "setsockopt" ||
                                     api == "getsockopt" || api == "WSACreateEvent" ||
                                     api == "WSACloseEvent" || api == "WSASetEvent" ||
                                     api == "WSAResetEvent" || api == "WSAEventSelect" ||
                                     api == "WSAEnumNetworkEvents" || api == "WSAWaitForMultipleEvents" ||
                                     api == "WSAGetOverlappedResult" || api == "WSARecv" || api == "WSASend" ||
                                     api == "send" || api == "ioctlsocket" ||
                                     api == "getsockname" || api == "WSASetLastError"));
    if (dll != "kernel32.dll") return false;
    if (continue_startup && (api == "CreateFileMappingA" || api == "CreateFileMappingW" ||
                             api == "OpenFileMappingA" || api == "OpenFileMappingW" || api == "FlushViewOfFile" ||
                             api == "MapViewOfFile" || api == "UnmapViewOfFile" || api == "lstrcpyA" ||
                             api == "OpenEventW" || api == "GetExitCodeThread" ||
                             api == "SetStdHandle" || api == "IsBadCodePtr" || api == "IsDebuggerPresent" ||
                             api == "LoadLibraryExA" || api == "LoadLibraryExW" ||
                             api == "OpenMutexA" || api == "OutputDebugStringA" || api == "GetTempPathA" ||
                             api == "FormatMessageA" || api == "LocalAlloc" || api == "LocalFree" ||
                             api == "GetVolumeInformationA" || api == "CreateToolhelp32Snapshot" ||
                             api == "FileTimeToSystemTime" || api == "CompareFileTime" || api == "IsDBCSLeadByte" ||
                             api == "GetCurrentThread" || api == "DuplicateHandle" || api == "GetProfileStringA" ||
                             api == "GlobalSize" || api == "GlobalAlloc" || api == "GlobalFree" || api == "GlobalLock" ||
                             api == "GlobalUnlock" || api == "SetErrorMode" ||
                             api == "SetThreadPriority" || api == "ExitThread" || api == "lstrcmpA"))
        return true;
    return std::find(std::begin(approved), std::end(approved), api) != std::end(approved);
}

static void trace_module_attachments()
{
    for (uint32_t i = 0; i < seen_attached.size(); ++i) {
        const auto module = loader_module(i);
        const bool attached = module->attached && !module->attaching && !module->detaching;
        if (attached && !seen_attached[i])
            std::fprintf(stderr, "S3_DLL_ATTACHED %s %08x\n", module->name.c_str(), module->base);
        seen_attached[i] = attached;
    }
}

static bool profile_wz_preload(X86 *c, uint32_t target, void (*original)(X86 *))
{
    if (target == 0x00403a93u && c == interactive_main && gm_valid(c->r[R_ESP], 12)) {
        const auto wrapper = arg(c, 1);
        const auto value = wrapper && gm_valid(wrapper, 4) ? rd32(wrapper) : 0;
        const auto key = value && gm_valid(value, 2) ? gm_wstr(value, 140) : std::string{};
        const auto caller = rd32(c->r[R_ESP]);
        const auto before = std::chrono::steady_clock::now();
        c->eip = target;
        original(c);
        const double ms = std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - before).count();
        if (ms > 1) std::fprintf(stderr, "S6_WZ_LOOKUP %08x %.2f %s\n", caller, ms, key.c_str());
        return true;
    }
    static thread_local uint32_t preload;
    static thread_local unsigned keys;
    if (target == 0x00403a93u && preload && keys < 16 && gm_valid(c->r[R_ESP], 12)) {
        const auto wrapper = arg(c, 1);
        if (wrapper && gm_valid(wrapper, 4)) {
            const auto value = rd32(wrapper);
            if (value && gm_valid(value, 2)) {
                const auto key = gm_wstr(value, 140);
                if (!key.empty()) {
                    std::fprintf(stderr, "S5_WZ_PRELOAD_KEY %08x %s\n", preload, key.c_str());
                    ++keys;
                }
            }
        }
    }
    if (!gm_valid(c->r[R_ESP], 4)) return false;
    const auto caller = rd32(c->r[R_ESP]);
    const bool initial = caller >= 0x009f5749u && caller <= 0x009f5833u;
    const bool managers = caller >= 0x009f8b90u && caller <= 0x009f8d29u;
    if ((!initial && !managers) || target == 0x00403065u || target == 0x00a60bb7u) return false;
    const auto previous_preload = preload;
    const auto previous_keys = keys;
    preload = target;
    keys = 0;
    std::fprintf(stderr, "S5_WZ_PRELOAD_BEGIN %08x caller=%08x ecx=%08x\n", target, caller, c->r[R_ECX]);
    const auto start = std::chrono::steady_clock::now();
    c->eip = target;
    original(c);
    const auto elapsed = std::chrono::duration<double>(std::chrono::steady_clock::now() - start).count();
    std::fprintf(stderr, "S5_WZ_PRELOAD_END %08x seconds=%.6f result=%08x\n", target, elapsed, c->r[R_EAX]);
    preload = previous_preload;
    keys = previous_keys;
    return true;
}

static void observe_variant_copy(X86 *c)
{
    if (continue_startup && gm_valid(arg(c, 1), 16) && observed_variant_types.insert(rd16(arg(c, 1))).second)
        std::fprintf(stderr, "S4_VARIANT_COPY %04x\n", rd16(arg(c, 1)));
}

// These reviewed imports need only the runtime dispatcher. File, window,
// DLL lifetime and variant diagnostics still use the full wrapper below.
static bool direct_runtime_import(std::string_view name)
{
    constexpr std::string_view direct[]{
        "InterlockedIncrement", "InterlockedDecrement", "InterlockedExchange",
        "InterlockedExchangeAdd", "InterlockedCompareExchange",
        "HeapAlloc", "HeapFree", "HeapReAlloc", "HeapSize", "GetProcessHeap",
        "memcpy", "memmove", "memset", "memcmp", "strlen", "wcslen", "wcscmp",
        "abs", "fmod", "_lrotr", "MultiByteToWideChar", "WideCharToMultiByte",
        "VariantInit", "VariantClear", "ord8", "ord9",
#ifdef __EMSCRIPTEN__
        "GetSystemTimeAsFileTime", "FileTimeToSystemTime", "SystemTimeToFileTime", "GetLocalTime",
        "SetRect", "SetRectEmpty", "OffsetRect", "PtInRect", "IsRectEmpty", "InflateRect",
        "CopyRect", "EqualRect", "UnionRect", "IntersectRect",
        "IDirect3DTexture8::AddRef", "IDirect3DTexture8::Release",
        "IDirect3DDevice8::AddRef", "IDirect3DDevice8::Release",
        "GetTickCount", "timeGetTime", "QueryPerformanceCounter",
        "IDirect3DDevice8::SetVertexShader", "IDirect3DDevice8::SetStreamSource",
        "IDirect3DDevice8::DrawPrimitiveUP", "IDirect3DDevice8::SetTexture",
        "IDirect3DDevice8::SetRenderState", "IDirect3DDevice8::SetTextureStageState",
#endif
    };
    const auto separator = name.find('!');
    if (separator == name.npos) return false;
    const auto api = name.substr(separator + 1);
    return std::find(std::begin(direct), std::end(direct), api) != std::end(direct);
}

struct ReviewedImport {
    std::string name;
    bool direct;
};

#if defined(S4_NATIVE_MEDIA) || defined(__EMSCRIPTEN__)
static bool render_flash_without_media(X86 *c)
{
    // RenderFlash checks its disabled flag before touching two objects that
    // LoadMediaFile supplies. A null dereference reaches its catch return (1)
    // on Windows. Match that result before the AOT path reaches a null call.
    constexpr uint32_t state = 0x1096e080u;
    const auto stack = c->r[R_ESP];
    if (!gm_valid(stack, 4) || rd8(state + 0x28) ||
        (rd32(state + 8) && rd32(state + 12))) return false;
    ++flash_returns_without_media;
    set_eax(c, 1);
    c->eip = rd32(stack);
    c->r[R_ESP] = stack + 4; // The export uses cdecl.
    recomp_return(c);
    return true;
}
#endif

#include "field-rotate.hpp"
#include "equipment-dispatch.hpp"

#ifdef S4_NATIVE_MEDIA
static uint64_t archive_calls;
static void report_frame_window()
{
    using Clock = std::chrono::steady_clock;
    const auto now = Clock::now();
    static auto start = now, previous = now;
    static uint64_t reads = archive_calls, ops = instructions;
    static unsigned frames, slow;
    static double longest;
    const double ms = std::chrono::duration<double, std::milli>(now - previous).count();
    if (ms <= 0) return;
    static uint64_t last_reads = archive_calls, last_ops = instructions;
    if (ms > 50)
        std::fprintf(stderr, "S6_LONG_FRAME ms=%.2f reads=%llu ops=%llu\n", ms,
                     static_cast<unsigned long long>(archive_calls - last_reads),
                     static_cast<unsigned long long>(instructions - last_ops));
    last_reads = archive_calls;
    last_ops = instructions;
    previous = now;
    ++frames;
    slow += ms > 1000.0 / 60;
    longest = std::max(longest, ms);
    const double seconds = std::chrono::duration<double>(now - start).count();
    if (seconds < 5) return;
    std::fprintf(stderr, "S6_PRESENT_WINDOW seconds=%.3f frames=%u fps=%.2f over16ms=%u max_ms=%.2f archive_calls=%llu ops_per_frame=%.0f\n",
                 seconds, frames, frames / seconds, slow, longest,
                 static_cast<unsigned long long>(archive_calls - reads), double(instructions - ops) / frames);
    start = now;
    reads = archive_calls;
    ops = instructions;
    frames = slow = 0;
    longest = 0;
}
#endif

#ifdef __EMSCRIPTEN__
// Generated tail edges always return immediately after recomp_jump. Consume
// them in the current CALL frame, so repeated guest jumps cannot exhaust the
// browser's machine stack. Nested CALLs consume their own edges before return.
static thread_local uint32_t next_jump;

// Service host input without dispatching window messages inside manager
// constructors. Keyboard hooks use guest_call, so isolate their CPU state.
static void load_pump(X86 *cpu) {
    extern bool s85_input_due();
    if (next_jump || !s85_input_due()) return;
    const X86 saved = *cpu;
    const auto error = get_last_error();
    s7_poll();
    *cpu = saved;
    set_last_error(error);
}
static void dispatch_one(X86 *c, uint32_t target);

void recomp_call(X86 *c, uint32_t target)
{
    for (;;) {
        // Keep the full import dispatcher (and its large Wasm stack frame)
        // off the frequent, already indexed field paths.
        bool handled=false;
        // Resource initialization disables generic specialization so the
        // caller's return is observed. PCOM and NameSpace cannot contain
        // that main-image return or the display-mode milestone.
        const bool archive_module=(target>>16)==0x1000 || (target>>16)==0x1005;
        if (c == checked_opcodes::field_main && continue_startup) {
            static thread_local unsigned calls;
            if (!(++calls & 2047)) load_pump(c);
        }
        bool foreground = c == checked_opcodes::field_main;
#ifdef V083_LOGIN_WARMUP
        if (c == s6_intro_worker) {
            worker_checkpoint(c);
            foreground = true;
        }
#endif
        if (foreground &&
            (checked_opcodes::enabled || (archive_module && resource_return && fast_resource_ranges)) &&
            (locked_maplestory || !continue_startup) &&
            // Keep all manager entry points on the deferred loader path.
            (!queue_wz_initializers || target>=0x00a00000u || target<0x00500000u) &&
            !trace_wz_preloads && !trace_s5_scenarios &&
            c->eip != ChannelRelease::accept && c->eip != ChannelRelease::route) {
            if (target>=GUEST_SHIM_BASE && target<GUEST_SHIM_END) {
                const auto route=field_imports[(target-GUEST_SHIM_BASE)/GUEST_SHIM_STRIDE];
                if (route!=FieldImport::none && s3_import_has_checked_signature(target) &&
                    !(route==FieldImport::convert && trace_variant_conversions) &&
                    !(route==FieldImport::memory && arg(c,1)>=0x11000000u && arg(c,2))) {
                    if (route==FieldImport::copy) observe_variant_copy(c);
                    const auto previous_window = local_message_dispatch;
                    if (!s7_field_import(c,target)) stop(c,"bad_import_trampoline",target);
                    local_message_dispatch = previous_window;
                    if (!next_jump) return;
                    target=std::exchange(next_jump,0u);
                    continue;
                }
            }
            const auto page = code_page(target);
            const auto index = compiled_entry(page, target);
            if (index && !page->traces(target) && !equipment_dispatch::selected(target) &&
                !hint_panel::needs_dispatch(target)) {
                if (auto fn = hot_functions[index]) {
                    c->eip = target;
                    fn(c);
                    handled=true;
                } else if (archive_module && target != 0x1005bb9cu) {
                    // PCOM and NameSpace have no other dispatch hooks. Reuse
                    // the checked index, retaining the original translated body.
                    c->eip = target;
                    s3_entries[index-1].fn(c);
                    handled=true;
                } else if (target == 0x00a61014u || target == 0x00a6151bu) {
                    handled=field_rotate(c, target == 0x00a6151bu);
                }
#ifdef V083_STRICT_AOT
                if (handled) strict_aot::visit(index);
#endif
            }
        }
        if (!handled) dispatch_one(c,target);
        if (!next_jump) return;
        target = std::exchange(next_jump,0u);
    }
}

static void dispatch_one(X86 *c, uint32_t target)
#else
void recomp_call(X86 *c, uint32_t target)
#endif
{
    if (interactive_main && c != interactive_main) {
        // The main thread waits for these workers to yield the guest scheduler.
        static thread_local const bool interactive = [] {
            os_thread_prefer_performance();
            return true;
        }();
        (void)interactive;
        worker_checkpoint(c);
    }
    if (s3_legacy_msvc_handler(target)) {
        const uint32_t trampoline = imports_resolve("msvcr80.dll", "__CxxFrameHandler3");
        if (!trampoline) stop(c, "unimplemented_legacy_msvc_handler", target);
        std::fputs("S3_LEGACY_CXX_FRAME_HANDLER\n", stderr);
        target = trampoline;
    }
    const auto page = code_page(target);
    if (const auto entry = compiled_entry(page, target)) {
#ifdef V083_STRICT_AOT
        strict_aot::visit(entry);
#endif
        if ((c->eip == ChannelRelease::accept || c->eip == ChannelRelease::route) &&
            c == interactive_main && locked_maplestory) {
            static ChannelRelease picker;
            const auto sp = c->r[R_ESP];
            if (c->eip == ChannelRelease::accept) {
                picker.pending = true;
            } else if (gm_valid(sp, 20) && rd32(sp) == ChannelRelease::route + 3 &&
                       picker.consume(target, rd32(sp + 4))) {
                // Same thiscall return as the field forwarder's empty-stage branch.
                c->eip = rd32(sp);
                c->r[R_ESP] += 20;
                recomp_return(c);
                std::fputs("S7_CHANNEL consumed_picker_release\n", stderr);
                return;
            }
        }
        if (trace_s5_scenarios && page->auxiliary_code) s5_dll_dispatches.fetch_add(1, std::memory_order_relaxed);
        if (target == LOADER_EXPECTED_ENTRY) trace_module_attachments();
        auto recover_reader = [&](bool paged) {
            if (reader_mode != e2::Mode::recovered || c != interactive_main ||
                page->traces(target) || resource_initializer || resource_return ||
                trace_wz_preloads || trace_s5_scenarios ||
                instructions >= checked_opcodes::next_progress) return false;
            const auto budget = checked_opcodes::next_progress - instructions;
            const auto cost =
#ifdef __EMSCRIPTEN__
                paged ? e2::reader::try_paged(c, budget, s7_fetch_scalar) :
#endif
                e2::reader::try_read(c, budget);
            if (!cost) return false;
            instructions += cost;
            last_pc.store(e2::reader::last, std::memory_order_relaxed);
            ++reader_recovered;
            if (paged) ++reader_paged_scalar;
            recomp_return(c);
            return true;
        };
#ifdef __EMSCRIPTEN__
        if (target == 0x0070dc0cu) s5_require_pet_templates(c);
        if (target == 0x0070a9c3u && locked_maplestory) {
            extern bool s7_pet_active();
            extern void s7_pet_init(X86 *);
            if (s7_pet_active()) {
                c->eip=target;
                return s7_pet_init(c);
            }
        }
        if (s4_zlz_inflate_entry(target) && s4_zlz_inflate(c,target,s3_entries[entry - 1].fn)) return;
        if (target == 0x109014f0u && render_flash_without_media(c)) {
            if (flash_returns_without_media == 1) std::fputs("S7_FLASH unloaded_media\n",stderr);
            return;
        }
        if (target == canvas_blend::blit && c == interactive_main && locked_maplestory &&
            checked_opcodes::enabled && canvas_blend::rows(c, s3_entries[entry - 1].fn)) return;
        if (target == canvas_blend::entry && c == interactive_main &&
            checked_opcodes::enabled && canvas_blend::pixel(c)) return;
        if ((target == canvas_fill::argb4444 || target == canvas_fill::argb8888) &&
            canvas_fill::repeated_rows(c,target,s3_entries[entry - 1].fn)) return;
        if (target == show_player_hint) {
            s5_handle_player_hint(c,s3_entries[entry - 1].fn);
            return;
        }
        if (target == e2::reader::entry && recover_reader(true)) return;
        if (target == e2::reader::entry && s7_archive_read(c)) {
            if (reader_mode != e2::Mode::existing) ++reader_paged;
            return;
        }
#endif
#if defined(S4_NATIVE_MEDIA) || defined(__EMSCRIPTEN__)
        if (queue_wz_initializers && s5_defer_wz_initializer(c, target)) return;
#endif
        // Paged addresses have already been handled. Force the translated entry
        // on any declined input, bypassing the older native scalar shortcut.
        if (target == e2::reader::entry && reader_mode != e2::Mode::existing) {
            if (recover_reader(false)) return;
            ++reader_original;
            c->eip = target;
            s3_entries[entry - 1].fn(c);
            return;
        }
        if (trace_wz_preloads && profile_wz_preload(c, target, s3_entries[entry - 1].fn)) return;
#ifdef S4_NATIVE_MEDIA
        if (locked_maplestory && target == 0x0070dc0cu) s5_require_pet_templates(c);
        if (locked_maplestory && target == 0x1005bb9cu) {
            ++archive_calls;
            if (s5_read_archive_scalar(c)) return;
        }
        if (target == 0x00a61014u && locked_maplestory && c == interactive_main &&
            checked_opcodes::enabled && field_rotate(c)) return;
        if (locked_zlz && s4_zlz_inflate_entry(target) && s4_zlz_inflate(c, target, s3_entries[entry - 1].fn))
            return;
        if (locked_maplestory && target == 0x00a61040u && c == interactive_main &&
            wz_cache_rehash(c, s3_entries[entry - 1].fn, instructions,
                            checked_opcodes::next_progress)) return;
        if (locked_pcom && target == 0x1000cf09u) wz_cache_audit(c);
        if (locked_pcom && (target == 0x10006dacu || target == 0x1000d3bfu) &&
            wz_cache_decode(c, target, s3_entries[entry - 1].fn)) return;
        if (locked_pcom && target == 0x1000156cu && s4_pcom_aes_block(c, s3_entries[entry - 1].fn))
            return;
        if (locked_pcom && target == 0x10001442u && s4_pcom_aes_schedule(c, s3_entries[entry - 1].fn))
            return;
        if (locked_flash && target == 0x109014f0u && render_flash_without_media(c)) return;
        if (target == canvas_blend::entry && locked_canvas && c == interactive_main &&
            checked_opcodes::enabled && canvas_blend::pixel(c)) return;
        if (locked_canvas && (target == canvas_fill::argb4444 || target == canvas_fill::argb8888) &&
            canvas_fill::repeated_rows(c, target, s3_entries[entry - 1].fn)) {
            if (trace_s5_scenarios) reused_fills.fetch_add(1, std::memory_order_relaxed);
            return;
        }
        if (locked_maplestory && target == show_player_hint) {
            if (s5_handle_player_hint(c, s3_entries[entry - 1].fn) && trace_s5_scenarios)
                s5_hint_refreshes.fetch_add(1, std::memory_order_relaxed);
            return;
        }
#endif
#if defined(S4_NATIVE_MEDIA) || defined(__EMSCRIPTEN__)
        if (locked_maplestory && (target == hint_panel::draw_panel || hint_panel::canvas_entry(target)) &&
            s5_hint_panel_call(c, target, s3_entries[entry - 1].fn)) return;
#endif
        if (!page->traces(target)) {
            if (c==interactive_main) {
                if (target==0x00a0900au && equipment_dispatch::observe)
                    return equipment_dispatch::observe_move(c,s3_entries[entry-1].fn);
                if (auto *route=equipment_dispatch::selected(target))
                    return equipment_dispatch::dispatch(*route,c,s3_entries[entry-1].fn);
            }
            c->eip = target;
            s3_entries[entry - 1].fn(c);
            return;
        }
        const auto miles = miles_exports.find(target);
        const auto module = loader_module_containing(target);
        if (miles != miles_exports.end()) std::fprintf(stderr, "S4_AIL_ENTER %s\n", miles->second);
        const bool dll_entry = module && module->base != loader_image_base() && target == module->entry;
        if (dll_entry) {
            const uint32_t reason = arg(c, 1);
            if (reason == 1) disabled_thread_notifications.erase(module->base);
            if ((reason == 2 || reason == 3) && disabled_thread_notifications.contains(module->base))
                stop(c, "disabled_thread_notification", target, module->name.c_str());
            std::fprintf(stderr, "S3_DLL_ENTRY %s %08x %u\n", module->name.c_str(), target, reason);
        }
        c->eip = target;
        s3_entries[entry - 1].fn(c);
        if (miles != miles_exports.end())
            std::fprintf(stderr, "S4_AIL_RETURN %s %08x\n", miles->second, c->r[R_EAX]);
        if (dll_entry) std::fprintf(stderr, "S3_DLL_RESULT %s %08x\n", module->name.c_str(), c->r[R_EAX]);
        return;
    }
    if (xp_kernel_loaded && target == xp_wow64_export) {
        const uint32_t trampoline = imports_resolve("kernel32.dll", "IsWow64Process");
        if (!trampoline) stop(c, "unimplemented_xp_code_export", target, "IsWow64Process");
        recomp_call(c, trampoline);
        return;
    }

    if (const char *description = imports_describe(target)) {
        const std::string_view description_view(description);
        if (description_view.size() >= 256) stop(c, "invalid_import_name", target);
        if (!s3_import_has_checked_signature(target)) stop(c, "unimplemented_import", target, description);
        static thread_local std::unordered_map<uint32_t, ReviewedImport> reviewed_imports;
        auto reviewed = reviewed_imports.find(target);
        if (reviewed == reviewed_imports.end() || reviewed->second.name != description_view) {
            if (!allowed(description_view)) stop(c, "unreviewed_import", target, description);
            reviewed = reviewed_imports.insert_or_assign(target, ReviewedImport{
                std::string(description_view), direct_runtime_import(description_view)}).first;
        }
#ifdef __EMSCRIPTEN__
        if ((description_view.ends_with("!memcpy") || description_view.ends_with("!memmove")) &&
            arg(c,1)>=0x11000000u && arg(c,2)) {
            extern bool s7_copy_view(uint32_t,uint32_t,uint32_t);
            if (!s7_copy_view(arg(c,0),arg(c,1),arg(c,2)))
                stop(c,"invalid_archive_copy",target,description);
            set_eax(c,arg(c,0));
            c->eip=rd32(c->r[R_ESP]);
            c->r[R_ESP]+=4;
            return;
        }
#endif
        if (reviewed->second.direct) {
#ifdef __EMSCRIPTEN__
            // Archive pointers on memcpy/memmove still need the view adapter.
            if (c == checked_opcodes::field_main && target>=GUEST_SHIM_BASE && target<GUEST_SHIM_END)
                field_imports[(target-GUEST_SHIM_BASE)/GUEST_SHIM_STRIDE] =
                    description_view.ends_with("!memcpy") || description_view.ends_with("!memmove")
                        ? FieldImport::memory : FieldImport::direct;
#endif
            const auto previous_window = local_message_dispatch;
            if (!imports_dispatch(c, target)) stop(c, "bad_import_trampoline", target);
            local_message_dispatch = previous_window;
            return;
        }
        char name[256];
        std::memcpy(name, description, description_view.size() + 1);
        const auto api = std::string_view(name, description_view.size());
        if (trace_s5_scenarios && (api == "kernel32.dll!CreateToolhelp32Snapshot" || api == "netapi32.dll!Netbios"))
            s5_platform_stubs.fetch_add(1, std::memory_order_relaxed);
        WzRead resource_read;
        uint32_t read_count_ptr = 0;
        bool absent_export = false;
        bool wow64_lookup = false;
        uint32_t internal_handle = 0;
        XpModule *logical_module = nullptr;
        const bool extended = api.ends_with("!LoadLibraryExA") || api.ends_with("!LoadLibraryExW");
        const bool loading = api.ends_with("!LoadLibraryA") || api.ends_with("!LoadLibraryW") ||
                             (extended && guest_library_request(c, api.ends_with("W")));
        const bool releasing = api.ends_with("!FreeLibrary");
        const bool finding = api.ends_with("!GetModuleHandleA") || api.ends_with("!GetModuleHandleW");
        if ((loading || finding) && arg(c, 0)) {
            const auto wanted = api.ends_with("W") ? gm_wstr(arg(c, 0), 260) : gm_str(arg(c, 0), 260);
            logical_module = xp_module(wanted);
            if (logical_module && !imports_has_dll(logical_module->name))
                stop(c, "unimplemented_xp_module", target, logical_module->name);
            if (loading && !logical_module) {
                const auto slash = wanted.find_last_of("\\/");
                auto leaf = wanted.substr(slash == wanted.npos ? 0 : slash + 1);
                if (leaf.find('.') == leaf.npos) leaf += ".dll";
                if (!loader_module_named(leaf.c_str())) stop(c, "unmapped_dynamic_dll", target, leaf.c_str());
            }
        }
        std::string resolution;
        if (api.ends_with("!GetProcAddress")) {
            const uint32_t handle = arg(c, 0), address = arg(c, 1);
            const auto mapped = loader_module_containing(handle);
            const std::string symbol = address <= 0xffffu ? "#" + std::to_string(address) : gm_str(address, 160);
            if (const auto module = xp_module(handle)) {
                if (projected_kernel(*module)) {
                    internal_handle = module->handle;
                    wow64_lookup = symbol == "IsWow64Process";
                }
                switch (xp_export(*module, symbol)) {
                case XpExportKind::absent:
                    absent_export = true;
                    break;
                case XpExportKind::code:
                    // An export may resolve even when the Native runtime cannot execute it yet.
                    if (!imports_alloc_trampoline(module->name, symbol.c_str(), nullptr, ARGC_UNKNOWN))
                        stop(c, "xp_export_allocation_failed", target, symbol.c_str());
                    break;
                case XpExportKind::forwarded: {
                    // These modeled KERNEL32 interfaces are NTDLL forwarders on XP.
                    const uint32_t trampoline = imports_resolve(module->name, symbol.c_str());
                    if (!trampoline || !s3_import_has_checked_signature(trampoline) ||
                        !allowed(std::string(module->name) + "!" + symbol))
                        stop(c, "unmodeled_xp_forwarder", target, symbol.c_str());
                    break;
                }
                case XpExportKind::data:
                    stop(c, "unmodeled_xp_data_export", target, symbol.c_str());
                }
            } else if (!(mapped && mapped->base == handle)) {
                stop(c, "unreviewed_dynamic_export", target, symbol.c_str());
            }
            if (std::getenv("V083_TRACE_RESOLUTIONS")) {
                const auto xp = xp_module(handle);
                resolution = (xp ? std::string(xp->name) : mapped->name) + "!" + symbol;
            }
            std::fprintf(stderr, "S3_PROC %08x %s\n", handle, symbol.c_str());
        }
        if (releasing) {
            const uint32_t handle = arg(c, 0);
            if (!handle) {
                set_last_error(6); // ERROR_INVALID_HANDLE
                set_eax(c, 0);
                c->eip = rd32(c->r[R_ESP]);
                c->r[R_ESP] += 8;
                std::fprintf(stderr, "S3_IMPORT %s 00000000\n", name);
                return;
            }
            const auto mapped = loader_module_containing(handle);
            logical_module = xp_module(handle);
            if (logical_module && projected_kernel(*logical_module)) internal_handle = logical_module->handle;
            if ((logical_module && !logical_module->explicit_references) ||
                (!logical_module && !(mapped && mapped->base == handle)))
                stop(c, "unreviewed_library_handle", target, name);
        }
        if (api.ends_with("!RaiseException")) {
            const uint32_t code = arg(c, 0);
            const auto description = win32_describe_cxx_throw(code, arg(c, 2), arg(c, 3));
            std::fprintf(stderr, "S3_EXCEPTION pc=%08x code=%08x %s\n", c->eip, code, description.c_str());
            std::fputs("S3_EXCEPTION_FRAMES", stderr);
            for (uint32_t frame : win32_return_chain(c->r[R_EBP], 16)) std::fprintf(stderr, " %08x", frame);
            std::fputc('\n', stderr);
        }
        if (api.ends_with("!IsBadReadPtr") || api.ends_with("!IsBadWritePtr")) {
            const bool writing = api.ends_with("!IsBadWritePtr");
            const uint32_t address = arg(c, 0), size = arg(c, 1);
            const uint64_t end = uint64_t(address) + size;
            const auto module = loader_module_containing(address);
            const bool own_stack = c->fs_base && address >= rd32(c->fs_base + 8) && end <= rd32(c->fs_base + 4);
            const bool image = module && (writing
                ? std::any_of(module->sections.begin(), module->sections.end(), [&](const auto &section) {
                      return (section.characteristics & 0x80000000u) && address >= section.va &&
                             end <= uint64_t(section.va) + std::max(section.vsize, section.raw_size);
                  })
                : end <= uint64_t(module->base) + module->size);
            const bool xp_view = !writing && xp_kernel_loaded && address >= xp_kernel_base &&
                                 end <= uint64_t(xp_kernel_base) + xp_kernel_size;
            const bool heap = heap_owns(address) && size <= heap_size(address);
            if (!size || !gm_valid(address, size) || !(own_stack || image || xp_view || heap))
                stop(c, "unmodeled_pointer_query", target, name);
        }
        if (api.ends_with("!lstrcatA")) {
            const uint32_t destination = arg(c, 0), source = arg(c, 1);
            const auto left = gm_str(destination, 1024).size(), right = gm_str(source, 1024).size();
            if (!destination || !source || left == 1024 || right == 1024 ||
                !gm_valid(destination, uint32_t(left + right + 1)) || !gm_valid(source, uint32_t(right + 1)) ||
                rd8(destination + uint32_t(left)) || rd8(source + uint32_t(right)))
                stop(c, "unsupported_string_concat", target, name);
        }
        if (api.ends_with("!GetFileVersionInfoSizeA")) {
            const auto path = gm_str(arg(c, 0), 260);
            std::fprintf(stderr, "S3_VERSION_FILE %s\n", path.c_str());
        }
        if (api.ends_with("!DeleteFileA")) {
            // XP startup checks for a leftover updater. The locked input has no such file.
            const auto path = gm_str(arg(c, 0), 260);
            if (path != "NewPatcher.exe" || !win32_host_path(path).empty())
                stop(c, "unsupported_file_delete", target, path.c_str());
        }
        if (api.ends_with("!CreateFileA") || api.ends_with("!CreateFileW")) {
            const auto path = api.ends_with("W") ? gm_wstr(arg(c, 0), 260) : gm_str(arg(c, 0), 260);
            std::fprintf(stderr, "S3_FILE_OPEN %s\n", path.c_str());
            const bool absent_xp_error_report = continue_startup && path == "C:\\Windows\\System32\\msexcr.ini" &&
                arg(c, 1) == 0x40000000u && arg(c, 4) == 4 && win32_host_path(path, true).empty();
            // The staged input tree is read-only. The unmapped XP error-report path also fails safely.
            if (!absent_xp_error_report && (arg(c, 4) != 3 || (arg(c, 1) & ~0x80000000u) != 0))
                stop(c, "unsupported_file_open", target, name);
        }
        if (api.ends_with("!ReadFile")) {
            read_count_ptr = arg(c, 3);
            if (arg(c, 4) || !read_count_ptr || !gm_valid(arg(c, 1), arg(c, 2)) || !gm_valid(read_count_ptr, 4))
                stop(c, "unsupported_file_read", target, name);
            resource_read = wz_read_position(arg(c, 0));
        }
        if (continue_startup && api.ends_with("!fopen")) {
            const auto mode = gm_str(arg(c, 1), 8);
            if (mode != "r" && mode != "rb" && mode != "rt")
                stop(c, "unsupported_archive_stdio_mode", target, mode.c_str());
        }
        const bool copying = api.ends_with("!VariantCopy") || api.ends_with("!ord10") ||
                             api.ends_with("!VariantCopyInd") || api.ends_with("!ord11");
        if (copying) observe_variant_copy(c);
#ifdef __EMSCRIPTEN__
        if (c==checked_opcodes::field_main && target>=GUEST_SHIM_BASE && target<GUEST_SHIM_END) {
            auto &route=field_imports[(target-GUEST_SHIM_BASE)/GUEST_SHIM_STRIDE];
            if (copying) route=FieldImport::copy;
            if (api.ends_with("!VariantChangeType") || api.ends_with("!ord12"))
                route=FieldImport::convert;
        }
#endif
        if (continue_startup && trace_variant_conversions &&
            (api.ends_with("!VariantChangeType") || api.ends_with("!ord12")) &&
            gm_valid(arg(c, 1), 16)) {
            const auto type = rd16(arg(c, 1));
            std::fprintf(stderr, "S4_VARIANT_CONVERSION %04x %04x flags=%04x scalar=%08x\n",
                         type, arg(c, 3) & 0xffff, arg(c, 2) & 0xffff,
                         type == 3 || type == 19 ? rd32(arg(c, 1) + 8) : 0);
        }
        if (continue_startup && api.ends_with("!IDirect3D8::CreateDevice") && gm_valid(arg(c, 5), 52)) {
            std::fprintf(stderr, "S4_D3D8_CREATE_DEVICE flags=%08x params=", arg(c, 4));
            for (uint32_t offset = 0; offset < 52; offset += 4)
                std::fprintf(stderr, " %08x", rd32(arg(c, 5) + offset));
            std::fputc('\n', stderr);
        }
        if (api.ends_with("!CloseHandle") &&
            (guest_process.close(arg(c, 0)) || guest_tokens.close(arg(c, 0)) || (continue_startup &&
             (close_wz_mapping(arg(c, 0)) || duplicated_threads.erase(arg(c, 0)))))) {
            set_eax(c, 1);
            c->eip = rd32(c->r[R_ESP]);
            c->r[R_ESP] += 8;
            return;
        }
        const uint32_t handle_slot = c->r[R_ESP] + 4;
        const uint32_t original_handle = internal_handle ? rd32(handle_slot) : 0;
        if (internal_handle) wr32(handle_slot, internal_handle);
        if (api.ends_with("!PeekMessageA") || (continue_startup && api.ends_with("!PeekMessageW"))) {
            native_tcp_pump();
#ifdef __EMSCRIPTEN__
            if (continue_startup) { dsound_pump(); s7_poll(); }
#endif
#ifdef S4_NATIVE_MEDIA
            if (continue_startup) {
                dsound_pump();
                s4_poll_events();
            }
#endif
        }
        const auto previous_window = local_message_dispatch;
        const bool dispatching_message = api.ends_with("!DispatchMessageA") || api.ends_with("!DispatchMessageW");
        if (api.ends_with("!CreateWindowExA") || dispatching_message)
            local_message_dispatch = c;
        uint32_t input_message = 0;
        if (trace_test_input && dispatching_message && arg(c, 0) && gm_valid(arg(c, 0), 28)) {
            const auto message = rd32(arg(c, 0) + 4);
            if ((message >= 0x100 && message <= 0x109) || (message >= 0x200 && message <= 0x20e) ||
                message == 0x06 || message == 0x07 || message == 0x08 ||
                message == 0x10 || message == 0x1c)
                input_message = message;
        }
        if (continue_startup && api.ends_with("!ExitProcess"))
            std::fprintf(stderr, "S4_GUEST_EXIT_PROCESS %u\n", arg(c, 0));
        if (input_message) std::fprintf(stderr, "S4_INPUT_DISPATCH %04x\n", input_message);
        if (!imports_dispatch(c, target)) stop(c, "bad_import_trampoline", target, name);
#ifdef S4_NATIVE_MEDIA
        if (c == interactive_main && !c->r[R_EAX] && api.ends_with("!IDirect3DDevice8::Present")) {
            s4_input_frame_presented();
            report_frame_window();
            s6_begin_intro_wz(c);
        }
#elif defined(V083_LOGIN_WARMUP)
        if (c == interactive_main && !c->r[R_EAX] && api.ends_with("!IDirect3DDevice8::Present"))
            s6_begin_intro_wz(c);
#endif
        if (loading || releasing) trace_module_attachments();
        local_message_dispatch = previous_window;
        if (internal_handle) wr32(handle_slot, original_handle);
        if (wow64_lookup && c->r[R_EAX]) set_eax(c, xp_wow64_export);
        if (logical_module && c->r[R_EAX]) {
            if (releasing) {
                --logical_module->explicit_references;
            } else {
                logical_module->handle = c->r[R_EAX];
                if (projected_kernel(*logical_module)) set_eax(c, xp_kernel_base);
                if (loading) ++logical_module->explicit_references;
            }
        }
        if (absent_export) {
            if (c->r[R_EAX]) stop(c, "xp_export_mismatch", target, name);
            set_last_error(127);
        }
        if (!resolution.empty() && resolution.find_first_of(" \r\n\t") == std::string::npos)
            std::fprintf(stderr, "S11_RESOLVE %s %u\n", resolution.c_str(), unsigned(c->r[R_EAX] != 0));
        if (c->r[R_EAX] && read_count_ptr) trace_wz_read(resource_read, rd32(read_count_ptr), c->eip);
        return;
    }
    stop(c, "untranslated_pc", target);
}

#ifdef __EMSCRIPTEN__
// A tail edge out of a function owning a live setjmp has to run before
// its host frame returns. Nested, ordinary jumps still use the trampoline.
void s8_live_jump(X86 *c, uint32_t target)
{
    if (recomp_seh_pending_target()) recomp_seh_intercept(c, target);
    if (!target || next_jump) stop(c,"invalid_tail_transfer",target);
    recomp_call(c,target);
}
#endif

void recomp_jump(X86 *c, uint32_t target)
{
    if (recomp_seh_pending_target()) recomp_seh_intercept(c, target);
#ifdef __EMSCRIPTEN__
    if (!target || next_jump) stop(c,"invalid_tail_transfer",target);
    next_jump = target;
#else
    recomp_call(c, target);
#endif
}

void recomp_unknown_jump(X86 *c, uint32_t target) { stop(c, "unknown_indirect_jump", target); }
void s3_unknown_call(X86 *c, uint32_t target) { stop(c, "unknown_indirect_call", target); }
void s3_unavailable_static_tls(X86 *c)
{
    stop(c, "unavailable_dynamic_module_static_tls", c->eip);
}

void s3_unsupported_arguments(X86 *c)
{
    const char *name = imports_current_description();
    stop(c, "unsupported_import_arguments", c->eip, name ? name : "unknown");
}

static void processor_feature(X86 *c)
{
    const auto feature = arg(c, 0);
    if ((!continue_startup && feature != 0) || feature > 13) s3_unsupported_arguments(c);
    // Match recomp-kit CPUID: the virtual TSC is available. MMX, 3DNow and SSE are absent.
    set_eax(c, feature == 8); // PF_RDTSC_INSTRUCTION_AVAILABLE
}

static uint32_t pointer_cookie()
{
    static const uint32_t cookie = std::random_device{}() | 1u;
    return cookie;
}

static void encode_pointer(X86 *c)
{
    const auto cookie = pointer_cookie();
    set_eax(c, std::rotr(arg(c, 0) ^ cookie, int(cookie & 31)));
}

static void decode_pointer(X86 *c)
{
    const auto cookie = pointer_cookie();
    set_eax(c, std::rotl(arg(c, 0), int(cookie & 31)) ^ cookie);
}

static void windows_directory(X86 *c)
{
    constexpr char directory[] = "C:\\WINDOWS";
    const uint32_t buffer = arg(c, 0), capacity = arg(c, 1);
    if (capacity < sizeof(directory)) {
        set_eax(c, sizeof(directory));
    } else if (!buffer || !gm_valid(buffer, sizeof(directory))) {
        set_last_error(87);
        set_eax(c, 0);
    } else {
        std::memcpy(g_mem + buffer, directory, sizeof(directory));
        set_eax(c, sizeof(directory) - 1);
    }
}

static void interlocked_exchange_add(X86 *c)
{
    const uint32_t address = arg(c, 0);
    if (!address || address % 4 || !gm_valid(address, 4)) s3_unsupported_arguments(c);
    set_eax(c, recomp_lock_xadd32(address, arg(c, 1)));
}

static void interlocked_compare_exchange(X86 *c)
{
    const uint32_t address = arg(c, 0);
    if (!address || address % 4 || !gm_valid(address, 4)) s3_unsupported_arguments(c);
    set_eax(c, recomp_lock_cmpxchg32(address, arg(c, 2), arg(c, 1)));
}

static void initialize_critical_section_and_spin_count(X86 *c)
{
    const uint32_t address = arg(c, 0);
    if (!address || !gm_valid(address, 24) || (arg(c, 1) & 0x80000000u))
        s3_unsupported_arguments(c);
    // The guest models one processor, so XP ignores the requested spin count.
    std::memset(g_mem + address, 0, 24);
    wr32(address + 4, 0xffffffffu);
    set_eax(c, 1);
}

static void format_log_message(X86 *c)
{
    constexpr char filename[] = "%d%02d%02d.LOG";
    constexpr char unknown_error[] = "Unknown error 0x%0lX";
    constexpr char sound_reset[] =
        "Warning: DirectSound playback reset due to non-moving playback cursor "
        "(buggy sound driver) time: %i play: %i write: %i.\n";
    const auto guest_format = gm_str(arg(c, 1), sizeof(sound_reset));
    char result[sizeof(sound_reset) + 3 * 11];
    int size;
    if (continue_startup && guest_format == unknown_error) {
        size = std::snprintf(result, sizeof(result), "Unknown error 0x%lX", static_cast<unsigned long>(arg(c, 2)));
    } else {
        if (guest_format != filename && (!continue_startup || guest_format != sound_reset))
            s3_unsupported_arguments(c);
        const char *format = guest_format == filename ? filename : sound_reset;
        size = std::snprintf(result, sizeof(result), format, int32_t(arg(c, 2)),
                             int32_t(arg(c, 3)), int32_t(arg(c, 4)));
    }
    const uint32_t output = arg(c, 0);
    if (size < 0 || size >= int(sizeof(result)) || !output || !gm_valid(output, uint32_t(size + 1)))
        s3_unsupported_arguments(c);
    std::memcpy(g_mem + output, result, size + 1);
    set_eax(c, uint32_t(size));
}

#ifndef V083_LEGACY_READONLY_FILES
#include "readonly_files.hpp"
#include "legacy_files.hpp"
#include "readonly_mmio.hpp"
#endif

static void create_child_process(X86 *c)
{
    constexpr std::string_view root = RECOMP_GUEST_ROOT "\\";
    const auto path = gm_str(arg(c, 0), 260);
    if (!path.starts_with(root) || path.size() == root.size() || path.size() >= 260 ||
        path.find_first_of("\\/:", root.size()) != path.npos || arg(c, 1) || arg(c, 7))
        s3_unsupported_arguments(c);
    if (win32_host_path(RECOMP_GUEST_ROOT).empty())
        s3_unsupported_arguments(c);
    // An existing executable requires a real guest child, including its
    // independent address space and Win32 process lifetime.
    if (!win32_host_path(path).empty()) s3_unsupported_arguments(c);
    set_last_error(2); // ERROR_FILE_NOT_FOUND
    set_eax(c, 0);
}

static void compare_file_time(X86 *cpu)
{
    const auto first = arg(cpu, 0), second = arg(cpu, 1);
    if (!first || !gm_valid(first, 8)) stop(cpu, "invalid_file_time", first);
    if (!second || !gm_valid(second, 8)) stop(cpu, "invalid_file_time", second);
    const uint64_t lhs = rd64(first), rhs = rd64(second);
    const int32_t order = (lhs > rhs) - (lhs < rhs);
    set_eax(cpu, uint32_t(order));
}

static void create_guid(X86 *cpu)
{
    const auto output = arg(cpu, 0);
    if (!output || !gm_valid(output, 16)) return set_eax(cpu, 0x80070057u);
    std::random_device random;
    for (uint32_t offset = 0; offset < 16; offset += 4) wr32(output + offset, random());
    wr8(output + 7, (rd8(output + 7) & 0x0f) | 0x40);
    wr8(output + 8, (rd8(output + 8) & 0x3f) | 0x80);
    set_eax(cpu, 0);
}

static void initialize_sta(X86 *c)
{
    if (arg(c, 0)) {
        set_eax(c, 0x80070057u); // E_INVALIDARG
        return;
    }
    set_eax(c, sta_references ? 1 : 0); // S_FALSE for a nested initialization
    ++sta_references;
}

static void uninitialize_sta(X86 *c)
{
    if (!sta_references) s3_unsupported_arguments(c);
    --sta_references;
}

static void is_wow64_process(X86 *c)
{
    constexpr uint32_t current_process = 0xffffffffu;
    const uint32_t output = arg(c, 1);
    if (arg(c, 0) != current_process || !output || !gm_valid(output, 4))
        s3_unsupported_arguments(c);
    // The S0 guest OS is native 32-bit XP.
    wr32(output, 0);
    set_eax(c, 1);
}

#if !defined(__EMSCRIPTEN__) && !defined(REMAPLE_SOURCE_BUILD)
static bool load_kernel_view(const char *path)
{
    if (!gm_valid(xp_kernel_base, xp_kernel_size) || loader_hash_file(path) != xp_kernel_digest)
        return false;
    FILE *file = std::fopen(path, "rb");
    if (!file) return false;
    auto view = g_mem + xp_kernel_base;
    const size_t copied = std::fread(view, 1, xp_kernel_size, file);
    std::fclose(file);
    if (copied != xp_kernel_size || mprotect(view, xp_kernel_size, PROT_READ)) return false;
    xp_kernel_loaded = true;
    std::fprintf(stderr, "S3_XP_IMAGE kernel32.dll %08x %s\n", xp_kernel_base, xp_kernel_digest);
    return true;
}

#endif

static void remove_path_file_spec(X86 *c)
{
    const uint32_t buffer = arg(c, 0);
    auto path = gm_wstr(buffer, 260);
    if (path.size() < 3 || path.size() >= 260 || path[1] != ':' || path[2] != '\\' ||
        !gm_valid(buffer, uint32_t(2 * (path.size() + 1))))
        s3_unsupported_arguments(c);
    if (path.size() == 3) {
        set_eax(c, 0);
        return;
    }
    const auto capacity = static_cast<uint32_t>(path.size() + 1);
    path.resize(std::max<size_t>(3, path.find_last_of('\\')));
    gm_put_wstr(buffer, path, capacity);
    set_eax(c, 1);
}

static void append_path_component(X86 *c)
{
    const uint32_t buffer = arg(c, 0);
    auto directory = gm_wstr(buffer, 260);
    const auto leaf = gm_wstr(arg(c, 1), 260);
    if (directory.size() < 3 || directory[1] != ':' || directory[2] != '\\' || leaf.empty() ||
        leaf == "." || leaf == ".." || leaf.find_first_of("\\/:") != leaf.npos)
        s3_unsupported_arguments(c);
    if (!directory.ends_with('\\')) directory += '\\';
    directory += leaf;
    if (directory.size() >= 260 || !gm_valid(buffer, 2 * 260)) {
        set_eax(c, 0);
        return;
    }
    gm_put_wstr(buffer, directory, 260);
    set_eax(c, 1);
}

static void open_guest_process_token(X86 *c)
{
    auto error = guest_process.check(arg(c, 0), 0x400);
    if (!error) error = guest_tokens.create(arg(c, 1), arg(c, 2));
    if (error) set_last_error(error);
    set_eax(c, !error);
}

static void rotate_long_right(X86 *c) { set_eax(c, std::rotr(arg(c, 0), int(arg(c, 1) & 31))); }
static void rotate_long_left(X86 *c) { set_eax(c, std::rotl(arg(c, 0), int(arg(c, 1) & 31))); }

static void register_dll_exit_callback(X86 *c)
{
    const uint32_t callback = arg(c, 0), first = arg(c, 1), last = arg(c, 2);
    if (!callback || !first || !last || !gm_valid(first, 4) || !gm_valid(last, 4) ||
        (first < last ? last - first : first - last) < 4) {
        set_eax(c, 0);
        return;
    }

    uint32_t start = rd32(first);
    const uint32_t end = rd32(last);
    if (!heap_owns(start) || end < start || (end - start) % 4 ||
        end - start > heap_size(start) || end - start > GUEST_SIZE - 4) {
        set_eax(c, 0);
        return;
    }
    // Reallocation would invalidate pointer cells stored inside the table.
    const auto overlaps = [&](uint32_t cell) {
        return cell < start ? start - cell < 4 : cell - start < heap_size(start);
    };
    if (overlaps(first) || overlaps(last)) {
        set_eax(c, 0);
        return;
    }
    const uint32_t used = end - start;
    if (heap_size(start) < used + 4) {
        start = heap_realloc(start, used + 4);
        if (!start) {
            set_eax(c, 0);
            return;
        }
    }
    wr32(start + used, callback);
    wr32(first, start);
    wr32(last, start + used + 4);
    set_eax(c, callback);
}

static void raw_type_name(X86 *c)
{
    const uint32_t descriptor = c->r[R_ECX];
    if (!descriptor || !gm_valid(descriptor, 9) || rd8(descriptor + 8) != '.')
        s3_unsupported_arguments(c);
    set_eax(c, descriptor + 8);
}

static void disable_thread_library_calls(X86 *c)
{
    const uint32_t handle = arg(c, 0);
    const auto module = loader_module_containing(handle);
    if (!module || module->base != handle || !module->attached) {
        set_last_error(6); // ERROR_INVALID_HANDLE
        set_eax(c, 0);
        return;
    }
    // DisableThreadLibraryCalls fails for modules with static TLS. The loader
    // has already verified and mapped these PE32 headers.
    const uint32_t optional = handle + rd32(handle + 0x3c) + 24;
    constexpr uint32_t tls_directory_rva = 96 + 9 * 8;
    if (rd32(optional + 92) > 9 && rd32(optional + tls_directory_rva)) {
        set_last_error(87); // ERROR_INVALID_PARAMETER
        set_eax(c, 0);
        return;
    }
    disabled_thread_notifications.insert(handle);
    set_eax(c, 1);
}

static void load_image_icon(X86 *c)
{
    if (arg(c, 0) != loader_image_base() || !arg(c, 1) || arg(c, 1) > 0xffffu)
        s3_unsupported_arguments(c);
    uint32_t size = 0;
    const uint32_t group = resource_data(resource_find(14, arg(c, 1)), &size);
    if (!group || size < 6 || rd16(group) || rd16(group + 2) != 1 ||
        !rd16(group + 4) || uint32_t(rd16(group + 4)) * 14 > size - 6) {
        set_last_error(1814); // ERROR_RESOURCE_NAME_NOT_FOUND
        set_eax(c, 0);
        return;
    }
    for (uint32_t index = 0; index < rd16(group + 4); ++index) {
        const uint32_t image_id = rd16(group + 18 + index * 14);
        uint32_t image_size = 0;
        if (!resource_data(resource_find(3, image_id), &image_size) || !image_size)
            s3_unsupported_arguments(c);
    }
    // An image-backed shared handle remains valid for the life of the EXE.
    set_eax(c, group);
}

static void unregister_window_class(X86 *c)
{
    auto &classes = user32::classes();
    const auto found = classes.find(user32::class_key(arg(c, 0)));
    if (found == classes.end() || !found->second.atom || found->second.hinstance != arg(c, 1)) {
        set_last_error(1411); // ERROR_CLASS_DOES_NOT_EXIST
        return set_eax(c, 0);
    }
    const auto atom = found->second.atom;
    const auto key = user32::class_key(atom);
    if (std::ranges::any_of(user32::windows(), [&](const auto &entry) { return entry.second.cls == key; })) {
        set_last_error(1412); // ERROR_CLASS_HAS_WINDOWS
        return set_eax(c, 0);
    }
    std::erase_if(classes, [atom](const auto &entry) { return entry.second.atom == atom; });
    set_eax(c, 1);
}

static void find_window_ansi(X86 *c)
{
    const auto cls = arg(c, 0), title = arg(c, 1);
    auto key = user32::class_key(cls);
    if (const auto found = user32::classes().find(key); found != user32::classes().end())
        key = user32::class_key(found->second.atom);
    const auto text = gm_str(title);
    const auto order = user32::window_z_order(0);
    for (auto i = order.rbegin(); i != order.rend(); ++i) {
        const auto *window = user32::find_window(*i);
        if (!window || (cls && window->cls != key)) continue;
        if (title && strcasecmp(window->title_utf8.c_str(), text.c_str())) continue;
        return set_eax(c, window->hwnd);
    }
    set_eax(c, 0);
}

static void get_desktop_window(X86 *c)
{
    set_eax(c, user32::desktop_handle);
}

static void empty_rect(X86 *c)
{
    const auto rect = arg(c, 0);
    if (!rect || !gm_valid(rect, 16)) s3_unsupported_arguments(c);
    std::memset(g_mem + rect, 0, 16);
    set_eax(c, 1);
}

static void open_mutex_ansi(X86 *c)
{
    open_mutex_named(c, gm_str(arg(c, 2), 260));
}

static void trace_miles_exports()
{
    const auto *miles = loader_module_named("mss32.dll");
    if (!miles) return;
    constexpr const char *exports[]{
        "_AIL_set_redist_directory@4", "_AIL_quick_startup@20", "_AIL_quick_shutdown@0",
        "_AIL_quick_load_mem@8", "_AIL_quick_play@8", "_AIL_quick_halt@4", "_AIL_quick_unload@4",
        "_AIL_quick_set_volume@12", "_AIL_quick_status@4", "_AIL_quick_ms_length@4",
        "_AIL_quick_ms_position@4", "_AIL_quick_set_ms_position@8",
    };
    for (const auto *name : exports)
        if (const auto pc = loader_module_export(*miles, name)) miles_exports.emplace(pc, name);
}

static void begin_timer_period(X86 *c)
{
    const auto period = arg(c, 0);
    if (!period || period > 1000) {
        set_eax(c, 97); // TIMERR_NOCANDO
        return;
    }
    ++timer_periods[period];
    set_eax(c, 0);
}

static void end_timer_period(X86 *c)
{
    const auto period = timer_periods.find(arg(c, 0));
    if (period == timer_periods.end()) {
        set_eax(c, 97);
        return;
    }
    if (--period->second == 0) timer_periods.erase(period);
    set_eax(c, 0);
}

static void media_millis(X86 *c)
{
    static uint32_t previous;
    constexpr uint32_t default_period = 10;
    uint32_t now = host_millis();
    const auto resolution = timer_periods.empty() ? default_period : std::min(timer_periods.begin()->first, default_period);
    now -= now % resolution;
    if (int32_t(now - previous) >= 0) previous = now;
    host_note_cadence("timeGetTime");
    set_eax(c, previous);
}

static void in_send_message(X86 *c)
{
    // The allowed desktop operations run the window callback on its owning
    // guest thread. Cross-thread SendMessage is outside this startup profile.
    if (!continue_startup && local_message_dispatch != c) s3_unsupported_arguments(c);
    set_eax(c, 0);
}

static void duplicate_current_thread(X86 *c)
{
#ifdef V083_CORE_OBJECTS
    extern void core_duplicate_handle(X86 *);
    return core_duplicate_handle(c);
#else
    const auto destination = arg(c, 3);
    if (arg(c, 0) != 0xffffffffu || arg(c, 1) != 0xfffffffeu || arg(c, 2) != 0xffffffffu ||
        !destination || !gm_valid(destination, 4) || arg(c, 5) || arg(c, 6) != 2) {
        set_last_error(87); // ERROR_INVALID_PARAMETER
        set_eax(c, 0);
        return;
    }
    const auto handle = next_thread_alias++;
    duplicated_threads.insert(handle);
    wr32(destination, handle);
    set_eax(c, 1);
#endif
}

static void read_miles_profile(X86 *c)
{
    const auto section = gm_str(arg(c, 0), 16);
    const auto key = gm_str(arg(c, 1), 32);
    const auto output = arg(c, 3), capacity = arg(c, 4);
    if (section != "MSS" || key.empty() || !win32_host_path("C:\\WINDOWS\\win.ini").empty())
        s3_unsupported_arguments(c);
    if (!output || !capacity || !gm_valid(output, capacity)) return set_eax(c, 0);
    const auto default_value = gm_str(arg(c, 2), capacity);
    const auto length = std::min(default_value.size(), size_t(capacity - 1));
    std::memcpy(g_mem + output, default_value.data(), length);
    wr8(output + uint32_t(length), 0);
    set_eax(c, uint32_t(length));
}

static void set_media_thread_priority(X86 *c)
{
    const auto handle = arg(c, 0);
#ifdef V083_CORE_OBJECTS
    extern bool core_priority_target(uint32_t);
    const bool valid = handle == 0xfffffffeu || core_priority_target(handle);
#else
    const bool valid = handle == 0xfffffffeu || duplicated_threads.contains(handle) || guest_runtime_thread_alive(handle);
#endif
    if (!valid) {
        set_last_error(6); // ERROR_INVALID_HANDLE
        return set_eax(c, 0);
    }
    if (arg(c, 1) != 0) {
        // Scheduling uses the pinned runtime's cooperative baton. Audio uses an independent CoreAudio sink.
        set_last_error(5); // ERROR_ACCESS_DENIED
        return set_eax(c, 0);
    }
    set_eax(c, 1);
}

template <bool Inflate = false> static void adjust_rect(X86 *c)
{
    const auto rect = arg(c, 0), x = arg(c, 1), y = arg(c, 2);
    if (!rect || !gm_valid(rect, 16)) return set_eax(c, 0);
    wr32(rect, rd32(rect) + (Inflate ? -x : x));
    wr32(rect + 4, rd32(rect + 4) + (Inflate ? -y : y));
    wr32(rect + 8, rd32(rect + 8) + x);
    wr32(rect + 12, rd32(rect + 12) + y);
    set_eax(c, 1);
}

static bool valid_rect(uint32_t rect) { return rect && gm_valid(rect, 16); }

static bool empty_bounds(uint32_t rect)
{
    return int32_t(rd32(rect)) >= int32_t(rd32(rect + 8)) ||
           int32_t(rd32(rect + 4)) >= int32_t(rd32(rect + 12));
}

static void is_rect_empty(X86 *c)
{
    const auto rect = arg(c, 0);
    set_eax(c, valid_rect(rect) && empty_bounds(rect));
}

static void copy_rect(X86 *c)
{
    const auto dest = arg(c, 0), source = arg(c, 1);
    if (!valid_rect(dest) || !valid_rect(source)) return set_eax(c, 0);
    std::memmove(g_mem + dest, g_mem + source, 16);
    set_eax(c, 1);
}

static void equal_rect(X86 *c)
{
    const auto lhs = arg(c, 0), rhs = arg(c, 1);
    set_eax(c, valid_rect(lhs) && valid_rect(rhs) && std::memcmp(g_mem + lhs, g_mem + rhs, 16) == 0);
}

static void union_rect(X86 *c)
{
    const auto dest = arg(c, 0), lhs = arg(c, 1), rhs = arg(c, 2);
    if (!valid_rect(dest) || !valid_rect(lhs) || !valid_rect(rhs)) return set_eax(c, 0);
    const bool left_empty = empty_bounds(lhs), right_empty = empty_bounds(rhs);
    if (left_empty && right_empty) {
        std::memset(g_mem + dest, 0, 16);
        return set_eax(c, 0);
    }
    if (left_empty || right_empty) {
        std::memmove(g_mem + dest, g_mem + (left_empty ? rhs : lhs), 16);
    } else {
        const int32_t bounds[]{std::min(int32_t(rd32(lhs)), int32_t(rd32(rhs))),
            std::min(int32_t(rd32(lhs + 4)), int32_t(rd32(rhs + 4))),
            std::max(int32_t(rd32(lhs + 8)), int32_t(rd32(rhs + 8))),
            std::max(int32_t(rd32(lhs + 12)), int32_t(rd32(rhs + 12)))};
        std::memcpy(g_mem + dest, bounds, sizeof(bounds));
    }
    set_eax(c, 1);
}

static void point_in_rect(X86 *c)
{
    const auto rect = arg(c, 0);
    if (!valid_rect(rect)) return set_eax(c, 0);
    const auto x = int32_t(arg(c, 1)), y = int32_t(arg(c, 2));
    set_eax(c, x >= int32_t(rd32(rect)) && x < int32_t(rd32(rect + 8)) &&
               y >= int32_t(rd32(rect + 4)) && y < int32_t(rd32(rect + 12)));
}

static void bind_code_sections(const std::vector<SectionInfo> &sections)
{
    for (const auto &section : sections) {
        const uint32_t length = std::max(section.vsize, section.raw_size);
        if ((section.characteristics & 0x20000000u) != 0 && gm_valid(section.va, length))
            code_sections.push_back({section.va, length});
    }
}

#include "../tools/s6/dispatch-check.hpp"
#include "../tools/e2/linked-reader.hpp"
#include "../tools/e2/linked-equipment.hpp"

int main(int argc, char **argv)
{
#ifdef __EMSCRIPTEN__
    // This client uses D3D8 with its own tile queue. Leave the unrelated
    // deferred D3D9 import queue idle unless explicitly requested.
    setenv("RECOMP_CS","0",0);
#endif
    const bool check_dispatch = argc == 3 && std::string_view(argv[1]) == "--s6-check-dispatch";
    const bool check_reader = argc == 3 && std::string_view(argv[1]) == "--e2-check-reader";
    const bool check_equipment = argc == 3 && std::string_view(argv[1]) == "--e2-check-equipment";
    if (check_dispatch || check_reader || check_equipment) { --argc; ++argv; }
    const char *miles_clip = nullptr;
    if (argc > 1 && std::string_view(argv[1]) == "--s4") {
        continue_startup = true;
        --argc;
        ++argv;
        if (argc > 2 && std::string_view(argv[1]) == "--audio-probe") {
            miles_clip = argv[2];
            argc -= 2;
            argv += 2;
        }
        if (argc > 1 && std::string_view(argv[1]) == "--window") {
            windowed_startup = true;
            trace_test_input = std::getenv("V083_INPUT_SEQUENCE") || std::getenv("V083_INPUT_FIFO");
            --argc;
            ++argv;
        }
    }
    if (argc != 2 && (argc < 3 || argc % 2 == 0 || (!continue_startup && argc > 5))) return 64;
    if (const char *trace = std::getenv("V083_TRACE_VARIANT_CONVERSIONS"))
        trace_variant_conversions = std::string_view(trace) != "0";
    trace_wz_preloads = std::getenv("V083_TRACE_WZ_PRELOAD") != nullptr;
    for (int i = 3; i + 1 < argc; i += 2)
        if (!native_tcp_allow(argv[i], argv[i + 1])) return 64;
    std::setvbuf(stderr, nullptr, _IOLBF, 0);
    trace_s5_scenarios = windowed_startup && std::getenv("V083_TRACE_S5_SCENARIOS");
#ifdef S4_NATIVE_MEDIA
    if (trace_s5_scenarios) s4_set_test_scene_observer(s5_report_scene);
#endif
    s5_report_scene("cold_start");
    index_compiled_code();
    // x87 lowering uses IEEE division and does not have the Pentium FDIV fault.
    if (continue_startup) {
        imports_register_data("msvcr71.dll", "_adjust_fdiv", 4);
        imports_register_data("msvcrt.dll", "_adjust_fdiv", 4);
    }
    if (!loader_load(argv[1])) {
        std::fprintf(stderr, "S3_LOAD_FAILED %s\n", loader_error());
        return 65;
    }
#ifdef __EMSCRIPTEN__
    if ((argc >= 3 && std::string_view(argv[2]) != "--wss") || !build_kernel_view()) return 67;
    xp_kernel_loaded = true;
    if (continue_startup) {
        dx_register_shims();
        s4_register_acm();
        s4_register_gdi_text();
        s4_register_ime();
        s5_enable_lazy_wz(true);
        windowed_startup = true;
        canvas_blend::capture();
        s7_start_window();
        s4_start_miles_output(nullptr);
        s6_register_guest_dialog();
        trace_variant_conversions = false;
    }
#else
    struct sigaction action{};
    action.sa_sigaction = host_fault;
    action.sa_flags = SA_SIGINFO;
    sigemptyset(&action.sa_mask);
    if (sigaction(SIGBUS, &action, nullptr) || sigaction(SIGSEGV, &action, nullptr)) return 66;
#ifdef REMAPLE_SOURCE_BUILD
    if ((argc >= 3 && std::string_view(argv[2]) != "--embedded") || !build_kernel_view()) return 67;
    xp_kernel_loaded = true;
#else
    if (argc >= 3 && !load_kernel_view(argv[2])) {
        std::fputs("S3_LOAD_FAILED invalid XP module view\n", stderr);
        return 67;
    }
#endif
#endif
    if (continue_startup) {
#ifdef __EMSCRIPTEN__
        // loader_load has validated either the GMS layout or the strict digest.
        locked_maplestory = windowed_startup;
#else
        locked_maplestory = windowed_startup &&
            std::string_view(loader_exe_sha256()) ==
                "e9a991ba3c50185f229dea6e8ef8914e6f67aa5b754c3f066e23e951cce551f8";
#endif
    }
    if (locked_maplestory) {
        const auto module = loader_module_named("NameSpace.dll");
        static constexpr struct {
            const char *name, *path, *hash;
            uint32_t base, size;
        } profiles[] = RECOMP_AUX_MODULES;
        for (const auto &profile : profiles) {
            if (module && profile.base == module->base && profile.size == module->size &&
                module->base == 0x10050000u && module->size == 0x30000u &&
                std::string_view(profile.name) == "NameSpace.dll" &&
                std::string_view(profile.hash) == e2::reader::module_hash)
                reader_mode = e2::archive_mode();
        }
    }
#ifdef S4_NATIVE_MEDIA
    if (continue_startup) {
        s5_enable_lazy_wz(locked_maplestory && !std::getenv("V083_EAGER_WZ"));
        const auto matches = [](const char *name, uint32_t base, std::string_view hash) {
            const auto module = loader_module_named(name);
            if (!module || module->base != base) return false;
#ifdef REMAPLE_SOURCE_BUILD
            // The static loader verifies each module against the compiled profile.
            return remaple_module_identity(name, base, hash);
#else
            return loader_hash_file(module->path.c_str()) == hash;
#endif
        };
        locked_canvas = locked_maplestory && !std::getenv("V083_DISABLE_ROW_REUSE") &&
            matches("Canvas.dll", 0x10100000u,
            "9a14ea054cbde05ac42838047bf5057ccf6847ef78a8551da2d0f31cfe1fbb73");
        if (locked_canvas) canvas_blend::capture();
        locked_zlz = matches("ZLZ.dll", 0x10200000u,
            "ce65505fc65b3c03c22db309c66443e9b81fc1aa8e246c3bb4757bdd66a98ce9");
        locked_pcom = matches("PCOM.dll", 0x10000000u,
            "917181e24f3b152302f9f93adf4ac3e13baf086a68224d258f47df5bb3862cf1");
        wz_cache_enable(locked_maplestory && locked_pcom && matches("NameSpace.dll", 0x10050000u,
            "7eed6c13a60a99bd3f7c2e22ae4b9f0cdb492361260a81172703f260ab661251"));
        locked_flash = matches("WzFlashRenderer.dll", 0x10900000u,
            "f71d8b5b0806f0c0fd037247442811f05ce996f93ed21b3774f79b785d21af0e");
        if (!s4_start_metal(windowed_startup)) {
            std::fputs("S4_METAL_INIT_FAILED\n", stderr);
            return 69;
        }
        s4_start_miles_output(std::getenv("V083_AUDIO_CAPTURE"));
        dx_register_shims();
        s4_register_acm();
        s4_register_ime();
        s4_register_keyboard_hooks();
        s4_register_gdi_text();
        s6_register_guest_dialog();
        host_input_set_notify(dinput_host_input_changed);
        host_set_message_waiter([] {
            native_tcp_pump();
            dsound_pump();
            s4_poll_events();
            return !user32::queue().empty();
        });
    }
#elif !defined(__EMSCRIPTEN__)
    if (windowed_startup) return 69;
#endif
    s3_register_nls();
    if (continue_startup) {
        register_wz_mappings();
        native_register_adapter_info();
        s5_register_registry();
        s6_register_clipboard();
        s6_register_ole();
        trace_miles_exports();
        std::atexit(s4_report_import_counts);
        const ImportShim media_platform[] = {
            {"kernel32.dll", "DuplicateHandle", 7, duplicate_current_thread},
            {"kernel32.dll", "GetProfileStringA", 5, read_miles_profile},
            {"kernel32.dll", "SetThreadPriority", 2, set_media_thread_priority},
            {"kernel32.dll", "CompareFileTime", 2, compare_file_time},
            {"ole32.dll", "OleInitialize", 1, initialize_sta},
            {"ole32.dll", "OleUninitialize", 0, uninitialize_sta},
            {"ole32.dll", "CoCreateGuid", 1, create_guid},
            {"user32.dll", "GetWindowTextA", 3, guest_windows::title},
            {"user32.dll", "MessageBeep", 1, guest_windows::message_beep},
            {"user32.dll", "GetWindowTextLengthA", 1, guest_windows::title_length<false>},
            {"user32.dll", "GetWindowTextLengthW", 1, guest_windows::title_length<true>},
            {"user32.dll", "BringWindowToTop", 1, guest_windows::bring_top},
            {"user32.dll", "GetDlgItem", 2, guest_windows::dialog_item},
            {"user32.dll", "SendDlgItemMessageA", 5, guest_windows::send_item},
            {"user32.dll", "MoveWindow", 6, guest_windows::move_window},
            {"user32.dll", "UnregisterClassA", 2, unregister_window_class},
            {"user32.dll", "FindWindowA", 2, find_window_ansi},
            {"user32.dll", "OffsetRect", 3, adjust_rect<>},
            {"user32.dll", "InflateRect", 3, adjust_rect<true>},
            {"user32.dll", "IsRectEmpty", 1, is_rect_empty},
            {"user32.dll", "CopyRect", 2, copy_rect},
            {"user32.dll", "EqualRect", 2, equal_rect},
            {"user32.dll", "UnionRect", 3, union_rect},
            {"user32.dll", "PtInRect", 3, point_in_rect},
            {"winmm.dll", "timeBeginPeriod", 1, begin_timer_period},
            {"winmm.dll", "timeEndPeriod", 1, end_timer_period},
            {"winmm.dll", "timeGetTime", 0, media_millis},
        };
        imports_register(media_platform, std::size(media_platform));
    }
    for (const char *name : legacy_crt) {
        if (!s3_alias_legacy_crt(name)) {
            std::fprintf(stderr, "S3_LOAD_FAILED missing reusable CRT adapter %s\n", name);
            return 68;
        }
    }
    if (continue_startup) {
        for (const char *name : vc71_crt) {
            if (!s4_alias_vc71_crt(name)) {
                std::fprintf(stderr, "S4_LOAD_FAILED missing VC 7.1 CRT adapter %s\n", name);
                return 68;
            }
        }
        const ImportShim exit_table{"msvcr71.dll", "__dllonexit", ARGC_CDECL, register_dll_exit_callback};
        imports_register(&exit_table, 1);
        for (const char *name : media_crt) {
            if (!s3_alias_legacy_crt(name)) {
                std::fprintf(stderr, "S4_LOAD_FAILED missing reusable CRT adapter %s\n", name);
                return 68;
            }
        }
    }
    for (const auto &[ordinal, name] : oleaut_ordinals) {
        if (!s3_alias_oleaut32(ordinal, name)) {
            std::fprintf(stderr, "S3_LOAD_FAILED missing OLEAUT32 adapter %s\n", name);
            return 68;
        }
    }
    const ImportShim pe_resources[] = {
        {"kernel32.dll", "FindResourceA", 3, guest_find_resource_a},
        {"kernel32.dll", "FindResourceW", 3, guest_find_resource_w},
        {"kernel32.dll", "FindResourceExW", 4, guest_find_resource_ex_w},
        {"kernel32.dll", "LoadResource", 2, guest_load_resource},
        {"kernel32.dll", "LockResource", 1, guest_lock_resource},
        {"kernel32.dll", "SizeofResource", 2, guest_sizeof_resource},
    };
    imports_register(pe_resources, std::size(pe_resources));
    guest_streams = {};
    guest_tokens.reset();
    guest_filters::reset();
    const ImportShim kernel_filters[] = {
        {"kernel32.dll", "SetUnhandledExceptionFilter", 1, guest_filters::exchange},
        {"kernel32.dll", "UnhandledExceptionFilter", 1, guest_filters::unhandled},
    };
    imports_register(kernel_filters, std::size(kernel_filters));
    if (continue_startup) {
        const ImportShim cpp_filters[] = {
            {"msvcr71.dll", "__CppXcptFilter", ARGC_CDECL, guest_filters::cpp},
            {"msvcr71.dll", "_except_handler3", ARGC_CDECL, guest_filters::seh3},
            {"msvcrt.dll", "_except_handler3", ARGC_CDECL, guest_filters::seh3},
        };
        imports_register(cpp_filters, std::size(cpp_filters));
    }
    const ImportShim kernel_adapters[] = {
        {"kernel32.dll", "IsDebuggerPresent", 0, guest_debug_present},
        {"kernel32.dll", "OutputDebugStringA", 1, guest_debug_output},
        {"kernel32.dll", "GetStdHandle", 1, guest_get_std},
        {"kernel32.dll", "SetStdHandle", 2, guest_set_std},
        {"kernel32.dll", "LoadLibraryExA", 3, guest_load_a},
        {"kernel32.dll", "LoadLibraryExW", 3, guest_load_w},
    };
    imports_register(kernel_adapters, std::size(kernel_adapters));
    const ImportShim boundaries[] = {
        {"kernel32.dll", "CreateIoCompletionPort", 4, create_guest_port},
        {"kernel32.dll", "PostQueuedCompletionStatus", 4, post_guest_completion},
        {"kernel32.dll", "GetQueuedCompletionStatus", 5, get_guest_completion},
        {"kernel32.dll", "TerminateThread", 2, end_current_guest_worker},
        {"user32.dll", "MessageBoxA", 4, guest_dialog_ansi},
        {"user32.dll", "MessageBoxW", 4, guest_dialog_wide},
        {"kernel32.dll", "FatalAppExitA", 2, guest_fatal_exit},
        {"kernel32.dll", "OpenProcess", 3, open_guest_process},
        {"kernel32.dll", "GetExitCodeProcess", 2, guest_process_status},
        {"kernel32.dll", "TerminateProcess", 2, end_guest_process},
        {"kernel32.dll", "SetConsoleCtrlHandler", 2, guest_console_handler},
#ifndef V083_LEGACY_READONLY_FILES
        {"kernel32.dll", "OpenFile", 3, legacy_files::open_file},
        {"kernel32.dll", "_lopen", 2, legacy_files::lopen},
        {"kernel32.dll", "SetEndOfFile", 1, legacy_files::truncate_file},
        {"kernel32.dll", "FlushFileBuffers", 1, legacy_files::flush},
        {"kernel32.dll", "WriteFile", 5, legacy_files::write_file},
        {"kernel32.dll", "WriteConsoleA", 5, legacy_files::console_a},
        {"kernel32.dll", "WriteConsoleW", 5, legacy_files::console_w},
        {"kernel32.dll", "GetConsoleMode", 2, legacy_files::console_mode},
        {"kernel32.dll", "GetVolumeInformationW", 8, legacy_files::volume},
        {"kernel32.dll", "GetDiskFreeSpaceExW", 4, legacy_files::space},
        {"kernel32.dll", "GetTempFileNameA", 4, legacy_files::temp_name},
        {"shell32.dll", "SHGetSpecialFolderPathW", 4, legacy_files::special_folder},
        {"shfolder.dll", "SHGetFolderPathW", 5, legacy_files::folder_path},
        {"shlwapi.dll", "UrlEscapeW", 4, legacy_files::url_escape},
        {"shlwapi.dll", "PathFileExistsW", 1, legacy_files::exists},
        {"kernel32.dll", "GetPrivateProfileIntW", 4, legacy_files::profile_int},
        {"kernel32.dll", "MoveFileW", 2, move_readonly_wide},
        {"kernel32.dll", "SetFileTime", 4, set_readonly_file_time},
        {"winmm.dll", "mmioOpenA", 3, readonly_mmio::open_file},
        {"winmm.dll", "mmioRead", 3, readonly_mmio::read_file},
        {"winmm.dll", "mmioSeek", 3, readonly_mmio::seek_file},
        {"winmm.dll", "mmioClose", 2, readonly_mmio::close_file},
        {"winmm.dll", "mmioDescend", 4, readonly_mmio::descend},
        {"winmm.dll", "mmioAscend", 3, readonly_mmio::ascend},
        {"kernel32.dll", "CreateDirectoryA", 2, readonly_create_a},
        {"kernel32.dll", "CreateDirectoryW", 2, readonly_create_w},
        {"kernel32.dll", "RemoveDirectoryA", 1, readonly_remove_a},
        {"kernel32.dll", "RemoveDirectoryW", 1, readonly_remove_w},
        {"kernel32.dll", "SetFileAttributesA", 2, readonly_set_a},
        {"kernel32.dll", "SetFileAttributesW", 2, readonly_set_w},
        {"kernel32.dll", "GetFileAttributesExA", 3, readonly_attributes_ex_a},
        {"kernel32.dll", "GetFileInformationByHandle", 2, readonly_handle_info},
#endif
        {"msvcrt.dll", "_lrotr", ARGC_CDECL, rotate_long_right},
        {"msvcrt.dll", "_lrotl", ARGC_CDECL, rotate_long_left},
        {"msvcrt.dll", "__dllonexit", ARGC_CDECL, register_dll_exit_callback},
        {"msvcrt.dll", "?raw_name@type_info@@QBEPBDXZ", 0, raw_type_name},
        {"kernel32.dll", "IsProcessorFeaturePresent", 1, processor_feature},
        {"kernel32.dll", "IsWow64Process", 2, is_wow64_process},
        {"kernel32.dll", "EncodePointer", 1, encode_pointer},
        {"kernel32.dll", "DecodePointer", 1, decode_pointer},
        {"kernel32.dll", "GetWindowsDirectoryA", 2, windows_directory},
        {"kernel32.dll", "InterlockedExchangeAdd", 2, interlocked_exchange_add},
        {"kernel32.dll", "InterlockedCompareExchange", 3, interlocked_compare_exchange},
        {"kernel32.dll", "InitializeCriticalSectionAndSpinCount", 2, initialize_critical_section_and_spin_count},
        {"kernel32.dll", "CreateProcessA", 10, create_child_process},
        {"kernel32.dll", "DisableThreadLibraryCalls", 1, disable_thread_library_calls},
        {"kernel32.dll", "OpenMutexA", 3, open_mutex_ansi},
        {"user32.dll", "wsprintfA", ARGC_CDECL, format_log_message},
        {"user32.dll", "LoadIconA", 2, load_image_icon},
        {"user32.dll", "InSendMessage", 0, in_send_message},
        {"user32.dll", "GetDesktopWindow", 0, get_desktop_window},
        {"user32.dll", "SetRectEmpty", 1, empty_rect},
        {"ole32.dll", "CoInitialize", 1, initialize_sta},
        {"advapi32.dll", "OpenProcessToken", 3, open_guest_process_token},
        {"shlwapi.dll", "PathRemoveFileSpecW", 1, remove_path_file_spec},
        {"shlwapi.dll", "PathAppendW", 2, append_path_component},
        {"ole32.dll", "CoUninitialize", 0, uninitialize_sta},
    };
    imports_register(boundaries, std::size(boundaries));
    if (continue_startup) {
        offline_internet::reset();
        const ImportShim offline_web[] = {
            {"wininet.dll", "FtpGetFileA", 7, offline_internet::FtpGetFileA},
            {"wininet.dll", "FtpGetFileSize", 2, offline_internet::FtpGetFileSize},
            {"wininet.dll", "FtpOpenFileA", 5, offline_internet::FtpOpenFileA},
            {"wininet.dll", "HttpAddRequestHeadersA", 4, offline_internet::HttpAddRequestHeadersA},
            {"wininet.dll", "HttpEndRequestW", 4, offline_internet::HttpEndRequestW},
            {"wininet.dll", "HttpOpenRequestA", 8, offline_internet::HttpOpenRequestA},
            {"wininet.dll", "HttpOpenRequestW", 8, offline_internet::HttpOpenRequestW},
            {"wininet.dll", "HttpQueryInfoW", 5, offline_internet::HttpQueryInfoW},
            {"wininet.dll", "HttpSendRequestA", 5, offline_internet::HttpSendRequestA},
            {"wininet.dll", "HttpSendRequestExW", 5, offline_internet::HttpSendRequestExW},
            {"wininet.dll", "HttpSendRequestW", 5, offline_internet::HttpSendRequestW},
            {"wininet.dll", "InternetCloseHandle", 1, offline_internet::InternetCloseHandle},
            {"wininet.dll", "InternetConnectA", 8, offline_internet::InternetConnectA},
            {"wininet.dll", "InternetConnectW", 8, offline_internet::InternetConnectW},
            {"wininet.dll", "InternetGetLastResponseInfoW", 3, offline_internet::InternetGetLastResponseInfoW},
            {"wininet.dll", "InternetOpenA", 5, offline_internet::InternetOpenA},
            {"wininet.dll", "InternetOpenUrlW", 6, offline_internet::InternetOpenUrlW},
            {"wininet.dll", "InternetOpenW", 5, offline_internet::InternetOpenW},
            {"wininet.dll", "InternetQueryDataAvailable", 4, offline_internet::InternetQueryDataAvailable},
            {"wininet.dll", "InternetReadFile", 4, offline_internet::InternetReadFile},
            {"wininet.dll", "InternetSetCookieW", 3, offline_internet::InternetSetCookieW},
            {"wininet.dll", "InternetSetFilePointer", 5, offline_internet::InternetSetFilePointer},
            {"wininet.dll", "InternetSetStatusCallbackA", 2, offline_internet::InternetSetStatusCallbackA},
            {"wininet.dll", "InternetWriteFile", 4, offline_internet::InternetWriteFile},
        };
        imports_register(offline_web, std::size(offline_web));
    }
    if (continue_startup) {
        guest_policy::echo.reset();
        const ImportShim guest_policies[] = {
            {"iphlpapi.dll", "GetBestInterface", 2, guest_policy::best_interface},
            {"icmp.dll", "IcmpCreateFile", 0, guest_policy::echo_create},
            {"icmp.dll", "IcmpCloseHandle", 1, guest_policy::echo_close},
            {"icmp.dll", "IcmpSendEcho", 8, guest_policy::echo_send},
            {"advapi32.dll", "AllocateAndInitializeSid", 11, guest_policy::allocate_sid},
            {"advapi32.dll", "FreeSid", 1, guest_policy::free_sid},
            {"advapi32.dll", "InitializeSecurityDescriptor", 2, guest_policy::init_descriptor},
            {"advapi32.dll", "SetSecurityDescriptorDacl", 4, guest_policy::set_dacl},
            {"advapi32.dll", "SetSecurityDescriptorSacl", 4, guest_policy::set_sacl},
            {"advapi32.dll", "GetSecurityDescriptorSacl", 4, guest_policy::get_sacl},
            {"advapi32.dll", "SetEntriesInAclW", 4, guest_policy::entries},
            {"advapi32.dll", "LookupPrivilegeValueA", 3, guest_policy::lookup},
            {"advapi32.dll", "AdjustTokenPrivileges", 6, guest_policy::adjust},
            {"kernel32.dll", "Process32First", 2, guest_policy::process_entry},
            {"kernel32.dll", "Process32Next", 2, guest_policy::process_entry},
            {"kernel32.dll", "Thread32First", 2, guest_policy::thread_entry},
            {"kernel32.dll", "Thread32Next", 2, guest_policy::thread_entry},
            {"kernel32.dll", "CreateProcessW", 10, guest_policy::create_wide},
            {"kernel32.dll", "WinExec", 2, guest_policy::execute},
            {"kernel32.dll", "EnumSystemLocalesA", 2, guest_policy::locales},
            {"kernel32.dll", "FormatMessageW", 7, guest_policy::message_w},
        };
        imports_register(guest_policies, std::size(guest_policies));
    }
    if (continue_startup) {
        const ImportShim bitmap_resources[] = {
            {"user32.dll", "LoadBitmapA", 2, guest_load_bitmap},
        };
        imports_register(bitmap_resources, std::size(bitmap_resources));
    }
    if (continue_startup) {
        guest_crt::new_handler.store(0);
        const ImportShim legacy_extensions[] = {
            {"msvcr71.dll", "__security_error_handler", ARGC_CDECL, guest_crt::fatal},
            {"msvcr71.dll", "_callnewh", ARGC_CDECL, guest_crt::call_new_handler},
            {"msvcr71.dll", "?_set_new_handler@@YAP6AHI@ZP6AHI@Z@Z", ARGC_CDECL, guest_crt::set_new_handler},
            {"msvcrt.dll", "div", ARGC_CDECL, guest_crt::divide},
            {"msvcrt.dll", "_mbsstr", ARGC_CDECL, guest_crt::find_bytes},
            {"msvcrt.dll", "??1type_info@@UAE@XZ", 0, guest_crt::destroy_type},
            {"msvcr71.dll", "??1type_info@@UAE@XZ", 0, guest_crt::destroy_type},
            {"msvcrt.dll", "?terminate@@YAXXZ", ARGC_CDECL, guest_crt::fatal},
            {"msvcr71.dll", "?terminate@@YAXXZ", ARGC_CDECL, guest_crt::fatal},
            {"msvcrt.dll", "_purecall", ARGC_CDECL, guest_crt::fatal},
            {"msvcr71.dll", "_purecall", ARGC_CDECL, guest_crt::fatal},
        };
        imports_register(legacy_extensions, std::size(legacy_extensions));
    }
    native_tcp_register_winsock(continue_startup);
    bind_code_sections(loader_sections());
    seen_attached.resize(loader_module_count());
    for (uint32_t i = 0; i < loader_module_count(); ++i) {
        const auto module = loader_module(i);
        if (module->entry && recomp_module_lookup(module->entry) < 0)
            stop(loader_context(), "untranslated_dll_entry", module->entry, module->name.c_str());
        bind_code_sections(module->sections);
        if (trace_s5_scenarios) {
            const auto first = module->base >> code_page_bits;
            const auto last = (module->base + module->size - 1) >> code_page_bits;
            for (auto p = first; p <= last; ++p) {
                if (code_pages[p]) code_pages[p]->auxiliary_code = true;
            }
        }
        if (module->entry) ensure_code_page(module->entry).trace(module->entry);
        std::fprintf(stderr, "S3_AUX %s %08x %08x\n", module->name.c_str(), module->base, module->entry);
    }
    for (const auto &[address, name] : miles_exports)
        ensure_code_page(address).trace(address);
    for (const auto &section : code_sections) {
        const auto last = (section.base + section.size - 1) >> code_page_bits;
        for (uint32_t i = section.base >> code_page_bits; i <= last; ++i) {
            if (!code_sections_by_page[i]) code_sections_by_page[i] = &section;
        }
    }
    fast_resource_ranges = windowed_startup &&
        std::all_of(std::begin(checked_opcodes::resource_text), std::end(checked_opcodes::resource_text),
            [](const auto &range) {
                return std::any_of(code_sections.begin(), code_sections.end(), [&](const auto &section) {
                    return range.begin >= section.base && range.end <= section.base + section.size;
                });
            });
    imports_set_return_observer([](const char *name, uint32_t result) {
        if (continue_startup && s3_current_import_calls() > 64) return;
        std::fprintf(stderr, "S3_IMPORT %s %08x\n", name, result);
    });
    std::fprintf(stderr, "S3_IMAGE %s %08x %08x %u\n", *loader_exe_sha256() ? loader_exe_sha256() : "gms-v083-layout",
                 loader_entry_point(), loader_image_size(), loader_iat_patched());
#ifdef S4_NATIVE_MEDIA
    if (miles_clip) {
        extern int s4_probe_miles(const char *clip);
        return s4_probe_miles(miles_clip);
    }
#else
    if (miles_clip) return 64;
#endif
#ifdef V083_STRICT_AOT
    if (std::string_view(loader_exe_sha256()) != LOADER_EXPECTED_SHA256 ||
        code_sections.empty() || !s3_entry_count) return 65;
    strict_aot::arm();
#endif
    if (check_equipment) return check_e2_equipment();
    if (check_reader) return check_e2_reader();
    if (check_dispatch) return check_s6_dispatch();
    if (windowed_startup) interactive_main = checked_opcodes::field_main = loader_context();
    if (windowed_startup && locked_maplestory) equipment_dispatch::configure();
    run_entry();
    equipment_dispatch::report();
    std::fprintf(stderr, "S3_RETURN %u\n", process_exit_code());
    if (continue_startup) {
#ifdef S4_NATIVE_MEDIA
        // ExitProcess returns to this host while guest workers can still be
        // unwinding. Stop them before releasing media and reporting imports.
        sched_run_thread_unwind_frames();
        sched_run_thread_finished();
        const bool workers_stopped = sched_drive_until_stopped(2.0);
        sched_drive_release();
        if (!workers_stopped) {
            std::fputs("S4_GUEST_WORKER_SHUTDOWN_FAILED\n", stderr);
            std::_Exit(73);
        }
        std::fputs("S4_GUEST_WORKERS_STOPPED\n", stderr);
#endif
        native_tcp_close_all();
        if (reader_mode != e2::Mode::existing)
            std::fprintf(stderr, "E2_READER recovered=%llu original=%llu paged=%llu"
#ifdef __EMSCRIPTEN__
                         " paged_scalar=%llu"
#endif
                         "\n", (unsigned long long)reader_recovered,
                         (unsigned long long)reader_original, (unsigned long long)reader_paged
#ifdef __EMSCRIPTEN__
                         , (unsigned long long)reader_paged_scalar
#endif
                         );
#ifdef S4_NATIVE_MEDIA
        s4_stop_miles_output();
        s4_stop_metal();
        s4_zlz_inflate_report();
        s5_archive_read_report();
        s4_pcom_aes_report();
        if (flash_returns_without_media)
            std::fprintf(stderr, "S5_FLASH_WITHOUT_MEDIA calls=%llu\n",
                         static_cast<unsigned long long>(flash_returns_without_media));
#endif
        std::fprintf(stderr, "S3_COUNTER instructions=%llu fallback=0\n",
                     static_cast<unsigned long long>(instructions));
#ifdef V083_STRICT_AOT
        if (auto changed=strict_aot::changed()) stop(loader_context(),"executable_mutation",changed);
        extern void s85_report_input();
        s85_report_input();
        strict_aot::report("exit");
#endif
#if defined(__EMSCRIPTEN__) && !defined(V083_STRICT_AOT)
        if (std::getenv("V083_TRACE_RESOLUTIONS")) {
            extern void s8_report_boundaries(bool);
            s8_report_boundaries(true);
        }
#endif
        s5_report_scene("exit");
        return process_exited() && process_exit_code() == 0 ? 0 : 73;
    }
    return 73;
}

#if defined(__EMSCRIPTEN__) && defined(V083_POLL_RESUME)
// Called only after the main guest has regained the scheduler baton, with
// the scheduler mutex released. Long loops may never reach a CALL edge.
void s85_resume_input() {
    auto *cpu=guest_current_context();
    if (continue_startup && cpu && cpu==checked_opcodes::field_main) load_pump(cpu);
}
#endif
