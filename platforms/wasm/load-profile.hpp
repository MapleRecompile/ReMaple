#pragma once
// Task-local wall times. A nested read belongs to the read bucket, not
// also to the property decoder enclosing it. A yield includes wait time.
#include <cstdint>
#include <cstdio>
#ifdef __EMSCRIPTEN__
#include <emscripten.h>
#else
#include <chrono>
#endif

namespace load_profile {
inline double now_ms(){
#ifdef __EMSCRIPTEN__
    return emscripten_get_now();
#else
    return std::chrono::duration<double,std::milli>(std::chrono::steady_clock::now().time_since_epoch()).count();
#endif
}
enum Stage { other, read, inflate, property, stages };
struct Totals {
    double ms[stages]{};
    uint32_t calls[stages]{};
    uint64_t bytes[stages]{};
};
inline thread_local Totals* active;
inline thread_local Stage current;
inline thread_local double previous;

inline void transition(Stage next, double now) {
    active->ms[current] += now-previous;
    previous=now;
    current=next;
}
struct Scope {
    Stage outer=current;
    explicit Scope(Stage stage) {
        if(active) {
            transition(stage,now_ms());
            ++active->calls[stage];
        }
    }
    void add(uint32_t n) const { if(active)active->bytes[current]+=n; }
    ~Scope() { if(active)transition(outer,now_ms()); }
};
struct Step {
    Totals totals;
    Totals *parent=active;
    Stage outer=current;
    double start=now_ms();
    Step(){
        if(parent)transition(other,start);
        active=&totals;
        previous=start;
        current=other;
    }
    Step(const Step&)=delete;
    ~Step(){
        active=parent;
        current=outer;
        previous=now_ms();
    }
    void report(const char* name,uint32_t target){
        const double now=now_ms();
        transition(other,now);
        std::fprintf(stderr,"S8_INIT_STEP %s %08x start=%.3f elapsed=%.3f read=%.3f inflate=%.3f property=%.3f other=%.3f reads=%u bytes=%llu inflates=%u output=%llu properties=%u\n",
            name,target,start,now-start,totals.ms[read],totals.ms[inflate],totals.ms[property],totals.ms[other],
            totals.calls[read],static_cast<unsigned long long>(totals.bytes[read]),totals.calls[inflate],
            static_cast<unsigned long long>(totals.bytes[inflate]),totals.calls[property]);
    }
};
}
