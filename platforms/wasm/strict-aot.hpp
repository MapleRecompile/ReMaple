#pragma once
#include <emscripten.h>
#include <map>
#ifdef V083_WRITE_GUARD
#include "sealed-guard.hpp"
std::string s8_section_digest(const std::vector<uint8_t>&);
#endif

// Included only by the strict Wasm startup translation unit. Count unique
// dispatcher entries, not direct inlined calls or individual basic blocks.
void s8_report_boundaries(bool detail);
namespace strict_aot {
struct Region { uint32_t address; std::vector<uint8_t> reference; };
static std::vector<Region> regions;
static std::vector<uint8_t> visited;
static uint32_t unique, scans;
static uint64_t calls;
static bool active;
inline void visit(uint32_t entry) {
    if (!active) return;
    ++calls;
    if (!visited[entry]) {
        visited[entry]=1;
        ++unique;
    }
}
static void arm() {
    visited.resize(s3_entry_count+1);
    // Take the baseline after relocation and import binding, before DllMain.
    for (const auto &s:code_sections) {
        auto *bytes=g_mem+s.base;
#ifdef V083_WRITE_GUARD
        protect_code(uint32_t(uintptr_t(bytes)),s.size);
#endif
        regions.push_back({s.base,{bytes,bytes+s.size}});
    }
#ifdef V083_WRITE_GUARD
    for (const auto &r:regions)
        std::fprintf(stderr,"S8_VERSION %08x %zu %s\n",r.address,r.reference.size(),
                     s8_section_digest(r.reference).c_str());
    // Force emission of a callable symbol without adding a JS export.
    seal_code();
    auto *volatile copy=&s8_copy_address;
    if (copy(0,0,0)!=0) __builtin_trap();
    auto *volatile check=&s8_write_address;
    if (check(0,0,0)!=0) __builtin_trap();
    std::fprintf(stderr,"S8_GUARD ranges=%u\n",index.count);
#endif
    active=true;
    std::fprintf(stderr,"S8_STRICT entries=%zu returns=%zu executable_sections=%zu modules=%u\n",
        s3_entry_count,s3_return_count,regions.size(),unsigned(loader_module_count()));
}
static void report(const char *phase) {
    const bool final=std::strcmp(phase,"running")!=0;
    if (final || scans==1 || scans%50==0) s8_report_boundaries(final);
    if (final || scans==1 || scans==10 || scans==50 || scans==100) {
        // Aggregate visited dispatcher entries by 64 KiB translation shard.
        // A zero here says nothing about direct calls inside the shard.
        std::map<uint32_t,uint32_t> counts;
        for (size_t i=1;i<visited.size();++i)
            if (visited[i]) ++counts[s3_entries[i-1].pc>>16];
        std::string sample="S8_SHARDS "+std::to_string(scans);
        for (auto [prefix,count]:counts) {
            char item[40];
            std::snprintf(item,sizeof(item)," %04x=%u",prefix,count);
            sample+=item;
        }
        std::fprintf(stderr,"%s\n",sample.c_str());
    }
    if (scans==1 || scans%50==0 || std::strcmp(phase,"running")) {
        const auto h=heap_stats();
        std::fprintf(stderr,"S8_HEAP used=%llu free=%llu largest=%u blocks=%u\n",
            static_cast<unsigned long long>(h.used_bytes),
            static_cast<unsigned long long>(h.free_bytes),h.largest_free,h.used_blocks);
    }
    std::fprintf(stderr,"S8_AOT %s instructions=%llu calls=%llu distinct=%u scans=%u heap=%zu\n",
        phase,static_cast<unsigned long long>(instructions),static_cast<unsigned long long>(calls),
        unique,scans,emscripten_get_heap_size());
}
static uint32_t changed() {
    for (const auto &r:regions) {
        auto *p=g_mem+r.address;
        if (!std::memcmp(p,r.reference.data(),r.reference.size())) continue;
        for(size_t i=0;i<r.reference.size();++i)
            if(p[i]!=r.reference[i]) return r.address+i;
    }
    ++scans;
    return 0;
}
}
