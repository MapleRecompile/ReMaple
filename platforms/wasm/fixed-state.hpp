#pragma once
#include "../../runtime/byte-match.hpp"
#include "d3d8_program.h"

// One entry per D3D8 device. Match the inputs read by d3d8_fixed.cpp.
// Sampler IDs select live textures later in the rasterizer. Code generation
// only depends on whether a texture is bound at a given stage.
struct S7FixedState {
    d8::Layout layout;
    uint32_t width = 0, height = 0;
    uint32_t viewport[4]{}, stages[8][33]{}, render[4]{};
    bool viewport_set = false, bound[8]{};
    float matrices[3][16]{};
    D9ShaderBytes vs, ps;
    uint64_t vs_key = 0, ps_key = 0;
    float vertex[6][4]{}, pixel[3][4]{};
    static constexpr unsigned matrix_slots[]{24,2,3};
    static constexpr unsigned render_slots[]{137,28,60,29};

    bool restore(const d8::Layout &l, D9Pipeline &p, uint32_t w, uint32_t h) const {
        static_assert(sizeof(d8::Attribute)==8);
        if (!width || width!=w || height!=h || l.transformed!=layout.transformed ||
            l.attributes.size()!=layout.attributes.size() || l.attributes.empty() ||
            std::memcmp(l.attributes.data(), layout.attributes.data(), l.attributes.size()*sizeof(d8::Attribute)) ||
            !equal_bytes<sizeof stages>(stages,p.tss)) return false;
        for (unsigned i=0;i<8;++i)
            if (bound[i]!=bool(p.sampler_tex[i])) return false;
        for (unsigned i=0;i<4;++i)
            if (render[i]!=p.rs[render_slots[i]]) return false;
        if (l.transformed) {
            if (viewport_set!=p.viewport_set || std::memcmp(viewport,p.viewport,sizeof viewport)) return false;
        } else {
            for (unsigned i=0;i<3;++i)
                if (std::memcmp(matrices[i],p.transform[matrix_slots[i]],sizeof matrices[i])) return false;
        }
        p.vs=vs; p.ps=ps;
        p.vs_key=vs_key; p.ps_key=ps_key;
        std::memcpy(p.vconst,vertex,sizeof vertex);
        std::memcpy(p.pconst,pixel,sizeof pixel);
        return true;
    }

    void remember(const d8::Layout &l, const D9Pipeline &p, uint32_t w, uint32_t h) {
        layout=l; width=w; height=h;
        viewport_set=p.viewport_set;
        std::memcpy(viewport,p.viewport,sizeof viewport);
        std::memcpy(stages,p.tss,sizeof stages);
        for (unsigned i=0;i<8;++i) bound[i]=bool(p.sampler_tex[i]);
        for (unsigned i=0;i<4;++i) render[i]=p.rs[render_slots[i]];
        for (unsigned i=0;i<3;++i)
            std::memcpy(matrices[i],p.transform[matrix_slots[i]],sizeof matrices[i]);
        vs=p.vs; ps=p.ps;
        vs_key=p.vs_key; ps_key=p.ps_key;
        std::memcpy(vertex,p.vconst,sizeof vertex);
        std::memcpy(pixel,p.pconst,sizeof pixel);
    }
};
