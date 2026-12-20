#pragma once
#include "../src/gameplay/equipment-entry.hpp"
#include "../src/gameplay/weapon-entry.hpp"
#include "../generated/e2/layouts.hpp"

namespace equipment_dispatch {
using e2::Mode;
using namespace e2::equipment;

struct Route {
    Mode mode = Mode::existing;
    uint64_t original = 0, recovered = 0;
};
static Route routes[std::size(entries)];
static Route weapon_route;
static bool observe;

static void configure() {
    const bool locked = loader_image_base()==0x400000 &&
        std::string_view(loader_exe_sha256()) ==
        "e9a991ba3c50185f229dea6e8ef8914e6f67aa5b754c3f066e23e951cce551f8";
    const auto setting = std::getenv("V083_E2_EQUIPMENT_TRACE");
    weapon_route.mode = locked ? e2::entry_mode("V083_E2_00460AA0","V083_E2_MAPLESTORY")
                               : Mode::existing;
    observe = locked && setting && std::string_view(setting)=="1";
    for (size_t i=0; i<std::size(entries); ++i)
        routes[i].mode = locked ? entries[i].mode() : Mode::existing;
}

static Route *selected(uint32_t target) {
    if (target==e2::weapon::entry && weapon_route.mode!=Mode::existing) return &weapon_route;
    if ((target>>16)!=0x005d) return nullptr;
    for (size_t i=0; i<std::size(entries); ++i)
        if (target==entries[i].pc && routes[i].mode!=Mode::existing) return &routes[i];
    return nullptr;
}

// Only selected, untraced main-thread entries reach this point. Record one
// actual invocation in the disposable scenario, without replaying live calls.
static void dispatch(Route &route, X86 *cpu, void (*original)(X86 *)) {
    const bool weapon = &route==&weapon_route;
    const auto *category = weapon ? nullptr : &entries[&route-routes];
    const auto pc = weapon ? e2::weapon::entry : category->pc;
    const auto sp = cpu->r[R_ESP];
    const bool trace = observe && gm_valid(sp,8);
    const auto ret = trace ? rd32(sp) : 0;
    const auto id = trace ? rd32(sp+4) : 0;
    unsigned cost=0;
    if (route.mode==Mode::recovered && !resource_initializer && !resource_return &&
        !trace_wz_preloads && !trace_s5_scenarios &&
        instructions<checked_opcodes::next_progress) {
        const auto budget=checked_opcodes::next_progress-instructions;
        if (weapon) cost=e2::weapon::try_classify(cpu,budget);
        else if (try_category(cpu,*category,budget)) cost=instruction_count;
    }
    if (cost) {
        instructions += cost;
        const auto size = weapon ? sizeof e2::weapon::code : category->code().size();
        last_pc.store(pc+size-1,std::memory_order_relaxed);
        ++route.recovered;
        recomp_return(cpu);
    } else {
        ++route.original;
        cpu->eip = pc;
        original(cpu);
    }
    if (trace && weapon) {
        const bool direct = ret>=5 && gm_valid(ret-5,5) && rd8(ret-5)==0xe8 && ret+rd32(ret-4)==pc;
        std::fprintf(stderr,"E2_WEAPON_CALL %08x %08x %08x %08x %u %u\n",
                     ret,id,cpu->r[R_EAX],cpu->eip,cpu->r[R_ESP]-sp,unsigned(direct));
    } else if (trace)
        std::fprintf(stderr,"E2_CATEGORY %08x %08x %08x %08x %08x %u\n",
                     pc,ret,id,cpu->r[R_EAX],cpu->eip,cpu->r[R_ESP]-sp);
}

// Observe the existing translated call once. Only the disposable equipment
// scenario enables this trace. Never record pointers, clock values or names.
static void observe_move(X86 *cpu, void (*original)(X86 *)) {
    namespace owner = e2::layout::MoveOwner;
    const auto sp=cpu->r[R_ESP], self=cpu->r[R_ECX];
    cpu->eip=0x00a0900au;
    if (!gm_valid(sp,20) || !self || !gm_valid(self,owner::minimum_extent))
        return original(cpu);
    const auto ret=rd32(sp), kind=rd32(sp+4), source=rd32(sp+8);
    const auto dest=rd32(sp+12), quantity=rd32(sp+16);
    const auto before=rd32(self+owner::pending_offset);
    original(cpu);
    std::fprintf(stderr,"E2_ITEM_CALL %08x %08x %08x %08x %08x %08x %08x %08x %u\n",
                 ret,kind,source,dest,quantity,before,rd32(self+owner::pending_offset),
                 cpu->eip,cpu->r[R_ESP]-sp);
}

static void report() {
    if (weapon_route.mode!=Mode::existing)
        std::fprintf(stderr,"E2_WEAPON pc=%08x recovered=%llu original=%llu\n",
                     e2::weapon::entry,(unsigned long long)weapon_route.recovered,
                     (unsigned long long)weapon_route.original);
    for (size_t i=0; i<std::size(entries); ++i) {
        const auto &r=routes[i];
        if (r.mode!=Mode::existing)
            std::fprintf(stderr,"E2_EQUIPMENT pc=%08x recovered=%llu original=%llu\n",
                         entries[i].pc,(unsigned long long)r.recovered,(unsigned long long)r.original);
    }
}
}
