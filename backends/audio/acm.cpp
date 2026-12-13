#include "acm.hpp"
#include "runtime/imports.h"
#include "runtime/memory.h"
#include "third_party/minimp3/minimp3.h"

#include <array>
#include <cstdio>
#include <cstring>
#include <map>
#include <set>

namespace {
constexpr uint32_t invalid_handle = 5, invalid_argument = 11, not_possible = 512, unprepared = 514;
constexpr uint32_t default_driver = 0x52000000, local_driver = 0x52000001;
constexpr uint32_t pcm = 1, mp3 = 0x55, codec = 1;
constexpr uint32_t prepared = 0x20000, done = 0x10000;
constexpr uint32_t stream_header_size = 84;
bool local_registered;
uint32_t next_handle = 0x52000002;
std::map<uint32_t, uint32_t> drivers;

struct Format {
    uint16_t tag;
    uint16_t channels;
    uint32_t rate;
    uint32_t byte_rate;
    uint16_t alignment;
    uint16_t bits;
};
struct Stream {
    uint32_t driver;
    Format source, dest;
    mp3dec_t decoder{};
    std::set<uint32_t> headers;
    uint64_t pcm_bytes = 0;
};
std::map<uint32_t, Stream> streams;

bool fits(uint32_t address, uint32_t size) { return address && gm_valid(address, size); }
bool registered(uint32_t driver) { return driver == default_driver || (driver == local_driver && local_registered); }

Format format(uint32_t p)
{
    return {rd16(p), rd16(p + 2), rd32(p + 4), rd32(p + 8), rd16(p + 12), rd16(p + 14)};
}

void driver_proc(X86 *c)
{
    // The provider supports the ACM driver's load and unload lifecycle.
    const auto message = arg(c, 2);
    set_eax(c, message == 1 || message == 2 || message == 3 || message == 4 || message == 5 || message == 6);
}

void driver_add(X86 *c)
{
    const auto result = arg(c, 0), provider = imports_resolve("l3codeca.acm", "DriverProc");
    if (!fits(result, 4) || !arg(c, 1) || arg(c, 2) != provider || arg(c, 4) != 3) {
        set_eax(c, invalid_argument);
        return;
    }
    const uint32_t args[]{0, local_driver, 1, 0, 0}; // DRV_LOAD
    if (!guest_call(c, provider, args, 5)) {
        set_eax(c, not_possible);
        return;
    }
    local_registered = true;
    wr32(result, local_driver);
    set_eax(c, 0);
}

void driver_enum(X86 *c)
{
    const auto callback = arg(c, 0), context = arg(c, 1), flags = arg(c, 2);
    if (!callback || (flags & ~0xc0000000u)) {
        set_eax(c, invalid_argument);
        return;
    }
    if (guest_call(c, callback, default_driver, context, codec) &&
        local_registered && !(flags & 0x40000000u))
        guest_call(c, callback, local_driver, context, codec | 0x40000000u);
    set_eax(c, 0);
}

void driver_open(X86 *c)
{
    const auto result = arg(c, 0), id = arg(c, 1);
    if (!registered(id)) return set_eax(c, invalid_handle);
    if (!fits(result, 4) || arg(c, 2)) return set_eax(c, invalid_argument);
    const auto handle = next_handle++;
    drivers.emplace(handle, id);
    wr32(result, handle);
    set_eax(c, 0);
}

void driver_close(X86 *c)
{
    const auto handle = arg(c, 0);
    for (const auto &[id, stream] : streams)
        if (stream.driver == handle) return set_eax(c, 4); // MMSYSERR_ALLOCATED
    set_eax(c, drivers.erase(handle) ? 0 : invalid_handle);
}

uint32_t driver_id(uint32_t handle)
{
    if (registered(handle)) return handle;
    const auto driver = drivers.find(handle);
    if (driver != drivers.end()) return driver->second;
    const auto stream = streams.find(handle);
    if (stream != streams.end()) return stream->second.driver ? driver_id(stream->second.driver) : default_driver;
    return 0;
}

void query_driver_id(X86 *c)
{
    const auto id = driver_id(arg(c, 0)), result = arg(c, 1);
    if (!id) return set_eax(c, invalid_handle);
    if (!fits(result, 4) || arg(c, 2)) return set_eax(c, invalid_argument);
    wr32(result, id);
    set_eax(c, 0);
}

void driver_details(X86 *c)
{
    const auto id = driver_id(arg(c, 0)), result = arg(c, 1);
    constexpr uint32_t size = 920;
    if (!id) return set_eax(c, invalid_handle);
    if (!fits(result, size) || rd32(result) < size || arg(c, 2)) return set_eax(c, invalid_argument);
    std::memset(g_mem + result, 0, size);
    wr32(result, size);
    wr32(result + 4, 0x63647561u); // 'audc'
    wr32(result + 16, 0x02000000u);
    wr32(result + 20, 0x01000000u);
    wr32(result + 24, codec);
    wr32(result + 28, 2);
    gm_put_str(result + 40, "MPEG Layer-3", 32);
    gm_put_str(result + 72, "MPEG Layer-3 decoder", 128);
    set_eax(c, 0);
}

void format_enum(X86 *c)
{
    const auto handle = arg(c, 0), details = arg(c, 1), callback = arg(c, 2), flags = arg(c, 4);
    const auto id = handle ? driver_id(handle) : default_driver;
    if (!id) return set_eax(c, invalid_handle);
    if (!fits(details, 152) || rd32(details) < 152 || !callback) return set_eax(c, invalid_argument);
    const auto address = rd32(details + 16), capacity = rd32(details + 20);
    if (capacity < 18 || !fits(address, capacity)) return set_eax(c, invalid_argument);
    const Format requested = format(address);
    uint32_t index = 0;
    for (const auto tag : {pcm, mp3}) {
        if ((flags & 0x10000u) && requested.tag != tag) continue;
        if (tag == mp3 && capacity < 30) continue;
        for (const uint32_t rate : {11025u, 22050u, 32000u, 44100u, 48000u}) {
            if ((flags & 0x40000u) && requested.rate != rate) continue;
            for (const uint16_t channels : {uint16_t(1), uint16_t(2)}) {
                if ((flags & 0x20000u) && requested.channels != channels) continue;
                const uint32_t byte_rate = tag == pcm ? rate * channels * 2 : 16000;
                std::memset(g_mem + address, 0, tag == pcm ? 18 : 30);
                wr16(address, uint16_t(tag));
                wr16(address + 2, channels);
                wr32(address + 4, rate);
                wr32(address + 8, byte_rate);
                wr16(address + 12, tag == pcm ? uint16_t(channels * 2) : 1);
                wr16(address + 14, tag == pcm ? 16 : 0);
                if (tag == mp3) {
                    wr16(address + 16, 12);
                    wr16(address + 18, 1); // MPEGLAYER3_ID_MPEG
                    wr16(address + 24, uint16_t((uint64_t(byte_rate) * 1152 + rate - 1) / rate));
                    wr16(address + 26, 1);
                }
                wr32(details + 4, index++);
                wr32(details + 8, tag);
                wr32(details + 12, codec);
                gm_put_str(details + 24, tag == pcm ? "PCM" : "MPEG Layer-3", 128);
                if (!guest_call(c, callback, id, details, arg(c, 3), codec)) return set_eax(c, 0);
            }
        }
    }
    set_eax(c, 0);
}

void stream_open(X86 *c)
{
    const auto result = arg(c, 0), driver = arg(c, 1), source = arg(c, 2), dest = arg(c, 3), flags = arg(c, 7);
    if (driver && !drivers.contains(driver)) return set_eax(c, invalid_handle);
    if (!fits(source, 18) || !fits(dest, 16) || arg(c, 4) || arg(c, 5) || (flags & ~5u))
        return set_eax(c, invalid_argument);
    const auto from = format(source), to = format(dest);
    if (from.tag != mp3 || to.tag != pcm || from.channels != to.channels ||
        !from.channels || from.channels > 2 || from.rate != to.rate || !from.rate ||
        !from.byte_rate || to.bits != 16 || to.byte_rate != to.rate * to.channels * 2)
        return set_eax(c, not_possible);
    if (!(flags & 1)) {
        if (!fits(result, 4)) return set_eax(c, invalid_argument);
        const auto handle = next_handle++;
        auto [stream, added] = streams.try_emplace(handle, Stream{driver, from, to});
        mp3dec_init(&stream->second.decoder);
        wr32(result, handle);
        std::fprintf(stderr, "S4_ACM_OPEN %u Hz %u channels\n", to.rate, to.channels);
    }
    set_eax(c, 0);
}

void stream_size(X86 *c)
{
    const auto found = streams.find(arg(c, 0));
    const auto bytes = arg(c, 1), result = arg(c, 2), direction = arg(c, 3);
    if (found == streams.end()) return set_eax(c, invalid_handle);
    if (!fits(result, 4) || direction > 1) return set_eax(c, invalid_argument);
    const auto &stream = found->second;
    const auto in_rate = direction ? stream.dest.byte_rate : stream.source.byte_rate;
    const auto out_rate = direction ? stream.source.byte_rate : stream.dest.byte_rate;
    const auto estimate = (uint64_t(bytes) * out_rate + in_rate - 1) / in_rate;
    const auto output = estimate + (direction ? 4096u : uint32_t(stream.dest.channels) * 2304u);
    if (output > UINT32_MAX) return set_eax(c, not_possible);
    wr32(result, uint32_t(output));
    set_eax(c, 0);
}

void stream_prepare(X86 *c)
{
    const auto stream = streams.find(arg(c, 0));
    const auto header = arg(c, 1);
    if (stream == streams.end()) return set_eax(c, invalid_handle);
    if (!fits(header, stream_header_size) || rd32(header) < stream_header_size || arg(c, 2))
        return set_eax(c, invalid_argument);
    stream->second.headers.insert(header);
    wr32(header + 4, rd32(header + 4) | prepared);
    set_eax(c, 0);
}

void stream_convert(X86 *c)
{
    const auto found = streams.find(arg(c, 0));
    const auto header = arg(c, 1), flags = arg(c, 2);
    if (found == streams.end()) return set_eax(c, invalid_handle);
    auto &stream = found->second;
    if (!stream.headers.contains(header)) return set_eax(c, unprepared);
    const auto from = rd32(header + 12), from_size = rd32(header + 16);
    const auto to = rd32(header + 28), to_size = rd32(header + 32);
    if (!fits(from, from_size) || !fits(to, to_size) || flags & ~0x34u || from_size > INT32_MAX)
        return set_eax(c, invalid_argument);
    if (flags & 0x10u) mp3dec_init(&stream.decoder);
    std::array<int16_t, MINIMP3_MAX_SAMPLES_PER_FRAME> samples;
    uint32_t consumed = 0, produced = 0;
    while (consumed < from_size && produced < to_size) {
        auto decoder = stream.decoder;
        mp3dec_frame_info_t info{};
        const int frames = mp3dec_decode_frame(&decoder, g_mem + from + consumed,
                                               int(from_size - consumed), samples.data(), &info);
        if (info.frame_bytes <= 0) break;
        if (frames > 0 && (info.channels != stream.dest.channels || uint32_t(info.hz) != stream.dest.rate))
            return set_eax(c, not_possible);
        const auto bytes = uint32_t(frames) * stream.dest.channels * 2;
        if (bytes > to_size - produced) break;
        if (bytes) std::memcpy(g_mem + to + produced, samples.data(), bytes);
        stream.decoder = decoder;
        consumed += uint32_t(info.frame_bytes);
        produced += bytes;
    }
    if (!stream.pcm_bytes && produced) std::fprintf(stderr, "S4_ACM_DECODE pcm_bytes=%u\n", produced);
    stream.pcm_bytes += produced;
    wr32(header + 20, consumed);
    wr32(header + 36, produced);
    wr32(header + 4, rd32(header + 4) | done);
    set_eax(c, 0);
}

void stream_unprepare(X86 *c)
{
    const auto stream = streams.find(arg(c, 0));
    const auto header = arg(c, 1);
    if (stream == streams.end()) return set_eax(c, invalid_handle);
    if (!stream->second.headers.erase(header)) return set_eax(c, unprepared);
    wr32(header + 4, rd32(header + 4) & ~prepared);
    set_eax(c, 0);
}

void stream_close(X86 *c)
{
    const auto found = streams.find(arg(c, 0));
    if (found == streams.end()) return set_eax(c, invalid_handle);
    if (!found->second.headers.empty()) return set_eax(c, 4);
    streams.erase(found);
    set_eax(c, 0);
}
}

void s4_register_acm()
{
    const ImportShim shims[]{
        {"l3codeca.acm", "DriverProc", 5, driver_proc},
        {"msacm32.dll", "acmDriverAddA", 5, driver_add},
        {"msacm32.dll", "acmDriverEnum", 3, driver_enum},
        {"msacm32.dll", "acmDriverOpen", 3, driver_open},
        {"msacm32.dll", "acmDriverClose", 2, driver_close},
        {"msacm32.dll", "acmDriverID", 3, query_driver_id},
        {"msacm32.dll", "acmDriverDetailsA", 3, driver_details},
        {"msacm32.dll", "acmFormatEnumA", 5, format_enum},
        {"msacm32.dll", "acmStreamOpen", 8, stream_open},
        {"msacm32.dll", "acmStreamSize", 4, stream_size},
        {"msacm32.dll", "acmStreamPrepareHeader", 3, stream_prepare},
        {"msacm32.dll", "acmStreamConvert", 3, stream_convert},
        {"msacm32.dll", "acmStreamUnprepareHeader", 3, stream_unprepare},
        {"msacm32.dll", "acmStreamClose", 2, stream_close},
    };
    imports_register(shims, std::size(shims));
}
