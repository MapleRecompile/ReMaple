#include "../../src/gameplay/move-policy.hpp"
#include <cassert>
#include <cstdio>
#include <string>

using namespace e2::inventory;

struct State {
    std::string log;
    bool ready=true, busy=false;
    std::optional<int16_t> value=1;
    std::optional<bool> blocked=false;
    uint32_t clock=0, last=-500u;
    bool prepare() { log+='p'; return ready; }
    bool pending() { log+='b'; return busy; }
    auto status() { log+='s'; return value; }
    uint32_t ticks() { log+='t'; return clock++; }
    uint32_t last_move() { log+='l'; return last; }
    auto restricted() { log+='r'; return blocked; }
    void warn() { log+='w'; }
    void observe_move(ItemMove m) { assert(m.source==5 && !busy); log+='o'; }
    void mark_pending() { log+='m'; busy=true; }
    void set_last_move(uint32_t t) { assert(busy); last=t; log+='u'; }
    void release() { log+='f'; }
};

int main() {
    auto check=[](State s,uint32_t dest,std::optional<bool> result,const char* log) {
        const auto old=s.last;
        assert(move_item(s,{1,5,dest,1})==result && s.log==log);
        if (result.value_or(false)) {
            assert(s.last==1 && s.busy);
            s.log.clear();
            assert(move_item(s,{1,5,dest,1})==false && s.log=="pb");
        } else assert(s.last==old);
    };
    check({.ready=false},0,{},"p");
    check({.busy=true},0,false,"pb");
    check({.value={}},0,{},"pbs");
    check({.value=-1},0,false,"pbs");
    check({.last=-499u},0,false,"pbstl");
    check({.blocked={}},0,{},"pbstlr");
    check({.blocked=true},0,false,"pbstlrw");
    check({},0,true,"pbstlromtuf");
    check({.blocked=true},65536,true,"pbstlomtuf");
    check({},-11u,true,"pbstlomtuf");
    std::puts("standalone item move policy passed");
}
