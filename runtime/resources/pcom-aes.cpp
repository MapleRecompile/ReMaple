#include "pcom-aes.hpp"

#include "memory.h"

#include <array>
#include <cstdio>
#include <cstdlib>
#include <cstring>

#if defined(__ARM_FEATURE_AES)
#include <arm_neon.h>

namespace {
constexpr uint32_t entry = 0x1000156cu;
constexpr unsigned reference_blocks = 16;
unsigned verified;
bool mismatch;
uint64_t accelerated;
uint64_t schedules_reused;

// The resource filter repeatedly expands its key when opening streams.
// Retain one schedule, and compare all input words before using it again.
struct Schedule {
    std::array<uint32_t, 8> input{};
    std::array<uint8_t, 256> expanded{};
    std::array<uint32_t, 5> result{};
    bool available = false;
    bool checked = false;
};
Schedule schedule;

bool aes_enabled()
{
    static const bool enabled = !std::getenv("V083_ORIGINAL_PCOM_AES");
    return enabled;
}

bool resource_caller(uint32_t address)
{
    switch (address) {
    case 0x10002374u: case 0x100023b3u: case 0x10002441u:
    case 0x1000250du: case 0x1000254du: case 0x100025d7u:
        return true;
    default:
        return false;
    }
}

void encrypt(const uint8_t *round_keys, const uint8_t *input, uint32_t (&result)[4])
{
    // PCOM provides the expanded AES-256 key in guest byte order.
    auto block = vld1q_u8(input);
    for (unsigned round = 0; round < 13; ++round)
        block = vaesmcq_u8(vaeseq_u8(block, vld1q_u8(round_keys + round * 16)));
    block = vaeseq_u8(block, vld1q_u8(round_keys + 13 * 16));
    vst1q_u32(result, vreinterpretq_u32_u8(veorq_u8(block, vld1q_u8(round_keys + 14 * 16))));
}
}

bool s4_pcom_aes_block(X86 *cpu, void (*original)(X86 *))
{
    if (!aes_enabled() || mismatch || !gm_valid(cpu->r[R_ESP], 12)) return false;
    const auto stack = cpu->r[R_ESP];
    const auto caller = rd32(stack), context = rd32(stack + 4), block = rd32(stack + 8);
    if (!resource_caller(caller) || !context || !gm_valid(context, 4 + 15 * 16) || rd32(context) != 8 ||
        !block || !gm_valid(block, 16))
        return false;

    uint32_t result[4];
    encrypt(gm_ptr(context + 4), gm_ptr(block), result);
    if (verified < reference_blocks) {
        cpu->eip = entry;
        original(cpu);
        if (cpu->eip != caller || cpu->r[R_ESP] != stack + 4 || cpu->r[R_EAX] != block ||
            cpu->r[R_EDX] != result[1] || cpu->r[R_ECX] != result[3] ||
            cpu->eflags_cf || cpu->eflags_of || cpu->eflags_af ||
            cpu->eflags_zf != (result[3] == 0) || cpu->eflags_sf != (result[3] >> 31) ||
            cpu->eflags_pf != parity8(result[3]) ||
            std::memcmp(gm_ptr(block), result, sizeof(result)) != 0) {
            mismatch = true;
            std::fputs("S4_PCOM_AES_REFERENCE_MISMATCH\n", stderr);
        } else if (++verified == reference_blocks) {
            std::fprintf(stderr, "S4_PCOM_AES_REFERENCE_MATCH %u blocks\n", verified);
        }
        return true;
    }

    std::memcpy(gm_ptr(block), result, sizeof(result));
    cpu->r[R_EAX] = block;
    cpu->r[R_EDX] = result[1];
    cpu->r[R_ECX] = result[3];
    // The final key-pointer increment clears AF. The final XOR sets the
    // remaining condition flags from word 3.
    cpu->eflags_cf = cpu->eflags_of = cpu->eflags_af = 0;
    cpu->eflags_zf = result[3] == 0;
    cpu->eflags_sf = result[3] >> 31;
    cpu->eflags_pf = parity8(result[3]);
    cpu->r[R_ESP] = stack + 4;
    cpu->eip = caller;
    ++accelerated;
    return true;
}

bool s4_pcom_aes_schedule(X86 *cpu, void (*original)(X86 *))
{
    constexpr uint32_t entry = 0x10001442u, caller = 0x1000143fu;
    constexpr uint32_t tables_initialized = 0x1001ca0cu, arithmetic_flags = 0x8d5;
    const auto stack = cpu->r[R_ESP];
    if (!aes_enabled() || !gm_valid(stack, 12) || rd32(stack) != caller) return false;
    const auto key = rd32(stack + 4), output = rd32(stack + 8);
    if (!key || !gm_valid(key, 7 * 16 + 4) || !output || !gm_valid(output, schedule.expanded.size()))
        return false;

    std::array<uint32_t, 8> input;
    for (unsigned i = 0; i < input.size(); ++i) input[i] = rd32(key + i * 16);
    const bool same_key = rd8(tables_initialized) && schedule.available && schedule.input == input;
    if (same_key && schedule.checked) {
        std::memcpy(gm_ptr(output), schedule.expanded.data(), schedule.expanded.size());
        cpu->r[R_EAX] = output + schedule.result[0];
        cpu->r[R_ECX] = schedule.result[1];
        cpu->r[R_EDX] = schedule.result[2];
        x86_set_eflags(cpu, (x86_get_eflags(cpu) & ~arithmetic_flags) | schedule.result[3]);
        wr32(stack + 4, schedule.result[4]);
        cpu->r[R_ESP] = stack + 4;
        cpu->eip = caller;
        ++schedules_reused;
        return true;
    }

    cpu->eip = entry;
    original(cpu);
    const std::array result{cpu->r[R_EAX] - output, cpu->r[R_ECX], cpu->r[R_EDX],
        x86_get_eflags(cpu) & arithmetic_flags, rd32(stack + 4)};
    schedule.available = cpu->eip == caller && cpu->r[R_ESP] == stack + 4;
    schedule.checked = schedule.available && same_key && schedule.result == result &&
        std::memcmp(gm_ptr(output), schedule.expanded.data(), schedule.expanded.size()) == 0;
    if (schedule.available) {
        schedule.input = input;
        schedule.result = result;
        std::memcpy(schedule.expanded.data(), gm_ptr(output), schedule.expanded.size());
    }
    return true;
}

void s4_pcom_aes_report()
{
    std::fprintf(stderr, "S4_PCOM_AES reference=%u accelerated=%llu schedules_reused=%llu\n",
        verified, static_cast<unsigned long long>(accelerated), static_cast<unsigned long long>(schedules_reused));
}
#else
bool s4_pcom_aes_block(X86 *, void (*)(X86 *)) { return false; }
bool s4_pcom_aes_schedule(X86 *, void (*)(X86 *)) { return false; }
void s4_pcom_aes_report() {}
#endif
