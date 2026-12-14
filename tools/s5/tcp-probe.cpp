#include "../../backends/network/native-tcp.hpp"

#include <arpa/inet.h>
#include <cstdlib>
#include <iostream>
#include <string>
#include <sys/socket.h>
#include <unistd.h>
#include <vector>

using namespace v083;

namespace {
std::vector<uint32_t> events;

void check(bool condition, const char *description)
{
    if (!condition) {
        std::cerr << description << '\n';
        std::exit(1);
    }
}

void notify(uint32_t window, uint32_t message, uint32_t socket, uint32_t event)
{
    check(window == 1 && message == 0x500 && socket != 0, "Network event address");
    events.push_back(event);
}

void await_event(NativeTcpBackend &backend)
{
    for (int attempt = 0; events.empty() && attempt < 200; ++attempt) {
        backend.pump(notify);
        if (events.empty()) usleep(5000);
    }
    check(!events.empty(), "Missing network event");
}

int bind_loopback(uint16_t &port)
{
    const int fd = socket(AF_INET, SOCK_STREAM, IPPROTO_TCP);
    check(fd >= 0, "Open loopback socket");
    sockaddr_in address{};
#ifdef __APPLE__
    address.sin_len = sizeof(address);
#endif
    address.sin_family = AF_INET;
    address.sin_addr.s_addr = htonl(INADDR_LOOPBACK);
    check(bind(fd, reinterpret_cast<sockaddr *>(&address), sizeof(address)) == 0, "Bind loopback socket");
    socklen_t size = sizeof(address);
    check(getsockname(fd, reinterpret_cast<sockaddr *>(&address), &size) == 0, "Get loopback endpoint");
    port = ntohs(address.sin_port);
    return fd;
}
}

int main()
{
    NativeTcpBackend backend;
    uint16_t port, refused_port;
    const int listener = bind_loopback(port);
    close(bind_loopback(refused_port));
    check(listen(listener, 4) == 0, "Listen on loopback");
    check(backend.allow("127.0.0.1", std::to_string(port)), "Allow login");
    check(backend.allow("127.0.0.1", std::to_string(refused_port)), "Allow second endpoint");
    check(!backend.allow("localhost", "8484") && !backend.allow("127.0.0.1", "65536"), "Reject invalid endpoints");

    auto opened = backend.open();
    check(!opened.error, "Open async socket");
    uint32_t socket = opened.value;
    check(backend.connect(socket, {0x7f000002, port}).error == 10051, "Reject unconfigured host");
    check(backend.connect(socket, {0x7f000002, 7575}).error == 10051, "Reject unconfigured channel");
    check(!backend.select_events(socket, 1, 0x500, fd_connect | fd_read | fd_write | fd_close).error,
          "Register async select");
    check(backend.set_nonblocking(socket, false).error == 10022, "Reject blocking mode with selection");
    auto connecting = backend.connect(socket, {0x7f000002, 8484});
    check(!connecting.error || connecting.error == 10035, "Connect or would-block");
    int peer = accept(listener, nullptr, nullptr);
    check(peer >= 0, "Accept async peer");
    await_event(backend);
    check(events == std::vector<uint32_t>{fd_connect, fd_write}, "Initial FD_CONNECT and FD_WRITE order");
    events.clear();

    TcpEndpoint address{};
    check(!backend.address(socket, address, true).error && address == TcpEndpoint{0x7f000001, port}, "Connected peer");
    check(!backend.address(socket, address, false).error && address.address == 0x7f000001 && address.port,
          "Bound local endpoint");
    char data[4]{};
    check(backend.receive(socket, data, sizeof(data), false).error == 10035, "Empty nonblocking recv");
    check(send(peer, "abc", 3, 0) == 3, "Send three loopback bytes");
    check(shutdown(peer, SHUT_WR) == 0, "Half-close loopback peer");
    await_event(backend);
    check(events == std::vector<uint32_t>{fd_read}, "Data before FD_CLOSE");
    events.clear();
    backend.pump(notify);
    check(events.empty(), "FD_READ does not repeat before recv");
    check(backend.receive(socket, data, 1, true).value == 1 && data[0] == 'a', "MSG_PEEK");
    await_event(backend);
    check(events == std::vector<uint32_t>{fd_read}, "MSG_PEEK rearms FD_READ");
    events.clear();
    check(backend.receive(socket, data, 1, false).value == 1 && data[0] == 'a', "Short recv");
    uint32_t count = 0;
    check(!backend.available(socket, count).error && count == 2, "Unread bytes");
    await_event(backend);
    check(events == std::vector<uint32_t>{fd_read}, "Partial recv rearms FD_READ");
    events.clear();
    check(backend.receive(socket, data, sizeof(data), false).value == 2 && data[0] == 'b' && data[1] == 'c',
          "Remaining bytes");
    await_event(backend);
    check(events == std::vector<uint32_t>{fd_close}, "FD_CLOSE after drain");
    events.clear();
    backend.pump(notify);
    check(events.empty() && backend.receive(socket, data, 1, false).value == 0, "Graceful EOF delivered once");
    check(!backend.close(socket).error && backend.close(socket).error == 10038, "Close invalidates socket");
    close(peer);

    opened = backend.open();
    check(!opened.error && uint32_t(opened.value) != socket, "Reconnect has a fresh handle");
    socket = opened.value;
    check(!backend.connect(socket, {0x7f000001, port}).error, "Reconnect blocking");
    peer = accept(listener, nullptr, nullptr);
    check(peer >= 0, "Accept second connection");
    check(!backend.set_nonblocking(socket, true).error, "Enable nonblocking mode");
    const std::vector<char> large(8 * 1024 * 1024, 's');
    auto written = backend.send(socket, large.data(), large.size());
    check(!written.error && written.value > 0 && size_t(written.value) < large.size(), "Short nonblocking send");
    while (!written.error) written = backend.send(socket, large.data(), large.size());
    check(written.error == 10035, "Send reports backpressure");
    check(!backend.close(socket).error, "Close reconnected socket");
    close(peer);

    opened = backend.open();
    check(!opened.error, "Open refused socket");
    socket = opened.value;
    check(!backend.select_events(socket, 1, 0x500, fd_connect).error, "Select connect error");
    connecting = backend.connect(socket, {0x7f000001, refused_port});
    check(connecting.error == 10035 || connecting.error == 10061, "Connection refused");
    await_event(backend);
    check(events == std::vector<uint32_t>{fd_connect | (10061u << 16)}, "FD_CONNECT carries WSAECONNREFUSED");
    backend.clear();
    close(listener);
    std::cout << "S5 Native TCP loopback passed\n";
}
