set(S4_KERNEL_SOURCE "${POP_ROOT}/runtime/kernel32.cpp")
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${S4_KERNEL_SOURCE}")
file(READ "${S4_KERNEL_SOURCE}" S4_KERNEL_CODE)
set(S4_HANDOFF_WAIT [=[    if (g_idle_waiter && threads()[me]->is_main)
        wait = std::min(wait, max_slice);]=])
string(FIND "${S4_KERNEL_CODE}" "${S4_HANDOFF_WAIT}" offset)
if(offset LESS 0)
    message(FATAL_ERROR "The pinned guest scheduler wait changed")
endif()
string(REPLACE "${S4_HANDOFF_WAIT}" [=[    // Keep handoff waits short even in a standalone host with no idle
    // callback. The current owner still controls guest execution.
    if (g_baton != me || (g_idle_waiter && threads()[me]->is_main))
        wait = std::min(wait, max_slice);]=] S4_KERNEL_CODE "${S4_KERNEL_CODE}")
string(REPLACE "#include \"../platform/" "#include \"${POP_ROOT}/platform/"
    S4_KERNEL_CODE "${S4_KERNEL_CODE}")
if(EMSCRIPTEN)
    set(sleep_call "void k_Sleep(X86 *c) {
    sched_sleep_ms(arg(c, 0));")
    string(FIND "${S4_KERNEL_CODE}" "${sleep_call}" offset)
    if(offset LESS 0)
        message(FATAL_ERROR "Pinned Sleep boundary changed")
    endif()
    string(PREPEND S4_KERNEL_CODE "extern \"C\" void s7_sleep(unsigned, unsigned);\n")
    string(REPLACE "${sleep_call}" "void k_Sleep(X86 *c) {
    s7_sleep(rd32(c->r[R_ESP]), arg(c, 0));" S4_KERNEL_CODE "${S4_KERNEL_CODE}")
endif()
include("${CMAKE_CURRENT_LIST_DIR}/environment-snapshots.cmake")
if(EMSCRIPTEN)
    option(V083_CORE_TLS "Use RecompCore TLS error handling" OFF)
    # Fresh Core-backed Wasm trees use shared object waits. Preserve standalone
    # exports, pre-option caches and explicit choices during reconfiguration.
    set(wait_default OFF)
    if(NOT EXISTS "${CMAKE_BINARY_DIR}/CMakeCache.txt" AND
       (DEFINED ENV{RECOMP_CORE_ROOT} OR EXISTS "${CMAKE_CURRENT_LIST_DIR}/../third_party/RecompCore/runtime/wait.cmake"))
        set(wait_default ON)
    endif()
    option(V083_CORE_WAIT "Use RecompCore object waits and signal handling" ${wait_default})
    unset(wait_default)
    if(V083_CORE_HEAP AND NOT V083_CORE_WAIT)
        message(FATAL_ERROR "V083_CORE_HEAP requires checked heap handles from V083_CORE_WAIT")
    endif()
    if(V083_CORE_TLS OR V083_CORE_WAIT)
        execute_process(COMMAND "${Python3_EXECUTABLE}" -c
            "from core_loader import activate; print(activate() / 'runtime')"
            WORKING_DIRECTORY "${CMAKE_CURRENT_LIST_DIR}/../tools"
            OUTPUT_VARIABLE core_runtime OUTPUT_STRIP_TRAILING_WHITESPACE COMMAND_ERROR_IS_FATAL ANY)
        if(V083_CORE_TLS)
            include("${core_runtime}/tls.cmake")
        endif()
        if(V083_CORE_WAIT)
            include("${core_runtime}/wait.cmake")
            if(V083_CORE_HEAP)
                include("${core_runtime}/heap-kernel.cmake")
                get_target_property(heap_test_sources recomp_runtime_testing SOURCES)
                list(REMOVE_ITEM heap_test_sources "memory.cpp")
                set_property(TARGET recomp_runtime_testing PROPERTY SOURCES
                    "${heap_test_sources};${CMAKE_BINARY_DIR}/generated/memory.cpp")
            endif()
        endif()
    endif()
endif()
file(CONFIGURE OUTPUT "${CMAKE_BINARY_DIR}/generated/s4_kernel32.cpp" CONTENT "${S4_KERNEL_CODE}" @ONLY)
foreach(runtime_target IN ITEMS recomp_runtime recomp_runtime_testing)
    get_target_property(S4_KERNEL_SOURCES ${runtime_target} SOURCES)
    list(REMOVE_ITEM S4_KERNEL_SOURCES "kernel32.cpp")
    set_property(TARGET ${runtime_target} PROPERTY SOURCES
        "${S4_KERNEL_SOURCES};${CMAKE_BINARY_DIR}/generated/s4_kernel32.cpp")
endforeach()
