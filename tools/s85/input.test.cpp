#include "../../platforms/wasm/input-batch.hpp"
#include <algorithm>
#include <array>
#include <cassert>
#include <climits>
#include <vector>

int main() {
    using Event=std::array<int,6>;
    std::vector<Event> queue{
        {3,23,1},{1,3,4,3,4},{1,4,2,1,-2},{2,0,1},{1,6,7,2,5,1},
        {1,7,9,1,2,1},{2,0,0},{1,4,7,-3,-2},{5,120},{1,0,1,-4,-6},
        {3,23,0},{4,0},{4,1},{1,1,0,INT_MAX,0},{1,2,0,1,0}};
    auto expected=queue;
    expected.erase(expected.begin()+1);
    expected[1]={1,4,2,4,2};
    std::vector<Event> applied;
    size_t i=0;
    auto read=[&](int* e){
        if(i>=queue.size())return false;
        std::copy_n(queue[i++].data(),6,e);
        return true;
    };
    auto apply=[&](const int (&e)[6]){
        std::copy_n(e,6,applied.emplace_back().data());
    };
    assert(s85_input_batch(read,apply)==1);
    assert(expected==applied);
    i=0;
    queue.assign(256,Event{1,1,2,1,1});
    assert(s85_input_batch(read,apply)==254 && i==255 && applied.back()[3]==255);
    assert(s85_input_batch(read,apply)==0 && i==256 && applied.back()[3]==1);
}
