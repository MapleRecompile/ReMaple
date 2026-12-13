#include "startup.hpp"
#include <cstdio>
#include <emscripten.h>
#include <pthread.h>
#include "prime.inc"

// No guest context, locks or scheduler baton. On pool exhaustion the browser
// compiles these entries normally when the player first enters the map.
void s85_prime_field() {
    pthread_t worker;
    const int error=pthread_create(&worker,nullptr,[](void*) -> void* {
        const auto start=emscripten_get_now();
        prime_field();
        std::fprintf(stderr,"S8_PRIME_FIELD elapsed=%.3f\n",emscripten_get_now()-start);
        return nullptr;
    },nullptr);
    if (!error) pthread_detach(worker);
    else std::fprintf(stderr,"S8_PRIME_FIELD skipped=%d\n",error);
}
