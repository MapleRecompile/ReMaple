#include "native-tcp.hpp"

#include <algorithm>
#include <arpa/inet.h>
#include <cerrno>
#include <charconv>
#include <cstdio>
#include <fcntl.h>
#include <poll.h>
#include <string>
#include <sys/ioctl.h>
#include <sys/socket.h>
#include <unistd.h>

namespace v083 {
namespace {
constexpr uint32_t would_block = 10035, not_a_socket = 10038, not_connected = 10057;

SocketResult failed(uint32_t error) { return {-1, error}; }

#ifndef __EMSCRIPTEN__
uint32_t winsock_error(int error)
{
    switch (error) {
    case 0: return 0;
    case EINTR: return 10004;
    case EACCES: return 10013;
    case EFAULT: return 10014;
    case EINVAL: return 10022;
    case EMFILE:
    case ENFILE: return 10024;
    case EWOULDBLOCK: return would_block;
    case EALREADY: return 10037;
    case EBADF:
    case ENOTSOCK: return not_a_socket;
    case EMSGSIZE: return 10040;
    case EAFNOSUPPORT: return 10047;
    case EADDRINUSE: return 10048;
    case EADDRNOTAVAIL: return 10049;
    case ENETUNREACH: return 10051;
    case ECONNABORTED: return 10053;
    case EPIPE:
    case ECONNRESET: return 10054;
    case ENOBUFS:
    case ENOMEM: return 10055;
    case EISCONN: return 10056;
    case ENOTCONN: return not_connected;
    case ETIMEDOUT: return 10060;
    case ECONNREFUSED: return 10061;
    case EHOSTUNREACH: return 10065;
    default: return 10050;
    }
}

sockaddr_in socket_address(TcpEndpoint endpoint)
{
    sockaddr_in address{};
#ifdef __APPLE__
    address.sin_len = sizeof(address);
#endif
    address.sin_family = AF_INET;
    address.sin_addr.s_addr = htonl(endpoint.address);
    address.sin_port = htons(endpoint.port);
    return address;
}

int poll_socket(int fd, short events, int timeout)
{
    pollfd request{fd, events, 0};
    int result;
    do {
        result = poll(&request, 1, timeout);
    } while (result < 0 && errno == EINTR);
    return result <= 0 ? result : request.revents;
}
#endif

}

NativeTcpBackend::~NativeTcpBackend() { clear(); }

bool NativeTcpBackend::allow(std::string_view address, std::string_view port)
{
    in_addr ip{};
    unsigned int number = 0;
    const auto end = port.data() + port.size();
    const auto [next, error] = std::from_chars(port.data(), end, number);
    if (error != std::errc{} || next != end || !number || number > 65535 ||
        inet_pton(AF_INET, std::string(address).c_str(), &ip) != 1)
        return false;
    allowed_.push_back({ntohl(ip.s_addr), uint16_t(number)});
    return true;
}

NativeTcpBackend::Socket *NativeTcpBackend::lookup(uint32_t handle)
{
    const auto found = sockets_.find(handle);
    return found == sockets_.end() ? nullptr : &found->second;
}

#ifndef __EMSCRIPTEN__
SocketResult NativeTcpBackend::open()
{
    const int fd = ::socket(AF_INET, SOCK_STREAM, IPPROTO_TCP);
    if (fd < 0) return failed(winsock_error(errno));

    const auto fail_open = [fd] {
        const auto error = winsock_error(errno);
        ::close(fd);
        return failed(error);
    };
    if (fcntl(fd, F_SETFD, FD_CLOEXEC) < 0 || fcntl(fd, F_SETFL, O_NONBLOCK) < 0)
        return fail_open();
#ifdef SO_NOSIGPIPE
    const int enabled = 1;
    if (setsockopt(fd, SOL_SOCKET, SO_NOSIGPIPE, &enabled, sizeof(enabled)) < 0)
        return fail_open();
#endif
    const auto handle = next_handle_++;
    sockets_.emplace(handle, Socket{fd});
    return {int32_t(handle)};
}

SocketResult NativeTcpBackend::close(uint32_t handle)
{
    const auto found = sockets_.find(handle);
    if (found == sockets_.end()) return failed(not_a_socket);
    auto &socket = found->second;
    ::close(socket.fd);
    if (socket.endpoint.port)
        std::fprintf(stderr, "S5_TCP_CLOSED socket=%08x sent=%llu received=%llu\n", handle,
                     static_cast<unsigned long long>(socket.sent), static_cast<unsigned long long>(socket.received));
    sockets_.erase(found);
    return {0};
}


#endif
void NativeTcpBackend::clear()
{
    while (!sockets_.empty()) close(sockets_.begin()->first);
}

SocketResult NativeTcpBackend::select_events(uint32_t handle, uint32_t window, uint32_t message, uint32_t mask)
{
    auto *socket = lookup(handle);
    if (!socket) return failed(not_a_socket);
    socket->nonblocking = true; // Canceling async selection leaves the socket nonblocking.
    socket->window = window;
    socket->message = message;
    socket->mask = mask;
    socket->read_posted = false;
    socket->close_posted = false;
    socket->connect_pending = socket->state == State::connected;
    socket->write_pending = socket->state == State::connected;
    return {0};
}

SocketResult NativeTcpBackend::set_nonblocking(uint32_t handle, bool enabled)
{
    auto *socket = lookup(handle);
    if (!socket) return failed(not_a_socket);
    if (!enabled && socket->mask) return failed(10022);
    socket->nonblocking = enabled;
    return {0};
}

#ifndef __EMSCRIPTEN__
void NativeTcpBackend::finish_connect(Socket &socket, int error)
{
    socket.connection_error = winsock_error(error);
    socket.state = error ? State::failed : State::connected;
    socket.connect_pending = true;
    socket.write_pending = !error;
    if (error) {
        std::fprintf(stderr, "S3_CONNECT_FAILED %d\n", error);
        return;
    }
    std::fputs("S3_CONNECT_ESTABLISHED\n", stderr);
}

void NativeTcpBackend::check_connect(Socket &socket, int timeout)
{
    if (socket.state != State::connecting) return;
    const int ready = poll_socket(socket.fd, POLLOUT, timeout);
    if (!ready && !timeout) return;
    if (ready <= 0) return finish_connect(socket, ready == 0 ? ETIMEDOUT : errno);
    int error = 0;
    socklen_t size = sizeof(error);
    if (getsockopt(socket.fd, SOL_SOCKET, SO_ERROR, &error, &size) < 0) error = errno;
    finish_connect(socket, error);
}

SocketResult NativeTcpBackend::connect(uint32_t handle, TcpEndpoint endpoint)
{
    auto *socket = lookup(handle);
    if (!socket) return failed(not_a_socket);
    check_connect(*socket, 0);
    if (socket->state == State::connected) return failed(10056);
    if (socket->state == State::connecting) return failed(10037);
    // A retry belongs to a new descriptor after a failed POSIX connect.
    if (socket->state == State::failed) return failed(socket->connection_error);

    // The embedded v083 program requests the original login port. Use
    // the first configured endpoint for login and keep channels exact.
    if (std::ranges::find(allowed_, endpoint) == allowed_.end()) {
        if (allowed_.empty() || endpoint.port != 8484) return failed(10051);
        endpoint = allowed_.front();
    }
    auto address = socket_address(endpoint);
    char ip[INET_ADDRSTRLEN]{};
    inet_ntop(AF_INET, &address.sin_addr, ip, sizeof(ip));
    std::fprintf(stderr, "S3_CONNECT %s:%u\n", ip, endpoint.port);
    socket->endpoint = endpoint;
    if (loopback_fixture_) {
        address.sin_addr.s_addr = htonl(INADDR_LOOPBACK);
        const auto port = endpoint == allowed_.front() && fixture_login_port_ ? fixture_login_port_ : endpoint.port;
        address.sin_port = htons(port);
        std::fprintf(stderr, "S6_LOOPBACK_CONNECT 127.0.0.1:%u\n", port);
    }

    if (::connect(socket->fd, reinterpret_cast<const sockaddr *>(&address), sizeof(address)) == 0) {
        finish_connect(*socket, 0);
        return {0};
    }
    if (errno != EINPROGRESS) {
        finish_connect(*socket, errno);
        return failed(socket->connection_error);
    }

    socket->state = State::connecting;
    if (socket->nonblocking) return failed(would_block);
    check_connect(*socket, 2500);
    return socket->connection_error ? failed(socket->connection_error) : SocketResult{0};
}

SocketResult NativeTcpBackend::wait_connected(Socket &socket)
{
    check_connect(socket, socket.nonblocking ? 0 : 2500);
    if (socket.state == State::connecting) return failed(would_block);
    if (socket.state == State::failed) return failed(socket.connection_error);
    return socket.state == State::connected ? SocketResult{0} : failed(not_connected);
}

SocketResult NativeTcpBackend::shutdown(uint32_t handle, int direction)
{
    auto *socket = lookup(handle);
    if (!socket) return failed(not_a_socket);
    const auto connection = wait_connected(*socket);
    if (connection.error) return connection;
    return ::shutdown(socket->fd, direction) < 0 ? failed(winsock_error(errno)) : SocketResult{0};
}

SocketResult NativeTcpBackend::available(uint32_t handle, uint32_t &count)
{
    auto *socket = lookup(handle);
    if (!socket) return failed(not_a_socket);
    int bytes = 0;
    if (ioctl(socket->fd, FIONREAD, &bytes) < 0) return failed(winsock_error(errno));
    count = uint32_t(bytes);
    return {0};
}

SocketResult NativeTcpBackend::address(uint32_t handle, TcpEndpoint &endpoint, bool remote)
{
    auto *socket = lookup(handle);
    if (!socket) return failed(not_a_socket);
    if (remote) {
        const auto connection = wait_connected(*socket);
        if (connection.error) return connection;
        if (loopback_fixture_) {
            endpoint = socket->endpoint;
            return {0};
        }
    }
    sockaddr_in address{};
    socklen_t size = sizeof(address);
    auto query = remote ? getpeername : getsockname;
    if (query(socket->fd, reinterpret_cast<sockaddr *>(&address), &size) < 0)
        return failed(winsock_error(errno));
    endpoint = {ntohl(address.sin_addr.s_addr), ntohs(address.sin_port)};
    return {0};
}

SocketResult NativeTcpBackend::receive(uint32_t handle, void *buffer, size_t size, bool peek)
{
    auto *socket = lookup(handle);
    if (!socket) return failed(not_a_socket);
    socket->read_posted = false;
    const auto connection = wait_connected(*socket);
    if (connection.error) return connection;
    if (!size) return {0};

    for (;;) {
        const ssize_t bytes = recv(socket->fd, buffer, size, peek ? MSG_PEEK : 0);
        if (bytes >= 0) {
            if (bytes == 0) socket->eof = true;
            if (!peek) socket->received += uint64_t(bytes);
            return {int32_t(bytes)};
        }
        const int error = errno;
        if (error == EINTR) continue;
        if (error == EWOULDBLOCK && !socket->nonblocking) {
            if (poll_socket(socket->fd, POLLIN, -1) < 0) return failed(winsock_error(errno));
            continue;
        }
        if (error == ECONNRESET || error == ECONNABORTED) socket->close_error = winsock_error(error);
        return failed(winsock_error(error));
    }
}

SocketResult NativeTcpBackend::send(uint32_t handle, const void *buffer, size_t size)
{
    auto *socket = lookup(handle);
    if (!socket) return failed(not_a_socket);
    const auto connection = wait_connected(*socket);
    if (connection.error) return connection;
    if (!size) return {0};
#ifdef MSG_NOSIGNAL
    constexpr int flags = MSG_NOSIGNAL;
#else
    constexpr int flags = 0;
#endif
    for (;;) {
        const ssize_t bytes = ::send(socket->fd, buffer, size, flags);
        if (bytes >= 0) {
            socket->sent += uint64_t(bytes);
            return {int32_t(bytes)};
        }
        const int error = errno;
        if (error == EINTR) continue;
        if (error == EWOULDBLOCK) {
            socket->write_pending = true;
            if (!socket->nonblocking) {
                if (poll_socket(socket->fd, POLLOUT, -1) < 0) return failed(winsock_error(errno));
                continue;
            }
        }
        if (error == ECONNRESET || error == ECONNABORTED || error == EPIPE)
            socket->close_error = winsock_error(error);
        return failed(winsock_error(error));
    }
}

void NativeTcpBackend::pump(Notify notify)
{
    for (auto &[handle, socket] : sockets_) {
        if (!socket.mask) continue;
        auto post = [&](uint32_t event, uint32_t error = 0) {
            if (socket.mask & event) notify(socket.window, socket.message, handle, event | (error << 16));
        };
        check_connect(socket, 0);
        if (socket.connect_pending) {
            post(fd_connect, socket.connection_error);
            socket.connect_pending = false;
        }
        if (socket.state != State::connected || socket.close_posted) continue;
        short interest = POLLIN;
        if (socket.write_pending && (socket.mask & fd_write)) interest |= POLLOUT;
        const auto ready = poll_socket(socket.fd, interest, 0);
        if (ready < 0) continue;
        if ((ready & POLLOUT) && socket.write_pending) {
            post(fd_write);
            socket.write_pending = false;
        }
        if (!socket.eof && !socket.close_error && (ready & (POLLIN | POLLHUP | POLLERR))) {
            uint8_t byte;
            const auto count = recv(socket.fd, &byte, 1, MSG_PEEK);
            if (count > 0) {
                if (!socket.read_posted && (socket.mask & fd_read)) {
                    post(fd_read);
                    socket.read_posted = true;
                }
                continue; // Drain data before reporting a graceful close.
            }
            if (count == 0) socket.eof = true;
            else if (errno != EWOULDBLOCK && errno != EINTR) socket.close_error = winsock_error(errno);
        }
        if ((socket.eof || socket.close_error) && (socket.mask & fd_close)) {
            post(fd_close, socket.close_error);
            socket.close_posted = true;
        }
    }
}

#endif
}
