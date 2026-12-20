# Gr2D enumerates the virtual display modes before it requests its backbuffer.
# The Metal device can render the same sized targets as the D3D9 frontend.
set(KIT_D3D9_SOURCE "${POP_ROOT}/dx/d3d9.cpp")
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${KIT_D3D9_SOURCE}")
file(READ "${KIT_D3D9_SOURCE}" S4_D3D9_CODE)
set(S4_MODE_COUNT [=[set_eax(c, arg(c, 1) || (!version8 && arg(c, 2) != 22) ? 0
               : version8                                  ? 1
                                                           : uint32_t(std::size(adapter_modes)));]=])
string(FIND "${S4_D3D9_CODE}" "${S4_MODE_COUNT}" S4_MODE_COUNT_OFFSET)
if(S4_MODE_COUNT_OFFSET LESS 0)
    message(FATAL_ERROR "The pinned D3D8 mode enumeration changed")
endif()
string(REPLACE "${S4_MODE_COUNT}"
    "set_eax(c, arg(c, 1) || (!version8 && arg(c, 2) != 22) ? 0 : uint32_t(std::size(adapter_modes)) * (version8 ? 2u : 1u));"
    S4_D3D9_CODE "${S4_D3D9_CODE}")
string(REPLACE "(version8 ? index != 0 : arg(c, 2) != 22 || index >= std::size(adapter_modes))"
    "((!version8 && arg(c, 2) != 22) || index >= std::size(adapter_modes) * (version8 ? 2u : 1u))"
    S4_D3D9_CODE "${S4_D3D9_CODE}")
string(REPLACE [=[    put_display_mode(out, version8 ? 1280 : adapter_modes[index][0],
                     version8 ? 960 : adapter_modes[index][1]);]=]
    [=[    const auto &mode = adapter_modes[index % std::size(adapter_modes)];
    put_display_mode(out, mode[0], mode[1]);
    if (version8 && index < std::size(adapter_modes)) wr32(out + 12, 23); // R5G6B5]=]
    S4_D3D9_CODE "${S4_D3D9_CODE}")
string(REPLACE "if (s->bpp == 32 && !s->blob.empty()) {\n        HostD9Surface r = surface_ref(s);"
    "if ((s->bpp == 32 || (s->bpp == 16 && s->rmask == 23)) && !s->blob.empty()) {\n        HostD9Surface r = surface_ref(s);"
    S4_D3D9_CODE "${S4_D3D9_CODE}")
include("${CMAKE_CURRENT_LIST_DIR}/graphics/d3d9-surface-stage.cmake")
s4_patch_surface_stage("RES_STUB(Tex, AddDirtyRect)"
    "#include \"${CMAKE_CURRENT_LIST_DIR}/graphics/texture-dirty.inc\"")
file(CONFIGURE OUTPUT "${CMAKE_BINARY_DIR}/generated/s4_d3d9.cpp" CONTENT "${S4_D3D9_CODE}" @ONLY)
set(KIT_D3D8_SOURCE "${POP_ROOT}/dx/d3d8.cpp")
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${KIT_D3D8_SOURCE}")
file(READ "${KIT_D3D8_SOURCE}" S4_D3D8_CODE)
string(FIND "${S4_D3D8_CODE}" "return format == 21 || format == 22;" S4_D3D8_FORMAT_OFFSET)
if(S4_D3D8_FORMAT_OFFSET LESS 0)
    message(FATAL_ERROR "The pinned D3D8 colour format policy changed")
endif()
string(REPLACE "return format == 21 || format == 22;"
    "return format == 21 || format == 22 || format == 23;" S4_D3D8_CODE "${S4_D3D8_CODE}")
set(S4_DIRTY_STUB "DX_STUB(IF_D3DTEXTURE8_AddDirtyRect, UNAVAILABLE)")
string(FIND "${S4_D3D8_CODE}" "${S4_DIRTY_STUB}" offset)
if(offset LESS 0)
    message(FATAL_ERROR "Review the pinned D3D8 texture dirty method")
endif()
string(REPLACE "${S4_DIRTY_STUB}" [=[void IF_D3DTEXTURE8_AddDirtyRect(X86 *c) {
    shared(c, IF_D3DTEXTURE9, "AddDirtyRect");
}]=] S4_D3D8_CODE "${S4_D3D8_CODE}")
if(EMSCRIPTEN)
    include("${CMAKE_CURRENT_LIST_DIR}/../platforms/wasm/fixed-state.cmake")
    # Drain before a pending render surface can be detached or locked by the guest.
    foreach(method IN ITEMS D8_SetRenderTarget D8_Reset IF_D3DSURFACE8_LockRect)
        set(signature "void ${method}(X86 *c) {")
        string(FIND "${S4_D3D8_CODE}" "${signature}" offset)
        if(offset LESS 0)
            message(FATAL_ERROR "Pinned D3D8 surface method changed: ${method}")
        endif()
        string(REPLACE "${signature}" "${signature}\n    s7_flush_triangles();" S4_D3D8_CODE "${S4_D3D8_CODE}")
    endforeach()
    string(PREPEND S4_D3D8_CODE [=[extern "C" void s7_flush_triangles();
]=])
endif()
file(CONFIGURE OUTPUT "${CMAKE_BINARY_DIR}/generated/s4_d3d8.cpp" CONTENT "${S4_D3D8_CODE}" @ONLY)

set(KIT_DSOUND_SOURCE "${POP_ROOT}/dx/dsound.cpp")
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${KIT_DSOUND_SOURCE}")
file(READ "${KIT_DSOUND_SOURCE}" S4_DSOUND_CODE)
string(FIND "${S4_DSOUND_CODE}" "b->channel = dx_alloc_audio_channel();" channel_site)
if(channel_site LESS 0)
    message(FATAL_ERROR "The pinned DirectSound channel allocation changed")
endif()
string(REPLACE "void Buffer_Play(X86 *c) {"
    "#include \"${CMAKE_CURRENT_LIST_DIR}/audio/recycle-channels.inc\"\nvoid Buffer_Play(X86 *c) {"
    S4_DSOUND_CODE "${S4_DSOUND_CODE}")
string(REPLACE "b->channel = dx_alloc_audio_channel();" "b->channel = allocate_playback_channel();"
    S4_DSOUND_CODE "${S4_DSOUND_CODE}")
set(S4_BUFFER_METHODS [=[    {"Restore", 1, Buffer_Restore},]=])
string(FIND "${S4_DSOUND_CODE}" "${S4_BUFFER_METHODS}" S4_BUFFER_OFFSET)
if(S4_BUFFER_OFFSET LESS 0)
    message(FATAL_ERROR "The pinned DirectSound buffer vtable changed")
endif()
string(REPLACE "const ComMethod g_dsbuffer[] = {"
    "#include \"${CMAKE_CURRENT_LIST_DIR}/audio/DirectSoundBuffer8.inc\"\n\nconst ComMethod g_dsbuffer[] = {"
    S4_DSOUND_CODE "${S4_DSOUND_CODE}")
foreach(view IN ITEMS g_dsbuffer g_ds3dbuffer g_dsnotify)
    string(REPLACE "const ComMethod ${view}[] = {\n    {\"QueryInterface\", 3, com_QueryInterface},"
        "const ComMethod ${view}[] = {\n    {\"QueryInterface\", 3, buffer_query_interface},"
        S4_DSOUND_CODE "${S4_DSOUND_CODE}")
endforeach()
string(REPLACE "${S4_BUFFER_METHODS}" [=[    {"Restore", 1, Buffer_Restore},
    {"SetFX", 4, buffer_unsupported_extension},
    {"AcquireResources", 4, buffer_unsupported_extension},
    {"GetObjectInPath", 5, buffer_get_effect},]=] S4_DSOUND_CODE "${S4_DSOUND_CODE}")
string(REPLACE "    com_register_iid(IF_DSBUFFER, IID_IDirectSoundBuffer_);"
    "    com_register_iid(IF_DSBUFFER, IID_IDirectSoundBuffer_);\n    com_register_iid(IF_DSBUFFER, buffer8_iid);"
    S4_DSOUND_CODE "${S4_DSOUND_CODE}")
# Preserve the measured texture-only comparison in its own build tree.
if(NOT V083_TEXTURE_TRIAL)
    include("${CMAKE_CURRENT_LIST_DIR}/audio/write-cursor.cmake")
    include("${CMAKE_CURRENT_LIST_DIR}/audio/device.cmake")
endif()
file(CONFIGURE OUTPUT "${CMAKE_BINARY_DIR}/generated/s4_dsound.cpp" CONTENT "${S4_DSOUND_CODE}" @ONLY)
get_target_property(S4_DX_SOURCES recomp_dx SOURCES)
if(V083_CORE_WINMM)
    include("${CMAKE_CURRENT_LIST_DIR}/audio/wave-device.cmake")
    set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${wave_source}")
    if(NOT "waveout.cpp" IN_LIST S4_DX_SOURCES)
        message(FATAL_ERROR "Missing kit waveOut source")
    endif()
    list(REMOVE_ITEM S4_DX_SOURCES "waveout.cpp")
    list(APPEND S4_DX_SOURCES "${CMAKE_BINARY_DIR}/generated/s4_waveout.cpp")
endif()
list(REMOVE_ITEM S4_DX_SOURCES "d3d8.cpp" "d3d9.cpp" "dsound.cpp")
set_property(TARGET recomp_dx PROPERTY SOURCES
    "${S4_DX_SOURCES};${CMAKE_BINARY_DIR}/generated/s4_d3d8.cpp;${CMAKE_BINARY_DIR}/generated/s4_d3d9.cpp;${CMAKE_BINARY_DIR}/generated/s4_dsound.cpp")
target_include_directories(recomp_dx PRIVATE "${POP_ROOT}/dx")
