#ifdef NDEBUG
#undef NDEBUG
#endif
// sound-bodies.inc here is generated from the device trial. Keep the old
// negative controls and run the entire mixer suite after device setup.
#include "mixer-fixture.inc"

static void pending(){
    wr32(128,0xabcd);
    for(auto fn:{DS_GetCaps, DS_CreateSoundBuffer, DS_DuplicateSoundBuffer, DS_SetCooperativeLevel,
                 DS_Compact, DS_GetSpeakerConfig, DS_SetSpeakerConfig, DS_VerifyCertification}){
        assert(call(fn,{2,128,128,0})==MAKE_DSHRESULT(170));
        assert(rd32(128)==0xabcd && !device.ds_coop && !device.ds_hwnd);
        assert(call(fn,{0,128,128,0})==DSERR_INVALIDPARAM);
    }
}
int main(){
    pending();
    assert(call(DS_Initialize,{0,0})==DSERR_INVALIDPARAM);
    assert(call(DS_Initialize,{2,sizeof arena-15})==DSERR_INVALIDPARAM);
    constexpr unsigned guid=256,out=512;
    assert(!call(DS_Initialize,{2,guid}) && device.ds_coop==1); // GUID_NULL
    device={};
    wr32(guid,0xdef00001);
    wr32(guid+4,0x47ed9c6d);
    wr32(guid+8,0xda4df1aa);
    wr32(guid+12,0x035c2b8f);
    assert(call(DS_Initialize,{2,guid})==DSERR_NODRIVER);
    pending();
    assert(call(direct_factory::DirectSoundCreate,{guid,out,0})==DSERR_NODRIVER && !rd32(out));
    wr32(guid,0xdef00000);
    wr32(guid+12,0);
    assert(call(DS_Initialize,{2,guid})==DSERR_NODRIVER);
    wr32(guid+12,0x035c2b8f);
    for(auto id:{0xdef00000u,0xdef00002u}){
        wr32(guid,id);
        device={};
        assert(!call(DS_Initialize,{2,guid}) && device.ds_coop==1);
        assert(call(DS_Initialize,{2,0})==MAKE_DSHRESULT(130));
        assert(!call(direct_factory::DirectSoundCreate,{guid,out,0}) && device.ds_coop==1);
        assert(call(DS_Initialize,{rd32(out),guid})==MAKE_DSHRESULT(130));
    }
    assert(!call(direct_factory::DirectSoundCreate,{0,out,0}) && rd32(out)==2);
    assert(call(DS_Initialize,{2,0})==MAKE_DSHRESULT(130));
    device={};
    assert(!call(DS_Initialize,{2,0}));
    for(unsigned level=1;level<=4;++level){
        assert(!call(DS_SetCooperativeLevel,{2,56,level}));
        assert(device.ds_coop==level && device.ds_hwnd==56);
        assert(call(DS_Initialize,{2,0})==MAKE_DSHRESULT(130));
    }
    for(auto level:{0u,5u,~0u}){
        assert(call(DS_SetCooperativeLevel,{2,1,level})==DSERR_INVALIDPARAM);
        assert(device.ds_coop==4 && device.ds_hwnd==56);
    }
    memset(arena,0,sizeof arena);
    assert(host_audio_offline_begin(48000,4096));
    configure();volume();cursor();ring();
    host_audio_offline_end();
}
