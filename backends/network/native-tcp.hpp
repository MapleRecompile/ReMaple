#pragma once

#include <cstddef>
#include <cstdint>
#include <map>
#include <string_view>
#include <vector>

namespace v083 {

struct TcpEndpoint {
    uint32_t address; // IPv4 in host byte order
    uint16_t port;
    bool operator==(const TcpEndpoint &) const = default;
};

struct SocketResult {
    int32_t value;
    uint32_t error = 0;
};

enum SocketEvent : uint32_t {
    fd_read = 1, fd_write = 2, fd_connect = 16, fd_close = 32,
};

class NativeTcpBackend {
public:
    using Notify = void (*)(uint32_t window, uint32_t message, uint32_t socket, uint32_t event);

    NativeTcpBackend() = default;
    ~NativeTcpBackend();
    NativeTcpBackend(const NativeTcpBackend &) = delete;
    NativeTcpBackend &operator=(const NativeTcpBackend &) = delete;

    bool allow(std::string_view address, std::string_view port);
    void use_loopback_fixture(uint16_t login_port) { loopback_fixture_ = true; fixture_login_port_ = login_port; }
    SocketResult open();
    SocketResult close(uint32_t handle);
    void clear();
    size_t open_count() const { return sockets_.size(); }

    SocketResult connect(uint32_t handle, TcpEndpoint endpoint);
    SocketResult select_events(uint32_t handle, uint32_t window, uint32_t message, uint32_t mask);
    SocketResult set_nonblocking(uint32_t handle, bool enabled);
    SocketResult available(uint32_t handle, uint32_t &count);
    SocketResult address(uint32_t handle, TcpEndpoint &endpoint, bool remote);
    SocketResult shutdown(uint32_t handle, int direction);
    SocketResult receive(uint32_t handle, void *buffer, size_t size, bool peek);
    SocketResult send(uint32_t handle, const void *buffer, size_t size);

    void pump(Notify notify);

private:
    enum class State { idle, connecting, connected, failed };
    struct Socket {
        int fd;
        State state = State::idle;
        TcpEndpoint endpoint{};
        uint32_t connection_error = 0;
        uint32_t window = 0, message = 0, mask = 0;
        bool nonblocking = false;
        bool connect_pending = false, write_pending = false;
        bool read_posted = false, close_posted = false;
        bool eof = false;
        uint32_t close_error = 0;
        uint64_t sent = 0, received = 0;
    };

    void finish_connect(Socket &socket, int error);
    void check_connect(Socket &socket, int timeout);
    SocketResult wait_connected(Socket &socket);
    Socket *lookup(uint32_t handle);

    std::vector<TcpEndpoint> allowed_;
    bool loopback_fixture_ = false;
    uint16_t fixture_login_port_ = 0;
    std::map<uint32_t, Socket> sockets_;
    uint32_t next_handle_ = 0x50000000;
};

}
