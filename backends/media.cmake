enable_language(OBJCXX)
set(CMAKE_OBJCXX_STANDARD 20)
set(CMAKE_OBJCXX_STANDARD_REQUIRED ON)
find_package(SDL3 CONFIG REQUIRED)

set(KIT_HOST "${POP_ROOT}/host")
set(KIT_METAL "${KIT_HOST}/gpu/metal")
set(S4_D9_SOURCE "${KIT_HOST}/gpu/d3d9_host.cpp")
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${S4_D9_SOURCE}")
file(READ "${S4_D9_SOURCE}" S4_D9_CODE)
set(S4_D9_PROVIDER "D3DRenderer *shared = D3DRenderer::shared();")
string(FIND "${S4_D9_CODE}" "${S4_D9_PROVIDER}" S4_D9_PROVIDER_OFFSET)
if(S4_D9_PROVIDER_OFFSET LESS 0)
    message(FATAL_ERROR "The pinned D3D renderer device seam changed")
endif()
string(REPLACE "${S4_D9_PROVIDER}" "gpu::Device *device = s4_metal_device();"
    S4_D9_CODE "${S4_D9_CODE}")
string(REPLACE "if (!shared)" "if (!device)" S4_D9_CODE "${S4_D9_CODE}")
string(REPLACE "make_backend(shared->device())" "make_backend(device)" S4_D9_CODE "${S4_D9_CODE}")
include("${CMAKE_CURRENT_LIST_DIR}/graphics/d3d9-lifetime.cmake")
file(CONFIGURE OUTPUT "${CMAKE_BINARY_DIR}/generated/s4_d3d9_host.cpp"
    CONTENT "#include \"gpu.h\"\ngpu::Device *s4_metal_device();\n${S4_D9_CODE}" @ONLY)

include("${CMAKE_CURRENT_LIST_DIR}/directx.cmake")

set(S4_BACKENDS "${CMAKE_CURRENT_LIST_DIR}")
set(KIT_D3D9_METAL_SOURCE "${KIT_METAL}/d3d9_metal.mm")
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${KIT_D3D9_METAL_SOURCE}")
file(READ "${KIT_D3D9_METAL_SOURCE}" S4_METAL_CODE)
set(S4_READBACK_COPY [=[                memcpy(bytes + (size_t)y * pitch + (size_t)x * 4, &full[((size_t)sy * pw + sx) * 4],
                       4);]=])
string(FIND "${S4_METAL_CODE}" "${S4_READBACK_COPY}" S4_READBACK_COPY_OFFSET)
if(S4_READBACK_COPY_OFFSET LESS 0)
    message(FATAL_ERROR "The pinned Metal readback implementation changed")
endif()
string(REPLACE "if (t.scale == 1.0f) {\n            [t.texture getBytes:bytes"
    "const bool rgb565 = t.desc.format == 23;\n        if (t.scale == 1.0f && !rgb565) {\n            [t.texture getBytes:bytes"
    S4_METAL_CODE "${S4_METAL_CODE}")
string(REPLACE "std::vector<uint8_t> full((size_t)pw * ph * 4);"
    "if (rgb565 && pitch < w * 2) return false;\n        std::vector<uint8_t> full((size_t)pw * ph * 4);"
    S4_METAL_CODE "${S4_METAL_CODE}")
string(REPLACE "${S4_READBACK_COPY}" [=[
                const uint8_t *pixel = &full[((size_t)sy * pw + sx) * 4];
                if (rgb565) {
                    uint8_t *out = bytes + (size_t)y * pitch + (size_t)x * 2;
                    const uint16_t packed = uint16_t(((pixel[2] * 31u + 127) / 255) << 11 |
                                                     ((pixel[1] * 63u + 127) / 255) << 5 |
                                                     ((pixel[0] * 31u + 127) / 255));
                    out[0] = uint8_t(packed);
                    out[1] = uint8_t(packed >> 8);
                } else {
                    memcpy(bytes + (size_t)y * pitch + (size_t)x * 4, pixel, 4);
                }]=] S4_METAL_CODE "${S4_METAL_CODE}")
include("${CMAKE_CURRENT_LIST_DIR}/graphics/d3d9-capture.cmake")
file(CONFIGURE OUTPUT "${CMAKE_BINARY_DIR}/generated/s4_d3d9_metal.mm" CONTENT "${S4_METAL_CODE}" @ONLY)

set(V083_AUDIO_MIXER "${CMAKE_BINARY_DIR}/generated/s4_audio_mixer.cpp")
include("${CMAKE_CURRENT_LIST_DIR}/audio/mixer.cmake")

add_library(v083-media OBJECT
    "${S4_BACKENDS}/graphics/metal.cpp" "${S4_BACKENDS}/input/sdl-input.cpp" "${S4_BACKENDS}/audio/miles.cpp"
    "${S4_BACKENDS}/graphics/gdi-text.cpp"
    "${S4_BACKENDS}/input/ime.cpp"
    "${S4_BACKENDS}/audio/acm.cpp"
    "${S4_BACKENDS}/../tools/s4/miles-probe.cpp"
    "${S4_BACKENDS}/../tools/s4/window-scenario.cpp"
    "${S4_BACKENDS}/../tools/s4/modal-scenario.mm"
    "${CMAKE_BINARY_DIR}/generated/s4_d3d9_host.cpp" "${KIT_HOST}/gpu/d3d9_warm.cpp"
    "${CMAKE_BINARY_DIR}/generated/s4_d3d9_metal.mm" "${KIT_METAL}/metal_device.mm" "${KIT_METAL}/metal_surface.mm"
    "${KIT_HOST}/input.cpp" "${KIT_HOST}/sdl/keymap.cpp"
    "${CMAKE_BINARY_DIR}/generated/s4_audio_mixer.cpp" "${KIT_HOST}/audio/sdl_sink.cpp" "${KIT_HOST}/audio/midi_synth.cpp"
    "${KIT_HOST}/audio_math.cpp" "${KIT_HOST}/audio_capture.cpp")
target_include_directories(v083-media PRIVATE "${POP_ROOT}" "${KIT_HOST}/gpu" "${KIT_HOST}/audio" "${KIT_METAL}")
target_link_libraries(v083-media PUBLIC SDL3::SDL3 recomp_platform
    "-framework AppKit" "-framework Foundation" "-framework Metal" "-framework CoreGraphics" "-framework QuartzCore")
target_compile_options(v083-media PRIVATE $<$<COMPILE_LANGUAGE:OBJCXX>:-fobjc-arc>)
target_compile_definitions(v083-startup PRIVATE S4_NATIVE_MEDIA=1)
target_link_libraries(v083-startup PRIVATE v083-media)
set_source_files_properties(startup.cpp PROPERTIES COMPILE_OPTIONS "-O2")

add_executable(v083-d3d8-probe EXCLUDE_FROM_ALL "${S4_BACKENDS}/../tools/s4/d3d8-probe.cpp"
    "${POP_ROOT}/runtime/tests/stub_recomp_call.cpp")
target_link_libraries(v083-d3d8-probe PRIVATE v083-media recomp_platform recomp_dx recomp_runtime)
