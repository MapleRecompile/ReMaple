set(HEAP_SOURCE "${POP_ROOT}/runtime/memory.cpp")
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${HEAP_SOURCE}")
file(READ "${HEAP_SOURCE}" HEAP_CODE)

function(s5_update_heap before after)
    string(FIND "${HEAP_CODE}" "${before}" position)
    if(position LESS 0)
        message(FATAL_ERROR "The pinned guest heap implementation changed")
    endif()
    string(REPLACE "${before}" "${after}" HEAP_CODE "${HEAP_CODE}")
    set(HEAP_CODE "${HEAP_CODE}" PARENT_SCOPE)
endfunction()

# Preserve address-ordered first fit. Cache each free block's size so a
# rejected candidate does not also require a lookup in the full block map.
s5_update_heap("std::set<uint32_t> *g_free" "std::map<uint32_t, uint32_t> *g_free")
s5_update_heap("g_free = new std::set<uint32_t>();" "g_free = new std::map<uint32_t, uint32_t>();")
s5_update_heap("g_free->insert(addr);\n}" "(*g_free)[addr] = size;\n}")
s5_update_heap([=[    for (uint32_t start : *g_free) {
        auto it = g_blocks->find(start);
        if (it == g_blocks->end() || it->second.used)
            continue; // index out of step
        uint32_t len = it->second.size;]=]
               [=[    for (const auto [start, len] : *g_free) {
        if (need > len)
            continue;]=])
s5_update_heap([=[        uint32_t tail = len - pad - need;
        drop_block(it);]=]
               [=[        auto it = g_blocks->find(start);
        if (it == g_blocks->end() || it->second.used || it->second.size != len)
            continue; // index out of step
        uint32_t tail = len - pad - need;
        drop_block(it);]=])
s5_update_heap("    g_free->insert(addr);\n\n    // Coalesce" "\n    // Coalesce")
s5_update_heap([=[            prev->second.size += it->second.size;
            drop_block(it);
        }
    }
    return true;]=]
               [=[            prev->second.size += it->second.size;
            drop_block(it);
            it = prev;
        }
    }
    (*g_free)[it->first] = it->second.size;
    return true;]=])
s5_update_heap("for (uint32_t a : *g_free)" "for (const auto &[a, len] : *g_free)")
s5_update_heap([=[        auto it = g_blocks->find(a);
        if (it == g_blocks->end() || it->second.used) {]=]
               [=[        auto it = g_blocks->find(a);
        if (it == g_blocks->end() || it->second.used || it->second.size != len) {]=])

# The first fit for common aligned requests often moves past a long prefix
# of small blocks. Resume at the earliest possible candidate, and move that
# bound back when a free block can satisfy the request.
s5_update_heap([=[std::map<uint32_t, uint32_t> *g_free = nullptr;]=]
               [=[std::map<uint32_t, uint32_t> *g_free = nullptr;
constexpr size_t first_fit_size_classes = 16;
uint32_t g_first_fit_candidates[first_fit_size_classes]{};

void record_available_block(uint32_t addr, uint32_t size) {
    (*g_free)[addr] = size;
    const auto fits = std::min<size_t>(size / 16, first_fit_size_classes);
    for (size_t i = 0; i < fits; ++i)
        g_first_fit_candidates[i] = std::min(g_first_fit_candidates[i], addr);
}]=])
s5_update_heap([=[    else
        (*g_free)[addr] = size;
}]=]
               [=[    else
        record_available_block(addr, size);
}]=])
s5_update_heap([=[    (*g_free)[it->first] = it->second.size;]=]
               [=[    record_available_block(it->first, it->second.size);]=])
s5_update_heap([=[    g_free->clear();
    put_block(HEAP_BASE]=]
               [=[    g_free->clear();
    std::fill_n(g_first_fit_candidates, first_fit_size_classes, 0);
    put_block(HEAP_BASE]=])
s5_update_heap([=[    for (const auto [start, len] : *g_free) {
        if (need > len)
            continue;]=]
               [=[    const auto size_class = size_t(need / 16);
    auto *candidate = (align == 16 && size_class <= first_fit_size_classes)
        ? &g_first_fit_candidates[size_class - 1] : nullptr;
    auto free_block = candidate && *candidate ? g_free->lower_bound(*candidate) : g_free->begin();
    for (; free_block != g_free->end(); ++free_block) {
        const auto [start, len] = *free_block;
        if (need > len)
            continue;]=])
s5_update_heap([=[        uint32_t tail = len - pad - need;
        drop_block(it);]=]
               [=[        if (candidate) *candidate = start;
        uint32_t tail = len - pad - need;
        drop_block(it);]=])

# On the Web, large WZ requests otherwise traverse thousands of small
# fragments. Index the same free blocks in address order above 256 bytes.
# Never skip a candidate that can satisfy the request, including padding.
if(EMSCRIPTEN)
    s5_update_heap("uint32_t g_first_fit_candidates[first_fit_size_classes]{};"
        [=[uint32_t g_first_fit_candidates[first_fit_size_classes]{};
constexpr uint32_t small_limit = first_fit_size_classes * 16;
std::map<uint32_t,uint32_t> large_free;]=])
    s5_update_heap("    (*g_free)[addr] = size;" [=[    (*g_free)[addr] = size;
    if (size > small_limit) large_free[addr] = size;]=])
    s5_update_heap("    g_free->erase(it->first);" [=[    g_free->erase(it->first);
    if (it->second.size > small_limit) large_free.erase(it->first);]=])
    s5_update_heap("    g_free->clear();" "    g_free->clear(); large_free.clear();")
    s5_update_heap("        delete g_free;" "        large_free.clear(); delete g_free;")
    s5_update_heap([=[    auto free_block = candidate && *candidate ? g_free->lower_bound(*candidate) : g_free->begin();
    for (; free_block != g_free->end(); ++free_block) {]=]
        [=[    auto &index = need > small_limit ? large_free : *g_free;
    auto free_block = candidate && *candidate ? index.lower_bound(*candidate) : index.begin();
    for (; free_block != index.end(); ++free_block) {]=])
endif()

if(EMSCRIPTEN)
    # This runs before scheduler.cmake. Only a new Core-backed build with
    # checked handles can adopt the private heap without changing cached ABIs.
    set(heap_default OFF)
    if(NOT EXISTS "${CMAKE_BINARY_DIR}/CMakeCache.txt" AND
       (NOT DEFINED V083_CORE_WAIT OR V083_CORE_WAIT) AND
       (DEFINED ENV{RECOMP_CORE_ROOT} OR EXISTS "${CMAKE_CURRENT_LIST_DIR}/../third_party/RecompCore/runtime/heap-owner.cmake"))
        set(heap_default ON)
    endif()
    option(V083_CORE_HEAP "Track private heap ownership in guest allocation blocks" ${heap_default})
    unset(heap_default)
    if(V083_CORE_HEAP)
        execute_process(COMMAND "${Python3_EXECUTABLE}" -B -c
            "from core_loader import activate; print(activate() / 'runtime')"
            WORKING_DIRECTORY "${CMAKE_CURRENT_LIST_DIR}/../tools"
            OUTPUT_VARIABLE core_runtime OUTPUT_STRIP_TRAILING_WHITESPACE COMMAND_ERROR_IS_FATAL ANY)
        include("${core_runtime}/heap-owner.cmake")
    endif()
endif()

file(CONFIGURE OUTPUT "${CMAKE_BINARY_DIR}/generated/memory.cpp" CONTENT "${HEAP_CODE}" @ONLY)
