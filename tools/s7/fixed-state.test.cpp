#include "fixed-state.hpp"
#include <cassert>
#include "d3d9_shader.h"
using namespace d9sh;
struct V4 {
    float v[4]{};
    float &operator[](int i) {return v[i];}
    float operator[](int i) const {return v[i];}
};
struct Out { V4 pos,attr[10]; };
#include "fixed-vertex.hpp"

int main() {
    S7FixedState cache;
    D9Pipeline p;
    d8::Layout l;
    l.attributes = {{0,0,3,0,0,0},{0,16,4,10,0,1},{0,20,1,5,0,2}};
    l.transformed = true;
    p.sampler_tex[0]=1;
    p.rs[137]=0;
    auto hit = [&]{return cache.restore(l,p,800,600);};
    auto generate = [&]{
        d8::FixedPrograms result;
        std::string why;
        assert(d8::fixed_programs(l,p,800,600,&result,&why));
        return result;
    };
    for (bool transformed : {true,false}) {
        l.transformed=transformed;
        assert(!hit());
        auto ref=generate();
        p.vs.bytes=std::make_shared<const std::vector<uint8_t>>(ref.vertex);
        p.ps.bytes=std::make_shared<const std::vector<uint8_t>>(ref.pixel);
        std::memcpy(p.vconst,ref.vertex_constants,sizeof ref.vertex_constants);
        std::memcpy(p.pconst,ref.pixel_constants,sizeof ref.pixel_constants);
        auto program=program_for(ref.vertex);
        FixedVertex vertex(program);
        assert(vertex.valid && vertex.rhw==transformed);
        V4 inputs[16]{{{200,150,1,0.5f}},{{1,0,0,1}},{{0.3f,0.4f,0,1}}};
        Out out;
        vertex.shade(out,inputs,p);
        assert(out.attr[0][0]==1 && out.attr[0][1]==0 && out.attr[2][0]==0.3f);
        if (transformed) assert(out.pos[0]==-1 && out.pos[1]==1 && out.pos[3]==2);
        else for (int i=0;i<4;++i) {
            float dot=0;
            for (int j=0;j<4;++j) dot+=inputs[0][j]*p.vconst[i][j];
            assert(out.pos[i]==dot);
        }
        program.code.back().src[0].mod=1;
        assert(!FixedVertex(program).valid);
        program=program_for(ref.vertex);
        program.code[0].dst.saturate=true;
        assert(!FixedVertex(program).valid);
        cache.remember(l,p,800,600);
        p.vs={}; p.ps={}; p.vconst[0][0]=123; p.pconst[0][0]=456;
        p.sampler_tex[0]++;
        assert(hit());
        auto fresh=generate();
        assert(p.vs.vec()==fresh.vertex && p.ps.vec()==fresh.pixel);
        assert(!std::memcmp(p.vconst,fresh.vertex_constants,sizeof fresh.vertex_constants));
        assert(!std::memcmp(p.pconst,fresh.pixel_constants,sizeof fresh.pixel_constants));
        assert(!cache.restore(l,p,1024,768));
        p.sampler_tex[1]=7; assert(!hit()); p.sampler_tex[1]=0;
        l.attributes[1].reg++; assert(!hit()); l.attributes[1].reg--;
        p.tss[0][1]++; assert(!hit()); p.tss[0][1]--;
        for (auto index : {137,28,29,60}) {
            p.rs[index]++; assert(!hit()); p.rs[index]--;
        }
        if (transformed) {
            p.viewport_set=true; assert(!hit()); p.viewport_set=false;
        } else {
            for (auto index : {24,2,3}) {
                p.transform[index][0]++; assert(!hit()); p.transform[index][0]--;
            }
        }
        assert(hit());
    }
}
