// Isolated little-endian guest for the checked-in translated function.
// No file, network or live dispatch effects are permitted during replay.
#include <array>
#include <cassert>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <vector>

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
struct Store {
    uint32_t address, width, value;
    bool operator==(const Store&) const = default;
};
static std::vector<Store> stores;
template<class T> static void write_at(uint32_t a, T value) {
    assert(a < memory.size() && gm_valid(a, sizeof(T)));
    stores.push_back({a, sizeof(T), value});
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

static void difference(const char *field, unsigned index, unsigned expected, unsigned actual) {
    std::fprintf(stderr, "%s[%u] expected=0x%x actual=0x%x\n", field, index, expected, actual);
}

static void compare_stores(const std::vector<Store>& expected) {
    for (unsigned i=0; i<expected.size() && i<stores.size(); ++i) {
        const auto a=expected[i], b=stores[i];
        if (a.address!=b.address) return difference("store_address",i,a.address,b.address);
        if (a.width!=b.width) return difference("store_width",i,a.width,b.width);
        if (a.value!=b.value) return difference("store_value",i,a.value,b.value);
    }
    difference("store_count",0,expected.size(),stores.size());
}

static void compare_state(const X86& expected, const X86& actual,
                          const decltype(memory)& expected_bytes) {
    for (unsigned i=0; i<8; ++i)
        if (expected.r[i] != actual.r[i]) return difference("register", i, expected.r[i], actual.r[i]);
#define CHECK_FIELD(field) if (expected.field != actual.field) return difference(#field, 0, expected.field, actual.field)
    CHECK_FIELD(eip);
    CHECK_FIELD(eflags_cf);
    CHECK_FIELD(eflags_of);
    CHECK_FIELD(eflags_af);
    CHECK_FIELD(eflags_sf);
    CHECK_FIELD(eflags_zf);
    CHECK_FIELD(eflags_pf);
    CHECK_FIELD(returns);
#undef CHECK_FIELD
    for (unsigned i=0; i<memory.size(); ++i)
        if (expected_bytes[i] != memory[i]) return difference("memory", i, expected_bytes[i], memory[i]);
}

int main(int argc, char **argv) {
    if (argc == 1) {
        check_views();
        hints::check();
        packets::check();
        strings::check();
        output::check();
        check_archive_view();
        setenv("V083_E2", "original", 1);
        unsetenv("V083_E2_MAPLESTORY");
        unsetenv("V083_E2_005D07BA");
        unsetenv("V083_E2_005D07D1");
        auto mount_mode = [] { return e2::entry_mode("V083_E2_005D07BA","V083_E2_MAPLESTORY"); };
        assert(mount_mode() == e2::Mode::original);
        setenv("V083_E2_MAPLESTORY","recovered",1);
        assert(mount_mode() == e2::Mode::recovered);
        setenv("V083_E2_005D07BA","off",1);
        assert(mount_mode() == e2::Mode::existing);
        assert(e2::entry_mode("V083_E2_005D07D1","V083_E2_MAPLESTORY")==e2::Mode::recovered);
        unsetenv("V083_E2_NAMESPACE");
        unsetenv("V083_E2_1005BB9C");
        assert(e2::archive_mode() == e2::Mode::original);
        setenv("V083_E2_NAMESPACE", "recovered", 1);
        assert(e2::archive_mode() == e2::Mode::recovered);
        setenv("V083_E2_1005BB9C", "off", 1);
        assert(e2::archive_mode() == e2::Mode::existing);
    }
    using namespace e2::reader;
    const bool reference = argc == 3 && std::strcmp(argv[2], "--reference") == 0;
    const auto selected = argc >= 2 ? std::strtoul(argv[1], nullptr, 10) : 0;
    if ((argc > 2 && !reference) || (argc >= 2 && (!selected || selected > 192))) return 2;
    unsigned sample = 0;
    static_assert(sizeof code == text.size());
    std::memcpy(text.data(), code, sizeof code);
    constexpr uint32_t sp = 256, slot = 513, out = 1201;
    unsigned accepted = 0, declined = 0;
    for (unsigned n : {1, 2, 4}) for (unsigned written : {0, 1601})
    for (unsigned cursor = 768; cursor < 800; ++cursor) {
        ++sample;
        if (selected && selected != sample) continue;
        X86 initial{};
        auto mismatch = [&](int scenario, const auto &snapshot) {
            // This isolated arena contains only deterministic synthetic bytes.
            std::fprintf(stderr, "E2_INITIAL ");
            for (auto value : initial.r) std::fprintf(stderr, "%08x", value);
            std::fputc(' ', stderr);
            for (auto byte : snapshot) std::fprintf(stderr, "%02x", unsigned(byte));
            std::fputc('\n', stderr);
            std::fprintf(stderr, "archive-scalar-v1 module=%s entry=%08x n=%u written=%u "
                         "cursor=%u scenario=%d\npython3 tools/e2/check.py --reader-case %u\n",
                         module_hash, entry, n, written, cursor, scenario, sample);
        };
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
        stores.clear();
        instructions = 0;
        fn_1005bb9c(&ref);
        if (reference) {
            if (ref.returns != 1 || ref.eip != 0x12345678 || ref.r[R_ESP] != sp+28 ||
                ref.r[R_EAX] || ref.r[R_ECX] != out || rd32(slot) != cursor+n ||
                (written && rd32(written) != n) || std::memcmp(gm_ptr(cursor), gm_ptr(out), n))
                return 3;
            std::printf("E2_REFERENCE case=%u instructions=%u\n", sample, instructions);
            return 0;
        }
        auto expected_stores = stores;
        assert(expected_stores.size()==5u+bool(written) && expected_stores.back().address==slot);
        stores.clear();
        const auto after = memory;
        memory = before;
        const auto cost = try_read(&candidate, 1000);
        if (cost) recomp_return(&candidate);
        if (!cost || cost != instructions || last != last_pc || stores != expected_stores || candidate != ref || memory != after) {
            mismatch(-1, before);
            if (cost != instructions) difference("instructions", 0, instructions, cost);
            else if (last != last_pc) difference("last_pc", 0, last_pc, last);
            else if (stores != expected_stores) compare_stores(expected_stores);
            else compare_state(ref, candidate, after);
            return 1;
        }
        constexpr uint32_t view = 0x11000000;
        memory = before;
        wr32(slot, view+cursor);
        wr32(sp+12, view+cursor+n);
        const auto mapped = memory;
        stores.clear();
        expected_stores.back().value += view;
        candidate = initial;
        unsigned reads = 0;
        auto fetch = [&](uint32_t at, uint32_t end, uint8_t *dst, uint32_t size) {
            assert(at == view+cursor && end == at+n && size == n);
            std::memcpy(dst, gm_ptr(cursor), ++reads == 1 ? 1 : n);
            return reads == 2;
        };
        assert(!try_paged(&candidate, 64, fetch) && !reads && stores.empty());
        assert(!try_paged(&candidate, 1000, fetch) && reads == 1);
        assert(candidate == initial && memory == mapped && stores.empty());
        const auto paged_cost = try_paged(&candidate, 1000, fetch);
        if (paged_cost != cost || reads != 2) {
            mismatch(-2, mapped);
            if (paged_cost != cost) difference("instructions", 0, cost, paged_cost);
            else difference("fetches", 0, 2, reads);
            return 1;
        }
        recomp_return(&candidate);
        if (stores != expected_stores) {
            mismatch(-2, mapped);
            compare_stores(expected_stores);
            return 1;
        }
        for (auto at : {slot, sp+12}) {
            if (rd32(at) != view+cursor+n) {
                mismatch(-2, mapped);
                difference("paged_address", at, view+cursor+n, rd32(at));
                return 1;
            }
        }
        wr32(slot, cursor+n);
        wr32(sp+12, cursor+n);
        if (candidate != ref || memory != after) {
            mismatch(-2, mapped);
            compare_state(ref, candidate, after);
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
            stores.clear();
            const auto rejected_cost = try_read(&cpu, scenario == 10 ? 1 : 1000);
            if (rejected_cost || !stores.empty() || cpu != initial || memory != untouched) {
                mismatch(scenario, untouched);
                if (rejected_cost) difference("declined_cost", 0, 0, rejected_cost);
                else if (!stores.empty()) compare_stores({});
                else compare_state(initial, cpu, untouched);
                return 1;
            }
            if (scenario != 11) {
                if (scenario != 5) {
                    wr32(slot, view+cursor);
                    wr32(sp+12, view+rd32(sp+12));
                }
                const auto snapshot = memory;
                stores.clear();
                assert(!try_paged(&cpu, scenario == 10 ? 1 : 1000, fetch));
                assert(stores.empty() && reads == 2 && cpu == initial && memory == snapshot);
                memory = untouched;
            }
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
