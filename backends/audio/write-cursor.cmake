function(s4_sound_replace old new)
    string(FIND "${S4_DSOUND_CODE}" "${old}" offset)
    if(offset LESS 0)
        message(FATAL_ERROR "Review DirectSound cursor implementation")
    endif()
    string(REPLACE "${old}" "${new}" patched "${S4_DSOUND_CODE}")
    set(S4_DSOUND_CODE "${patched}" PARENT_SCOPE)
endfunction()

s4_sound_replace("void Buffer_GetCurrentPosition(X86 *c) {"
    "#include \"${CMAKE_CURRENT_LIST_DIR}/write-cursor.inc\"\nvoid Buffer_GetCurrentPosition(X86 *c) {")
s4_sound_replace([=[        uint32_t align = b->block_align ? b->block_align : 1;
        uint32_t lead = (b->rate ? b->rate : 22050) * align / 100u;
        lead -= lead % align;
        wr32(write, b->buf_bytes ? (pos + lead) % b->buf_bytes : 0u);]=]
    "        wr32(write, sound_write_cursor(b, pos));")
s4_sound_replace([=[    if (flags & 1u)
        off = b->write_cursor;]=]
    [=[    if ((flags & 1u) && !(flags & 2u))
        off = sound_write_cursor(b, live_position(b));]=])
