// Recognize the exact VS 2.0 arithmetic and output moves emitted by
// d3d8_fixed.cpp. Inputs and constants are fetched anew for every draw.
struct FixedVertex {
    bool valid=false, rhw=false;
    uint32_t source[10]{};
    V4 literals[10]{};
    explicit FixedVertex(const Program &p) {
        if (!p.ok || p.pixel || p.major!=2 || p.relative) return;
        rhw=p.code.size()==14;
        if (!rhw && p.code.size()!=11) return;
        auto src=[](const Src &s,unsigned type,unsigned index,unsigned swz=0xe4) {
            return s.type==type && s.index==index && s.swz==swz && !s.mod && !s.rel;
        };
        auto dst=[](const Inst &i,unsigned op,unsigned n,unsigned type,unsigned index,unsigned mask) {
            return i.op==op && i.nsrc==n && i.has_dst && !i.ctrl && !i.dst.saturate &&
                   !i.dst.shift && i.dst.type==type && i.dst.index==index && i.dst.mask==mask;
        };
        const auto &a=p.code[0];
        if (rhw) {
            const auto &b=p.code[1], &c=p.code[2], &d=p.code[3];
            if (!dst(a,OP_RCP,1,R_TEMP,0,8) || !src(a.src[0],R_INPUT,0,255) ||
                !dst(b,OP_MAD,3,R_TEMP,0,7) || !src(b.src[0],R_INPUT,0) ||
                !src(b.src[1],R_CONST,4) || !src(b.src[2],R_CONST,5) ||
                !dst(c,OP_MUL,2,R_RASTOUT,0,7) || !src(c.src[0],R_TEMP,0) ||
                !src(c.src[1],R_TEMP,0,255) || !dst(d,OP_MOV,1,R_RASTOUT,0,8) ||
                !src(d.src[0],R_TEMP,0,255) || p.defs.count(4) || p.defs.count(5)) return;
        } else {
            if (!dst(a,OP_M4X4,2,R_RASTOUT,0,15) || !src(a.src[0],R_INPUT,0) ||
                !src(a.src[1],R_CONST,0)) return;
            for (unsigned i=0;i<4;++i) if (p.defs.count(i)) return;
        }
        for (unsigned k=0;k<10;++k) {
            const auto &i=p.code[(rhw?4:1)+k];
            const auto &s=i.src[0];
            if (!dst(i,OP_MOV,1,k<2?R_ATTROUT:R_TEXCRDOUT,k<2?k:k-2,15)) return;
            if (s.index<16 && src(s,R_INPUT,s.index)) source[k]=s.index;
            else if (src(s,R_CONST,s.index) && p.defs.count(s.index)) {
                source[k]=16;
                std::memcpy(literals[k].v,p.defs.at(s.index).data(),sizeof literals[k].v);
            } else return;
        }
        valid=true;
    }

    void shade(Out &o,const V4 *inputs,const D9Pipeline &pl) const {
        const auto &v=inputs[0];
        if (rhw) {
            const float w=v[3]!=0 ? 1.0f/v[3] : 3.4e38f;
            for (int k=0;k<3;++k) o.pos[k]=(v[k]*pl.vconst[4][k]+pl.vconst[5][k])*w;
            o.pos[3]=w;
        } else {
            for (int k=0;k<4;++k) {
                float d=0;
                for (int j=0;j<4;++j) d+=v[j]*pl.vconst[k][j];
                o.pos[k]=d;
            }
        }
        for (int k=0;k<10;++k)
            o.attr[k]=source[k]<16 ? inputs[source[k]] : literals[k];
    }
};
