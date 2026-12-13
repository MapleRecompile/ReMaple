#include "../../backends/input/channel-release.hpp"
#include <initializer_list>
#include <cassert>

int main() {
    ChannelRelease picker;
    constexpr auto field = ChannelRelease::field;
    constexpr auto dialog = 0x009957f7u;
    assert(!picker.consume(field, 0x202));
    picker.pending = true;
    assert(!picker.consume(field, 0x205));
    assert(picker.consume(field, 0x202));
    assert(!picker.consume(field, 0x202));
    picker.pending = true;
    assert(!picker.consume(dialog, 0x202));
    assert(!picker.consume(field, 0x202));
    for (auto press : {0x201, 0x203}) {
        picker.pending = true;
        assert(!picker.consume(field, press));
        assert(!picker.consume(field, 0x202));
    }
}
