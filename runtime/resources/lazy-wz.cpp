#include "lazy-wz.hpp"
#ifdef __EMSCRIPTEN__
#include "../../platforms/wasm/load-profile.hpp"
#endif
#include "intro-wz.hpp"
#ifdef V083_COMMON_IMAGES
#include "../../tools/s85/common.hpp"
#ifdef V083_SELECTED
#include "../../tools/s85/selection.hpp"
#endif
#endif
#include "wz-cache.hpp"
#include <cstdlib>
#ifdef __EMSCRIPTEN__
#include "../../platforms/wasm/pet-select.hpp"
#include <cstring>
#include <unordered_set>
#endif

#include "guest.h"
#include "../../src/core/guest-views.hpp"
#include "imports.h"
#include "memory.h"
#include "win32.h"

#include <array>
#include <chrono>
#include <cstdio>
#include <string_view>

#ifdef V083_LOGIN_WARMUP
#include <atomic>
#include "../../tools/s85/slices.hpp"
#include "checked-opcodes.hpp"
std::atomic_bool v083_preloading;
thread_local bool v083_loader;
static thread_local LoaderSlices occupancy;
void v083_slice_pause(){ occupancy.pause(load_profile::now_ms()); }
void v083_slice_resume(){ occupancy.resume(load_profile::now_ms()); }
extern void s7_poll();
extern bool s85_input_due();
#endif

namespace {
struct Initializer {
    uint32_t entry;
    uint32_t continuation;
};

enum class LoadState { eager, pending, loading, ready };

struct Manager {
    const char *name;
    uint32_t slot;
    std::array<Initializer, 5> steps;
    uint32_t receiver = 0;
    size_t queued = 0;
    LoadState state = LoadState::eager;
};

// The constructors and published singleton pointers are original. A queued
// step fills the same guest object using the same AOT code on its first use.
Manager quest{"quest", 0x00bed614u, {{{0x0071d8dfu, 0x009f578cu},
    {0x00723341u, 0x009f57d7u}, {0x007247a1u, 0x009f57e2u}}}};
Manager monster_book{"monster_book", 0x00bed610u, {{{0x0068487cu, 0x009f57eeu}}}};
Manager skills{"skills", 0x00be78dcu, {{{0x0075c060u, 0x009f8c6bu},
    {0x00761a2du, 0x009f8c9au}, {0x0076333du, 0x009f8cc9u},
    {0x00763815u, 0x009f8cf8u}, {0x00761ddbu, 0x009f8d27u}}}};
Manager crafting{"crafting", 0x00bf0edcu, {{{0x005e6a24u, 0x009f8bf4u}}}};

bool enabled;
bool pet_pending;
constexpr uint32_t pet_init = 0x0070a9c3u;
constexpr uint32_t pet_init_return = 0x009f8c31u;
constexpr uint32_t pet_templates = 0x00bedce0u;
constexpr uint32_t quest_context_offset = 0x4cu;
constexpr uint32_t quest_context_store = 0x00a02debu;
uint32_t initial_quest_context;
bool quest_context_written;
uint32_t loading_context_slot;

// Resolve one image per common appearance directory. The first lookup builds
// the original WZ directory index. Never retain a character or a COM pointer.
void prefetch_art(X86 *cpu, bool appearance = false, std::string_view image = {}, unsigned epoch = 0)
{
    constexpr uint32_t resman_slot = 0x00bf14e8, default_variant = 0x00bf6300;
    constexpr uint32_t string_pool = 0x0079e805, get_bstr = 0x00406292, release_bstr = 0x00402ea5;
    // The first resource lookups in the locked client's hint layout routine.
    constexpr uint32_t keys[]{0x8c0, 0x682, 0x8c1, 0xca0};
    constexpr std::u16string_view paths[]{
        u"Character/Hair/00030001.img", u"Character/Weapon/01302000.img",
        u"Character/Cap/01000000.img", u"Character/Face/00020000.img",
        u"Character/Coat/01040000.img", u"Character/Pants/01060000.img",
        u"Character/Shoes/01070000.img", u"Character/Accessory/01010000.img",
        u"Character/Longcoat/01050000.img", u"Character/Glove/01080000.img",
        u"Character/Cape/01102000.img", u"Character/Shield/01092000.img"};
    const uint32_t resman = rd32(resman_slot);
    if (!resman || !gm_valid(resman, 4) || !gm_valid(rd32(resman), 0x20)) return;
    const uint32_t get_object = rd32(rd32(resman) + 0x1c);
    const uint32_t clear = imports_resolve("oleaut32.dll", "VariantClear");
    if (!get_object || !clear) return;
    // GetObject borrows its input BSTR. Keep the byte length, UTF-16 data
    // and terminator in guest scratch storage until the call returns.
    constexpr size_t capacity = 64;
    const uint32_t scratch = heap_alloc((appearance || !image.empty()) ? 24 + 2 * capacity : 20, true);
    if (!scratch) return;
    const uint32_t output = scratch + 4;

    std::array<uint32_t, 11> args{resman, 0};
    for (unsigned i = 0; i < 4; ++i)
        args[2 + i] = args[6 + i] = rd32(default_variant + i * 4);
    args[10] = output;

    unsigned loaded = 0;
    const auto start = std::chrono::steady_clock::now();
    auto lookup = [&](uint32_t bstr) {
        args[1] = bstr;
        for (unsigned i = 0; i < 4; ++i) wr32(output + i * 4, 0);
        if (static_cast<int32_t>(guest_call(cpu, get_object, args.data(), args.size())) >= 0)
            ++loaded;
        guest_call(cpu, clear, output);
    };
    if (appearance || !image.empty()) {
        auto direct = [&](auto path) {
            if (path.size() >= capacity) return;
            const uint32_t bstr = scratch + 24;
            wr32(bstr - 4, uint32_t(path.size() * 2));
            for (size_t i = 0; i < path.size(); ++i) wr16(bstr + i * 2, path[i]);
            wr16(bstr + 2 * path.size(), 0);
            lookup(bstr);
        };
        if (!image.empty()) direct(image);
        else for (const auto path : paths) direct(path);
    } else {
        for (const auto key : keys) {
            wr32(scratch, 0);
            cpu->r[R_ECX] = guest_call(cpu, string_pool);
            guest_call(cpu, get_bstr, scratch, key);
            const uint32_t string = rd32(scratch);
            if (!string) continue;
            if (rd32(string)) lookup(rd32(string));
            cpu->r[R_ECX] = string;
            guest_call(cpu, release_bstr);
        }
    }
    heap_free(scratch);
    const auto elapsed = std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - start);
    if (!image.empty()) {
        std::fprintf(stderr, epoch ? "S8_SELECTED path=%.*s loaded=%u ms=%.3f end=%.3f\n" :
                     "S8_COMMON path=%.*s loaded=%u ms=%.3f end=%.3f\n",
                     int(image.size()), image.data(), loaded, elapsed.count(),
                     std::chrono::duration<double,std::milli>(std::chrono::steady_clock::now().time_since_epoch()).count());
        return;
    }
    std::fprintf(stderr, "%s loaded=%u ms=%.2f\n",
                 appearance ? "S6_APPEARANCE" : "S5_FIELD_HINT_ASSETS", loaded, elapsed.count());
}

Manager *initializer_manager(uint32_t entry)
{
    switch (entry) {
    case 0x0071d8dfu: case 0x00723341u: case 0x007247a1u: return &quest;
    case 0x0068487cu: return &monster_book;
    case 0x0075c060u: case 0x00761a2du: case 0x0076333du:
    case 0x00763815u: case 0x00761ddbu: return &skills;
    case 0x005e6a24u: return &crafting;
    default: return nullptr;
    }
}

Manager *read_manager(uint32_t slot)
{
    switch (slot) {
    case 0x00bed614u: return &quest;
    case 0x00bed610u: return &monster_book;
    case 0x00be78dcu: return &skills;
    case 0x00bf0edcu: return &crafting;
    default: return nullptr;
    }
}

bool lifetime_or_preload_read(uint32_t pc)
{
    switch (pc) {
    // Loads of ECX for the next initializer in the same boot sequence.
    case 0x009f57ccu: case 0x009f57d7u: case 0x009f8c8fu:
    case 0x009f8cbeu: case 0x009f8cedu: case 0x009f8d1cu:
    // Original singleton teardown and zeroing stores.
    case 0x009f9b07u: case 0x0071d8ccu: case 0x00725102u:
    case 0x009f8f03u: case 0x009f9b18u: case 0x009f9b20u:
    case 0x009f9d54u: case 0x009f9d66u: case 0x009f9d6eu:
    case 0x009fa001u: case 0x009fa6d4u: case 0x009fa6e6u:
        return true;
    default:
        return false;
    }
}
}

X86 *s6_intro_worker;

namespace {
uint32_t intro_handle;
bool hint_pending;
bool joining;
bool tearing_down;
using Clock = std::chrono::steady_clock;
Clock::time_point last_present, next_pause;
void load_intro(X86 *cpu)
{
    s6_intro_worker = cpu;
    const auto start = std::chrono::steady_clock::now();
#ifdef V083_LOGIN_WARMUP
    v083_preloading.store(true,std::memory_order_release);
    v083_loader=true;
    occupancy={};
    v083_slice_resume();
#else
    if (!std::getenv("V083_NO_APPEARANCE_PRELOAD")) {
        const X86 saved = *cpu;
        const auto error = get_last_error();
        prefetch_art(cpu, true);
        *cpu = saved;
        set_last_error(error);
    }
#endif
    s5_read_wz_manager(cpu, skills.slot);
    if (!tearing_down) s5_read_wz_manager(cpu, quest.slot);
#ifdef V083_COMMON_IMAGES
    // Start at most one lookup per turn. A foreground join supersedes
    // the rest of the queue, never abandon a borrowed BSTR mid-call.
    for (unsigned i=0;i<CommonImages::roots.size();++i) {
        if (joining || tearing_down || quest.state!=LoadState::ready) break;
        if (!commonImages.needed(i)) continue;
        const X86 saved=*cpu;
        const auto error=get_last_error();
        prefetch_art(cpu,false,CommonImages::roots[i]);
        *cpu=saved;
        set_last_error(error);
        host_guest_yield();
    }
#endif
#ifdef V083_LOGIN_WARMUP
#ifdef V083_SELECTED
    const auto idleStart=load_profile::now_ms();
    while (!joining && !tearing_down && !commonImages.cancelled.load() &&
           quest.state==LoadState::ready && load_profile::now_ms()-idleStart<30000) {
        Selection::Path task;
        if (!selection.take(task)) {
            guest_sleep_ms(8);
            continue;
        }
        const auto ticket=selection.epoch;
        const X86 saved=*cpu;
        const auto error=get_last_error();
        prefetch_art(cpu,false,task.view(),ticket);
        *cpu=saved;
        set_last_error(error);
        selection.complete();
        host_guest_yield();
    }
    selection.reset();
    std::fprintf(stderr,"S8_SELECTION started=%u finished=%u discarded=%u foreground=%u interval=%.3f\n",
                 selection.started,selection.finished,selection.discarded,selection.foreground,
                 load_profile::now_ms()-idleStart);
#endif
    v083_slice_pause();
    v083_loader=false;
    v083_preloading.store(false,std::memory_order_release);
#endif
    const auto elapsed = std::chrono::duration<double>(std::chrono::steady_clock::now() - start);
    std::fprintf(stderr, "S6_WZ_WARM_%s seconds=%.6f\n",
                 quest.state == LoadState::ready ? "DONE" : "CANCELLED", elapsed.count());
#ifdef V083_LOGIN_WARMUP
    std::fprintf(stderr,"S8_LOAD_OCCUPANCY count=%u max_ms=%.3f held_ms=%.3f over4=%u\n",
                 occupancy.count,occupancy.longest,occupancy.occupied,occupancy.over);
#endif
    s6_intro_worker = nullptr;
    set_eax(cpu, 0);
}
}

// Let the foreground build the next scene when presentation stalls.
// Never park indefinitely: WZ may own a lock needed by the foreground.
void s6_intro_checkpoint()
{
#ifdef V083_LOGIN_WARMUP
    if (!joining) {
        if (occupancy.due(load_profile::now_ms())) host_guest_yield();
        return;
    }
#endif
    const auto now = Clock::now();
    if (!joining && now >= next_pause && now - last_present > std::chrono::milliseconds(9)) {
        // A foreground WZ lookup can be waiting on the loader's lock. Once
        // a frame is late, yield to runnable threads without parking the owner.
        if (now - last_present > std::chrono::milliseconds(18)) host_guest_yield();
        else guest_sleep_ms(1);
        next_pause = Clock::now() + std::chrono::microseconds(80);
    } else {
        sched_checkpoint();
    }
}

// Use the guest scheduler for its independent stack, SEH and TLS. A free-running
// host thread cannot safely enter the shared WZ/COM implementations.
void s6_begin_intro_wz(X86 *cpu)
{
    static bool started;
    if (s6_intro_worker) last_present = Clock::now();
    if (started || !enabled || skills.queued != 5 || quest.queued != 3) return;
#ifdef V083_LOGIN_WARMUP
    if (skills.state != LoadState::pending || quest.state != LoadState::pending) return;
#endif
    started = true;
    if (sched_parallel() || std::getenv("V083_NO_INTRO_PRELOAD") ||
        std::getenv("RECOMP_CREATETHREAD")) return;
#ifdef V083_PRIME_FIELD
    extern void s85_prime_field();
    s85_prime_field();
#endif
    const auto create = imports_resolve("kernel32.dll", "CreateThread");
    if (!create || !imports_resolve("kernel32.dll", "CloseHandle")) return;
    const auto entry = imports_alloc_trampoline("v083.dll", "IntroPreload", load_intro, 1);
    if (!entry) return;
    const X86 saved = *cpu;
    const auto error = get_last_error();
    const uint32_t args[]{0, 0, entry, 0, 0, 0};
    last_present = Clock::now();
    intro_handle = guest_call(cpu, create, args, 6);
    *cpu = saved;
    set_last_error(error);
    std::fprintf(stderr, "S6_WZ_WARM_START handle=%08x\n", intro_handle);
}

static void s6_join_intro_wz(X86 *cpu)
{
    if (!intro_handle || cpu == s6_intro_worker) return;
    joining = true;
    // Singleton destructors in the locked image. Do not start the next table.
    if (cpu->eip == 0x009f9b07u || cpu->eip == 0x009f9b20u) tearing_down = true;
    const X86 saved = *cpu;
    const auto error = get_last_error();
    const auto start = std::chrono::steady_clock::now();
    const auto handle = intro_handle;
#ifdef V083_LOGIN_WARMUP
    unsigned result;
    while ((result=guest_wait_objects(&handle, 1, false, 5)) == 0x102u) {
        if (cpu==checked_opcodes::field_main && s85_input_due()) {
            s7_poll();
            *cpu=saved;
            set_last_error(error);
        }
    }
    if (result)
#else
    if (guest_wait_objects(&handle, 1, false, UINT32_MAX))
#endif
        s5_fail_wz_initializer(cpu, "intro_wait", handle);
    if (intro_handle == handle) {
        intro_handle = 0;
        guest_call(cpu, imports_resolve("kernel32.dll", "CloseHandle"), handle);
    }
    *cpu = saved;
    set_last_error(error);
    const auto elapsed = std::chrono::duration<double>(std::chrono::steady_clock::now() - start);
    std::fprintf(stderr, "S6_WZ_JOIN pc=%08x seconds=%.6f\n", saved.eip, elapsed.count());
}

void s5_enable_lazy_wz(bool use_lazy) { enabled = use_lazy; }

bool s5_defer_wz_initializer(X86 *cpu, uint32_t target)
{
    if (!enabled) return false;
    auto *manager = initializer_manager(target);
    if (!manager && target != pet_init) return false;
    const auto stack = cpu->r[R_ESP];
    if (!gm_valid(stack, 4)) return false;
    const auto continuation = rd32(stack);
    if (target == pet_init && continuation == pet_init_return) {
        pet_pending = true;
        cpu->r[R_ESP] = stack + 4;
        cpu->eip = continuation;
        std::fprintf(stderr, "S5_WZ_DEFER pets %08x\n", target);
        return true;
    }

    if (!manager || manager->state == LoadState::loading || manager->state == LoadState::ready ||
        manager->queued == manager->steps.size())
        return false;
    const auto &step = manager->steps[manager->queued];
    const auto receiver = cpu->r[R_ECX];
    if (step.entry != target || step.continuation != continuation || !receiver || receiver != rd32(manager->slot) ||
        (manager->queued && manager->receiver != receiver))
        return false;
    if (manager == &quest && !manager->queued) initial_quest_context = rd32(receiver + quest_context_offset);
    manager->receiver = receiver;
    manager->state = LoadState::pending;
    ++manager->queued;
    std::fprintf(stderr, "S5_WZ_DEFER %s %08x\n", manager->name, target);
    cpu->r[R_EAX] = 1;
    cpu->r[R_ESP] = stack + 4;
    cpu->eip = continuation;
    return true;
}

#ifdef __EMSCRIPTEN__
namespace {
struct PetLoad {
    uint32_t wanted=0;
    bool all=false, active=false;
    unsigned loaded=0, skipped=0, unknown=0;
    std::unordered_set<uint32_t> queried;
};
PetLoad pets;
}
bool s7_pet_active(){ return pets.active; }
bool s7_skip_pet(X86 *c){
    const auto item=c->r[R_EBP]-0x58;
    if(!pets.active || !gm_valid(item,16)) return false;
    const auto ptr=rd32(item+8);
    std::optional<uint32_t> id;
    if(rd16(item)==8){
        if(const auto value=e2::CountedBytes::read(ptr,28,true)){
            const auto bytes=value->length;
            char16_t name[14];
            std::memcpy(name,gm_ptr(ptr),bytes);
            id=pet_id({name,bytes/2});
        }
    }
    if(!id) ++pets.unknown;
    const bool skip=id ? (pets.queried.contains(*id) || (!pets.all && *id!=pets.wanted))
                       : !pets.queried.empty();
    if(skip) ++pets.skipped;
    else ++pets.loaded;
    return skip;
}
#endif

void s5_require_pet_templates(X86 *cpu)
{
    if (!pet_pending || cpu->r[R_ECX] != pet_templates) return;
#ifdef __EMSCRIPTEN__
    if(pets.active) return;
    const auto sp=cpu->r[R_ESP];
    const bool lookup=gm_valid(sp,12) && rd32(sp)==0x0070aeddu && gm_valid(rd32(sp+4),4);
    pets.all=!lookup;
    pets.wanted=lookup ? rd32(rd32(sp+4)) : 0;
    if(lookup && pets.queried.contains(pets.wanted)) return;
    pets.loaded=pets.skipped=pets.unknown=0;
    pets.active=true;
#endif
    pet_pending = false;
    const X86 saved = *cpu;
    const auto saved_error = get_last_error();
    const auto start = std::chrono::steady_clock::now();
    guest_call(cpu, pet_init);
#ifdef __EMSCRIPTEN__
    pets.active=false;
    if(!pets.all && pets.skipped){
        pets.queried.insert(pets.wanted);
        pet_pending=true;
    }
    std::fprintf(stderr,"S7_PET id=%u loaded=%u skipped=%u unknown=%u\n",
                 pets.wanted,pets.loaded,pets.skipped,pets.unknown);
    wz_cache_end("pets");
#endif
    *cpu = saved;
    set_last_error(saved_error);
    const auto seconds = std::chrono::duration<double>(std::chrono::steady_clock::now() - start).count();
    std::fprintf(stderr, "S5_WZ_READY pets seconds=%.6f\n", seconds);
}

uint32_t s5_read_wz_manager(X86 *cpu, uint32_t address)
{
    auto *manager = read_manager(address);
    // At A02DEB the only use of ECX is the following MOV [ECX+4C],EAX.
    // No guest call or scheduler checkpoint intervenes before ECX is replaced.
    // Keep the original initializer's view isolated until all three steps finish.
    if (manager == &quest && cpu->eip == quest_context_store && rd32(address) == quest.receiver) {
        if (quest.state == LoadState::ready) return quest.receiver;
        if (quest.state == LoadState::pending) {
            quest_context_written = true;
            std::fputs("S6_QUEST_CONTEXT pending\n", stderr);
            return quest.receiver;
        }
        if (quest.state == LoadState::loading && s6_intro_worker && cpu != s6_intro_worker) {
            if (!loading_context_slot) loading_context_slot = heap_alloc(quest_context_offset + 4, true);
            if (loading_context_slot) {
                std::fputs("S6_QUEST_CONTEXT staging\n", stderr);
                return loading_context_slot;
            }
            // Allocation failure falls back to waiting for the original object.
        }
    }
    if (intro_handle && (manager == &skills || manager == &quest)) {
        // Ready skills can be read while quest preparation continues.
        const bool ready_skills = manager == &skills && manager->state == LoadState::ready;
        if (!ready_skills || !s6_intro_worker || lifetime_or_preload_read(cpu->eip))
            s6_join_intro_wz(cpu);
    }
    if (hint_pending && manager == &quest && cpu->eip == 0x00a08a2bu) {
        hint_pending = false;
        const X86 saved = *cpu;
        const auto error = get_last_error();
        prefetch_art(cpu);
        *cpu = saved;
        set_last_error(error);
    }
    if (!manager || manager->state != LoadState::pending || lifetime_or_preload_read(cpu->eip))
        return rd32(address);
    if (rd32(address) != manager->receiver)
        s5_fail_wz_initializer(cpu, manager->name, manager->steps[0].entry);
    manager->state = LoadState::loading;
    const X86 saved = *cpu;
    const auto saved_error = get_last_error();
    const bool restore_context = manager == &quest && quest_context_written;
    const auto context_address = manager->receiver + quest_context_offset;
    const auto current_context = restore_context ? rd32(context_address) : 0;
    if (restore_context) wr32(context_address, initial_quest_context);
    const auto start = std::chrono::steady_clock::now();
    std::fprintf(stderr, "S5_WZ_DEMAND %s pc=%08x\n", manager->name, saved.eip);
#ifndef __EMSCRIPTEN__
    wz_cache_begin(manager->name, manager->receiver);
#endif
    for (size_t i = 0; i < manager->queued; ++i) {
        cpu->r[R_ECX] = manager->receiver;
        const auto target = manager->steps[i].entry;
#ifdef __EMSCRIPTEN__
        load_profile::Step step;
#endif
        const auto result = guest_call(cpu, target);
#ifdef __EMSCRIPTEN__
        step.report(manager->name,target);
#endif
        *cpu = saved;
        if (!result) s5_fail_wz_initializer(cpu, manager->name, target);
    }
    wz_cache_end(manager->name);
    if (manager == &quest && loading_context_slot) {
        // A later channel selection supersedes any pre-load context.
        wr32(context_address, rd32(loading_context_slot + quest_context_offset));
        heap_free(loading_context_slot);
        loading_context_slot = 0;
        std::fputs("S6_QUEST_CONTEXT published\n", stderr);
    } else if (restore_context) {
        wr32(context_address, current_context);
    }
    manager->state = LoadState::ready;
    if (manager == &quest && cpu == s6_intro_worker) hint_pending = true;
    const auto seconds = std::chrono::duration<double>(std::chrono::steady_clock::now() - start).count();
    std::fprintf(stderr, "S5_WZ_READY %s seconds=%.6f\n", manager->name, seconds);
    if (manager == &quest && saved.eip == 0x00a08a2bu) {
        prefetch_art(cpu);
        *cpu = saved;
    }
    set_last_error(saved_error);
    return rd32(address);
}
