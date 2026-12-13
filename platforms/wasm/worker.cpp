#include <emscripten.h>
#include <pthread.h>
#include <cstdio>
#include <cstdint>
#include <cstring>
#include <fcntl.h>
#include <unistd.h>
#include <thread>

extern "C" EMSCRIPTEN_KEEPALIVE int s7_worker_check()
{
    int value = 0;
    const auto parent = pthread_self();
    std::thread child([&] { if (!pthread_equal(parent, pthread_self())) value = 83; });
    child.join();
    if (value != 83) return 1;
    const int fd = open("/client/UI.wz", O_RDONLY);
    if (fd < 0) return 2;
    char header[4], left[16], right[16], both[32], last;
    constexpr off_t boundary = 1 << 20;
    const auto end = lseek(fd, 0, SEEK_END);
    const bool ok = end > boundary + 16 &&
        pread(fd, both, 32, boundary - 16) == 32 &&
        pread(fd, right, 16, boundary) == 16 &&
        pread(fd, left, 16, boundary - 16) == 16 &&
        !std::memcmp(left, both, 16) && !std::memcmp(right, both+16, 16) &&
        pread(fd, &last, 1, end-1) == 1 && pread(fd, &last, 1, end) == 0 &&
        pread(fd, header, 4, 0) == 4 && !std::memcmp(header, "PKG1", 4);
    close(fd);
    return ok ? 0 : 3;
}

// The worker snapshots this RGBA8 command payload before any Wasm re-entry.
extern "C" EMSCRIPTEN_KEEPALIVE const uint32_t *s7_surface()
{
    static constexpr uint32_t pixels[]{0xff0000ff, 0xff00ff00, 0xffff0000, 0xffffffff};
    return pixels;
}
