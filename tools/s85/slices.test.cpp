#include "slices.hpp"
#include <cassert>
int main(){
    LoaderSlices measured;
    measured.resume(100);
    assert(!measured.due(100+LoaderSlices::budget_ms-0.1));
    assert(measured.due(100+LoaderSlices::budget_ms));
    measured.pause(103);
    // A 200 ms wait for the main thread must not spend the next budget.
    measured.resume(303);
    assert(!measured.due(304));
    measured.pause(304);
    measured.resume(310);
    measured.pause(315);
    assert(measured.occupied==9 && measured.longest==5);
    assert(measured.count==3 && measured.over==1);
}
