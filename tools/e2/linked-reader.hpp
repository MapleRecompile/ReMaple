#pragma once
// Run after loading only. The return target is a known call continuation.
// Invoke the linked body directly to keep all dispatch shortcuts out of the oracle.
static int check_e2_reader() {
    using namespace e2::reader;
    const auto index = recomp_index_of(entry);
    if (index < 0 || size_t(index) >= s3_entry_count || s3_entries[index].pc != entry ||
        !s3_entries[index].fn || !gm_valid(entry, sizeof code) ||
        std::memcmp(gm_ptr(entry), code, sizeof code)) return 65;
    const auto initial = *loader_context();
    const uint32_t sp = initial.r[R_ESP] - 256;
    constexpr uint32_t ret = 0x00a69a2b;
    if (!gm_valid(sp-16, 192) || !recomp_is_call_return(ret)) return 66;
    std::array<uint8_t, 192> before{}, expected{};
    const auto area = gm_ptr(sp-16);
    unsigned samples = 0;
    for (uint32_t width : {1u, 2u, 4u}) for (bool report : {false,true})
    for (unsigned offset=0; offset<32; ++offset) {
        const uint32_t cursor = sp+64+offset, slot = sp+40, out = sp+113, written = sp+129;
        std::memset(area, 0xcd, before.size());
        wr32(sp, ret);
        wr32(sp+8, slot);
        wr32(sp+12, cursor+width);
        wr32(sp+16, out);
        wr32(sp+20, width);
        wr32(sp+24, report ? written : 0);
        wr32(slot, cursor);
        wr32(cursor, 0xf00dcafeu + offset);
        std::memcpy(before.data(), area, before.size());
        X86 ref = initial, candidate = initial;
        ref.eip = candidate.eip = entry;
        ref.r[R_ESP] = candidate.r[R_ESP] = sp;
        const auto start = instructions;
        s3_entries[index].fn(&ref);
        const auto cost = instructions-start;
        std::memcpy(expected.data(), area, expected.size());
        std::memcpy(area, before.data(), before.size());
        const auto actual = try_read(&candidate, 1000);
        if (actual) recomp_return(&candidate);
        if (!actual || actual != cost || ref.eip != candidate.eip ||
            std::memcmp(ref.r, candidate.r, sizeof(ref.r)) ||
            std::memcmp(expected.data(), area, expected.size()) ||
            ref.backedge_count != candidate.backedge_count ||
            ref.eflags_cf != candidate.eflags_cf || ref.eflags_of != candidate.eflags_of ||
            ref.eflags_af != candidate.eflags_af || ref.eflags_sf != candidate.eflags_sf ||
            ref.eflags_zf != candidate.eflags_zf || ref.eflags_pf != candidate.eflags_pf) {
            std::fprintf(stderr, "E2_MISMATCH width=%u report=%u offset=%u cost=%u/%llu\n",
                         width, unsigned(report), offset, actual, (unsigned long long)cost);
            return 67;
        }
        ++samples;
    }
    std::fprintf(stderr, "E2_LINKED_READER samples=%u\n", samples);
    return 0;
}
