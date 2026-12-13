# Give repeatedly locked CPU surfaces bounded guest backing while they are idle.
macro(s4_patch_surface_stage anchor replacement)
    string(FIND "${S4_D3D9_CODE}" "${anchor}" offset)
    if(offset LESS 0)
        message(FATAL_ERROR "The pinned D3D9 surface staging code changed")
    endif()
    string(REPLACE "${anchor}" "${replacement}" S4_D3D9_CODE "${S4_D3D9_CODE}")
endmacro()

set(S4_STAGE_LOCK [=[static uint32_t stage_lock(ComObj *o, uint32_t lo = 0, uint32_t hi = ~0u) {]=])
s4_patch_surface_stage("${S4_STAGE_LOCK}"
    "#include \"${CMAKE_CURRENT_LIST_DIR}/d3d9-surface-stage.inc\"\n\n${S4_STAGE_LOCK}")
s4_patch_surface_stage([=[    if (o->pixels)
        return gm_ptr(o->pixels);
    return o->blob.empty() ? nullptr : o->blob.data();]=] [=[    if (o->pixels)
        return gm_ptr(o->pixels);
    if (o->kind == K_D3D9SURFACE && o->stage)
        return gm_ptr(o->stage);
    return o->blob.empty() ? nullptr : o->blob.data();]=])
s4_patch_surface_stage([=[        if (keeps_stage(o)) {]=] [=[        if (o->kind == K_D3D9SURFACE && o->stage) {
            remove_idle_surface_stage(o);
            o->pixels = o->stage;
        } else if (keeps_stage(o)) {]=])
s4_patch_surface_stage([=[    if (--o->lock_count == 0 && o->pixels) {]=] [=[    if (--o->lock_count == 0 && o->pixels) {
        if (can_retain_surface_stage(o)) {
            retain_surface_stage(o);
            o->lock_lo = o->lock_hi = 0;
            d9_raster_invalidate(o->id);
            gpu_after_unlock(o, 0, static_cast<uint32_t>(o->blob.size()));
            return;
        }]=])
s4_patch_surface_stage([=[    // A buffer released while locked: its lock pointer may be the kept copy.]=]
    [=[    if (o->kind == K_D3D9SURFACE)
        remove_idle_surface_stage(o);
    // A resource released while locked: its lock pointer may be the kept copy.]=])
s4_patch_surface_stage([=[        host_d9_texture_read(id, r.face, r.level, s->blob.data(), s->pitch);]=]
    [=[        host_d9_texture_read(id, r.face, r.level, resource_bytes(s), s->pitch);]=])
s4_patch_surface_stage([=[void d3d9_reset() {]=] [=[void d3d9_reset() {
    s4_release_surface_stage();]=])
