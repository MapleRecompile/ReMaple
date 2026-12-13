// Diagnostic only. Split the two manager enumerators at original guest
// constructor boundaries. Scheduler waits can occur inside any WZ stage.
#include "guest.h"
#include "../../platforms/wasm/load-profile.hpp"

namespace {
namespace lp=load_profile;
struct Sample {
    double at, other, wait, other_wait;
};
struct Trace {
    unsigned depth=0, count=0, paused=0;
    double pause_start=0, wait=0, other_wait=0;
    double wall=0, nested_wait=0, work=0;
    Sample sample() const {
        const double now=lp::now_ms();
        return {now,lp::active->ms[lp::other]+(lp::current==lp::other?now-lp::previous:0),wait,other_wait};
    }
};
thread_local Trace *active;

using Entry=void (*)(X86 *);
}

// The guest can return via longjmp to guest_call. Keep trace storage and
// publication outside its setjmp boundary, including exceptional returns.
extern "C" uint32_t __real__Z10guest_callP3X86jPKji(X86 *,uint32_t,const uint32_t *,int);
extern "C" uint32_t __wrap__Z10guest_callP3X86jPKji(X86 *cpu,uint32_t pc,const uint32_t *args,int n) {
    if((pc!=0x71d8df && pc!=0x75c060) || !lp::active || active)
        return __real__Z10guest_callP3X86jPKji(cpu,pc,args,n);
    Trace trace;
    active=&trace;
    auto start=trace.sample();
    const auto value=__real__Z10guest_callP3X86jPKji(cpu,pc,args,n);
    auto end=trace.sample();
    active=nullptr;
    std::fprintf(stderr,"S8_OBJECT %s count=%u elapsed=%.3f wait=%.3f constructor=%.3f nested_wait=%.3f work=%.3f depth=%u unclosed=%u\n",
        pc==0x71d8df?"quest":"skills",trace.count,end.at-start.at,trace.wait,trace.wall,trace.nested_wait,trace.work,trace.paused,trace.depth);
    return value;
}

void s85_object_pause() {
    if(active && active->paused++==0) active->pause_start=lp::now_ms();
}
void s85_object_resume() {
    if(active && active->paused && --active->paused==0) {
        double dt=lp::now_ms()-active->pause_start;
        active->wait+=dt;
        if(lp::current==lp::other) active->other_wait+=dt;
    }
}
void s85_object_call(X86 *cpu,Entry entry) {
    if(!active || active->depth) return entry(cpu);
    auto &trace=*active;
    ++trace.depth;
    ++trace.count;
    auto start=trace.sample();
    entry(cpu);
    auto end=trace.sample();
    trace.wall+=end.at-start.at;
    trace.nested_wait+=end.wait-start.wait;
    trace.work+=end.other-start.other-(end.other_wait-start.other_wait);
    --trace.depth;
}
extern "C" {
void __real__Z11fn_0071e1d6P3X86(X86 *);
void __wrap__Z11fn_0071e1d6P3X86(X86 *cpu) {
    s85_object_call(cpu,__real__Z11fn_0071e1d6P3X86);
}
}
