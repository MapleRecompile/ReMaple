cmake_minimum_required(VERSION 3.24)
project(V083Runtime LANGUAGES C CXX)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(POP_ROOT "${CMAKE_CURRENT_SOURCE_DIR}/../tools/vendor/recomp-kit")
if(EMSCRIPTEN AND RECOMP_WASM_KIT)
    # Keep the configured spelling when the dependency is a symlink to the same kit.
    file(REAL_PATH "${POP_ROOT}" local_kit)
    file(REAL_PATH "${RECOMP_WASM_KIT}" selected_kit)
    if(NOT local_kit STREQUAL selected_kit)
        set(POP_ROOT "${RECOMP_WASM_KIT}")
    endif()
endif()
set(SEED_DIR "${CMAKE_CURRENT_SOURCE_DIR}/../tools/bin/s3/gen" CACHE PATH "Local startup translation")
set(S3_GAME_DIR "${CMAKE_CURRENT_SOURCE_DIR}/v083" CACHE PATH "Local runtime profile")
option(REMAPLE_SOURCE_BUILD "Build from the versioned v083 C++ translation" OFF)
if(REMAPLE_SOURCE_BUILD)
    set(guest_headers "${CMAKE_CURRENT_SOURCE_DIR}/../generated/v083/include")
else()
    set(guest_headers "${CMAKE_CURRENT_SOURCE_DIR}/../tools/bin/s3/gen")
endif()
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/bin")
find_package(Python3 REQUIRED COMPONENTS Interpreter)
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${S3_GAME_DIR}/game.toml")

execute_process(
    COMMAND "${Python3_EXECUTABLE}" "${POP_ROOT}/tools/gen_game_config.py"
            --game-dir "${S3_GAME_DIR}"
            --header "${CMAKE_BINARY_DIR}/generated/game_config.h"
            --cmake "${CMAKE_BINARY_DIR}/generated/game_config.cmake"
    COMMAND_ERROR_IS_FATAL ANY)
include("${CMAKE_BINARY_DIR}/generated/game_config.cmake")
include_directories("${CMAKE_BINARY_DIR}/generated")
add_compile_definitions(GUEST_IMAGE_BASE=${RECOMP_IMAGE_BASE} GUEST_HEAP_BASE=${RECOMP_HEAP_BASE}
    GUEST_LAYOUT_END=${RECOMP_LAYOUT_END} GUEST_SIZE=${RECOMP_GUEST_SIZE} RECOMP_DEV_LOADERS=0)
include("${POP_ROOT}/cmake/Warnings.cmake")

# The S3 startup host uses the upstream runtime, without an SDL window or
# bundled video codecs. Render/audio entry points require explicit review.
function(pop_link_video target)
endfunction()

enable_testing()
add_custom_target(check_binaries)
add_subdirectory("${POP_ROOT}/platform" kit-platform EXCLUDE_FROM_ALL)
add_subdirectory("${POP_ROOT}/runtime" kit-runtime EXCLUDE_FROM_ALL)
add_subdirectory("${POP_ROOT}/dx" kit-dx EXCLUDE_FROM_ALL)

# Compile the pinned upstream dispatcher once, with a query for the strict
# startup host. It can distinguish a real signature from a named fallback.
get_target_property(S3_RUNTIME_SOURCES recomp_runtime SOURCES)
list(REMOVE_ITEM S3_RUNTIME_SOURCES "imports.cpp" "msvc_eh.cpp" "oleaut32.cpp" "misc.cpp" "memory.cpp")

# Extend the runtime's input proof to the locked PE's in-image VC6 handler.
set(S3_MSVC_SOURCE "${POP_ROOT}/runtime/msvc_eh.cpp")
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${S3_MSVC_SOURCE}")
file(READ "${S3_MSVC_SOURCE}" S3_MSVC_CODE)
set(S3_MSVC_ANCHOR "bool frame_handler(uint32_t target, unsigned depth = 0) {")
string(FIND "${S3_MSVC_CODE}" "${S3_MSVC_ANCHOR}" S3_MSVC_OFFSET)
if(S3_MSVC_OFFSET LESS 0)
    message(FATAL_ERROR "The pinned MSVC handler validation changed")
endif()
string(REPLACE "${S3_MSVC_ANCHOR}" "${S3_MSVC_ANCHOR}
    if (s3_legacy_msvc_handler(target)) return true;
    if (const char *symbol = imports_describe(target)) {
        if (core_legacy_frame(symbol)) return true;
    }"
    S3_MSVC_CODE "${S3_MSVC_CODE}")
file(CONFIGURE OUTPUT "${CMAKE_BINARY_DIR}/generated/msvc_eh.cpp"
    CONTENT "#include \"${CMAKE_CURRENT_SOURCE_DIR}/legacy-msvc-eh.hpp\"
#include \"${CMAKE_CURRENT_SOURCE_DIR}/legacy_frame.hpp\"
${S3_MSVC_CODE}" @ONLY)
include("legacy-stdio.cmake")
include("legacy-cpp.cmake")
include("resources/automation.cmake")
include("heap-index.cmake")
# Keep the pinned store and persistence, with checked Core handlers.
option(V083_CORE_REGISTRY "Use checked Core ANSI registry handlers" ON)
if(NOT V083_CORE_REGISTRY)
    target_compile_definitions(recomp_runtime PRIVATE V083_LEGACY_REGISTRY=1)
endif()
file(CONFIGURE OUTPUT "${CMAKE_BINARY_DIR}/generated/registry.cpp" CONTENT [=[
#include "${POP_ROOT}/runtime/misc.cpp"
#include "${CMAKE_CURRENT_SOURCE_DIR}/registry-enumeration.hpp"
]=])
set_property(TARGET recomp_runtime PROPERTY SOURCES "${S3_RUNTIME_SOURCES};${CMAKE_CURRENT_SOURCE_DIR}/import-policy.cpp;${CMAKE_BINARY_DIR}/generated/msvc_eh.cpp;${CMAKE_BINARY_DIR}/generated/oleaut32.cpp;${CMAKE_BINARY_DIR}/generated/registry.cpp;${CMAKE_BINARY_DIR}/generated/memory.cpp")

file(GLOB S3_GENERATED CONFIGURE_DEPENDS "${SEED_DIR}/*.cpp")
if(EMSCRIPTEN)
    set(checkpoints "${CMAKE_CURRENT_SOURCE_DIR}/../tools/s8/checkpoints.py")
    set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${checkpoints}" ${S3_GENERATED})
    execute_process(COMMAND "${Python3_EXECUTABLE}" "${checkpoints}" "${SEED_DIR}" "${CMAKE_BINARY_DIR}/checkpoints"
        OUTPUT_VARIABLE changed_shards OUTPUT_STRIP_TRAILING_WHITESPACE COMMAND_ERROR_IS_FATAL ANY)
    string(REPLACE "\n" ";" changed_shards "${changed_shards}")
    foreach(shard IN LISTS changed_shards)
        list(FIND S3_GENERATED "${SEED_DIR}/${shard}" slot)
        if(slot LESS 0)
            message(FATAL_ERROR "Missing checkpoint shard: ${shard}")
        endif()
        list(REMOVE_AT S3_GENERATED ${slot})
        list(INSERT S3_GENERATED ${slot} "${CMAKE_BINARY_DIR}/checkpoints/${shard}")
    endforeach()
endif()
# Use the S8.5 active replay's performance settings for WZ-only builds.
# Directory-local values override stale trial flags without changing the
# CMake cache shared with strict audit and comparison builds.
if(EMSCRIPTEN AND NOT V083_STRICT_AOT)
    foreach(feature IN ITEMS LOGIN_WARMUP PRIME_FIELD POLL_RESUME LAZY_BOOKS
            HINT_BOOKS OBJECTS PEAK_GUARD ASYNC_INDEX GREETING_WAIT DEMAND
            COMMON_IMAGES SELECTED SCOPED)
        set(V083_${feature} ON)
    endforeach()
    # Peak guard retains the 3 ms loader budget. ACTIVE only traces quests.
    set(V083_SHORT_SLICES OFF)
    set(V083_ACTIVE OFF)
    set_property(SOURCE ../tools/s85/books.cpp APPEND PROPERTY COMPILE_DEFINITIONS V083_POLL_RESUME=1)
endif()
if(EMSCRIPTEN AND V083_LOGIN_WARMUP AND V083_PRIME_FIELD)
    include(../tools/s85/prime.cmake)
endif()
set(S4_RESOURCE_SOURCES resources/wz-trace.cpp resources/wz-mapping.cpp)
add_executable(v083-startup startup.cpp nls.cpp clipboard.cpp
    ../backends/network/native-tcp.cpp ../backends/network/winsock.cpp ../backends/network/adapter-info.cpp
    ${S4_RESOURCE_SOURCES} ${S3_GENERATED})
set_source_files_properties(../backends/network/winsock.cpp ../backends/network/adapter-info.cpp
    PROPERTIES INCLUDE_DIRECTORIES "${POP_ROOT}")
target_link_libraries(v083-startup PRIVATE recomp_platform recomp_runtime recomp_dx)
target_include_directories(v083-startup PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}" "${SEED_DIR}"
    "${guest_headers}")
# Startup validation checks semantics, so favor fast AOT rebuilds.
target_compile_options(v083-startup PRIVATE -O0 -g0)
option(V083_CORE_WINMM "Enable guest WinMM device adapters" ${EMSCRIPTEN})
if(V083_CORE_WINMM)
    set_property(SOURCE startup.cpp ../backends/audio/miles.cpp APPEND PROPERTY COMPILE_DEFINITIONS V083_CORE_WINMM=1)
endif()

add_executable(v083-wz-probe EXCLUDE_FROM_ALL
    "../tools/s4/wz-probe.cpp" ${S4_RESOURCE_SOURCES} "${POP_ROOT}/runtime/tests/stub_recomp_call.cpp")
target_link_libraries(v083-wz-probe PRIVATE recomp_platform recomp_runtime)
target_include_directories(v083-wz-probe PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}")

option(S4_NATIVE_MEDIA "Link the macOS Metal, SDL input, and audio adapters" OFF)
if(S4_NATIVE_MEDIA)
    include("initial-data.cmake")
    include("scheduler.cmake")
    include("mouse-wait.cmake")
    # Native AOT calls use the host stack. The Ludibrium field load exceeded the
    # default macOS main-thread stack during resource initialization.
    target_link_options(v083-startup PRIVATE "LINKER:-stack_size,0x2000000")
    get_target_property(S4_MEMORY_TEST_SOURCES recomp_runtime_testing SOURCES)
    list(REMOVE_ITEM S4_MEMORY_TEST_SOURCES "memory.cpp")
    set_property(TARGET recomp_runtime_testing PROPERTY SOURCES
        "${S4_MEMORY_TEST_SOURCES};${CMAKE_BINARY_DIR}/generated/memory.cpp")
    include("${CMAKE_CURRENT_SOURCE_DIR}/../backends/media.cmake")
    find_package(ZLIB REQUIRED)
    target_sources(v083-startup PRIVATE guest-dialog.cpp resources/zlz-inflate.cpp resources/pcom-aes.cpp resources/lazy-wz.cpp resources/wz-cache.cpp resources/archive-read.cpp
        player-hint.cpp hint-panel.cpp)
    target_link_libraries(v083-startup PRIVATE ZLIB::ZLIB)
    set_source_files_properties(resources/zlz-inflate.cpp resources/pcom-aes.cpp resources/wz-cache.cpp resources/archive-read.cpp hint-panel.cpp
        PROPERTIES COMPILE_OPTIONS "-O2")
    # Asset loading and the original inflate code dominate the time to first frame.
    # Optimize those AOT shards without rebuilding the rest at a higher level.
    set(S4_HOT_SHARDS ${S3_GENERATED})
    list(FILTER S4_HOT_SHARDS INCLUDE REGEX "/boot_(0040|005[cd]|007[0125679]|008d|009f|00a6|100[0145689]|101[0-8]|1020|108[0-3])\\.cpp$")
    if(S4_HOT_SHARDS)
        set_source_files_properties(${S4_HOT_SHARDS} PROPERTIES COMPILE_OPTIONS "-O2")
    endif()
    set(S4_RESOURCE_SHARDS ${S4_HOT_SHARDS})
    list(FILTER S4_RESOURCE_SHARDS INCLUDE REGEX "/boot_(0040|005[cd]|007[012569]|008d|100[0156])\\.cpp$")
    if(S4_RESOURCE_SHARDS)
        set_source_files_properties(${S4_RESOURCE_SHARDS} PROPERTIES
            COMPILE_OPTIONS "-O2;-include;${CMAKE_CURRENT_SOURCE_DIR}/resources/checked-opcodes.hpp"
            COMPILE_DEFINITIONS V083_RESOURCE_OPCODE_CHECK)
    endif()
    # Field updates spend most guest instructions in Shape2D, Canvas, Gr2D
    # and the client CRT. Inline the same byte checks on the main thread.
    # Hover draws and periodic list updates also execute incremental EXE shards.
    set(S4_FIELD_SHARDS ${S3_GENERATED})
    list(FILTER S4_FIELD_SHARDS INCLUDE REGEX "/([^/]*boot_00(4[127e]|5[03]|72|7b|8e)|boot_(00a6|1008|1010|1080))\\.cpp$")
    if(S4_FIELD_SHARDS)
        set_source_files_properties(${S4_FIELD_SHARDS} PROPERTIES
            COMPILE_OPTIONS "-O2;-include;${CMAKE_CURRENT_SOURCE_DIR}/resources/checked-opcodes.hpp"
            COMPILE_DEFINITIONS "V083_RESOURCE_OPCODE_CHECK;V083_FIELD_OPCODE_CHECK")
    endif()
    # The manager pointers belong to the executable's .data section. Include
    # the literal-read hook in its compiled code and the corresponding augments.
    set(S4_MANAGER_READ_SHARDS ${S3_GENERATED})
    list(FILTER S4_MANAGER_READ_SHARDS INCLUDE REGEX "/[^/]*boot_00[4-9a][0-9a-f]\\.cpp$")
    if(S4_MANAGER_READ_SHARDS)
        set_property(SOURCE ${S4_MANAGER_READ_SHARDS} APPEND PROPERTY COMPILE_OPTIONS
            "-include" "${CMAKE_CURRENT_SOURCE_DIR}/resources/lazy-wz-reads.hpp")
    endif()
    if(REMAPLE_SOURCE_BUILD)
        set_property(SOURCE startup.cpp APPEND PROPERTY COMPILE_DEFINITIONS REMAPLE_SOURCE_BUILD=1)
        set(S6_AUDIT "${CMAKE_CURRENT_SOURCE_DIR}/../tools/s9/audit.py")
    else()
        set(S6_AUDIT "${CMAKE_CURRENT_SOURCE_DIR}/../tools/s6/audit-entries.py")
    endif()
    set_property(TARGET v083-startup APPEND PROPERTY LINK_DEPENDS "${S6_AUDIT}")
    add_custom_command(TARGET v083-startup POST_BUILD
        COMMAND "${Python3_EXECUTABLE}" "${S6_AUDIT}"
                --host "$<TARGET_FILE:v083-startup>" --gen "${SEED_DIR}"
        COMMENT "Checking linked Native dispatch and guest entry coverage"
        VERBATIM)
endif()

if(EMSCRIPTEN)
    include("${CMAKE_CURRENT_SOURCE_DIR}/../platforms/wasm/target.cmake")
    if(NOT V083_STRICT_AOT)
        include("initial-data.cmake")
    endif()
    target_sources(v083-startup PRIVATE ../platforms/wasm/channel-wait.cpp)
    target_link_options(v083-startup PRIVATE -Wl,--wrap=s7_sleep)
endif()

if(EMSCRIPTEN AND V083_LOGIN_WARMUP)
    include(../tools/s85/warm.cmake)
endif()
