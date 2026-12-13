#include "zlz-inflate.hpp"
#ifdef __EMSCRIPTEN__
#include "../../platforms/wasm/load-profile.hpp"
#endif

#include "memory.h"

#include <zlib.h>

#include <cstdio>
#include <cstdlib>
#include <map>
#include <memory>

namespace {
// The locked ZLZ.dll embeds a PE32 zlib 1.1.3 stream in its original filter.
constexpr uint32_t next_in = 0, avail_in = 4, total_in = 8;
constexpr uint32_t next_out = 12, avail_out = 16, total_out = 20;
constexpr uint32_t message = 24, state = 28, data_type = 44, checksum = 48;
constexpr uint32_t guest_stream_size = 56;

struct Inflator {
    z_stream stream{};
    uint32_t guest_state = 0;
    uint32_t guest_message = 0;

    ~Inflator()
    {
        if (stream.state) inflateEnd(&stream);
        if (guest_message) heap_free(guest_message);
    }
};

std::map<uint32_t, std::unique_ptr<Inflator>> streams;
uint64_t calls, bytes;

void update_message(Inflator &host, uint32_t address)
{
    if (!host.stream.msg) {
        wr32(address + message, 0);
        return;
    }
    constexpr uint32_t capacity = 128;
    if (!host.guest_message) host.guest_message = heap_alloc(capacity);
    if (host.guest_message) gm_put_str(host.guest_message, host.stream.msg, capacity);
    wr32(address + message, host.guest_message);
}

int decode(Inflator &host, uint32_t address, int flush)
{
    auto &stream = host.stream;
    const auto source = rd32(address + next_in), destination = rd32(address + next_out);
    const auto input = rd32(address + avail_in), output = rd32(address + avail_out);
    if (!source || !destination || !gm_valid(source, input) || !gm_valid(destination, output))
        return Z_STREAM_ERROR;
    stream.next_in = gm_ptr(source);
    stream.next_out = gm_ptr(destination);
    stream.avail_in = input;
    stream.avail_out = output;
#ifdef __EMSCRIPTEN__
    load_profile::Scope profile(load_profile::inflate);
#endif
    const int result = inflate(&stream, flush);
#ifdef __EMSCRIPTEN__
    profile.add(output-stream.avail_out);
#endif
    wr32(address + next_in, source + input - stream.avail_in);
    wr32(address + next_out, destination + output - stream.avail_out);
    wr32(address + avail_in, stream.avail_in);
    wr32(address + avail_out, stream.avail_out);
    wr32(address + total_in, uint32_t(stream.total_in));
    wr32(address + total_out, uint32_t(stream.total_out));
    wr32(address + data_type, uint32_t(stream.data_type));
    wr32(address + checksum, uint32_t(stream.adler));
    update_message(host, address);
    ++calls;
    bytes += output - stream.avail_out;
    return result;
}
}

bool s4_zlz_inflate(X86 *cpu, uint32_t entry, void (*original)(X86 *))
{
    static const bool enabled = !std::getenv("V083_ORIGINAL_INFLATE");
    if (!enabled || !gm_valid(cpu->r[R_ESP], 12)) return false;
    const auto caller = rd32(cpu->r[R_ESP]);
    const auto address = rd32(cpu->r[R_ESP] + 4);
    if (!address || !gm_valid(address, guest_stream_size)) return false;

    // Keep the original allocator and filter lifetime. Switch the decoder
    // after the locked filter's original inflateInit_ succeeds.
    if (entry == 0x10207590u && caller == 0x1020b4f1u) {
        cpu->eip = entry;
        original(cpu);
        if (cpu->r[R_EAX] == Z_OK && cpu->eip == caller) {
            auto host = std::make_unique<Inflator>();
            host->guest_state = rd32(address + state);
            if (host->guest_state && inflateInit(&host->stream) == Z_OK)
                streams.insert_or_assign(address, std::move(host));
        }
        return true;
    }

    const auto found = streams.find(address);
    if (found == streams.end() || found->second->guest_state != rd32(address + state)) return false;
    if (entry == 0x10207430u && caller == 0x1020b7c4u) {
        cpu->eip = entry;
        original(cpu);
        if (found->second->guest_message && rd32(address + message) == found->second->guest_message)
            wr32(address + message, 0);
        streams.erase(found);
        return true;
    }
    if (entry != 0x102075b0u || caller != 0x1020b6bfu) return false;

    const auto flush = int(rd32(cpu->r[R_ESP] + 8));
    cpu->r[R_EAX] = uint32_t(decode(*found->second, address, flush));
    cpu->r[R_ESP] += 4; // cdecl, the original filter pops the arguments
    cpu->eip = caller;
    return true;
}

void s4_zlz_inflate_report()
{
    std::fprintf(stderr, "S4_NATIVE_INFLATE calls=%llu decoded_bytes=%llu streams=%zu\n",
        static_cast<unsigned long long>(calls), static_cast<unsigned long long>(bytes), streams.size());
    streams.clear();
}
