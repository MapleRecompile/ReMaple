// Run the existing DirectSound buffer tests, then add a known overload
// before the mixer's original clipper using its offline music callback.
#include "sound-fixture.inc"

static void transient(void *,float *l,float *r,uint32_t frames) {
    for(uint32_t i=0;i<frames;++i){
        l[i]+=i<2?1.25f:.125f;
        r[i]-=i<2?1.5f:.25f;
    }
}
int main(){
    assert(host_audio_offline_begin(48000,4096));
    configure();volume();cursor();ring();
    left.clear();right.clear();
    host_audio_set_music_source(transient,nullptr);
    float peak=0;
    assert(host_audio_offline_render(256,&peak)==256);
    assert(left.size()==256 && right.size()==256);
    for(unsigned i=0;i<2;i++) {
#ifdef TEST_PEAK
        assert(left[i]>0 && right[i]<-.875f && right[i]>-1);
        assert(std::fabs(left[i]*1.5f+right[i]*1.25f)<1.e-6f);
#else
        assert(left[i]==1 && right[i]==-1);
#endif
    }
#ifdef TEST_PEAK
    assert(!host_audio_clipped_samples() && peak<1);
#else
    assert(host_audio_clipped_samples()==4 && peak==1);
#endif
    for(unsigned i=2;i<256;i++)assert(left[i]==.125f && right[i]==-.25f);
    host_audio_set_music_source(nullptr,nullptr);
    host_audio_offline_end();
}
