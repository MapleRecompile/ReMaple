# Isolated experiment. Only the cooperative preload guest needs another slot.
get_target_property(opts v083-startup LINK_OPTIONS)
list(FIND opts "-sPTHREAD_POOL_SIZE=8" slot)
if(slot LESS 0)
    message(FATAL_ERROR "Review changed worker pool")
endif()
list(REMOVE_AT opts ${slot})
if(V083_PRIME_FIELD)
    if(V083_ASYNC_INDEX)
        list(APPEND opts "-sPTHREAD_POOL_SIZE=11")
        set_property(SOURCE "${CMAKE_CURRENT_SOURCE_DIR}/../platforms/wasm/property-cache.cpp"
            APPEND PROPERTY COMPILE_DEFINITIONS V083_ASYNC_INDEX=1)
        list(APPEND opts "-Wl,--wrap=_Z7s7_pollv")
    else()
        list(APPEND opts "-sPTHREAD_POOL_SIZE=10")
    endif()
    set_property(SOURCE ../tools/s85/prime.cpp APPEND PROPERTY INCLUDE_DIRECTORIES "${CMAKE_BINARY_DIR}/prime")
    set_property(SOURCE resources/lazy-wz.cpp APPEND PROPERTY COMPILE_DEFINITIONS V083_PRIME_FIELD=1)
    target_sources(v083-startup PRIVATE ../tools/s85/prime.cpp)
else()
    list(APPEND opts "-sPTHREAD_POOL_SIZE=9")
endif()
set_property(TARGET v083-startup PROPERTY LINK_OPTIONS "${opts}")
set_property(SOURCE startup.cpp resources/lazy-wz.cpp
    "${CMAKE_CURRENT_SOURCE_DIR}/../platforms/wasm/property-cache.cpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/../platforms/wasm/channel-wait.cpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/../platforms/wasm/window.cpp"
    APPEND PROPERTY COMPILE_DEFINITIONS V083_LOGIN_WARMUP=1)
# WORKERFS uses synchronous requests to the Worker owning the OPFS handles.
# Service those requests without entering a nested condition-variable wait.
set(kernel "${CMAKE_BINARY_DIR}/generated/s4_kernel32.cpp")
file(READ "${kernel}" code)
set(site "    thread->condition.wait_for(g_sched_m, std::chrono::duration<double>(wait));")
string(FIND "${code}" "${site}" at)
if(at LESS 0)
    message(FATAL_ERROR "Review scheduler wait")
endif()
string(REPLACE "${site}" [=[    if (thread->is_main && v083_preloading.load(std::memory_order_acquire)) {
        g_sched_m.unlock();
        emscripten_thread_sleep(std::min(0.2, wait * 1000.0));
        g_sched_m.lock();
    } else {
        thread->condition.wait_for(g_sched_m, std::chrono::duration<double>(wait));
    }]=] code "${code}")
# The scheduler can switch stacks inside guest imports as well as at
# explicit checkpoints. Refuse to instrument an ambiguous handoff site.
function(loader_site site replacement)
    string(FIND "${code}" "${site}" first)
    string(FIND "${code}" "${site}" last REVERSE)
    if(first LESS 0 OR NOT first EQUAL last)
        message(FATAL_ERROR "Review scheduler handoff: ${site}")
    endif()
    string(REPLACE "${site}" "${replacement}" replaced "${code}")
    set(code "${replaced}" PARENT_SCOPE)
endfunction()
if(V083_SHORT_SLICES)
    set_property(SOURCE resources/lazy-wz.cpp "${CMAKE_CURRENT_SOURCE_DIR}/../platforms/wasm/window.cpp"
        APPEND PROPERTY COMPILE_DEFINITIONS V083_SHORT_SLICES=1)
    set(loader_budget 0.002)
else()
    set(loader_budget 0.003)
endif()
loader_site(">= SCHED_SLICE_SECONDS" ">= (v083_loader ? ${loader_budget} : SCHED_SLICE_SECONDS)")
loader_site("    sched_run_others_locked(me->index, why);" [=[    if (v083_loader) v083_slice_pause();
    const double waitStart=me->is_main ? emscripten_get_now() : 0;
    sched_run_others_locked(me->index, why);
    if (me->is_main) {
        const auto elapsed=emscripten_get_now()-waitStart;
        if (elapsed>20) std::fprintf(stderr,"S8_LOAD_WAIT start=%.3f elapsed=%.3f kind=%s\n",waitStart,elapsed,why);
    }
    if (v083_loader) v083_slice_resume();]=])
loader_site("        wait_baton_locked(me->index);" [=[        if (v083_loader) v083_slice_pause();
        wait_baton_locked(me->index);
        if (v083_loader) v083_slice_resume();]=])
loader_site("    me->free_run = true;" [=[    if (v083_loader) v083_slice_pause();
    me->free_run = true;]=])
loader_site("    wait_baton_locked(t_self);" [=[    wait_baton_locked(t_self);
    if (v083_loader) v083_slice_resume();]=])
if(V083_POLL_RESUME)
    set_property(SOURCE startup.cpp APPEND PROPERTY COMPILE_DEFINITIONS V083_POLL_RESUME=1)
    loader_site([=[    if (t_is_guest && !t_free_run)
        scheduling_checkpoint(true);]=] [=[    if (t_is_guest && !t_free_run) {
        scheduling_checkpoint(true);
        if (!t_atomic && t_self==0) s85_resume_input();
    }]=])
    string(PREPEND code "extern void s85_resume_input();\n")
endif()
string(PREPEND code [=[#include <atomic>
#include <emscripten/threading.h>
#include <emscripten.h>
#include <cstdio>
extern std::atomic_bool v083_preloading;
extern thread_local bool v083_loader;
extern void v083_slice_pause();
extern void v083_slice_resume();
]=])
if(V083_OBJECTS)
    target_sources(v083-startup PRIVATE ../tools/s85/objects.cpp)
    set_property(SOURCE ../tools/s85/books.cpp APPEND PROPERTY COMPILE_DEFINITIONS V083_OBJECTS=1)
    target_link_options(v083-startup PRIVATE "-Wl,--wrap=_Z11fn_0071e1d6P3X86" "-Wl,--wrap=_Z10guest_callP3X86jPKji")
    foreach(event IN ITEMS pause resume)
        string(REPLACE "if (v083_loader) v083_slice_${event}();"
            "if (v083_loader) { s85_object_${event}(); v083_slice_${event}(); }" code "${code}")
        string(PREPEND code "extern void s85_object_${event}();\n")
    endforeach()
endif()
file(CONFIGURE OUTPUT "${kernel}" CONTENT "${code}" @ONLY)
target_sources(v083-startup PRIVATE ../tools/s85/owner.cpp)
target_link_options(v083-startup PRIVATE -Wl,--wrap=s7_flush_triangles)

if(V083_LAZY_BOOKS)
    set(book_check "${CMAKE_CURRENT_LIST_DIR}/book_abi.py")
    set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${book_check}")
    execute_process(COMMAND "${Python3_EXECUTABLE}" "${book_check}" "${SEED_DIR}/boot_0075.cpp"
        COMMAND_ERROR_IS_FATAL ANY)
    if(V083_HINT_BOOKS)
        set_property(SOURCE ../tools/s85/books.cpp APPEND PROPERTY COMPILE_DEFINITIONS V083_HINT_BOOKS=1)
    endif()
    target_sources(v083-startup PRIVATE ../tools/s85/books.cpp)
    foreach(symbol IN ITEMS _Z11fn_0075c858P3X86 _Z11fn_0075c755P3X86 _Z11fn_0075c70aP3X86 _Z18s5_read_wz_managerP3X86j)
        target_link_options(v083-startup PRIVATE "-Wl,--wrap=${symbol}")
    endforeach()
endif()

if(V083_PEAK_GUARD)
    # Keep the shorter foreground poll but use the original loader budget.
    set_property(SOURCE "${CMAKE_CURRENT_SOURCE_DIR}/../platforms/wasm/window.cpp"
        APPEND PROPERTY COMPILE_DEFINITIONS V083_SHORT_SLICES=1)
    include("${CMAKE_CURRENT_LIST_DIR}/peak.cmake")
endif()

if(V083_GREETING_WAIT)
    set_property(SOURCE "${CMAKE_CURRENT_SOURCE_DIR}/../platforms/wasm/channel-wait.cpp"
        APPEND PROPERTY COMPILE_DEFINITIONS V083_GREETING_WAIT=1)
    target_link_options(v083-startup PRIVATE "-Wl,--wrap=_ZN4v08316NativeTcpBackend7receiveEjPvmb")
endif()
if(V083_DEMAND)
    target_sources(v083-startup PRIVATE ../tools/s85/demand.cpp)
    set_property(SOURCE ../tools/s85/books.cpp APPEND PROPERTY COMPILE_DEFINITIONS V083_DEMAND=1)
    target_link_options(v083-startup PRIVATE "-Wl,--wrap=_Z11fn_10043740P3X86")
endif()
if(V083_COMMON_IMAGES)
    target_sources(v083-startup PRIVATE ../tools/s85/common.cpp)
    set_property(SOURCE resources/lazy-wz.cpp ../tools/s85/demand.cpp
        APPEND PROPERTY COMPILE_DEFINITIONS V083_COMMON_IMAGES=1)
    target_link_options(v083-startup PRIVATE
        "-Wl,--wrap=_ZN4v08316NativeTcpBackend7connectEjNS_11TcpEndpointE"
        "-Wl,--wrap=_ZN4v08316NativeTcpBackend5closeEj")
endif()
if(V083_SELECTED)
    set(selector_check "${CMAKE_CURRENT_LIST_DIR}/selection_abi.py")
    set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${selector_check}")
    execute_process(COMMAND "${Python3_EXECUTABLE}" "${selector_check}" "${SEED_DIR}"
        COMMAND_ERROR_IS_FATAL ANY)
    target_sources(v083-startup PRIVATE ../tools/s85/selection.cpp)
    set_property(SOURCE resources/lazy-wz.cpp ../tools/s85/demand.cpp
        APPEND PROPERTY COMPILE_DEFINITIONS V083_SELECTED=1)
    foreach(entry IN ITEMS 004e81a0 00603ff0 005f6482)
        target_link_options(v083-startup PRIVATE "-Wl,--wrap=_Z11fn_${entry}P3X86")
    endforeach()
endif()
if(V083_SCOPED)
    set(field_script "${CMAKE_CURRENT_LIST_DIR}/field_hints.py")
    set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${field_script}"
        "${CMAKE_CURRENT_LIST_DIR}/demand.py" "${CMAKE_CURRENT_LIST_DIR}/../../reports/performance.json")
    execute_process(COMMAND "${Python3_EXECUTABLE}" "${field_script}" "${CMAKE_BINARY_DIR}/prime/field.inc"
        COMMAND_ERROR_IS_FATAL ANY)
    set_property(SOURCE ../tools/s85/selection.cpp APPEND PROPERTY INCLUDE_DIRECTORIES "${CMAKE_BINARY_DIR}/prime")
    set_property(SOURCE ../tools/s85/selection.cpp APPEND PROPERTY COMPILE_DEFINITIONS V083_SCOPED=1)
endif()
if(V083_ACTIVE)
    execute_process(COMMAND "${Python3_EXECUTABLE}" "${selector_check}" "${SEED_DIR}" --active
        COMMAND_ERROR_IS_FATAL ANY)
    target_sources(v083-startup PRIVATE ../tools/s85/active.cpp)
    target_link_options(v083-startup PRIVATE "-Wl,--wrap=_Z11fn_004e6931P3X86")
endif()
