# Only the fully fixed-function draw path can reuse its bound programs.
set(cache_header "${CMAKE_CURRENT_LIST_DIR}/fixed-state.hpp")
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${cache_header}")
file(READ "${cache_header}" cache_code)
string(REPLACE "#pragma once" "" cache_code "${cache_code}")
string(REPLACE "../../runtime/byte-match.hpp" "${CMAKE_CURRENT_LIST_DIR}/../../runtime/byte-match.hpp" cache_code "${cache_code}")
string(PREPEND S4_D3D8_CODE "${cache_code}\n")
foreach(anchor IN ITEMS "struct Device8 {" "    d8::FixedPrograms fixed;"
                       "        std::memcpy(pipeline.pconst, fixed.pixel_constants, sizeof fixed.pixel_constants);")
    string(FIND "${S4_D3D8_CODE}" "${anchor}" offset)
    if(offset LESS 0)
        message(FATAL_ERROR "Pinned D3D8 fixed shader boundary changed: ${anchor}")
    endif()
endforeach()
string(REPLACE "struct Device8 {" "struct Device8 {\n    S7FixedState fixed_state;" S4_D3D8_CODE "${S4_D3D8_CODE}")
string(REPLACE "    d8::FixedPrograms fixed;" [=[    const bool cacheable = !state.vertex && !state.pixel;
    if (cacheable && state.fixed_state.restore(state.layout, pipeline, dev->width, dev->height))
        return true;
    d8::FixedPrograms fixed;]=] S4_D3D8_CODE "${S4_D3D8_CODE}")
set(constants "        std::memcpy(pipeline.pconst, fixed.pixel_constants, sizeof fixed.pixel_constants);")
string(REPLACE "${constants}" "${constants}\n    if (cacheable) state.fixed_state.remember(state.layout, pipeline, dev->width, dev->height);" S4_D3D8_CODE "${S4_D3D8_CODE}")
