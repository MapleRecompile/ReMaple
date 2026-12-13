// The callback and handler live in the parent, separated by a Wasm child
// and (on the first invocation) the dynamically installed table gate.
#include <emscripten.h>
#include <cstdint>

namespace {
int destructors;
struct Frame {
    ~Frame() { ++destructors; }
};
struct Failure { int value; };
int callback(int n) {
    Frame frame;
    if (n < 0) throw Failure{n};
    return n + 3;
}
using Function = int (*)(int);
Function volatile route = callback;
}

extern "C" {
EMSCRIPTEN_KEEPALIVE uintptr_t slot() {
    return reinterpret_cast<uintptr_t>(route);
}
EMSCRIPTEN_KEEPALIVE int invoke(int n) {
    try {
        Frame outer;
        return route(n);
    } catch (const Failure &failure) {
        return failure.value - 7;
    }
}
EMSCRIPTEN_KEEPALIVE int cleaned() { return destructors; }
}
