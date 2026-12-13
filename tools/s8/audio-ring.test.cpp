// Build the production sink in this translation unit to seed the wrap point.
#include "audio.cpp"

static Sink producer;
extern "C" {
EMSCRIPTEN_KEEPALIVE int start_ring(uint32_t start){
    ring.read=start;
    ring.write=start;
    ring.active=1;
    return producer.start(48000,[frame=uint32_t{}](float *left,float *right,uint32_t n) mutable {
        for(uint32_t i=0;i<n;++i){
            const float sample=float(++frame)/262144;
            left[i]+=sample;
            right[i]-=sample;
        }
    });
}
EMSCRIPTEN_KEEPALIVE void pause_ring(int pause){producer.pause(pause!=0);}
EMSCRIPTEN_KEEPALIVE void stop_ring(){producer.stop();}
}
