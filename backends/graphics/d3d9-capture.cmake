set(S4_CAPTURE_SITE [=[        keep_presented(t, w, h);
        flush();
        if (probing())
            probe_dump();
        uint32_t every = host_dump_every();
        if (every && ((presents_ + 1) % every) == 0)
            dump(t, w, h);]=])
set(S4_CAPTURE_DRAIN [=[        wait(); // completion handlers still refer to this renderer's counters]=])
set(S4_CAPTURE_METHOD [=[    void dump(Tex &t, uint32_t w, uint32_t h) {]=])
set(S4_CAPTURE_NEXT [=[    bool warm_enabled_ =]=])
foreach(anchor IN ITEMS S4_CAPTURE_SITE S4_CAPTURE_DRAIN S4_CAPTURE_METHOD S4_CAPTURE_NEXT)
    string(FIND "${S4_METAL_CODE}" "${${anchor}}" offset)
    if(offset LESS 0)
        message(FATAL_ERROR "The pinned Metal frame capture changed at ${anchor}")
    endif()
endforeach()

string(FIND "${S4_METAL_CODE}" "${S4_CAPTURE_METHOD}" old_start)
string(FIND "${S4_METAL_CODE}" "${S4_CAPTURE_NEXT}" old_end)
if(old_end LESS_EQUAL old_start)
    message(FATAL_ERROR "The pinned Metal dump function could not be isolated")
endif()
math(EXPR old_length "${old_end} - ${old_start}")
string(SUBSTRING "${S4_METAL_CODE}" ${old_start} ${old_length} old_dump)
string(REPLACE "${old_dump}" "#include \"${CMAKE_CURRENT_LIST_DIR}/d3d9-capture.inc\"\n\n"
    S4_METAL_CODE "${S4_METAL_CODE}")
string(REPLACE "${S4_CAPTURE_SITE}" [=[        keep_presented(t, w, h);
        const uint32_t every = host_dump_every();
        if (every && ((presents_ + 1) % every) == 0)
            capture_frame(t, w, h, every);
        flush();
        if (probing())
            probe_dump();]=] S4_METAL_CODE "${S4_METAL_CODE}")
string(REPLACE "${S4_CAPTURE_DRAIN}" "${S4_CAPTURE_DRAIN}\n        dispatch_group_wait(capture_pending_, DISPATCH_TIME_FOREVER);"
    S4_METAL_CODE "${S4_METAL_CODE}")
