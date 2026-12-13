# Apply only after write-cursor.cmake has validated the SDK revision.
s4_sound_replace([=[// Initialize(lpGuid): an object from DirectSoundCreate is already initialised
// and one from CoCreateInstance is not; both are the same host object here,
// and the default device is the only device, so it succeeds either way.
void DS_Initialize(X86 *c) {
    com_ret(c, DS_OK);
}]=] "")
s4_sound_replace("void DS_CreateSoundBuffer(X86 *c) {"
    "#include \"${CMAKE_CURRENT_LIST_DIR}/device.inc\"\nvoid DS_CreateSoundBuffer(X86 *c) {")
foreach(method IN ITEMS CreateSoundBuffer GetCaps DuplicateSoundBuffer SetCooperativeLevel
        Compact GetSpeakerConfig SetSpeakerConfig VerifyCertification)
    s4_sound_replace("void DS_${method}(X86 *c) {"
        "void DS_${method}(X86 *c) {\n    if (!playback_ready(c)) return;")
endforeach()
s4_sound_replace("    ds->ds_hwnd = arg(c, 1);" [=[    if (arg(c, 2) < 1 || arg(c, 2) > 4) {
        com_ret(c, DSERR_INVALIDPARAM);
        return;
    }
    ds->ds_hwnd = arg(c, 1);]=])
s4_sound_replace("    ComObj *ds = com_new(K_DSOUND);" [=[    const auto error = playback_device_error(arg(c, 0));
    if (error != DS_OK) {
        com_ret(c, error);
        return;
    }
    ComObj *ds = com_new(K_DSOUND);
    ds->ds_coop = 1;]=])
