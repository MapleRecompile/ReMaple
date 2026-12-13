#include <array>
#include <cassert>
#include <cstdint>
#include <cstdio>

constexpr int K_DSBUFFER=1;
struct Buffer {
    int kind=K_DSBUFFER;
    bool is_primary_buffer=false;
    int channel=-1;
    bool playing=false, looping=false;
    int cursor=42;
};
static std::array<Buffer,1024> buffers;
static std::array<bool,128> used,active;
static unsigned notifications;
static int dx_alloc_audio_channel() {
    for(int i=0;i<128;i++) if(!used[i]) { used[i]=true; return i; }
    return -1;
}
static void dx_free_audio_channel(int slot) {
    assert(used[slot] && !active[slot]);
    used[slot]=false;
}
static bool host_audio_is_playing(int slot){return active[slot];}
static void service_notifications(){ ++notifications; }
static unsigned com_object_count(){return buffers.size();}
static Buffer *com_get(unsigned id){return &buffers.at(id-1);}
#include "../../backends/audio/recycle-channels.inc"

int main() {
    for (int i=0;i<128;i++) {
        auto &b=buffers[i];
        b.channel=allocate_playback_channel();
        assert(b.channel==i);
        b.playing=active[i]=true;
    }
    assert(!notifications);
    assert(allocate_playback_channel()==-1);
    buffers[1].looping=true;
    active[1]=false;
    for (int i=2;i<128;i++) active[i]=false;
    buffers[2].playing=false;
    for (int i=128;i<1024;i++) {
        auto &b=buffers[i];
        b.channel=allocate_playback_channel();
        assert(b.channel>1);
        b.playing=true;
    }
    assert(buffers[0].channel==0 && buffers[1].channel==1);
    assert(buffers[2].channel==-1 && buffers[2].cursor==42);
    assert(buffers[3].channel==-1 && !buffers[3].playing);
    assert(notifications>1);
}
