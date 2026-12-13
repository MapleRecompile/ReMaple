# The locked D3D8 device requests D3DFMT_R5G6B5. Keep 16-bit guest storage,
# including clears, color masks and destination blending.
set(raster "${POP_ROOT}/dx/d3d9_raster.cpp")
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${raster}")
file(READ "${raster}" code)
macro(s7_patch variable old new)
    string(FIND "${${variable}}" "${old}" match)
    if(match LESS 0)
        message(FATAL_ERROR "Pinned RGB565 adapter boundary changed: ${old}")
    endif()
    string(REPLACE "${old}" "${new}" ${variable} "${${variable}}")
endmacro()
s7_patch(code "void rgb565(uint16_t c, uint8_t *o)" [=[
void store565(uint8_t *p,const uint8_t *bgra) {
    const uint16_t packed=((bgra[2]*31+127)/255<<11) |
                           ((bgra[1]*63+127)/255<<5) | ((bgra[0]*31+127)/255);
    std::memcpy(p,&packed,2);
}
void rgb565(uint16_t c, uint8_t *o)]=])
s7_patch(code "rt.pitch < uint64_t(rt.width) * 4" "rt.pitch < uint64_t(rt.width) * (rt.format==23 ? 2 : 4)")
s7_patch(code "rt.format != 21 && rt.format != 22" "rt.format != 21 && rt.format != 22 && rt.format != 23")
s7_patch(code "std::memcpy(rt.data + size_t(y) * rt.pitch + size_t(x) * 4, &color, 4);" [=[
                {
                    auto row=rt.data + size_t(y)*rt.pitch;
                    if(rt.format==23) store565(row+x*2,reinterpret_cast<const uint8_t*>(&color));
                    else std::memcpy(row+x*4,&color,4);
                }]=])
s7_patch(code "uint8_t *o = pixels + (size_t)y * rt.pitch + (size_t)x * 4;" [=[
                uint8_t temp[4];
                auto dest = pixels + (size_t)y * rt.pitch + (size_t)x * (rt.format==23 ? 2 : 4);
                auto o = dest;
                if(rt.format==23) {
                    rgb565(dest[0] | dest[1]<<8,temp);
                    std::swap(temp[0],temp[2]);
                    temp[3]=255;
                    o=temp;
                }]=])
s7_patch(code [=[                }
            }
        }
    };

    const uint32_t instances]=] [=[                }
                if(rt.format==23) store565(dest,temp);
            }
        }
    };

    const uint32_t instances]=])
# Preserve constant depth exactly, including z=1. The independent float
# barycentrics need not sum to 1 and can reject a whole row on the far plane.
s7_patch(code [=[const float z = w0 * v[0]->pos[2] * iw[0] + w1 * v[1]->pos[2] * iw[1] +
                                w2 * v[2]->pos[2] * iw[2];]=] [=[const float za=v[0]->pos[2]*iw[0], zb=v[1]->pos[2]*iw[1], zc=v[2]->pos[2]*iw[2];
                const float z=za + w1*(zb-za) + w2*(zc-za);]=])

get_target_property(sources recomp_dx SOURCES)
list(REMOVE_ITEM sources "d3d9_raster.cpp")
# The upstream sampling loop assumes four bytes per pixel.
s7_patch(S4_D3D9_CODE "if (bb && bbytes) {" "if (bb && bbytes && bb->bpp == 32 && bb->pitch >= bb->width*4) {")
s7_patch(S4_D3D9_CODE "if (bb && bbytes && bb->bpp == 32) {" "if (bb && bbytes && (bb->bpp == 32 || (bb->bpp == 16 && bb->rmask == 23))) {")
s7_patch(S4_D3D9_CODE "host_present(bbytes, (int)bb->width, (int)bb->height, 32," "host_present(bbytes, (int)bb->width, (int)bb->height, bb->bpp,")
file(CONFIGURE OUTPUT "${CMAKE_BINARY_DIR}/generated/s4_d3d9.cpp" CONTENT "${S4_D3D9_CODE}" @ONLY)

# Avoid a full shader machine and repeated texture lookup per sprite pixel.
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${CMAKE_CURRENT_LIST_DIR}/sprite.hpp")
file(READ "${CMAKE_CURRENT_LIST_DIR}/sprite.hpp" sprite)
s7_patch(code "V4 sample(const D9Pipeline &pl, uint32_t stage, const V4 &uv) {" "${sprite}
V4 sample_decoded(const D9Pipeline &pl, uint32_t stage, const V4 &uv,const Decoded *t) {")
s7_patch(code "    const Decoded *t = texture_rgba(pl.sampler_tex[stage]);" "")
s7_patch(code "return sample(*pl, stage, coord);" "return sample_decoded(*pl, stage, coord, stage<16?texture_rgba(pl->sampler_tex[stage]):nullptr);")
s7_patch(code "    auto draw_triangle =" [=[
    Sprite sprite(ps);
    auto image=sprite.valid && sprite.textured ? texture_rgba(pl.sampler_tex[0]) : nullptr;
    bool checked=false;
    auto draw_triangle =]=])
s7_patch(code "                Machine m;
                m.p = &ps;" [=[
                V4 col;
                if(sprite.valid){
                    V4 uv,diff;
                    auto interp=[&](int k,int j){
                        return (w0*iw[0]*v[0]->attr[k][j] + w1*iw[1]*v[1]->attr[k][j] +
                                w2*iw[2]*v[2]->attr[k][j])/q;
                    };
                    uv[0]=interp(2,0);
                    uv[1]=interp(2,1);
                    const V4 tex=sprite.textured?sample_decoded(pl,0,uv,image):V4{};
                    for(int j=0;j<4;++j){
                        diff[j]=std::clamp(interp(0,j),0.f,1.f);
                        col[j]=sprite.out[j]==Sprite::diffuse ? diff[j] :
                               sprite.out[j]==Sprite::texel ? tex[j] : tex[j]*diff[j];
                    }
                }
                if(!sprite.valid || !checked){
                Machine m;
                m.p = &ps;]=])
s7_patch(code "                V4 col = ps.major >= 2 ? m.oc[0] : m.r[0];" [=[
                const V4 reference=ps.major >= 2 ? m.oc[0] : m.r[0];
                if(sprite.valid){
                    for(int j=0;j<4;++j) if(col[j]!=reference[j]) sprite.valid=false;
                    checked=true;
                    static unsigned checks;
                    if(sprite.valid && ++checks==1000) std::puts("S7_SPRITE matched=1000");
                }
                col=reference;
                }]=])
s7_patch(code "#include <algorithm>" [=[
#include <algorithm>
#include <emscripten.h>
double raster_ms;
int draw_count,other_count;
bool sample_raster;
struct S7Timer {
    double start=sample_raster ? emscripten_get_now() : -1;
    ~S7Timer(){ if(start>=0) raster_ms+=emscripten_get_now()-start; }
};
]=])
s7_patch(code "    Sprite sprite(ps);" [=[
    S7Timer timed;
    ++draw_count;
    Sprite sprite(ps);
    if(!sprite.valid) ++other_count;
    using namespace tile_batch;
    finish();
    if(tile_batch::target!=rt.data) flush();
    tile_batch::surface=target->id;
    tile_batch::target=rt.data;
]=])
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${CMAKE_CURRENT_LIST_DIR}/triangles.hpp")
file(READ "${CMAKE_CURRENT_LIST_DIR}/triangles.hpp" tile_code)
s7_patch(code "double raster_ms;" "${tile_code}
double raster_ms;")
s7_patch(code "struct Decoded {" "struct Decoded {
    mutable uint32_t upload_epoch=0, atlas_offset=0;")
# For a validated full RGB565 color clear the previous picture is no
# longer an input. Other clears, including depth and partial rectangles,
# still drain and restore the completed framebuffer before writing.
s7_patch(code "    for (uint32_t r = 0; r < std::max(count, 1u); ++r) {" [=[
    if (flags==1 && count==0 && rt.format==23 && rt.width==800 && rt.height==600 &&
        rt.pitch==1600 && left==0 && top==0 && right==800 && bottom==600) {
        tile_batch::overwrite(target->id,rt.data);
        tile_batch::flush();
        uint16_t packed;
        store565(reinterpret_cast<uint8_t*>(&packed),reinterpret_cast<const uint8_t*>(&color));
        if (uint8_t(packed)==uint8_t(packed>>8))
            std::memset(rt.data,uint8_t(packed),960000);
        else {
            for (unsigned x=0;x<800;++x) std::memcpy(rt.data+2*x,&packed,2);
            for (unsigned n=1;n<600;n*=2)
                std::memcpy(rt.data+1600*n,rt.data,1600*std::min(n,600-n));
        }
        d9_raster_invalidate(target->id);
        return true;
    }
    tile_batch::flush();
    for (uint32_t r = 0; r < std::max(count, 1u); ++r) {]=])

s7_patch(code "        for (int y = y0; y <= y1; ++y) {" [=[
        if(x0>x1 || y0>y1) return;
        const auto &sampler=pl.sampler_state[0];
        const bool normal=src_blend==5 && dst_blend==6;
        const bool glow=src_blend==10 && dst_blend==1;
        const bool compatible=rt.format==23 && rt.width==800 && rt.height==600 && rt.pitch==1600 &&
            sprite.valid && image && image->rgba.size()/4<=capacity &&
            std::all_of(sprite.out,sprite.out+4,[](auto e){return e==Sprite::product;}) &&
            sampler[1]==3 && sampler[2]==3 && !alpha_test && !depth_test &&
            blend && (normal||glow) && pl.rs[171]==1 && (pl.rs[168]&7)==7 &&
            iw[0]==iw[1] && iw[0]==iw[2] && v[0]->pos[2]==v[1]->pos[2] &&
            v[0]->pos[2]==v[2]->pos[2] && v[0]->pos[2]>=0 && v[0]->pos[2]*iw[0]<=1;
        if(compatible){
            if(triangles.size()>=8192 || entries>1000000) flush();
            if(image->upload_epoch!=epoch){
                const size_t size=image->rgba.size()/4;
                if(cursor+size>capacity){flush(); ++epoch; cursor=0;}
                image->upload_epoch=epoch;
                image->atlas_offset=cursor;
                auto offset=uploads.size();
                uploads.resize(offset+size);
                std::memcpy(uploads.data()+offset,image->rgba.data(),size*4);
                cursor+=size;
            }
            const uint32_t id=triangles.size();
            Triangle t{};
            for(int i=0;i<3;++i){
                t.point[i][0]=sx[i]; t.point[i][1]=sy[i];
                t.point[i][2]=v[i]->attr[2][0]; t.point[i][3]=v[i]->attr[2][1];
                for(int k=0;k<4;++k)t.color[i][k]=v[i]->attr[0][k];
            }
            t.rect[0]=x0;t.rect[1]=y0;t.rect[2]=x1;t.rect[3]=y1;
            t.texture[0]=image->atlas_offset;t.texture[1]=image->width;t.texture[2]=image->height;
            t.texture[3]=(sampler[5]==1?1:0)|(glow?2:0);
            triangles.push_back(t);
            for(int y=y0/16;y<=y1/16;++y) for(int x=x0/16;x<=x1/16;++x){
                bins[y*50+x].push_back(id);
                ++entries;
            }
            return;
        }
        flush();
        for (int y = y0; y <= y1; ++y) {]=])

set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${CMAKE_CURRENT_LIST_DIR}/fixed-vertex.hpp")
file(READ "${CMAKE_CURRENT_LIST_DIR}/fixed-vertex.hpp" vertex_code)
s7_patch(code "// Rasterization" "${vertex_code}
// Rasterization")
s7_patch(code "    auto shade_vertex =" "    const FixedVertex fixed_vertex(vs);
    auto shade_vertex =")
s7_patch(code "        Machine m;
        m.p = &vs;
        m.pl = &pl;" "        V4 inputs[16];")
s7_patch(code "m.in[d.index & 15] = fetch(data + offset, e);" "inputs[d.index & 15] = fetch(data + offset, e);")
s7_patch(code "        m.run();
        Out o;
        o.pos = m.opos;" [=[
        Out o;
        if (fixed_vertex.valid) {
            fixed_vertex.shade(o,inputs,pl);
        } else {
        Machine m;
        m.p = &vs;
        m.pl = &pl;
        std::memcpy(m.in,inputs,sizeof inputs);
        m.run();
        o.pos = m.opos;]=])
s7_patch(code "            o.attr[2 + k] = m.ot[k];" "            o.attr[2 + k] = m.ot[k];
        }")

# Reuse the parsed layout only when the complete declaration still matches.
s7_patch(code "    std::vector<Elem> elems = elements(declaration);" [=[
    static thread_local std::vector<uint8_t> previous_decl;
    static thread_local std::vector<Elem> elems;
    if (previous_decl != declaration) {
        elems = elements(declaration);
        previous_decl = declaration;
    }
]=])
# A sprite uses four distinct vertices. Keep references stable, even if a
# larger draw spills into the regular per-instance hash table.
s7_patch(code "    std::unordered_map<int64_t, Out> transformed;" [=[
    int64_t local_keys[4];
    Out local_vertices[4];
    unsigned used_vertices = 0;
    std::unordered_map<int64_t, Out> transformed;
]=])
s7_patch(code "        auto it = transformed.find(vi);" [=[
        for (unsigned i=0; i<used_vertices; ++i)
            if (local_keys[i]==vi) return local_vertices[i];
        auto it = transformed.find(vi);
]=])
s7_patch(code "        return transformed[vi] = o;" [=[
        if (used_vertices<4) {
            local_keys[used_vertices]=vi;
            return local_vertices[used_vertices++]=o;
        }
        return transformed[vi] = o;
]=])
s7_patch(code "        transformed.clear();" "        used_vertices=0;
        transformed.clear();")
# Retain immutable bytecode so allocation reuse cannot alias a prior shader.
# program_for owns stable entries. Keep per-draw fallback decisions local.
s7_patch(code [=[
    const Program &vs = program_for(pl.vs.vec());
    const Program &ps = program_for(pl.ps.vec());
]=] [=[
    static thread_local D9ShaderBytes last_vs, last_ps;
    static thread_local const Program *vp=nullptr, *pp=nullptr;
    if (!vp || last_vs.bytes!=pl.vs.bytes) {
        vp=&program_for(pl.vs.vec());
        last_vs=pl.vs;
    }
    if (!pp || last_ps.bytes!=pl.ps.bytes) {
        pp=&program_for(pl.ps.vec());
        last_ps=pl.ps;
    }
    const Program &vs=*vp, &ps=*pp;
]=])
s7_patch(code "    const FixedVertex fixed_vertex(vs);" [=[
    static thread_local const Program *vertex_key=&vs;
    static thread_local FixedVertex vertex_template(vs);
    if (vertex_key!=&vs) {
        vertex_template=FixedVertex(vs);
        vertex_key=&vs;
    }
    const FixedVertex &fixed_vertex=vertex_template;
]=])
s7_patch(code "    Sprite sprite(ps);" [=[
    static thread_local const Program *pixel_key=&ps;
    static thread_local Sprite pixel_template(ps);
    if (pixel_key!=&ps) {
        pixel_template=Sprite(ps);
        pixel_key=&ps;
    }
    Sprite sprite=pixel_template;
]=])
set_source_files_properties("${CMAKE_BINARY_DIR}/generated/s7_raster.cpp"
    "${CMAKE_BINARY_DIR}/generated/s4_d3d8.cpp" TARGET_DIRECTORY recomp_dx
    PROPERTIES COMPILE_OPTIONS "-O3;-msimd128")
set_property(TARGET recomp_dx PROPERTY SOURCES "${sources};${CMAKE_BINARY_DIR}/generated/s7_raster.cpp")
file(CONFIGURE OUTPUT "${CMAKE_BINARY_DIR}/generated/s7_raster.cpp" CONTENT "${code}" @ONLY)
