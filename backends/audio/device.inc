// The K_DSOUND cooperative level starts at zero. All four valid levels
// are nonzero, so all interface views share the device's readiness state.
static uint32_t playback_device_error(uint32_t guid) {
    if (!guid) return DS_OK;
    if (!gm_valid(guid, 16)) return DSERR_INVALIDPARAM;
    const auto id = rd32(guid);
    // The browser exposes one playback endpoint for both default roles.
    if ((id == 0xdef00000u || id == 0xdef00002u) &&
        rd32(guid + 4) == 0x47ed9c6du && rd32(guid + 8) == 0xda4df1aau &&
        rd32(guid + 12) == 0x035c2b8fu) return DS_OK;
    if (!(id | rd32(guid + 4) | rd32(guid + 8) | rd32(guid + 12))) return DS_OK;
    return DSERR_NODRIVER;
}

static bool playback_ready(X86 *c) {
    const auto *ds = this_dsound(c);
    if (ds && ds->ds_coop) return true;
    com_ret(c, ds ? MAKE_DSHRESULT(170) : DSERR_INVALIDPARAM);
    return false;
}

void DS_Initialize(X86 *c) {
    auto *ds = this_dsound(c);
    if (!ds) {
        com_ret(c, DSERR_INVALIDPARAM);
        return;
    }
    if (ds->ds_coop) {
        com_ret(c, MAKE_DSHRESULT(130));
        return;
    }
    const auto error = playback_device_error(arg(c, 1));
    if (error == DS_OK) ds->ds_coop = 1; // DSSCL_NORMAL
    com_ret(c, error);
}
