// Match a short 48 kHz mono mix to a decoded reference, allowing arbitrary gain.
#include <algorithm>
#include <cassert>
#include <cmath>
#include <cstdio>
#include <fstream>
#include <random>
#include <string>
#include <vector>

using Audio=std::vector<float>;
static Audio read_audio(const char* file) {
    std::ifstream input(file,std::ios::binary|std::ios::ate);
    auto bytes=input.tellg();
    assert(bytes>0 && bytes%4==0);
    Audio audio(bytes/4);
    input.seekg(0);
    assert(input.read(reinterpret_cast<char*>(audio.data()),bytes));
    return audio;
}

static Audio means(const Audio& audio,int width) {
    Audio result(audio.size()/width);
    for (size_t i=0;i<result.size();++i)
        for (int j=0;j<width;++j) result[i]+=audio[i*width+j]/width;
    return result;
}

struct Match { double score; size_t sample; };
static Match search(const Audio& ref,const Audio& mix,size_t start,size_t end) {
    assert(!mix.empty() && mix.size()<=ref.size());
    double energy=0;
    for (float sample:mix) energy+=sample*sample;
    Match best{};
    if (energy<1e-10) return best;
    end=std::min(end,ref.size()-mix.size());
    for (size_t i=start;i<=end;++i) {
        double cross=0,power=0;
        for (size_t j=0;j<mix.size();++j) {
            double sample=ref[i+j];
            cross+=mix[j]*sample;
            power+=sample*sample;
        }
        if (power<1e-10) continue;
        double score=cross/std::sqrt(energy*power);
        if (score>best.score) best={score,i};
    }
    return best;
}

static Match match(const Audio& ref,const Audio& mix) {
    constexpr size_t block=48;
    auto rough=search(means(ref,block),means(mix,block),0,ref.size()).sample*block;
    return search(ref,mix,rough>block ? rough-block : 0,rough+block);
}

int main(int argc,char** argv) {
    if (argc==1) {
        std::mt19937 rng(42);
        std::normal_distribution<float> noise;
        Audio ref(240000), mix(32768);
        for (auto& sample:ref) sample=noise(rng);
        for (auto& sample:mix) sample=noise(rng);
        assert(match(ref,mix).score<0.2);
        for (size_t i=0;i<mix.size();++i) mix[i]=0.2f*ref[i+19237]+0.01f*mix[i];
        auto result=match(ref,mix);
        assert(result.sample==19237 && result.score>0.99);
        assert(match(ref,Audio(32768)).score==0);
        return 0;
    }
    const auto ref=read_audio(argv[1]);
    for (int i=2;i<argc;++i) {
        auto mix=read_audio(argv[i]);
        assert(mix.size()==32768);
        const auto result=match(ref,mix);
        std::printf("%.6f %zu\n",result.score,result.sample);
    }
}
