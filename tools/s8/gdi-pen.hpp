// Record the requests sent to the rasterizer. No platform fonts are loaded.
static std::vector<std::array<int64_t,3>> draws;
static uint32_t background;
static bool dc_size(uint32_t dc,int *w,int *h){
    *w=100; *h=50;
    return dc_of(dc)!=nullptr;
}
static Rect to_device(uint32_t,Rect r){return r;}
static void fill(uint32_t,Rect,uint32_t color){background=color;}
struct Pen {
    bool face=false;
    struct {int height,ascent,descent,internal,average,maximum;} metrics{};
    int advance(uint32_t) const {return 8;}
    int height() const {return 16;}
    void draw(uint32_t,int64_t x,int64_t y,uint32_t ch,bool) const {
        draws.push_back({x,y,ch});
    }
};
static Pen pen_of(uint32_t){return {};}
