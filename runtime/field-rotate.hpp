#pragma once

// The locked CRT implements _rotr and _rotl as a one-bit loop. Only collapse a run
// that cannot reach a cooperative poll or cross a progress sample.
static bool field_rotate(X86 *c, bool left = false)
{
    constexpr char code[] =
        "\x8b\x4c\x24\x08\x8b\x44\x24\x04\x83\xe1\x1f\x8b\xd1\x49\x85\xd2"
        "\x74\x16\x8d\x51\x01\x8b\xc8\x83\xe1\x01\xd1\xe8\x85\xc9\x74\x05"
        "\x0d\x00\x00\x00\x80\x4a\x75\xed\xc3";
    constexpr char left_code[] =
        "\x8b\x4c\x24\x08\x8b\x44\x24\x04\x83\xe1\x1f\x8b\xd1\x49\x85\xd2"
        "\x74\x16\x8d\x51\x01\x8b\xc8\x81\xe1\x00\x00\x00\x80\xd1\xe0\x85"
        "\xc9\x74\x02\x0c\x01\x4a\x75\xed\xc3";
    static_assert(sizeof(left_code) == sizeof(code));
    const auto start = left ? 0x00a6151bu : 0x00a61014u;
    const auto sp = c->r[R_ESP];
    if (!gm_valid(sp, 12) || std::memcmp(g_mem + start, left ? left_code : code, sizeof(code) - 1))
        return false;
    const auto n = rd32(sp + 8) & 31u;
    if (!n || c->backedge_count >= 4096u - (n - 1)) return false;
    const auto x = rd32(sp + 4);
    const auto count = 9u + 7u * n + std::popcount(left ? x >> (32-n) : x & ((1u << n) - 1));
    if (instructions + count >= checked_opcodes::next_progress) return false;
    c->r[R_EAX] = left ? std::rotl(x, int(n)) : std::rotr(x, int(n));
    c->r[R_ECX] = left ? (x << (n - 1)) & 0x80000000u : (x >> (n - 1)) & 1u;
    c->r[R_EDX] = 0;
    // Last TEST/OR clears carry. DEC 1 -> 0 sets the remaining flags.
    c->eflags_cf = c->eflags_of = c->eflags_af = c->eflags_sf = 0;
    c->eflags_zf = c->eflags_pf = 1;
    c->backedge_count += n - 1;
    instructions += count;
    last_pc.store(start + 40, std::memory_order_relaxed);
    c->eip = rd32(sp);
    c->r[R_ESP] += 4;
    recomp_return(c);
    return true;
}
