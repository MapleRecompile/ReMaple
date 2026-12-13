#include "runtime/win32.h"
#include "../../runtime/resources/checked-opcodes.hpp"
#include <emscripten.h>
#include <cstdio>
#include <cmath>
#ifdef V083_GREETING_WAIT
#include "../../tools/s85/handshake.hpp"
#endif

extern "C" void __real_s7_sleep(unsigned, unsigned);
extern void s7_poll();
extern bool s85_input_due();

// In the v083 channel transition, the guest requests Sleep(500) before
// its next retry. By default keep the deadline. Pump host input under the foreground
// scheduler baton without dispatching UI messages or changing other sleeps.
extern "C" void __wrap_s7_sleep(unsigned ret, unsigned ms) {
#ifdef V083_LOGIN_WARMUP
    if (ms>=20 && ms<60000 && guest_current_context()==checked_opcodes::field_main)
        std::fprintf(stderr,"S8_LOAD_TIMER start=%.3f ret=%08x ms=%u\n",emscripten_get_now(),ret,ms);
#endif
#ifdef V083_GREETING_WAIT
    const auto greeting=pendingGreeting;
    pendingGreeting={};
#endif
    if (ret != 0x00495019u || ms != 500) return __real_s7_sleep(ret,ms);
    auto *cpu=guest_current_context();
    if (!cpu || cpu!=checked_opcodes::field_main) return __real_s7_sleep(ret,ms);
    const auto start=emscripten_get_now();
    const auto end=start+ms;
#ifdef V083_GREETING_WAIT
    uint32_t bytes=0;
    unsigned polls=0;
    bool woke=false;
#endif
    for (;;) {
        auto left=end-emscripten_get_now();
        if (left<=0) break;
#ifdef V083_GREETING_WAIT
        if(greeting.backend){
            ++polls;
            if(greeting.ready(bytes)){
                lastFastHandle=greeting.handle;
                woke=true;
                break;
            }
            left=end-emscripten_get_now();
            if(left<=0) break;
        }
#endif
        guest_sleep_ms(left>8 ? 8 : unsigned(std::ceil(left)));
        if (s85_input_due()) {
            const auto saved=*cpu;
            const auto error=get_last_error();
            s7_poll();
            *cpu=saved;
            set_last_error(error);
        }
    }
#ifdef V083_GREETING_WAIT
    std::fprintf(stderr,"S8_GREETING start=%.3f elapsed=%.3f polls=%u bytes=%u woke=%d\n",
                 start,emscripten_get_now()-start,polls,bytes,int(woke));
#endif
    std::fprintf(stderr,"S8_LOAD_SLEEP ret=%08x ms=%u start=%.3f elapsed=%.3f\n",
                            ret,ms,start,emscripten_get_now()-start);
}
