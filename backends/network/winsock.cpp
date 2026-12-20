#include "winsock.hpp"
#include "native-tcp.hpp"

#include "runtime/imports.h"
#include "runtime/memory.h"
#include "runtime/win32.h"

#include <algorithm>
#include <arpa/inet.h>
#include <charconv>
#include <cstdlib>
#include <cstring>
#include <map>
#include <vector>
#include <cstdio>

namespace {
v083::NativeTcpBackend tcp;
uint32_t references;
#include "../../runtime/offline_winsock.hpp"

void result(X86 *cpu, v083::SocketResult value)
{
    if (value.error) socket_state().error = value.error;
    set_eax(cpu, uint32_t(value.value));
}

void fail(X86 *cpu, uint32_t error) { result(cpu, {-1, error}); }

#include "../../runtime/guest_sockets.hpp"

void startup(X86 *cpu)
{
    const auto requested = uint16_t(arg(cpu, 0));
    const auto output = arg(cpu, 1);
    if (!output || !gm_valid(output, 400)) return set_eax(cpu, 10014);
    if ((requested & 0xff) != 2) return set_eax(cpu, 10092);

    std::memset(g_mem + output, 0, 400);
    wr16(output, uint16_t((std::min<uint16_t>(2, requested >> 8) << 8) | 2));
    wr16(output + 2, 0x0202);
    gm_put_str(output + 4, "WinSock 2.0", 257);
    gm_put_str(output + 261, "Running", 129);
    ++references;
    set_eax(cpu, 0);
}

void cleanup(X86 *cpu)
{
    if (!references) return fail(cpu, 10093);
    if (--references == 0) { local_net::clear(); tcp.clear(); release_socket_buffers(); }
    set_eax(cpu, 0);
}

void byte_swap_long(X86 *cpu) { set_eax(cpu, ntohl(arg(cpu, 0))); }
void byte_swap_short(X86 *cpu) { set_eax(cpu, ntohs(uint16_t(arg(cpu, 0)))); }
void ipv4_address(X86 *cpu)
{
    in_addr addr{};
    const auto text = gm_str(arg(cpu, 0), 32);
    set_eax(cpu, inet_pton(AF_INET, text.c_str(), &addr) == 1 ? addr.s_addr : 0xffffffffu);
}

void open_socket(X86 *cpu)
{
    if (!references) return fail(cpu, 10093);
    if (arg(cpu, 0) != 2) return fail(cpu, 10047);
    if (local_net::enabled && arg(cpu,1)==2 && (!arg(cpu,2) || arg(cpu,2)==17)) {
        auto h=local_net::next_id++;
        auto &s=local_net::channels[h];
        s.local=s.udp=true;
        return set_eax(cpu,h);
    }
    if (arg(cpu, 1) != 1) return fail(cpu, 10044);
    if (arg(cpu, 2) && arg(cpu, 2) != 6) return fail(cpu, 10043);
    auto opened=tcp.open();
    if (!opened.error) local_net::channels.try_emplace(uint32_t(opened.value));
    result(cpu,opened);
}

void close_socket(X86 *cpu) { result(cpu, local_net::close_channel(arg(cpu, 0))); }

void async_select(X86 *cpu)
{
    const auto window = arg(cpu, 1), message = arg(cpu, 2), mask = arg(cpu, 3);
    constexpr auto supported = v083::fd_read | v083::fd_write | v083::fd_connect | v083::fd_close;
    if ((mask && (!win32_top_level(window) || message < 0x400)) || (mask & ~supported))
        return fail(cpu, 10022);
    if (local_net::local(arg(cpu,0))) return fail(cpu,10045);
    auto status=tcp.select_events(arg(cpu,0),window,message,mask);
    if (!status.error) {
        auto &s=local_net::channels.at(arg(cpu,0));
        s.event=s.mask=s.posted=0;
    }
    result(cpu,status);
}

void connect_socket(X86 *cpu)
{
    const auto address = arg(cpu, 1);
    if (!address || arg(cpu, 2) < 16 || !gm_valid(address, 16)) return fail(cpu, 10014);
    if (rd16(address) != 2) return fail(cpu, 10047);
    result(cpu, local_net::connect(arg(cpu, 0), {ntohl(rd32(address + 4)), ntohs(rd16(address + 2))}));
}

void shutdown_socket(X86 *cpu)
{
    const auto direction = arg(cpu, 1);
    if (direction > 2) return fail(cpu, 10022);
    if (auto s=local_net::find(arg(cpu,0)); s && s->local) {
        if (!s->remote.port) return fail(cpu,10057);
        if (direction!=1) s->read_closed=true;
        if (direction!=0 && !s->write_closed) {
            s->write_closed=true;
            if (auto peer=local_net::find(s->peer)) {
                peer->eof=true;
                local_net::post(*peer,local_net::close_bit);
            }
        }
        local_net::drain();
        return set_eax(cpu,0);
    }
    result(cpu, tcp.shutdown(arg(cpu, 0), int(direction)));
}

void receive(X86 *cpu)
{
    const auto buffer = arg(cpu, 1), size = arg(cpu, 2), flags = arg(cpu, 3);
    if (size > INT32_MAX || (flags & ~2u)) return fail(cpu, 10022);
    if (size && (!buffer || !gm_valid(buffer, size))) return fail(cpu, 10014);
    local_net::finish(cpu, local_net::read(arg(cpu, 0), size ? g_mem + buffer : nullptr, size, (flags & 2u) != 0));
}

void send(X86 *cpu)
{
    const auto buffer = arg(cpu, 1), size = arg(cpu, 2);
    if (size > INT32_MAX || arg(cpu, 3)) return fail(cpu, 10022);
    if (size && (!buffer || !gm_valid(buffer, size))) return fail(cpu, 10014);
    local_net::finish(cpu, local_net::write(arg(cpu, 0), size ? g_mem + buffer : nullptr, size));
}

void open_extended(X86 *cpu)
{
    // Default provider only. Synchronous calls also work on overlapped handles.
    if (arg(cpu,3) || arg(cpu,4) || (arg(cpu,5)&~1u)) return fail(cpu,10045);
    open_socket(cpu);
}

void connect_extended(X86 *cpu)
{
    if (arg(cpu,3) || arg(cpu,4) || arg(cpu,5) || arg(cpu,6)) return fail(cpu,10045);
    connect_socket(cpu);
}

void transfer_buffers(X86 *cpu,bool writing)
{
    if (!references) return fail(cpu,10093);
    const auto list=arg(cpu,1), count=arg(cpu,2), out=arg(cpu,3), flags=arg(cpu,4);
    const auto ov=arg(cpu,5);
    if ((ov && !local_net::local(arg(cpu,0))) || arg(cpu,6)) return fail(cpu,10045);
    if (!count || count>1024) return fail(cpu,10022);
    if (!list || !gm_valid(list,8*count) || (!out && !ov) || (out && !gm_valid(out,4)) ||
        (!writing && (!flags || !gm_valid(flags,4)))) return fail(cpu,10014);
    const auto mode=writing?flags:rd32(flags);
    if (writing?mode!=0:(mode&~2u)!=0) return fail(cpu,10045);

    // Snapshot descriptors before writing any guest output. The Wasm transport
    // completes at most 64 KiB per call, including a partial final buffer.
    std::vector<local_net::Span> spans;
    uint32_t total=0;
    for (uint32_t i=0;i<count;++i) {
        const auto size=rd32(list+i*8), base=rd32(list+i*8+4);
        if (!size) continue;
        if (!base || !gm_valid(base,size)) return fail(cpu,10014);
        const auto take=std::min(size,65536u-total);
        if (take) spans.push_back({base,take});
        total+=take;
    }
    if (ov) return local_net::submit(cpu,std::move(spans),total,writing,mode&2);
    auto status=local_net::transfer(arg(cpu,0),spans,total,writing,mode&2);
    if (status.error) return result(cpu,status);
    local_net::drain();
    if (!writing) wr32(flags,0);
    wr32(out,uint32_t(status.value));
    set_eax(cpu,0);
}
void send_buffers(X86 *cpu) { transfer_buffers(cpu,true); }
void receive_buffers(X86 *cpu) { transfer_buffers(cpu,false); }

void socket_ioctl(X86 *cpu)
{
    const auto value = arg(cpu, 2);
    if (!value || !gm_valid(value, 4)) return fail(cpu, 10014);
    if (auto s=local_net::find(arg(cpu,0)); s && s->local) {
        if (arg(cpu,1)==0x4004667f) {
            wr32(value,s->udp?s->queued:uint32_t(s->data.size()));
            return set_eax(cpu,0);
        }
        if (arg(cpu,1)==0x8004667e && rd32(value)) return set_eax(cpu,0);
        return fail(cpu,10022);
    }
    switch (arg(cpu, 1)) {
    case 0x8004667e: // FIONBIO
        return result(cpu, tcp.set_nonblocking(arg(cpu, 0), rd32(value) != 0));
    case 0x4004667f: { // FIONREAD
        uint32_t available = 0;
        const auto status = tcp.available(arg(cpu, 0), available);
        if (!status.error) wr32(value, available);
        return result(cpu, status);
    }
    default:
        return fail(cpu, 10022);
    }
}

void query_address(X86 *cpu, bool remote)
{
    const auto address = arg(cpu, 1), size = arg(cpu, 2);
    if (!address || !size || !gm_valid(size, 4) || !gm_valid(address, 16) || rd32(size) < 16)
        return fail(cpu, 10014);
    if (auto s=local_net::find(arg(cpu,0)); s && s->local) {
        auto ep=remote?s->remote:s->address;
        if (!ep.port) return fail(cpu,remote?10057:10022);
        local_net::store(address,size,ep);
        return set_eax(cpu,0);
    }
    v083::TcpEndpoint peer{};
    const auto status = tcp.address(arg(cpu, 0), peer, remote);
    if (status.error) return result(cpu, status);
    wr16(address, 2);
    wr16(address + 2, htons(peer.port));
    wr32(address + 4, htonl(peer.address));
    std::memset(g_mem + address + 8, 0, 8);
    wr32(size, 16);
    set_eax(cpu, 0);
}

void query_peer(X86 *cpu) { query_address(cpu, true); }
void query_local(X86 *cpu) { query_address(cpu, false); }

void get_last_error(X86 *cpu) { set_eax(cpu, socket_state().error); }
void set_socket_error(X86 *cpu) { socket_state().error = arg(cpu, 0); }
}

bool native_tcp_allow(std::string_view address, std::string_view port) { return tcp.allow(address, port); }
void native_tcp_pump() { tcp.pump(local_net::notify); }
void native_tcp_close_all() { local_net::clear(); tcp.clear(); release_socket_buffers(); }
std::size_t native_tcp_open_count() { return tcp.open_count(); }

void native_tcp_register_winsock(bool allow_media)
{
    if (std::getenv("V083_LOCAL_COSMIC")) {
        uint16_t login_port = 0;
        if (const char *setting = std::getenv("V083_LOCAL_LOGIN_PORT")) {
            const auto end = setting + std::strlen(setting);
            const auto [next, error] = std::from_chars(setting, end, login_port);
            if (error != std::errc{} || next != end) login_port = 0;
        }
        tcp.use_loopback_fixture(login_port);
    }
    const ImportShim startup_shims[] = {
        {"ws2_32.dll", "WSAStartup", 2, startup},
        {"ws2_32.dll", "WSACleanup", 0, cleanup},
        {"ws2_32.dll", "ord115", 2, startup},
        {"ws2_32.dll", "ord116", 0, cleanup},
        {"ws2_32.dll", "htonl", 1, byte_swap_long},
        {"ws2_32.dll", "htons", 1, byte_swap_short},
        {"ws2_32.dll", "inet_ntoa", 1, address_text},
        {"ws2_32.dll", "gethostbyname", 1, host_by_name},
        {"ws2_32.dll", "gethostbyaddr", 3, host_by_address},
        {"ws2_32.dll", "getservbyname", 2, service_by_name},
        {"ws2_32.dll", "getservbyport", 2, service_by_port},
        {"ws2_32.dll", "ntohl", 1, byte_swap_long},
        {"ws2_32.dll", "ntohs", 1, byte_swap_short},
        {"ws2_32.dll", "inet_addr", 1, ipv4_address},
        {"ws2_32.dll", "socket", 3, open_socket},
        {"ws2_32.dll", "closesocket", 1, close_socket},
        {"ws2_32.dll", "WSAAsyncSelect", 4, async_select},
        {"ws2_32.dll", "connect", 3, connect_socket},
        {"ws2_32.dll", "shutdown", 2, shutdown_socket},
        {"ws2_32.dll", "recv", 4, receive},
        {"ws2_32.dll", "getpeername", 3, query_peer},
        {"ws2_32.dll", "WSAGetLastError", 0, get_last_error},
    };
    imports_register(startup_shims, std::size(startup_shims));
    local_net::enabled=allow_media;
    if (allow_media) {
        const ImportShim media_shims[] = {
            {"ws2_32.dll", "WSAGetOverlappedResult", 5, local_net::overlapped_result},
            {"ws2_32.dll", "bind", 3, local_net::bind_socket},
            {"ws2_32.dll", "listen", 2, local_net::listen_socket},
            {"ws2_32.dll", "accept", 3, local_net::accept_socket},
            {"ws2_32.dll", "sendto", 6, local_net::send_to},
            {"ws2_32.dll", "recvfrom", 6, local_net::receive_from},
            {"ws2_32.dll", "setsockopt", 5, local_net::set_option},
            {"ws2_32.dll", "getsockopt", 5, local_net::get_option},
            {"ws2_32.dll", "WSACreateEvent", 0, local_net::create_event},
            {"ws2_32.dll", "WSACloseEvent", 1, local_net::close_event},
            {"ws2_32.dll", "WSASetEvent", 1, local_net::set_event},
            {"ws2_32.dll", "WSAResetEvent", 1, local_net::reset_event},
            {"ws2_32.dll", "WSAEventSelect", 3, local_net::event_select},
            {"ws2_32.dll", "WSAEnumNetworkEvents", 3, local_net::enum_events},
            {"ws2_32.dll", "WSAWaitForMultipleEvents", 5, local_net::wait_events},
            {"ws2_32.dll", "WSASocketW", 6, open_extended},
            {"ws2_32.dll", "WSAConnect", 7, connect_extended},
            {"ws2_32.dll", "WSARecv", 7, receive_buffers},
            {"ws2_32.dll", "WSASend", 7, send_buffers},
            {"ws2_32.dll", "send", 4, send},
            {"ws2_32.dll", "getsockname", 3, query_local},
            {"ws2_32.dll", "ioctlsocket", 3, socket_ioctl},
            {"ws2_32.dll", "WSASetLastError", 1, set_socket_error},
        };
        imports_register(media_shims, std::size(media_shims));
    }
}
