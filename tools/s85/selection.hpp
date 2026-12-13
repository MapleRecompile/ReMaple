#pragma once
#include <array>
#include <cstdint>
#include <cstdio>
#include <chrono>
#include <string_view>

// Owned by the cooperative guest scheduler. No COM references, guest
// pointers, or names survive a callback. IDs never leave this process.
struct Selection {
    struct Location { uint32_t id=0,map=0; };
    struct Path {
        char data[64]{};
        bool requested=false;
        std::string_view view() const {return data;}
    };
    std::array<Location,15> locations{};
    std::array<Path,64> queue{};
    // Only suppress speculative lookups. The original foreground always
    // resolves through ResMan, including after a failed speculative call.
    std::array<Path,128> seen{};
    unsigned retained=0,reused=0;
    unsigned total=0,next=0,epoch=0,started=0,discarded=0,foreground=0,finished=0;
    uint32_t selected=0,field=0;
    bool active=false;
    using Clock=std::chrono::steady_clock;
    Clock::time_point secondary{};

    void reset(){
        discarded+=total-next;
        selected=field=next=total=0;
        secondary={};
        ++epoch;
    }
    void remember(uint32_t id,uint32_t map){
        if(!id || map>=1000000000)return;
        for(auto &pair:locations)if(!pair.id || pair.id==id){
            pair={id,map};
            return;
        }
    }
    void append(Path p){
        for(unsigned i=0;i<total;++i)if(queue[i].view()==p.view())return;
        if(total<queue.size())queue[total++]=p;
    }
    void select(uint32_t id){
        if(id && id==selected)return;
        reset();
        if(!id)return;
        for(auto pair:locations)if(pair.id==id){
            selected=id;
            field=pair.map;
            Path path;
            std::snprintf(path.data,sizeof(path.data),"Map/Map/Map%u/%09u.img",field/100000000,field);
            append(path);
            return;
        }
    }
    void equip(uint32_t item){
        if(!selected || !item)return;
        const auto prefix=item/10000;
        const char *dir=nullptr;
        if(item>=20000 && item<30000)dir="Face";
        else if(item>=30000 && item<40000)dir="Hair";
        else if(prefix>=130 && prefix<=170)dir="Weapon";
        else if(prefix>=101 && prefix<=103)dir="Accessory";
        else switch(prefix){
            case 100:dir="Cap";break;
            case 104:dir="Coat";break;
            case 105:dir="Longcoat";break;
            case 106:dir="Pants";break;
            case 107:dir="Shoes";break;
            case 108:dir="Glove";break;
            case 109:dir="Shield";break;
            case 110:dir="Cape";break;
            default:return;
        }
        Path path;
        std::snprintf(path.data,sizeof(path.data),"Character/%s/%08u.img",dir,item);
        append(path);
    }
    void rememberPath(std::string_view path,bool requested){
        if(retained==seen.size() || path.size()>=sizeof(Path::data))return;
        for(unsigned i=0;i<retained;++i)if(seen[i].view()==path)return;
        auto &entry=seen[retained++];
        path.copy(entry.data,path.size());
        entry.requested=requested;
    }
    void observe(std::string_view path){
        if(path.starts_with("Character/") || path.starts_with("Map/Map/Map"))
            rememberPath(path,true);
        for(unsigned i=next;i<total;++i)if(queue[i].view()==path)queue[i].requested=true;
    }
    bool take(Path &out,Clock::time_point now=Clock::now()){
        if(active)return false;
        while(next<total){
            out=queue[next++];
            if(out.requested){++foreground;continue;}
            unsigned i=0;
            while(i<retained && seen[i].view()!=out.view())++i;
            if(i<retained){
                if(seen[i].requested)++foreground;
                else ++reused;
                continue;
            }
            // Let the foreground request avatar art first. A new choice
            // starts a fresh grace period, without delaying the map root.
            if(next>1 && now<secondary){--next;return false;}
            if(retained==seen.size()){++discarded;continue;}
            rememberPath(out.view(),false);
            active=true;
            ++started;
            return true;
        }
        return false;
    }
    void complete(){active=false;++finished;}
};
inline Selection selection;
