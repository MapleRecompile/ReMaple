# SDL can report new motion during MsgWaitForMultipleObjects. The pinned
# implementation only checks the routed queue before polling SDL. Wake for
# pending mouse input and let PeekMessage route it in order, including drags.
set(mouse_source "${POP_ROOT}/runtime/user32_vcl.cpp")
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${mouse_source}")
file(READ "${mouse_source}" mouse_code)
set(wait_tail [=[    set_eax(c, 0x102);
}
void message_wait_plain]=])
string(FIND "${mouse_code}" "${wait_tail}" wait_offset)
if(wait_offset LESS 0)
    message(FATAL_ERROR "Review the pinned USER32 message wait")
endif()
string(REPLACE "${wait_tail}" [=[    const auto mask = arg(c, ex ? 3 : 4);
    const bool mouse_ready = !mouse_input.empty() &&
        (mask & (mouse_input.front().message == 0x200 ? 1u : 2u));
    set_eax(c, !wait_all && (mouse_ready || queued_message_pending()) ? n : 0x102);
}
void message_wait_plain]=] mouse_code "${mouse_code}")
set(input_source "${CMAKE_CURRENT_LIST_DIR}/guest_input.inc")
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${input_source}")
file(READ "${input_source}" input_code)
set(focus_entries [=[    U("SetFocus", 1, set_focus),
    U("GetFocus", 0, get_focus),]=])
string(FIND "${mouse_code}" "${focus_entries}" focus_offset)
string(FIND "${mouse_code}" "void get_capture(X86 *c) {" capture_offset)
if(focus_offset LESS 0 OR capture_offset LESS 0)
    message(FATAL_ERROR "Changed USER32 focus table")
endif()
string(REPLACE "void get_capture(X86 *c) {" "${input_code}\nvoid get_capture(X86 *c) {" mouse_code "${mouse_code}")
string(REPLACE "${focus_entries}" [=[    U("SetFocus", 1, queue_set_focus),
    U("GetFocus", 0, queue_get_focus),
    U("AttachThreadInput", 3, attach_thread_input),]=] mouse_code "${mouse_code}")
file(CONFIGURE OUTPUT "${CMAKE_BINARY_DIR}/generated/s6_user32_vcl.cpp" CONTENT "${mouse_code}" @ONLY)
get_target_property(mouse_sources recomp_runtime SOURCES)
list(REMOVE_ITEM mouse_sources "user32_vcl.cpp")
set_property(TARGET recomp_runtime PROPERTY SOURCES
    "${mouse_sources};${CMAKE_BINARY_DIR}/generated/s6_user32_vcl.cpp")
