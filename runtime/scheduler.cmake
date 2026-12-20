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
    if(V083_CORE_TLS)
        execute_process(COMMAND "${Python3_EXECUTABLE}" -c
            "from core_loader import activate; print(activate() / 'runtime/tls.cmake')"
            WORKING_DIRECTORY "${CMAKE_CURRENT_LIST_DIR}/../tools"
            OUTPUT_VARIABLE core_tls OUTPUT_STRIP_TRAILING_WHITESPACE COMMAND_ERROR_IS_FATAL ANY)
        include("${core_tls}")
    endif()
endif()
file(CONFIGURE OUTPUT "${CMAKE_BINARY_DIR}/generated/s4_kernel32.cpp" CONTENT "${S4_KERNEL_CODE}" @ONLY)
foreach(runtime_target IN ITEMS recomp_runtime recomp_runtime_testing)
    get_target_property(S4_KERNEL_SOURCES ${runtime_target} SOURCES)
    list(REMOVE_ITEM S4_KERNEL_SOURCES "kernel32.cpp")
    set_property(TARGET ${runtime_target} PROPERTY SOURCES
        "${S4_KERNEL_SOURCES};${CMAKE_BINARY_DIR}/generated/s4_kernel32.cpp")
endforeach()
