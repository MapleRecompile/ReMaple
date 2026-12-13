#pragma once
#include <atomic>
#include <array>
#include <string_view>

// Hints shared by both unprimed selections. No avatar, specific field,
// monster or NPC is assumed before the server has selected a field.
struct CommonImages {
    static constexpr std::array<std::string_view,4> roots{
        "Map/MapHelper.img","UI/StatusBar.img","Map/Map/AreaCode.img","Quest/QuestInfo.img"};
    std::atomic<unsigned> requested{};
    std::atomic<bool> cancelled{};
    void observe(std::string_view path){
        if(path.starts_with("Map/Map/Map") && path.ends_with(".img"))cancel();
        for(unsigned i=0;i<roots.size();++i)
            if(roots[i]==path)requested.fetch_or(1u<<i,std::memory_order_relaxed);
    }
    void cancel(){cancelled.store(true,std::memory_order_release);}
    bool needed(unsigned i) const {
        return i<roots.size() && !cancelled.load(std::memory_order_acquire) &&
               !(requested.load(std::memory_order_relaxed)&(1u<<i));
    }
};
inline CommonImages commonImages;
