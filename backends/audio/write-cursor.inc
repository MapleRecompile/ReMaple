// Keep Lock(FROMWRITECURSOR) aligned with GetCurrentPosition even when no
// poll occurred between refills. DirectSound reports a ten millisecond lead.
static uint32_t sound_write_cursor(const ComObj *b, uint32_t play) {
    if (!b->buf_bytes)
        return 0;
    const uint64_t align = b->block_align ? b->block_align : 1;
    const uint64_t rate = b->rate ? b->rate : 22050;
    return uint32_t((play + (rate / 100) * align) % b->buf_bytes);
}
