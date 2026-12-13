#pragma once
#include <cstdint>
#include <optional>
#include <string_view>

// Template IDs are decimal basenames. Unknown names stay on the original
// construction path on the first pass, rather than being silently dropped.
inline std::optional<uint32_t> pet_id(std::u16string_view name){
    if(name.ends_with(u".img")) name.remove_suffix(4);
    if(name.empty() || name.size()>10) return {};
    uint64_t id=0;
    for(char16_t c:name){
        if(c<u'0' || c>u'9') return {};
        id=id*10+c-u'0';
    }
    if(id>INT32_MAX) return {};
    return uint32_t(id);
}
