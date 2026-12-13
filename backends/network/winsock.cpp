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

namespace {
v083::NativeTcpBackend tcp;
uint32_t references;
thread_local uint32_t last_error;

void result(X86 *cpu, v083::SocketResult value)
{
    if (value.error) last_error = value.error;
    set_eax(cpu, uint32_t(value.value));
}

void fail(X86 *cpu, uint32_t error) { result(cpu, {-1, error}); }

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
    if (--references == 0) tcp.clear();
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
    if (arg(cpu, 1) != 1) return fail(cpu, 10044);
    if (arg(cpu, 2) && arg(cpu, 2) != 6) return fail(cpu, 10043);
    result(cpu, tcp.open());
}

void close_socket(X86 *cpu) { result(cpu, tcp.close(arg(cpu, 0))); }

void async_select(X86 *cpu)
{
    const auto window = arg(cpu, 1), message = arg(cpu, 2), mask = arg(cpu, 3);
    constexpr auto supported = v083::fd_read | v083::fd_write | v083::fd_connect | v083::fd_close;
    if ((mask && (!win32_top_level(window) || message < 0x400)) || (mask & ~supported))
        return fail(cpu, 10022);
    result(cpu, tcp.select_events(arg(cpu, 0), window, message, mask));
}

void connect_socket(X86 *cpu)
{
    const auto address = arg(cpu, 1);
    if (!address || arg(cpu, 2) < 16 || !gm_valid(address, 16)) return fail(cpu, 10014);
    if (rd16(address) != 2) return fail(cpu, 10047);
    result(cpu, tcp.connect(arg(cpu, 0), {ntohl(rd32(address + 4)), ntohs(rd16(address + 2))}));
}

void shutdown_socket(X86 *cpu)
{
    const auto direction = arg(cpu, 1);
    if (direction > 2) return fail(cpu, 10022);
    result(cpu, tcp.shutdown(arg(cpu, 0), int(direction)));
}

void receive(X86 *cpu)
{
    const auto buffer = arg(cpu, 1), size = arg(cpu, 2), flags = arg(cpu, 3);
    if (size > INT32_MAX || (flags & ~2u)) return fail(cpu, 10022);
    if (size && (!buffer || !gm_valid(buffer, size))) return fail(cpu, 10014);
    result(cpu, tcp.receive(arg(cpu, 0), size ? g_mem + buffer : nullptr, size, (flags & 2u) != 0));
}

void send(X86 *cpu)
{
    const auto buffer = arg(cpu, 1), size = arg(cpu, 2);
    if (size > INT32_MAX || arg(cpu, 3)) return fail(cpu, 10022);
    if (size && (!buffer || !gm_valid(buffer, size))) return fail(cpu, 10014);
    result(cpu, tcp.send(arg(cpu, 0), size ? g_mem + buffer : nullptr, size));
}

void socket_ioctl(X86 *cpu)
{
    const auto value = arg(cpu, 2);
    if (!value || !gm_valid(value, 4)) return fail(cpu, 10014);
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

void get_last_error(X86 *cpu) { set_eax(cpu, last_error); }
void set_socket_error(X86 *cpu) { last_error = arg(cpu, 0); }
}

bool native_tcp_allow(std::string_view address, std::string_view port) { return tcp.allow(address, port); }
void native_tcp_pump() { tcp.pump(host_post_message); }
void native_tcp_close_all() { tcp.clear(); }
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
    if (allow_media) {
        const ImportShim media_shims[] = {
            {"ws2_32.dll", "send", 4, send},
            {"ws2_32.dll", "getsockname", 3, query_local},
            {"ws2_32.dll", "ioctlsocket", 3, socket_ioctl},
            {"ws2_32.dll", "WSASetLastError", 1, set_socket_error},
        };
        imports_register(media_shims, std::size(media_shims));
    }
}
