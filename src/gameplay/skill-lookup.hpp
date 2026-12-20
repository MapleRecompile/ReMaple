#pragma once
#include "../core/map-lookup.hpp"
#include "../core/skill-reference.hpp"

namespace e2::gameplay {
// 0075c755 uses signed division, including for out-of-domain IDs.
// This exclusion is local to this lookup, not a rule for casting skills.
constexpr bool skips_skill_index(int32_t id) {
    const auto group = id / 10000;
    return group / 100 == 22 || group == 2001;
}

// Stable map membership keeps the result alive across the temporary release.
template<class Backend>
std::optional<uint32_t> find_skill(uint32_t owner, int32_t id, Backend& backend) {
    if (skips_skill_index(id)) return 0;
    if (!owner || !gm_valid(owner, 28)) return {};
    const auto payload = lookup_payload(owner+4, uint32_t(id), false, 0,
                                        [](uint32_t,uint32_t){});
    if (!payload || !*payload) return payload;
    if (!gm_valid(*payload, SkillReference::extent)) return {};
    const SkillReference skill{rd32(*payload+SkillReference::offset)};
    if (!skill.valid()) return {};
    skill.retain(backend);
    skill.release(backend);
    return skill.payload;
}
}
