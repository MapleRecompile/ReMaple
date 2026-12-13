#include "winsock.hpp"

#include "runtime/imports.h"
#include "runtime/memory.h"

#include <arpa/inet.h>
#include <array>
#include <cstddef>
#include <cstring>
#include <ifaddrs.h>
#include <map>
#include <memory>
#include <net/if.h>
#include <string>
#include <vector>

#ifdef __APPLE__
#include <net/if_dl.h>
#else
#include <netpacket/packet.h>
#endif

namespace {
struct Ipv4Address32 {
    uint32_t next;
    char address[16];
    char mask[16];
    uint32_t context;
};

// XP's 32-bit IP_ADAPTER_INFO, including 32-bit pointers and time_t.
struct AdapterInfo32 {
    uint32_t next, combo_index;
    char name[260], description[132];
    uint32_t address_length;
    uint8_t address[8];
    uint32_t index, type, dhcp_enabled, current_ip_address;
    Ipv4Address32 ips, gateway, dhcp_server;
    uint32_t have_wins;
    Ipv4Address32 primary_wins, secondary_wins;
    uint32_t lease_obtained, lease_expires;
};

static_assert(sizeof(Ipv4Address32) == 40 && sizeof(AdapterInfo32) == 640);
static_assert(offsetof(AdapterInfo32, address) == 0x194 && offsetof(AdapterInfo32, type) == 0x1a0);

struct HostAdapter {
    std::array<uint8_t, 6> mac{};
    bool has_mac = false;
    std::vector<Ipv4Address32> ips;
};

void read_adapter_address(const sockaddr *address, HostAdapter &adapter)
{
#ifdef __APPLE__
    if (address->sa_family != AF_LINK) return;
    const auto *link = reinterpret_cast<const sockaddr_dl *>(address);
    if (link->sdl_alen != adapter.mac.size()) return;
    std::memcpy(adapter.mac.data(), LLADDR(link), adapter.mac.size());
#else
    if (address->sa_family != AF_PACKET) return;
    const auto *link = reinterpret_cast<const sockaddr_ll *>(address);
    if (link->sll_halen != adapter.mac.size()) return;
    std::memcpy(adapter.mac.data(), link->sll_addr, adapter.mac.size());
#endif
    adapter.has_mac = true;
}

void get_adapters_info(X86 *cpu)
{
    const auto output = arg(cpu, 0), length = arg(cpu, 1);
    if (!length || !gm_valid(length, 4)) return set_eax(cpu, 87); // ERROR_INVALID_PARAMETER

#ifdef __EMSCRIPTEN__
    // Browsers expose no physical adapter. The v083 caller walks the first
    // record even on ERROR_NO_DATA, so terminate the list in its buffer.
    if (output && rd32(length) >= sizeof(AdapterInfo32) && gm_valid(output, sizeof(AdapterInfo32)))
        std::memset(g_mem + output, 0, sizeof(AdapterInfo32));
    wr32(length, 0);
    return set_eax(cpu, 232);
#else
    ifaddrs *head = nullptr;
    if (getifaddrs(&head) != 0) return set_eax(cpu, 13); // ERROR_INVALID_DATA
    const std::unique_ptr<ifaddrs, decltype(&freeifaddrs)> interfaces(head, freeifaddrs);
    std::map<std::string, HostAdapter> adapters;
    for (const auto *entry = head; entry; entry = entry->ifa_next) {
        if (!entry->ifa_addr || !(entry->ifa_flags & IFF_UP) || (entry->ifa_flags & IFF_LOOPBACK)) continue;
        auto &adapter = adapters[entry->ifa_name];
        if (entry->ifa_addr->sa_family == AF_INET) {
            Ipv4Address32 ip{};
            const auto *addr = reinterpret_cast<const sockaddr_in *>(entry->ifa_addr);
            inet_ntop(AF_INET, &addr->sin_addr, ip.address, sizeof(ip.address));
            if (entry->ifa_netmask) {
                const auto *mask = reinterpret_cast<const sockaddr_in *>(entry->ifa_netmask);
                inet_ntop(AF_INET, &mask->sin_addr, ip.mask, sizeof(ip.mask));
            }
            adapter.ips.push_back(ip);
        } else {
            read_adapter_address(entry->ifa_addr, adapter);
        }
    }

    uint32_t adapter_bytes = 0, address_bytes = 0;
    for (const auto &[name, adapter] : adapters) {
        if (!adapter.has_mac || adapter.ips.empty()) continue;
        adapter_bytes += sizeof(AdapterInfo32);
        address_bytes += uint32_t((adapter.ips.size() - 1) * sizeof(Ipv4Address32));
    }
    if (!adapter_bytes) return set_eax(cpu, 232); // ERROR_NO_DATA
    const uint32_t required = adapter_bytes + address_bytes;
    if (!output || rd32(length) < required) {
        wr32(length, required);
        return set_eax(cpu, 111); // ERROR_BUFFER_OVERFLOW
    }
    if (!gm_valid(output, required)) return set_eax(cpu, 87);

    uint32_t cursor = output, ip_cursor = output + adapter_bytes;
    for (const auto &[name, adapter] : adapters) {
        if (!adapter.has_mac || adapter.ips.empty()) continue;
        AdapterInfo32 info{};
        const uint32_t next = cursor + sizeof(info);
        if (next < output + adapter_bytes) info.next = next;
        std::strncpy(info.name, name.c_str(), sizeof(info.name) - 1);
        std::strncpy(info.description, name.c_str(), sizeof(info.description) - 1);
        info.address_length = uint32_t(adapter.mac.size());
        std::memcpy(info.address, adapter.mac.data(), adapter.mac.size());
        info.index = if_nametoindex(name.c_str());
        info.type = 6; // XP reports both Ethernet and Wi-Fi as MIB_IF_TYPE_ETHERNET.
        info.ips = adapter.ips.front();
        if (adapter.ips.size() > 1) info.ips.next = ip_cursor;
        for (size_t i = 1; i < adapter.ips.size(); ++i) {
            auto ip = adapter.ips[i];
            const uint32_t next_ip = ip_cursor + sizeof(ip);
            if (i + 1 < adapter.ips.size()) ip.next = next_ip;
            std::memcpy(g_mem + ip_cursor, &ip, sizeof(ip));
            ip_cursor = next_ip;
        }
        std::memcpy(g_mem + cursor, &info, sizeof(info));
        cursor = next;
    }
    wr32(length, required);
    set_eax(cpu, 0);
#endif
}
}

void native_register_adapter_info()
{
    const ImportShim shim{"iphlpapi.dll", "GetAdaptersInfo", 2, get_adapters_info};
    imports_register(&shim, 1);
}
