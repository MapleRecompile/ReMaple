#include "common.hpp"
#include <cassert>
int main(){
    CommonImages plan;
    for(unsigned i=0;i<4;++i)assert(plan.needed(i));
    assert(!plan.needed(4));
    plan.observe("Map/Physics.img");
    plan.observe("UI/StatusBar.img");
    assert(plan.needed(0) && !plan.needed(1) && plan.needed(2));
    plan.observe("Map/Map/Map2/220010300.img");
    for(unsigned i=0;i<4;++i)assert(!plan.needed(i));
    CommonImages join;
    join.cancel();
    join.observe("Map/MapHelper.img");
    for(unsigned i=0;i<4;++i)assert(!join.needed(i));
}
