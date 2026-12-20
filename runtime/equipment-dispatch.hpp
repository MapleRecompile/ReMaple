#pragma once
#include "../src/gameplay/equipment-entry.hpp"

namespace equipment_dispatch {
using e2::Mode;
using namespace e2::equipment;

struct Route {
    Mode mode = Mode::existing;
    uint64_t original = 0, recovered = 0;
};
static Route routes[std::size(entries)];

static void configure() {
    const bool locked = loader_image_base()==0x400000 &&
        std::string_view(loader_exe_sha256()) ==
        "e9a991ba3c50185f229dea6e8ef8914e6f67aa5b754c3f066e23e951cce551f8";
    for (size_t i=0; i<std::size(entries); ++i)
        routes[i].mode = locked ? entries[i].mode() : Mode::existing;
}

static Route *selected(uint32_t target) {
    if ((target>>16)!=0x005d) return nullptr;
    for (size_t i=0; i<std::size(entries); ++i)
        if (target==entries[i].pc && routes[i].mode!=Mode::existing) return &routes[i];
    return nullptr;
}

static bool recover(Route &route, X86 *cpu) {
    const auto &entry = entries[&route-routes];
    if (route.mode!=Mode::recovered || resource_initializer || resource_return ||
        trace_wz_preloads || trace_s5_scenarios ||
        instructions>=checked_opcodes::next_progress ||
        !try_category(cpu,entry,checked_opcodes::next_progress-instructions)) {
        ++route.original;
        return false;
    }
    instructions += instruction_count;
    last_pc.store(entry.pc+entry.code().size()-1,std::memory_order_relaxed);
    ++route.recovered;
    recomp_return(cpu);
    return true;
}

static void report() {
    for (size_t i=0; i<std::size(entries); ++i) {
        const auto &r=routes[i];
        if (r.mode!=Mode::existing)
            std::fprintf(stderr,"E2_EQUIPMENT pc=%08x recovered=%llu original=%llu\n",
                         entries[i].pc,(unsigned long long)r.recovered,(unsigned long long)r.original);
    }
}
}
