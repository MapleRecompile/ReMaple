// Reduce only PS 2.0 register copies and a single modulation per channel.
// Track the exact expression reaching oC0. Unrecognized values cannot be
// used as outputs, including constants loaded into scratch registers.
struct Sprite {
    enum Source { unknown, diffuse, texel, product };
    Source out[4]{};
    bool valid=false, textured=false;
    explicit Sprite(const Program &p) {
        if(!p.pixel || p.major!=2) return;
        Source regs[32][4]{};
        for(const auto &ins:p.code){
            if(ins.ctrl || ins.dst.shift) return;
            Source *dst;
            if(ins.dst.type==R_TEMP && ins.dst.index<32) dst=regs[ins.dst.index];
            else if(ins.dst.type==R_COLOROUT && !ins.dst.index) dst=out;
            else return;
            if(ins.op!=OP_MOV && ins.op!=OP_TEX && ins.op!=OP_MUL) return;
            const auto &a=ins.src[0],&b=ins.src[1];
            if(ins.op==OP_TEX && (a.type!=R_ADDR || a.index || a.swz!=0xe4 ||
               a.mod || a.rel || b.type!=R_SAMPLER || b.index)) return;
            for(int k=0;k<4;++k) if(ins.dst.mask&(1u<<k)){
                auto read=[&](const Src &s){
                    if(s.rel || s.mod || s.swz!=0xe4) return unknown;
                    if(s.type==R_INPUT && !s.index) return diffuse;
                    return s.type==R_TEMP && s.index<32 ? regs[s.index][k] : unknown;
                };
                auto x=read(a), y=read(b);
                if(ins.op==OP_TEX) dst[k]=texel;
                else if(ins.op==OP_MOV) dst[k]=x;
                else dst[k]=((x==texel && y==diffuse)||(y==texel && x==diffuse))?product:unknown;
                // Interpolated diffuse and UNORM texture channels are already saturated.
            }
        }
        for(auto x:out){
            if(!x) return;
            if(x!=diffuse) textured=true;
        }
        valid=true;
    }
};
