// The renderer caches decoded pixels and uploads complete surface levels.
// A level-zero dirty region covers the corresponding region of every mip.
// Invalidate whole levels conservatively, as on a surface unlock.
void Tex_AddDirtyRect(X86 *c) {
    ComObj *texture = com_this_arg(c);
    ComObj *base = texture_level(texture, 0);
    const uint32_t rect = arg(c, 1);
    if (!base || (rect && !gm_valid(rect, 16))) {
        com_ret(c, D3DERR_INVALIDCALL);
        return;
    }
    if (rect) {
        const uint32_t left = rd32(rect), top = rd32(rect + 4);
        const uint32_t right = rd32(rect + 8), bottom = rd32(rect + 12);
        if (left >= right || top >= bottom || right > base->width || bottom > base->height) {
            com_ret(c, D3DERR_INVALIDCALL);
            return;
        }
    }
    const size_t levels = std::max<size_t>(1, texture->surfaces.size());
    for (size_t i = 0; i < levels; ++i) {
        ComObj *surface = i ? texture_level(texture, uint32_t(i)) : base;
        if (!surface)
            continue;
        // A dirty notification by itself carries no replacement pixels.
        // Preserve newer GPU contents before queuing a whole-level upload.
        gpu_before_lock(surface);
        d9_raster_invalidate(surface->id);
        gpu_after_unlock(surface, 0, uint32_t(surface->blob.size()));
    }
    com_ret(c, D3D_OK9);
}
