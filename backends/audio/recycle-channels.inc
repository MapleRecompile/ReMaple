// DirectSound buffers may stay cached long after a one-shot finishes.
// Relinquish only idle mixer slots under pressure. The guest buffer, PCM,
// cursor and controls survive and are reapplied by its next Play.
static int32_t allocate_playback_channel()
{
    const int32_t slot = dx_alloc_audio_channel();
    if (slot >= 0) return slot;
    service_notifications();
    unsigned released = 0;
    const auto count = com_object_count();
    for (uint32_t id = 1; id <= count; ++id) {
        auto *buffer = com_get(id);
        if (!buffer || buffer->kind != K_DSBUFFER || buffer->is_primary_buffer ||
            buffer->channel < 0) continue;
        if (buffer->playing && (buffer->looping || host_audio_is_playing(buffer->channel)))
            continue;
        buffer->playing = false;
        dx_free_audio_channel(buffer->channel);
        buffer->channel = -1;
        ++released;
    }
    fprintf(stderr, "S8_AUDIO reclaimed=%u\n", released);
    return released ? dx_alloc_audio_channel() : -1;
}
