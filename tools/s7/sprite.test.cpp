#include "../vendor/recomp-kit/dx/d3d9_shader.h"
#include <cassert>
using namespace d9sh;
#include "../../platforms/wasm/sprite.hpp"

int main() {
    Program ps;
    ps.pixel=true;
    ps.major=2;
    ps.code={
        {OP_TEX,{R_TEMP,2},{{R_ADDR,0},{R_SAMPLER,0}},2,true},
        {OP_MUL,{R_COLOROUT,0,7},{{R_TEMP,2},{R_INPUT,0}},2,true},
        {OP_MOV,{R_COLOROUT,0,8},{{R_TEMP,2}},1,true}
    };
    const Sprite mixed(ps);
    assert(mixed.valid && mixed.textured && mixed.out[0]==Sprite::product &&
           mixed.out[3]==Sprite::texel);
    for(unsigned i=0;i<3;++i){
        auto variant=ps;
        variant.code[i].src[0].mod=1;
        assert(!Sprite(variant).valid);
        variant=ps;
        variant.code[i].src[0].swz=0xff;
        assert(!Sprite(variant).valid);
    }
    ps.code[0].src[1].index=1;
    assert(!Sprite(ps).valid);
    ps.code={{OP_MOV,{R_COLOROUT,0},{{R_INPUT,0}},1,true}};
    assert(Sprite(ps).valid && !Sprite(ps).textured);
    ps.code[0].dst.mask=7;
    assert(!Sprite(ps).valid);
}
