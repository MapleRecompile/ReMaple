#include "../../backends/network/native-tcp.hpp"
#include <emscripten.h>
#include <algorithm>
#include <cstdio>
#include <unistd.h>

namespace v083 {
namespace {
SocketResult failed(uint32_t code) { return {-1,code}; }
constexpr uint32_t bad = 10038, blocked = 10035;
EM_JS(int, exchange_bytes, (const char *op, int id, uint32_t ip, int port, const void *data, int size), {
    if (!Module['transport']) return -10051;
    const host = [ip>>>24,(ip>>>16)&255,(ip>>>8)&255,ip&255].join('.');
    return Module['transport'](UTF8ToString(op),id,host,port,HEAPU8.subarray(data,data+size));
});
int rpc(const char *op, int id, const void *data = nullptr, size_t size = 0)
{
    return exchange_bytes(op, id, 0, 0, data, std::min<size_t>(size, 65536));
}
}

SocketResult NativeTcpBackend::open()
{
    const auto h = next_handle_++;
    sockets_.emplace(h, Socket{int(h)});
    return {int(h)};
}

SocketResult NativeTcpBackend::close(uint32_t h)
{
    const auto s = lookup(h);
    if (!s) return failed(bad);
    if (s->endpoint.port) rpc("close",s->fd);
    sockets_.erase(h);
    return {0};
}

void NativeTcpBackend::check_connect(Socket &s, int timeout)
{
    if (s.state != State::connecting) return;
    const auto end = emscripten_get_now() + timeout;
    do {
        const auto status = rpc("poll",s.fd);
        if (status != 0 || emscripten_get_now() >= end) {
            if (!status && !timeout) return;
            s.state = status > 0 ? State::connected : State::failed;
            s.connection_error = status > 0 ? 0 : status ? 10061 : 10060;
            s.connect_pending = true;
            s.write_pending = status > 0;
            std::fprintf(stderr,"S7_WSS_CONNECTED port=%u error=%u\n",s.endpoint.port,s.connection_error);
            return;
        }
        usleep(1000);
    } while (true);
}

SocketResult NativeTcpBackend::connect(uint32_t h, TcpEndpoint e)
{
    const auto s = lookup(h);
    if (!s) return failed(bad);
    if (s->state != State::idle) return failed(s->state == State::connected ? 10056 : 10037);
    // The v083 login service uses port 8484. The worker registers the
    // configured login endpoint first. Never forward an EXE-supplied host
    // to the gateway. Channel addresses must still match a registered pair.
    if (std::ranges::find(allowed_,e) == allowed_.end()) {
        constexpr uint16_t guest_login_port = 8484;
        if (allowed_.empty() || (e.port != guest_login_port && e.port != allowed_.front().port))
            return failed(10051);
        e = allowed_.front();
        std::fprintf(stderr,"S7_LOGIN configured port=%u\n",e.port);
    }
    const int status = exchange_bytes("open",s->fd,e.address,e.port,nullptr,0);
    if (status<0) return failed(-status);
    s->endpoint = e;
    s->state = State::connecting;
    return s->nonblocking ? failed(blocked) : wait_connected(*s);
}

SocketResult NativeTcpBackend::wait_connected(Socket &s)
{
    check_connect(s,s.nonblocking ? 0 : 10000);
    if (s.state == State::connecting) return failed(blocked);
    if (s.state == State::failed) return failed(s.connection_error);
    return s.state == State::connected ? SocketResult{0} : failed(10057);
}

SocketResult NativeTcpBackend::address(uint32_t h,TcpEndpoint &e,bool remote)
{
    const auto s=lookup(h);
    if (!s) return failed(bad);
    if (!remote) return failed(10045);
    auto status=wait_connected(*s);
    if (!status.error) e=s->endpoint;
    return status;
}

SocketResult NativeTcpBackend::shutdown(uint32_t h,int direction)
{
    const auto s=lookup(h);
    if (!s) return failed(bad);
    if (direction!=2) return failed(10045);
    if (s->state!=State::connected) return failed(10057);
    rpc("close",s->fd);
    s->eof=true;
    return {0};
}

SocketResult NativeTcpBackend::available(uint32_t h,uint32_t &count)
{
    const auto s=lookup(h);
    if (!s) return failed(bad);
    const int r=rpc("poll",s->fd);
    if (r < -1) return failed(-r);
    count=std::max(0,r-1);
    return {0};
}

SocketResult NativeTcpBackend::receive(uint32_t h,void *buf,size_t size,bool peek)
{
    const auto s=lookup(h);
    if (!s) return failed(bad);
    if (auto status=wait_connected(*s); status.error) return status;
    s->read_posted=false;
    if (!size || s->eof) return {0};
    for (;;) {
        int n=rpc(peek?"peek":"recv",s->fd,buf,size);
        if (n == -int(blocked) && !s->nonblocking) { usleep(1000); continue; }
        if (n>0 && !peek) s->received+=n;
        return n<0 ? failed(-n) : SocketResult{n};
    }
}

SocketResult NativeTcpBackend::send(uint32_t h,const void *buf,size_t size)
{
    const auto s=lookup(h);
    auto send_error = [&](uint32_t error) {
        if (error != blocked)
            std::fprintf(stderr,"S7_WSS_SEND_FAILED port=%u error=%u bytes=%zu\n",
                         s ? unsigned(s->endpoint.port) : 0u, error, size);
        return failed(error);
    };
    if (!s) return send_error(bad);
    if (auto status=wait_connected(*s); status.error) return send_error(status.error);
    if (!size) return {0};
    for (;;) {
        int n=rpc("send",s->fd,buf,size);
        if (n<0) return send_error(-n);
        if (n) { s->sent+=n; return {n}; }
        if (s->nonblocking) { s->write_pending=true; return failed(blocked); }
        usleep(1000);
    }
}

void NativeTcpBackend::pump(Notify notify)
{
    for (auto &[h,s] : sockets_) {
        if (!s.mask || s.close_posted) continue;
        auto post=[&](uint32_t event,uint32_t err=0){
            if(s.mask & event) notify(s.window,s.message,h,event|(err<<16));
        };
        check_connect(s,0);
        if (s.connect_pending) { post(fd_connect,s.connection_error); s.connect_pending=false; }
        if (s.state!=State::connected) continue;
        const auto n = s.eof ? -1 : rpc("poll",s.fd);
        if (n<0) { post(fd_close,n==-1?0:-n); s.close_posted=true; continue; }
        if (s.write_pending && rpc("write",s.fd)>0) { post(fd_write); s.write_pending=false; }
        if (n>1 && !s.read_posted) { post(fd_read); s.read_posted=true; }
    }
}
}
