if(S4_NATIVE_MEDIA)
    message(FATAL_ERROR "The worker cannot link Metal or SDL")
endif()
target_link_options(v083-startup PRIVATE
    -pthread -fwasm-exceptions -sMODULARIZE=1 -sEXPORT_NAME=createV083
    # The worker supplies the pthread script URL and can pass verified Wasm bytes.
    -sINCOMING_MODULE_JS_API=mainScriptUrlOrBlob,wasmBinary,instantiateWasm,print,printErr,onAbort
    -sENVIRONMENT=worker -sPTHREAD_POOL_SIZE=8 -sPTHREAD_POOL_SIZE_STRICT=2 -sSTACK_SIZE=16777216
    -sINITIAL_MEMORY=536870912 -sALLOW_MEMORY_GROWTH=1
    -sEXPORTED_RUNTIME_METHODS=FS,WORKERFS,callMain,HEAPU8 -lworkerfs.js
    -sINVOKE_RUN=0 -sEXIT_RUNTIME=0 -sASSERTIONS=1)
# Reduce temporary locals in unusually large generated control-flow graphs.
set(S7_LARGE ${S3_GENERATED})
list(FILTER S7_LARGE INCLUDE REGEX "/(augment_.*boot_(0067|109[01])|boot_skill_edges_.*)\\.cpp$")
if(S7_LARGE)
    set_source_files_properties(${S7_LARGE} PROPERTIES COMPILE_OPTIONS "-O1;-fno-inline")
endif()
add_custom_command(TARGET v083-startup POST_BUILD
    COMMAND "${Python3_EXECUTABLE}" "${CMAKE_CURRENT_SOURCE_DIR}/../tools/s7/limits.py"
            "${CMAKE_RUNTIME_OUTPUT_DIRECTORY}/v083-startup.wasm" VERBATIM)
target_link_options(v083-startup PRIVATE --emit-symbol-map)

# Substitute only the file-loading routine, retaining the upstream IAT,
# ownership, import resolution and module attach semantics.
set(loader "${POP_ROOT}/runtime/loader.cpp")
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${loader}")
file(READ "${loader}" source)
string(FIND "${source}" "bool load_aux_module(const AuxSpec &spec) {" begin)
string(FIND "${source}" "} // namespace\n\n#ifdef POPM_TESTING\nvoid loader_test_reset_modules" end)
if(begin LESS 0 OR end LESS begin)
    message(FATAL_ERROR "Pinned loader boundaries changed")
endif()
string(SUBSTRING "${source}" 0 ${begin} prefix)
string(SUBSTRING "${source}" ${end} -1 suffix)
string(REPLACE "#include \"../platform/" "#include \"platform/" prefix "${prefix}")
# The browser checks the actual loader buffer using the same GMS layout
# validator as the OPFS importer. Without that callback use the upstream
# strict hash check, including in both workers of a diagnostic run.
string(FIND "${suffix}" "    // The content hash is a hard gate" hash_begin)
string(FIND "${suffix}" "    if (file.size() < 0x40 || rd<uint16_t>(file, 0)" hash_end)
if(hash_begin LESS 0 OR hash_end LESS hash_begin)
    message(FATAL_ERROR "Pinned loader hash boundaries changed")
endif()
math(EXPR hash_length "${hash_end} - ${hash_begin}")
string(SUBSTRING "${suffix}" ${hash_begin} ${hash_length} strict_check)
string(REPLACE "${strict_check}" "
    g_exe_sha.clear();
    const int compatibility = s7_check_image(file.data(), file.size());
    if (compatibility < 0) {
        g_error = \"incompatible GMS v083 executable\";
        return false;
    }
    if (!compatibility) {
${strict_check}
    }
" suffix "${suffix}")
string(PREPEND prefix [=[
#include <emscripten.h>
EM_JS(int, s7_check_image, (const unsigned char *data, size_t length), {
    const check = Module['s7CheckImage'];
    if (!check) return 0;
    try {
        check(HEAPU8.subarray(data, data + length));
        return 1;
    } catch { return -1; }
});
]=])
option(V083_WRITE_GUARD "Include the offline write audit hook" OFF)
if(V083_WRITE_GUARD)
    string(APPEND suffix [=[
std::string s8_section_digest(const std::vector<uint8_t> &bytes) {
    return sha256_hex(bytes);
}
]=])
endif()
file(CONFIGURE OUTPUT "${CMAKE_BINARY_DIR}/generated/s7_loader.cpp"
    CONTENT "${prefix}\n#include \"static-modules.inc\"\n${suffix}" @ONLY)
get_target_property(sources recomp_runtime SOURCES)
list(REMOVE_ITEM sources "loader.cpp")
set_property(TARGET recomp_runtime PROPERTY SOURCES "${sources};${CMAKE_BINARY_DIR}/generated/s7_loader.cpp")
set_source_files_properties("${CMAKE_BINARY_DIR}/generated/s7_loader.cpp" TARGET_DIRECTORY recomp_runtime
    PROPERTIES INCLUDE_DIRECTORIES "${S3_GAME_DIR}")
target_sources(v083-startup PRIVATE "${CMAKE_CURRENT_LIST_DIR}/worker.cpp")
target_sources(v083-startup PRIVATE "${CMAKE_CURRENT_LIST_DIR}/socket.cpp")
include("${CMAKE_CURRENT_LIST_DIR}/../../backends/directx.cmake")

# Ghidra's pinned distribution already provides zlib 1.3.1's inflate subset.
set(zlib "${POP_ROOT}/../ghidra_12.0.4_PUBLIC/Ghidra/Features/Decompiler/src/decompile/zlib")
add_library(s7_inflate STATIC "${zlib}/adler32.c" "${zlib}/inffast.c" "${zlib}/inflate.c"
    "${zlib}/inftrees.c" "${zlib}/zutil.c")
target_compile_definitions(s7_inflate PRIVATE NO_GZIP)
target_compile_options(s7_inflate PRIVATE -O2)
target_link_libraries(v083-startup PRIVATE s7_inflate)
target_sources(v083-startup PRIVATE resources/zlz-inflate.cpp
    ../backends/audio/acm.cpp ../backends/graphics/gdi-text.cpp ../backends/input/ime.cpp)
set_source_files_properties(resources/zlz-inflate.cpp PROPERTIES INCLUDE_DIRECTORIES "${zlib}" COMPILE_OPTIONS "-O2")
set_source_files_properties(../backends/audio/acm.cpp ../backends/graphics/gdi-text.cpp ../backends/input/ime.cpp
    PROPERTIES COMPILE_OPTIONS "-O2")
set_source_files_properties(startup.cpp nls.cpp resources/lazy-wz.cpp "${CMAKE_CURRENT_LIST_DIR}/window.cpp"
    PROPERTIES COMPILE_OPTIONS "-O3;-msimd128")
set_source_files_properties("${CMAKE_CURRENT_SOURCE_DIR}/import-policy.cpp"
    TARGET_DIRECTORY recomp_runtime PROPERTIES COMPILE_OPTIONS "-O3")
target_sources(v083-startup PRIVATE resources/lazy-wz.cpp)
set(manager_shards ${S3_GENERATED})
list(FILTER manager_shards INCLUDE REGEX "/[^/]*boot_00[4-9a][0-9a-f]\\.cpp$")
set_property(SOURCE ${manager_shards} APPEND PROPERTY COMPILE_OPTIONS
    "-include" "${CMAKE_CURRENT_SOURCE_DIR}/resources/lazy-wz-reads.hpp")
# Optimize quest setup without inlining a full opcode check at every
# instruction of the unusually large 0071e1d6 function.
set(fast_shards ${S3_GENERATED})
list(FILTER fast_shards INCLUDE REGEX "/boot_(100[01458]|101[01]|1020|108[012]|0071|009f|00a6)\\.cpp$")
set_property(SOURCE ${fast_shards} APPEND PROPERTY COMPILE_OPTIONS "-O1")
include("${CMAKE_CURRENT_SOURCE_DIR}/scheduler.cmake")
if(V083_WRITE_GUARD)
    include("${CMAKE_CURRENT_LIST_DIR}/sealed-restore.cmake")
endif()
include("${CMAKE_CURRENT_SOURCE_DIR}/mouse-wait.cmake")
target_sources(v083-startup PRIVATE "${CMAKE_CURRENT_LIST_DIR}/window.cpp"
    "${POP_ROOT}/host/input.cpp" guest-dialog.cpp)
set(V083_AUDIO_MIXER "${CMAKE_BINARY_DIR}/generated/s7_mixer.cpp")
include("${CMAKE_CURRENT_LIST_DIR}/../../backends/audio/mixer.cmake")
set_source_files_properties("${V083_AUDIO_MIXER}" PROPERTIES
    INCLUDE_DIRECTORIES "${POP_ROOT}/host/audio" COMPILE_OPTIONS "-O2")
set_source_files_properties("${CMAKE_CURRENT_LIST_DIR}/audio.cpp" PROPERTIES
    INCLUDE_DIRECTORIES "${POP_ROOT}/host/audio" COMPILE_OPTIONS "-O2")
target_sources(v083-startup PRIVATE "${V083_AUDIO_MIXER}" "${CMAKE_CURRENT_LIST_DIR}/audio.cpp"
    ../backends/audio/miles.cpp "${POP_ROOT}/host/audio_math.cpp"
    "${POP_ROOT}/host/audio_capture.cpp" "${POP_ROOT}/host/audio/midi_synth.cpp")
include("${CMAKE_CURRENT_LIST_DIR}/rgb565.cmake")
target_sources(v083-startup PRIVATE player-hint.cpp hint-panel.cpp)

# Keep the large player-hint layout routine (0099dd54) small enough for
# fast first-use compilation when the character passes a tutorial sign.
set_property(SOURCE "${SEED_DIR}/boot_0099.cpp" APPEND PROPERTY COMPILE_OPTIONS "-Oz")

# Apply the Native opcode fast path to the busiest field shards. Keep the
# scheduler checks on other threads, and retain the lazy manager header.
set(field_shards ${S3_GENERATED})
# Include the monster book, skill and character setup code reached
# during first field load. Keep 009f on the original startup milestones.
list(FILTER field_shards INCLUDE REGEX "/boot_(004[0127e]|005[03]|0068|007[256b]|008e|00a[06]|100[058]|1010|1080)\\.cpp$")
set_property(SOURCE ${field_shards} APPEND PROPERTY COMPILE_OPTIONS
    "-O1" "-include" "${CMAKE_CURRENT_SOURCE_DIR}/resources/checked-opcodes.hpp")
set_property(SOURCE ${field_shards} APPEND PROPERTY COMPILE_DEFINITIONS
    V083_RESOURCE_OPCODE_CHECK V083_FIELD_OPCODE_CHECK)

set(hot_source "${CMAKE_BINARY_DIR}/generated/s7_hot.cpp")
set(hot_generator "${CMAKE_CURRENT_LIST_DIR}/../../tools/s7/hot.py")
file(GLOB hot_includes CONFIGURE_DEPENDS "${SEED_DIR}/augment_*_boot_*.inc")
add_custom_command(OUTPUT "${hot_source}"
    COMMAND "${Python3_EXECUTABLE}" "${hot_generator}" "${SEED_DIR}" "${hot_source}"
    DEPENDS "${hot_generator}" "${CMAKE_CURRENT_LIST_DIR}/../../tools/s7/blocks.py" ${S3_GENERATED} ${hot_includes} VERBATIM)
target_sources(v083-startup PRIVATE "${hot_source}")
target_compile_definitions(recomp_platform PRIVATE RECOMP_STATIC_GUEST_ARENA=1)
set_source_files_properties("${hot_source}" PROPERTIES COMPILE_OPTIONS "-O3;-msimd128"
    COMPILE_DEFINITIONS RECOMP_STATIC_GUEST_ARENA=1 INCLUDE_DIRECTORIES "${CMAKE_CURRENT_LIST_DIR}")
# Miles converts the mixed samples on the guest worker. Keep all scheduler
# checkpoints, but optimize the MMX and scalar conversion loops.
set(miles_shards ${S3_GENERATED})
list(FILTER miles_shards INCLUDE REGEX "/(augment_00f34fa0_)?boot_00f[34]\\.cpp$")
set_property(SOURCE ${miles_shards} APPEND PROPERTY COMPILE_OPTIONS "-O2")

target_sources(v083-startup PRIVATE "${CMAKE_CURRENT_LIST_DIR}/calendar.cpp")
set_source_files_properties("${CMAKE_CURRENT_LIST_DIR}/calendar.cpp" PROPERTIES COMPILE_OPTIONS "-O2")
target_link_options(v083-startup PRIVATE "-Wl,--wrap=os_localtime" "-Wl,--wrap=os_gmtime")

target_sources(v083-startup PRIVATE "${CMAKE_CURRENT_LIST_DIR}/property-cache.cpp")
set_source_files_properties("${CMAKE_CURRENT_LIST_DIR}/property-cache.cpp" PROPERTIES COMPILE_OPTIONS "-O3")

# Extract only the locked pet enumerator. For unrelated IDs, take its own
# VariantClear/next-item path before opening the template's subarchive.
set(pet_seed "${SEED_DIR}/boot_0070.cpp")
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${pet_seed}")
file(READ "${pet_seed}" pet_code)
string(FIND "${pet_code}" "void fn_0070a9c3(" pet_start)
string(FIND "${pet_code}" "void fn_0070aea6(" pet_end)
if(pet_start LESS 0 OR pet_end LESS pet_start)
    message(FATAL_ERROR "Locked pet initializer boundaries changed")
endif()
math(EXPR pet_len "${pet_end}-${pet_start}")
string(SUBSTRING "${pet_code}" ${pet_start} ${pet_len} pet_code)
s7_patch(pet_code "void fn_0070a9c3(" "void s7_pet_init(")
s7_patch(pet_code "/* 0070ab9d JE 0x70ae4c */" [=[/* 0070ab9d JE 0x70ae4c */
    if (s7_skip_pet(c)) goto L_0070ae12;]=])
file(CONFIGURE OUTPUT "${CMAKE_BINARY_DIR}/generated/s7_pet.cpp" CONTENT
    "#include \"resources/lazy-wz-reads.hpp\"\nbool s7_skip_pet(X86 *);\n${pet_code}" @ONLY)
target_sources(v083-startup PRIVATE "${CMAKE_BINARY_DIR}/generated/s7_pet.cpp")

option(V083_STRICT_AOT "Require the reference image and audit static browser execution" OFF)
if(V083_STRICT_AOT)
    # Do not even link the upstream guest interpreter or thunk recognizer.
    # Any live reference to either in the pinned runtime must fail the link.
    get_target_property(strict_sources recomp_runtime SOURCES)
    foreach(excluded IN ITEMS interp.cpp thunks.cpp)
        if(NOT excluded IN_LIST strict_sources)
            message(FATAL_ERROR "Pinned fallback source changed: ${excluded}")
        endif()
        list(REMOVE_ITEM strict_sources "${excluded}")
    endforeach()
    set_property(TARGET recomp_runtime PROPERTY SOURCES "${strict_sources}")
    set_property(SOURCE startup.cpp APPEND PROPERTY COMPILE_DEFINITIONS V083_STRICT_AOT)
    target_link_options(v083-startup PRIVATE "-Wl,--gc-sections" "-Wl,--print-gc-sections")
endif()
if(V083_WRITE_GUARD)
    if(NOT V083_STRICT_AOT)
        message(FATAL_ERROR "Write guard requires strict AOT")
    endif()
    set_property(SOURCE startup.cpp APPEND PROPERTY COMPILE_DEFINITIONS V083_WRITE_GUARD)
    set_property(SOURCE "${CMAKE_CURRENT_SOURCE_DIR}/import-policy.cpp" TARGET_DIRECTORY recomp_runtime
        APPEND PROPERTY COMPILE_DEFINITIONS V083_WRITE_GUARD)
endif()
option(V083_SIZE_TRIAL "Compare -Oz on three large otherwise unoptimized guest shards" OFF)
if(V083_SIZE_TRIAL)
    if(NOT V083_STRICT_AOT)
        message(FATAL_ERROR "Size trial requires V083_STRICT_AOT")
    endif()
    set(size_shards ${S3_GENERATED})
    list(FILTER size_shards INCLUDE REGEX "/boot_(005c|0078|0099)\\.cpp$")
    list(LENGTH size_shards shard_count)
    if(NOT shard_count EQUAL 3)
        message(FATAL_ERROR "Size trial inputs changed")
    endif()
    set_property(SOURCE ${size_shards} APPEND PROPERTY COMPILE_OPTIONS "-Oz" "-fno-inline")
endif()
