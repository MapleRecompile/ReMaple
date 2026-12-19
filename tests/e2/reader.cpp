// Isolated little-endian guest for the checked-in translated function.
// No file, network or live dispatch effects are permitted during replay.
#include <array>
#include <cassert>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>

enum { R_EAX, R_ECX, R_EDX, R_EBX, R_ESP, R_EBP, R_ESI, R_EDI };
struct X86 {
    uint32_t r[8], eip, eflags_cf, eflags_of, eflags_af, eflags_sf, eflags_zf, eflags_pf, returns;
    bool operator==(const X86 &) const = default;
};
static std::array<uint8_t, 4096> memory;
static std::array<uint8_t, 123> text;
static constexpr uint32_t base = 0x1005bb9c;
static bool gm_valid(uint32_t a, uint32_t n) {
    return (a < memory.size() && n <= memory.size() - a) ||
           (a >= base && a-base < text.size() && n <= text.size() - (a-base));
}
static uint8_t *gm_ptr(uint32_t a) {
    assert(gm_valid(a, 1));
    return a < memory.size() ? memory.data()+a : text.data()+(a-base);
}
template<class T> static T read_at(uint32_t a) {
    assert(gm_valid(a, sizeof(T)));
    T result;
    std::memcpy(&result, gm_ptr(a), sizeof(T));
    return result;
}
template<class T> static void write_at(uint32_t a, T value) {
    assert(a < memory.size() && gm_valid(a, sizeof(T)));
    std::memcpy(gm_ptr(a), &value, sizeof(T));
}
static auto rd8 = read_at<uint8_t>;
static auto rd16 = read_at<uint16_t>;
static auto rd32 = read_at<uint32_t>;
static auto wr8 = write_at<uint8_t>;
static auto wr16 = write_at<uint16_t>;
static auto wr32 = write_at<uint32_t>;
static unsigned instructions, last_pc;
static void s3_instruction(X86 *c, uint32_t pc, unsigned size, uint64_t low, uint64_t) {
    assert(size <= 8 && gm_valid(pc, size) && !std::memcmp(gm_ptr(pc), &low, size));
    ++instructions;
    last_pc = c->eip = pc;
}
static void recomp_return(X86 *c) { ++c->returns; }
static unsigned parity8(unsigned v) { return !__builtin_parity(v & 255); }
#define RECOMP_CTX
#define CALL_FN(a) std::abort()
#define s3_verify_return(c, address) std::abort()
#include "original.inc"
#include "candidate.hpp"

#include "views.hpp"
#include "hint-list.hpp"
#include "packet.hpp"
#include "strings.hpp"
#include "output.hpp"
#include "archive-view.hpp"
#include "../../src/wz/archive-route.hpp"

int main() {
    check_views();
    hints::check();
    packets::check();
    strings::check();
    output::check();
    check_archive_view();
    setenv("V083_E2", "original", 1);
    unsetenv("V083_E2_NAMESPACE");
    unsetenv("V083_E2_1005BB9C");
    assert(e2::archive_mode() == e2::Mode::original);
    setenv("V083_E2_NAMESPACE", "recovered", 1);
    assert(e2::archive_mode() == e2::Mode::recovered);
    setenv("V083_E2_1005BB9C", "off", 1);
    assert(e2::archive_mode() == e2::Mode::existing);
    using namespace e2::reader;
    static_assert(sizeof code == text.size());
    std::memcpy(text.data(), code, sizeof code);
    constexpr uint32_t sp = 256, slot = 513, out = 1201;
    unsigned accepted = 0, declined = 0;
    for (unsigned n : {1, 2, 4}) for (unsigned written : {0, 1601})
    for (unsigned cursor = 768; cursor < 800; ++cursor) {
        X86 initial{};
        for (unsigned i=0; i<8; ++i) initial.r[i] = 0xaabb0000u + cursor + i;
        initial.r[R_ESP] = sp;
        for (unsigned i=0; i<memory.size(); ++i) memory[i] = uint8_t(i*13 + cursor);
        wr32(sp, 0x12345678);
        wr32(sp+8, slot);
        wr32(sp+12, cursor+n);
        wr32(sp+16, out);
        wr32(sp+20, n);
        wr32(sp+24, written);
        wr32(slot, cursor);
        const auto before = memory;
        X86 ref = initial, candidate = initial;
        instructions = 0;
        fn_1005bb9c(&ref);
        const auto after = memory;
        memory = before;
        const auto cost = try_read(&candidate, 1000);
        if (cost) recomp_return(&candidate);
        if (!cost || cost != instructions || last != last_pc || candidate != ref || memory != after) {
            std::fprintf(stderr, "Mismatch n=%u written=%u cursor=%u\n", n, written, cursor);
            return 1;
        }
        ++accepted;
        for (int scenario=0; scenario<12; ++scenario) {
            memory = before;
            auto cpu = initial;
            switch (scenario) {
            case 0: wr32(sp+20, 0); break;
            case 1: wr32(sp+20, 3); break;
            case 2: wr32(sp+20, 5); break;
            case 3: wr32(sp+12, cursor+n-1); break;
            case 4: wr32(sp+12, cursor); break;
            case 5: wr32(sp+16, cursor); break;
            case 6: wr32(sp+24, slot); break;
            case 7: wr32(sp+16, sp-1); break;
            case 8: wr32(sp+8, UINT32_MAX); break;
            case 9: text.back() ^= 1; break;
            case 10: break;
            case 11: wr32(slot, 0xf0000000); wr32(sp+12, 0xf0000010); break;
            }
            const auto untouched = memory;
            assert(!try_read(&cpu, scenario == 10 ? 1 : 1000));
            assert(cpu == initial && memory == untouched);
            if (scenario == 1) {
                // The refused three-byte case must still run through the real AOT entry.
                wr32(sp+12, cursor+3);
                assert(!try_read(&cpu, 1000));
                fn_1005bb9c(&cpu);
                assert(cpu.returns == 1 && rd32(slot) == cursor+3);
                assert(std::memcmp(gm_ptr(cursor), gm_ptr(out), 3) == 0);
            }
            if (scenario == 9) text.back() ^= 1;
            ++declined;
        }
    }
    std::printf("archive-scalar-v1 accepted=%u declined=%u\n", accepted, declined);
}
