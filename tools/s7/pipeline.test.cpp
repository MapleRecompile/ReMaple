#include <cassert>
#include <cstdlib>
#include <cstdint>
#include <vector>
#include "calendar.cpp"

static int utc_calls, local_calls;
extern "C" int __real_os_gmtime(int64_t s,std::tm *out) {
    ++utc_calls;
    if (s==-1) return -1;
    out->tm_sec=s%60;
    return 0;
}
extern "C" int __real_os_localtime(int64_t s,std::tm *out) {
    ++local_calls;
    out->tm_sec=s%60;
    out->tm_hour=8;
    return 0;
}

struct D9SurfaceInfo { uint8_t *data; unsigned size; };
static uint8_t pixels[960000];
bool d9_surface_info(uint32_t id,D9SurfaceInfo *out) {
    *out={pixels,sizeof pixels};
    return id==1;
}
#include "triangles.hpp"

static int submits, restores, discards;
static const tile_batch::Triangle *submitted;
static const uint32_t *atlas, *offsets;
extern "C" int s7_compute(uint8_t *,const tile_batch::Triangle *t,int tn,
                           const uint32_t *bins,int,const uint32_t *uploads,int an,int,int present) {
    assert(!submitted && tn==128 && an==4 && present);
    submitted=t;
    atlas=uploads;
    offsets=bins;
    ++submits;
    return 1;
}
extern "C" int s7_collect(uint8_t *dest) {
    assert(submitted && submitted->rect[0]==submits && *atlas==submits);
    assert(offsets[0]==tile_batch::tiles+1 && offsets[1]==offsets[0]+1);
    if (dest) { assert(dest==pixels); ++restores; }
    else ++discards;
    submitted=nullptr;
    return 1;
}

int main() {
    std::tm a{}, b{};
    assert(!__wrap_os_gmtime(59,&a) && a.tm_sec==59);
    a.tm_sec=0;
    assert(!__wrap_os_gmtime(59,&a) && a.tm_sec==59 && utc_calls==1);
    assert(!__wrap_os_localtime(59,&b) && b.tm_hour==8 && local_calls==1);
    assert(!__wrap_os_gmtime(60,&a) && a.tm_sec==0);
    assert(!__wrap_os_gmtime(59,&a) && a.tm_sec==59 && utc_calls==3);
    assert(__wrap_os_gmtime(-1,&a) && __wrap_os_gmtime(-1,&a) && utc_calls==5);
    using namespace tile_batch;
    surface=1;
    target=pixels;
    for (unsigned i=1;i<=8;++i) {
        assert(triangles.empty() && uploads.empty());
        triangles.emplace_back().rect[0]=i;
        bins[0].push_back(0);
        uploads.push_back(i);
        ++cursor;
        ++entries;
        assert(s7_present_tiles(pixels));
        assert(submitted && !discarded && pending);
        if (i==1) {
            overwrite(2,pixels);
            overwrite(1,pixels+1);
            assert(pending);
            s7_flush_triangles();
            assert(restores==1 && !pending);
        } else {
            overwrite(1,pixels);
            finish();
            assert(submitted && discarded && !pending);
        }
    }
    assert(!s7_present_tiles(pixels));
    assert(!submitted && discards==7 && restores==1);
}
