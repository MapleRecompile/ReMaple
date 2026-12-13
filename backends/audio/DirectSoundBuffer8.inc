constexpr uint8_t buffer8_iid[] =
    IID_BYTES(0x6825a449, 0x7524, 0x4d82, 0x92, 0x0f, 0x50, 0xe3, 0x6a, 0xb3, 0xab, 0x1e);

void buffer_query_interface(X86 *c)
{
    const auto iid = arg(c, 1), out = arg(c, 2);
    const auto *buffer = this_buffer(c);
    if (buffer && buffer->is_primary_buffer && iid && gm_valid(iid, 16) &&
        memcmp(gm_ptr(iid), buffer8_iid, 16) == 0) {
        if (!out || !gm_valid(out, 4)) return com_ret(c, E_POINTER);
        wr32(out, 0);
        return com_ret(c, E_NOINTERFACE);
    }
    com_QueryInterface(c);
}

void buffer_unsupported_extension(X86 *c)
{
    com_ret(c, 0x80004001u); // E_NOTIMPL
}

void buffer_get_effect(X86 *c)
{
    const auto out = arg(c, 4);
    if (!out || !gm_valid(out, 4)) return com_ret(c, E_POINTER);
    wr32(out, 0);
    com_ret(c, E_NOINTERFACE);
}
