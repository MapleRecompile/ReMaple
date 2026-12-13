#include "common.hpp"
#include "../../backends/network/native-tcp.hpp"

// Only the original login has an idle queue. Invalidate it before switching
// endpoints or closing the login socket, even when the next connect fails.
using Connect=v083::SocketResult(v083::NativeTcpBackend*,uint32_t,v083::TcpEndpoint);
extern Connect connectOriginal asm("__real__ZN4v08316NativeTcpBackend7connectEjNS_11TcpEndpointE");
extern Connect connectForImages asm("__wrap__ZN4v08316NativeTcpBackend7connectEjNS_11TcpEndpointE");
v083::SocketResult connectForImages(v083::NativeTcpBackend *tcp,uint32_t handle,v083::TcpEndpoint endpoint){
    static std::atomic<bool> started{};
    if(started.exchange(true))commonImages.cancel();
    return connectOriginal(tcp,handle,endpoint);
}

using Close=v083::SocketResult(v083::NativeTcpBackend*,uint32_t);
extern Close closeOriginal asm("__real__ZN4v08316NativeTcpBackend5closeEj");
extern Close closeForImages asm("__wrap__ZN4v08316NativeTcpBackend5closeEj");
v083::SocketResult closeForImages(v083::NativeTcpBackend *tcp,uint32_t handle){
    commonImages.cancel();
    return closeOriginal(tcp,handle);
}
