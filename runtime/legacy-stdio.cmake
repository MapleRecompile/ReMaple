# VC71 exposes 20 i386 FILE records. The three standard streams must be
# installed in the same map used by the aliased VC8 stdio functions.
set(legacy_stdio_source "${POP_ROOT}/runtime/crt_stdio.cpp")
if(NOT CMAKE_SCRIPT_MODE_FILE)
    set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${legacy_stdio_source}")
endif()
file(READ "${legacy_stdio_source}" legacy_stdio)
set(iob_anchor [=[    imports_register_data_init("msvcr80.dll", "_iob", 96, iob_init);]=])
set(iob_accessor [=[    set_eax(c, imports_alloc_data("msvcr80.dll", "_iob"));]=])
foreach(anchor IN ITEMS iob_anchor iob_accessor)
    string(FIND "${legacy_stdio}" "${${anchor}}" pos)
    if(pos LESS 0)
        message(FATAL_ERROR "Changed upstream stdio binding ${anchor}")
    endif()
endforeach()
string(REPLACE "${iob_anchor}" "${iob_anchor}
    imports_register_data_init(\"msvcr71.dll\", \"_iob\", 20 * 32, iob_init);" legacy_stdio "${legacy_stdio}")
# Once the loader has bound VC71, __iob_func must not replace its streams.
string(REPLACE "${iob_accessor}" [=[    uint32_t legacy = imports_data_address("msvcr71.dll", "_iob");
    set_eax(c, legacy ? legacy : imports_alloc_data("msvcr80.dll", "_iob"));]=] legacy_stdio "${legacy_stdio}")
file(CONFIGURE OUTPUT "${CMAKE_BINARY_DIR}/generated/crt_stdio.cpp" CONTENT "${legacy_stdio}" @ONLY)
list(REMOVE_ITEM S3_RUNTIME_SOURCES "crt_stdio.cpp")
list(APPEND S3_RUNTIME_SOURCES "${CMAKE_BINARY_DIR}/generated/crt_stdio.cpp")
