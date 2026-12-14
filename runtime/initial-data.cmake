if(REMAPLE_SOURCE_BUILD)
    set(memory "${CMAKE_CURRENT_LIST_DIR}/../generated/v083/memory")
    target_include_directories(recomp_runtime PRIVATE "${memory}")
    set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${memory}/hashes.json")
    file(READ "${memory}/hashes.json" hashes)
    foreach(name IN ITEMS initial-layout.hpp main-sections.inc static-modules.inc)
        set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${memory}/${name}")
        file(SHA256 "${memory}/${name}" actual)
        string(JSON expected GET "${hashes}" "${name}")
        if(NOT actual STREQUAL expected)
            message(FATAL_ERROR "Changed initialization source: ${name}")
        endif()
    endforeach()
else()
    # The layout and digest are compiled into the same binary as the guest code.
    set(generator "${CMAKE_CURRENT_LIST_DIR}/../tools/s7/initial_data.py")
    set(executable "${CMAKE_CURRENT_LIST_DIR}/../tools/bin/s3/client/MapleStory.exe")
    set(manifest "${CMAKE_CURRENT_LIST_DIR}/../reports/client-files.json")
    set(layout "${CMAKE_BINARY_DIR}/generated/initial-layout.hpp")
    set(payload "${CMAKE_RUNTIME_OUTPUT_DIRECTORY}/remaple.data")
    add_custom_command(OUTPUT "${layout}" "${payload}"
        COMMAND "${CMAKE_COMMAND}" -E make_directory "${CMAKE_RUNTIME_OUTPUT_DIRECTORY}"
        COMMAND "${Python3_EXECUTABLE}" "${generator}" "${executable}" "${manifest}" "${layout}" "${payload}"
        DEPENDS "${generator}" "${executable}" "${manifest}" VERBATIM)
    add_custom_target(client_initial_data DEPENDS "${layout}" "${payload}")
    add_dependencies(recomp_runtime client_initial_data)
    if(EMSCRIPTEN)
        target_link_options(v083-startup PRIVATE --embed-file "${payload}@/remaple.data")
    else()
        target_link_options(v083-startup PRIVATE "LINKER:-sectcreate,__TEXT,__remaple,${payload}")
    endif()
    set_property(TARGET v083-startup APPEND PROPERTY LINK_DEPENDS "${payload}")
endif()

# Replace the main PE parser, retaining the upstream binders and TLS setup.
function(replace_region variable first last replacement)
    string(FIND "${${variable}}" "${first}" start)
    string(FIND "${${variable}}" "${last}" stop)
    if(start LESS 0 OR stop LESS_EQUAL start)
        message(FATAL_ERROR "Pinned runtime boundaries changed near ${first}")
    endif()
    string(SUBSTRING "${${variable}}" 0 ${start} before)
    string(SUBSTRING "${${variable}}" ${stop} -1 after)
    set(${variable} "${before}${replacement}\n${after}" PARENT_SCOPE)
endfunction()

set(static_loader "${CMAKE_BINARY_DIR}/generated/static-loader.cpp")
if(EMSCRIPTEN)
    set(loader_source "${CMAKE_BINARY_DIR}/generated/s7_loader.cpp")
    file(READ "${loader_source}" standard_loader)
    replace_region(standard_loader "#include <emscripten.h>" "#include \"seh.h\"" "")
else()
    set(loader_source "loader.cpp")
    set(native_loader "${POP_ROOT}/runtime/loader.cpp")
    set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${native_loader}")
    file(READ "${native_loader}" standard_loader)
    string(REPLACE "#include \"../platform/" "#include \"platform/" standard_loader "${standard_loader}")
    if(REMAPLE_SOURCE_BUILD)
        replace_region(standard_loader "bool load_aux_module(const AuxSpec &spec) {"
            "} // namespace\n\n#ifdef POPM_TESTING\nvoid loader_test_reset_modules" "#include \"static-modules.inc\"")
    else()
        # Keep the pinned PE reader available to explicit reference probes.
        string(FIND "${standard_loader}" "bool loader_load(const char *exe_path)" start)
        string(FIND "${standard_loader}" "void loader_init_context(X86 *c) {" stop)
        if(start LESS 0 OR stop LESS_EQUAL start)
            message(FATAL_ERROR "Pinned native loader changed")
        endif()
        math(EXPR length "${stop} - ${start}")
        string(SUBSTRING "${standard_loader}" ${start} ${length} reference)
        string(REPLACE "bool loader_load(" "static bool load_reference_pe(" reference "${reference}")
        string(PREPEND standard_loader "#include <mach-o/getsect.h>\n#include <mach-o/ldsyms.h>\n")
    endif()
endif()
string(PREPEND standard_loader "#include <cstdint>\n#include <cstddef>\n#include \"initial-layout.hpp\"\n")
replace_region(standard_loader "    g_exe_path = exe_path" "    // game.toml operand_redirects:"
    "#include \"${CMAKE_CURRENT_LIST_DIR}/initial-data.inc\"")
if(NOT EMSCRIPTEN AND NOT REMAPLE_SOURCE_BUILD)
    string(REPLACE "bool loader_load(const char *exe_path)"
        "${reference}bool loader_load(const char *exe_path)" standard_loader "${standard_loader}")
endif()
if(REMAPLE_SOURCE_BUILD)
    string(PREPEND standard_loader "#define REMAPLE_SOURCE_BUILD 1\n")
    if(S4_NATIVE_MEDIA)
        string(APPEND standard_loader [=[
bool remaple_module_identity(std::string_view name, uint32_t base, std::string_view hash) {
    for (const auto &spec : g_aux_specs)
        if (spec.name == name && spec.base == base && spec.sha256 == hash) return true;
    return false;
}
]=])
    endif()
endif()
file(CONFIGURE OUTPUT "${static_loader}" CONTENT "${standard_loader}" @ONLY)
set_source_files_properties("${static_loader}" TARGET_DIRECTORY recomp_runtime
    PROPERTIES INCLUDE_DIRECTORIES "${S3_GAME_DIR}")

# Resource lookup previously parsed the DOS/NT headers on each open.
set(resource_source "${POP_ROOT}/runtime/resources.cpp")
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${resource_source}")
file(READ "${resource_source}" resources)
string(REPLACE "#include \"../platform/" "#include \"platform/" resources "${resources}")
replace_region(resources "        if (!image || !gm_valid" "        if (!rva || size < 16" [=[
        if (!image || !gm_valid(image, image_size))
            return fail(why, "no loaded guest image");
        uint32_t rva = initial::resources;
        size = initial::resources_size;]=])
set(static_resources "${CMAKE_BINARY_DIR}/generated/static-resources.cpp")
file(CONFIGURE OUTPUT "${static_resources}" CONTENT
    "#include <cstdint>\n#include <cstddef>\n#include \"initial-layout.hpp\"\n${resources}" @ONLY)
get_target_property(runtime_sources recomp_runtime SOURCES)
list(REMOVE_ITEM runtime_sources "resources.cpp" "${loader_source}")
set_property(TARGET recomp_runtime PROPERTY SOURCES "${runtime_sources};${static_loader};${static_resources}")
