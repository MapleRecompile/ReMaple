#pragma once

// Runs in a dedicated process after loading. Use the six real caller continuations.
static int check_e2_equipment() {
    using namespace e2::equipment;
    using namespace equipment_dispatch;
    const auto initial = *loader_context();
    const auto sp = initial.r[R_ESP]-256;
    if (!gm_valid(sp-4,16)) return 65;
    std::array<uint8_t,16> saved, prepared;
    std::memcpy(saved.data(),gm_ptr(sp-4),saved.size());
    std::mt19937 random(83);
    unsigned samples=0;
    for (size_t i=0; i<std::size(entries); ++i) {
        const auto &entry = entries[i];
        for (auto ret : entry.returns) {
            if (!recomp_is_call_return(ret)) return 66;
            for (unsigned sample=0; sample<256; ++sample) {
                const auto id = sample<6 ? entry.group*10000u-2+sample :
                                sample<10 ? entry.group*10000u+9998+sample-6 : uint32_t(random());
                wr32(sp-4,0x12345678);
                wr32(sp,ret);
                wr32(sp+4,id);
                wr32(sp+8,0x87654321);
                std::memcpy(prepared.data(),gm_ptr(sp-4),prepared.size());
                X86 cpu=initial;
                cpu.r[R_ESP]=sp;
                cpu.backedge_count=sample%2 ? 4095 : 0;
                const X86 before=cpu;
                interactive_main=checked_opcodes::field_main=&cpu;
                X86 ref{};
                for (auto mode : {"original","recovered","off"}) {
                    cpu=before;
                    if (setenv(entry.setting,mode,1)) return 67;
                    configure();
                    const auto start=instructions;
                    const auto old=routes[i];
                    recomp_call(&cpu,entry.pc);
                    const bool original=std::string_view(mode)=="original";
                    const bool recovered=std::string_view(mode)=="recovered";
                    if (original) ref=cpu;
                    if (instructions-start!=instruction_count ||
                        routes[i].original-old.original!=original ||
                        routes[i].recovered-old.recovered!=recovered ||
                        (recovered && last_pc.load()!=entry.pc+22) ||
                        cpu.eip!=ret || cpu.r[R_ESP]!=sp+4 ||
                        cpu.backedge_count!=before.backedge_count ||
                        std::memcmp(ref.r,cpu.r,sizeof cpu.r) ||
                        x86_get_eflags(&ref)!=x86_get_eflags(&cpu) ||
                        std::memcmp(prepared.data(),gm_ptr(sp-4),prepared.size())) {
                        std::fprintf(stderr,"E2_EQUIPMENT_MISMATCH pc=%08x ret=%08x seed=83 sample=%u id=%08x mode=%s\n",
                                     entry.pc,ret,sample,id,mode);
                        return 68;
                    }
                }
                ++samples;
            }
        }
    }
    // CALL 00460aa0 at 008c4711 and 00950ac9. Restore the temporary
    // PUSH slot too, so a missing write cannot inherit the reference bytes.
    unsigned weapons=0;
    for (auto ret : {0x008c4716u,0x00950aceu}) {
        if (!recomp_is_call_return(ret) || rd8(ret-5)!=0xe8 ||
            ret+rd32(ret-4)!=e2::weapon::entry) return 69;
        for (unsigned sample=0; sample<256; ++sample) {
            const auto id=sample<200 ? 1000000u+(sample/2)*10000u+(sample%2)*9999u :
                          sample==200 ? 0x80000000u : uint32_t(random());
            X86 ref{}, cpu{};
            std::array<uint8_t,16> expected{};
            uint64_t cost=0;
            for (auto mode : {"original","recovered","off"}) {
                cpu=initial;
                cpu.r[R_ESP]=sp;
                cpu.backedge_count=4095;
                interactive_main=checked_opcodes::field_main=&cpu;
                wr32(sp-4,0xcdcdcdcd);
                wr32(sp,ret);
                wr32(sp+4,id);
                wr32(sp+8,0x12345678);
                if (setenv("V083_E2_00460AA0",mode,1)) return 70;
                configure();
                const auto start=instructions;
                const auto old=weapon_route;
                recomp_call(&cpu,e2::weapon::entry);
                const bool original=std::string_view(mode)=="original";
                const bool recovered=std::string_view(mode)=="recovered";
                if (original) {
                    ref=cpu;
                    cost=instructions-start;
                    std::memcpy(expected.data(),gm_ptr(sp-4),expected.size());
                }
                if (instructions-start!=cost || !cost ||
                    weapon_route.original-old.original!=original ||
                    weapon_route.recovered-old.recovered!=recovered ||
                    (recovered && last_pc.load()!=e2::weapon::entry+sizeof e2::weapon::code-1) ||
                    cpu.eip!=ret || cpu.r[R_ESP]!=sp+4 ||
                    cpu.backedge_count!=ref.backedge_count ||
                    std::memcmp(ref.r,cpu.r,sizeof cpu.r) ||
                    x86_get_eflags(&ref)!=x86_get_eflags(&cpu) ||
                    std::memcmp(expected.data(),gm_ptr(sp-4),expected.size())) {
                    std::fprintf(stderr,"E2_WEAPON_MISMATCH ret=%08x seed=83 sample=%u id=%08x mode=%s\n",
                                 ret,sample,id,mode);
                    return 71;
                }
            }
            ++weapons;
        }
    }
    std::fprintf(stderr,"E2_LINKED_WEAPON samples=%u modes=3\n",weapons);
    interactive_main=checked_opcodes::field_main=nullptr;
    std::memcpy(gm_ptr(sp-4),saved.data(),saved.size());
    std::fprintf(stderr,"E2_LINKED_EQUIPMENT samples=%u modes=3\n",samples);
    return 0;
}
