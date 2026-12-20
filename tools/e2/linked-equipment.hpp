#pragma once

// Runs in a dedicated process after loading. Use the six real caller continuations.
static int check_e2_equipment() {
    using namespace e2::equipment;
    using namespace equipment_dispatch;
    constexpr uint32_t returns[][2] = {
        {0x005cd816,0x005cf30e}, {0x005cd74d,0x005cf236}, {0x005ccf1c,0x005cd368}
    };
    static_assert(std::size(entries)==std::size(returns));
    const auto initial = *loader_context();
    const auto sp = initial.r[R_ESP]-256;
    if (!gm_valid(sp-4,16)) return 65;
    std::array<uint8_t,16> saved, prepared;
    std::memcpy(saved.data(),gm_ptr(sp-4),saved.size());
    std::mt19937 random(83);
    unsigned samples=0;
    for (size_t i=0; i<std::size(entries); ++i) {
        const auto &entry = entries[i];
        for (auto ret : returns[i]) {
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
    interactive_main=checked_opcodes::field_main=nullptr;
    std::memcpy(gm_ptr(sp-4),saved.data(),saved.size());
    std::fprintf(stderr,"E2_LINKED_EQUIPMENT samples=%u modes=3\n",samples);
    return 0;
}
