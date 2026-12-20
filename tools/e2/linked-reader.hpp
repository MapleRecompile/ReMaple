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
    std::array<uint8_t, 192> saved{};
    std::memcpy(saved.data(), area, saved.size());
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
        // Run the actual dispatcher from identical CPU and stack snapshots.
        // A budget of 64 forces the untouched translated fallback.
        struct Trial { const char *mode; unsigned budget; bool recovered; };
        for (auto trial : {Trial{"original", 1000, false}, Trial{"recovered", 1000, true},
                           Trial{"recovered", 64, false}}) {
            std::memcpy(area, before.data(), before.size());
            X86 cpu = candidate;
            if (setenv("V083_E2_1005BB9C", trial.mode, 1)) return 68;
            reader_mode = e2::archive_mode();
            interactive_main = checked_opcodes::field_main = &cpu;
            const auto prior = instructions;
            const auto progress = checked_opcodes::next_progress;
            const auto recovered = reader_recovered, original = reader_original;
            const auto paged = reader_paged, scalar = reader_paged_scalar;
            checked_opcodes::next_progress = prior + trial.budget;
            recomp_call(&cpu, entry);
            const auto actual = instructions - prior;
            const bool crossed = checked_opcodes::next_progress != prior + trial.budget;
            checked_opcodes::next_progress = progress;
            interactive_main = checked_opcodes::field_main = nullptr;
            if (crossed || actual != cost || reader_recovered - recovered != trial.recovered ||
                reader_original - original != !trial.recovered || reader_paged != paged ||
                reader_paged_scalar != scalar || (trial.recovered && last_pc.load() != last) ||
                ref.eip != cpu.eip || std::memcmp(ref.r, cpu.r, sizeof(ref.r)) ||
                std::memcmp(expected.data(), area, expected.size()) ||
                ref.backedge_count != cpu.backedge_count ||
                x86_get_eflags(&ref) != x86_get_eflags(&cpu)) {
                std::fprintf(stderr, "E2_MISMATCH width=%u report=%u offset=%u mode=%s budget=%u "
                             "cost=%llu/%llu recovered=%llu original=%llu\n",
                             width, unsigned(report), offset, trial.mode, trial.budget,
                             (unsigned long long)actual, (unsigned long long)cost,
                             (unsigned long long)(reader_recovered - recovered),
                             (unsigned long long)(reader_original - original));
                return 67;
            }
        }
        ++samples;
    }
    std::memcpy(area, saved.data(), saved.size());
    std::fprintf(stderr, "E2_LINKED_READER samples=%u dispatches=%u budget_fallbacks=%u\n",
                 samples, samples*3, samples);
    return 0;
}
