#pragma once
#include "../../backends/network/native-tcp.hpp"
#include "runtime/memory.h"

// The translated greeting loop first asks for its two-byte length. Keep the
// backend's exact result, including WSAEWOULDBLOCK. Only that caller's next
// Sleep may use the queued byte count as a hint to retry sooner.
struct GreetingWait {
    v083::NativeTcpBackend *backend=nullptr;
    uint32_t handle=0;
    bool ready(uint32_t &bytes) const {
        // A normal v083 greeting occupies 16 bytes including the length.
        // Never consume or decode it here. A longer greeting is handled by
        // the original loop, with all its ordinary payload retry deadlines.
        return backend && !backend->available(handle,bytes).error && bytes>=16;
    }
};
static thread_local GreetingWait pendingGreeting;
static thread_local uint32_t lastFastHandle;
using ReceiveGreeting=v083::SocketResult(v083::NativeTcpBackend*,uint32_t,void*,size_t,bool);
extern ReceiveGreeting receiveOriginal asm("__real__ZN4v08316NativeTcpBackend7receiveEjPvmb");
extern ReceiveGreeting receiveForWait asm("__wrap__ZN4v08316NativeTcpBackend7receiveEjPvmb");
v083::SocketResult receiveForWait(
    v083::NativeTcpBackend* tcp,uint32_t handle,void *data,size_t size,bool peek) {
    const auto result=receiveOriginal(tcp,handle,data,size,peek);
    pendingGreeting={};
    if(!peek && size==2 && result.error==10035 && handle!=lastFastHandle){
        auto *cpu=guest_current_context();
        if(cpu && cpu==checked_opcodes::field_main){
            const auto sp=cpu->r[R_ESP];
            if(gm_valid(sp,8) && rd32(sp)==0x00494ffc && rd32(sp+4)==handle)
                pendingGreeting={tcp,handle};
        }
    }
    return result;
}
