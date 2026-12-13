#pragma once
#include <stdint.h>
#include <string.h>

// Post-link checks run before every Wasm store, including the stores made
// while building this index. Publish its immutable state with the last store.
namespace strict_aot {
struct ProtectedRange { uint32_t first,last; };
struct GuardIndex {
    ProtectedRange ranges[64];
    uint32_t count;
    uint8_t pages[65536];
    uint32_t sealed;
};
static GuardIndex index;

static bool overlaps(uint32_t start,uint32_t n,uint32_t first,uint32_t last) {
    return start<=last && (start>=first || n>first-start);
}

extern "C" [[gnu::noinline]] uint32_t s8_write_address(uint32_t address,uint32_t offset,uint32_t n) {
    const uint32_t start=address+offset;
    if (!index.pages[start>>16] && n<=65536u-(start&65535u)) return address;
    if (!n || start<address) return address; // Wasm traps overflowing memargs.
    const auto self=uint32_t(uintptr_t(&index));
    if (index.sealed && overlaps(start,n,self,self+sizeof(index)-1)) __builtin_trap();
    for (uint32_t i=0;i<index.count;++i) {
        const auto &r=index.ranges[i];
        if (overlaps(start,n,r.first,r.last)) __builtin_trap();
    }
    return address;
}

extern "C" [[gnu::noinline]] uint32_t s8_copy_address(uint32_t dest,uint32_t,uint32_t n) {
    return s8_write_address(dest,0,n);
}

static void mark_pages(uint32_t first,uint32_t last) {
    for(uint32_t i=first>>16;i<=last>>16;++i) index.pages[i]=1;
}

static void protect_code(uint32_t first,uint32_t length) {
    if (index.sealed || !length || length-1>UINT32_MAX-first || index.count>=64) __builtin_trap();
    const uint32_t last=first+length-1;
    uint32_t pos=0;
    while (pos<index.count && index.ranges[pos].last<first) ++pos;
    if (pos<index.count && last>=index.ranges[pos].first) __builtin_trap();
    for (uint32_t i=index.count;i>pos;--i) index.ranges[i]=index.ranges[i-1];
    index.ranges[pos]={first,last};
    mark_pages(first,last);
    ++index.count;
}

static void seal_code() {
    if (!index.count || index.sealed) __builtin_trap();
    const auto self=uint32_t(uintptr_t(&index));
    mark_pages(self,self+sizeof(index)-1);
    index.sealed=1;
}

// DLL reattach must reset data and IAT entries, but never overwrite code.
// Validate all sections before modifying even a single data byte. Regardless
// of later changes to the source, executable bytes are never copied.
extern "C" uint32_t s8_restore_data(uint8_t *dest,const uint8_t *src,uint32_t n) {
    const auto base=uint32_t(uintptr_t(dest)),source=uint32_t(uintptr_t(src));
    if (!n || n-1>UINT32_MAX-base || n-1>UINT32_MAX-source ||
        overlaps(base,n,source,source+n-1)) __builtin_trap();
    uint32_t skipped=0;
    for (uint32_t i=0;i<index.count;++i) {
        const auto &r=index.ranges[i];
        if (!overlaps(base,n,r.first,r.last)) continue;
        const uint32_t size=r.last-r.first+1;
        if (r.first<base || r.last-base>=n ||
            memcmp(dest+(r.first-base),src+(r.first-base),size)) __builtin_trap();
        skipped+=size;
    }
    uint32_t cursor=0;
    for (uint32_t i=0;i<index.count;++i) {
        const auto &r=index.ranges[i];
        if (!overlaps(base,n,r.first,r.last)) continue;
        const uint32_t offset=r.first-base;
        if (offset>cursor) memcpy(dest+cursor,src+cursor,offset-cursor);
        cursor=r.last-base+1;
    }
    if (cursor<n) memcpy(dest+cursor,src+cursor,n-cursor);
    return skipped;
}
}
