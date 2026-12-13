set(KIT_AUDIO_MIXER "${POP_ROOT}/host/audio/mixer.cpp")
if(NOT CMAKE_SCRIPT_MODE_FILE)
    set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${KIT_AUDIO_MIXER}")
endif()
file(READ "${KIT_AUDIO_MIXER}" S4_MIXER_CODE)
set(S4_RING_HEAD [=[            // The rest of the current lap, played once before the loop takes
            // over at the top.
            if (from)
                head = make_segment(*channel, from, total);]=])
set(S4_RING_SCHEDULE [=[            p.pos = 0;
            p.played = 0;
            p.volume = volume;
            if (head) {
                head->loop = false;
                head->completion = 0;
                p.segments.push_back(head);
            }
            p.segments.push_back(ring);]=])
foreach(anchor IN ITEMS S4_RING_HEAD S4_RING_SCHEDULE)
    string(FIND "${S4_MIXER_CODE}" "${${anchor}}" offset)
    if(offset LESS 0)
        message(FATAL_ERROR "The pinned mixer ring implementation changed at ${anchor}")
    endif()
endforeach()
# The first partial lap and all following laps use the same mutable PCM ring.
# Miles refills that first lap while it plays, so a snapshot would lose data.
string(REPLACE "std::shared_ptr<Segment> ring, head;" "std::shared_ptr<Segment> ring;\n    uint32_t ring_start = 0;"
    S4_MIXER_CODE "${S4_MIXER_CODE}")
string(REPLACE "${S4_RING_HEAD}" "            ring_start = from / frame;"
    S4_MIXER_CODE "${S4_MIXER_CODE}")
string(REPLACE "${S4_RING_SCHEDULE}" [=[            p.pos = ring_start;
            p.played = 0;
            p.volume = volume;
            p.segments.push_back(ring);]=] S4_MIXER_CODE "${S4_MIXER_CODE}")
file(CONFIGURE OUTPUT "${V083_AUDIO_MIXER}" CONTENT "${S4_MIXER_CODE}" @ONLY)
