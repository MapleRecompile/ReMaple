#include <cstdlib>

// Ordered, screen-space D3D sprite triangles, binned in 16x16 tiles.
// Each invocation shades one pair of RGB565 pixels. No framebuffer races.
namespace tile_batch {
struct Triangle {
    float point[3][4], color[3][4];
    uint32_t rect[4], texture[4];
};
static_assert(sizeof(Triangle)==128);
constexpr uint32_t tiles=50*38, capacity=16*1024*1024;
static std::vector<uint32_t> bins[tiles], indices;
static std::vector<Triangle> triangles;
static std::vector<uint32_t> uploads;
static uint32_t cursor, epoch=1, entries;
static uint8_t *target;
static uint32_t surface;
static bool pending, discarded;
static std::vector<Triangle> submitted_triangles;
static std::vector<uint32_t> submitted_uploads;
extern "C" int s7_collect(uint8_t *);
// The page owns the submitted vectors until completion. The staging buffer
// also isolates a pending readback from device destruction or surface reuse.
void finish(){
    if(!pending) return;
    D9SurfaceInfo rt{};
    const bool live=d9_surface_info(surface,&rt) && rt.data==target && rt.size>=960000;
    if(!s7_collect(live ? target : nullptr)) std::abort();
    triangles.clear();
    uploads.clear();
    pending=false;
}
// A complete color clear replaces the previous framebuffer. Keep its
// submitted buffers alive while the guest builds the next display list.
// The page has an independent snapshot for display. Indices stay untouched
// until flush, which must always join the previous job before reusing them.
void overwrite(uint32_t id, uint8_t *data) {
    if (!pending || surface!=id || target!=data) return;
    triangles.swap(submitted_triangles);
    uploads.swap(submitted_uploads);
    pending=false;
    discarded=true;
}

void join_discarded() {
    if (!discarded) return;
    if (!s7_collect(nullptr)) std::abort();
    submitted_triangles.clear();
    submitted_uploads.clear();
    discarded=false;
}
extern "C" int s7_compute(uint8_t *,const Triangle *,int,const uint32_t *,int,const uint32_t *,int,int,int);
void flush(bool present=false){
    finish();
    if(triangles.empty()) return;
    join_discarded();
    indices.resize(tiles+1);
    indices.reserve(tiles+1+entries);
    for(unsigned i=0;i<tiles;++i){
        indices[i]=indices.size();
        indices.insert(indices.end(),bins[i].begin(),bins[i].end());
        bins[i].clear();
    }
    indices[tiles]=indices.size();
    if(!s7_compute(target,triangles.data(),triangles.size()*sizeof(Triangle),
                   indices.data(),indices.size()*4,uploads.data(),uploads.size()*4,cursor*4-uploads.size()*4,present))
        std::abort(); // never present partially rendered geometry after device loss
    entries=0;
    pending=present;
    if(!pending){ triangles.clear(); uploads.clear(); }
}
}
extern "C" bool s85_idle_tiles(){
    return !tile_batch::pending && tile_batch::triangles.empty();
}
extern "C" void s7_flush_triangles(){ tile_batch::flush(); }

extern "C" bool s7_present_tiles(const void *pixels){
    tile_batch::join_discarded();
    tile_batch::finish();
    const bool direct=pixels && pixels==tile_batch::target && !tile_batch::triangles.empty();
    tile_batch::flush(direct);
    return direct;
}
