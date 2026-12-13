#pragma once
// Called by the offline Wasm instrumentation pass. No allocation, library
// calls, or writes on the guard path. Overflowing memargs trap in Wasm.
namespace strict_aot {
struct ProtectedRange { uint32_t first,last; };
static ProtectedRange protected_ranges[64];
static uint32_t protected_count;
struct Restore { uint32_t dest,src,size; };
static Restore restores[64];
static uint32_t restore_count;
static void register_restore(uint32_t dest,uint32_t src,uint32_t size) {
    if (restore_count>=64) __builtin_trap();
    restores[restore_count++]={dest,src,size};
}
static uint8_t protected_pages[65536];

extern "C" [[gnu::noinline]] uint32_t s8_write_address(uint32_t address,uint32_t offset,uint32_t n) {
    const uint32_t start=address+offset;
    if (!protected_pages[start>>16] && n<=65536u-(start&65535u)) return address;
    if (!n || start<address) return address;
    for (uint32_t i=0;i<protected_count;++i) {
        const auto &r=protected_ranges[i];
        if (start<=r.last && (start>=r.first || n>r.first-start)) __builtin_trap();
    }
    return address;
}

// A mapped DLL is restored on first attach. Verify the precise source and
// destination, and every protected byte, before allowing that bulk copy.
extern "C" [[gnu::noinline]] uint32_t s8_copy_address(uint32_t dest,uint32_t src,uint32_t n) {
    if (!protected_pages[dest>>16] && n<=65536u-(dest&65535u)) return dest;
    if (!n) return dest;
    for (uint32_t i=0;i<protected_count;++i) {
        const auto &r=protected_ranges[i];
        if (dest>r.last || (dest<r.first && n<=r.first-dest)) continue;
        bool known=false;
        for (uint32_t j=0;j<restore_count;++j) {
            const auto &m=restores[j];
            if (dest==m.dest && src==m.src && n==m.size) { known=true; break; }
        }
        if (!known || r.first<dest || r.last-dest>=n) __builtin_trap();
        auto *a=reinterpret_cast<const volatile uint8_t*>(uintptr_t(dest));
        auto *b=reinterpret_cast<const volatile uint8_t*>(uintptr_t(src));
        for (uint32_t k=r.first-dest;k<=r.last-dest;++k)
            if (a[k]!=b[k]) __builtin_trap();
    }
    return dest;
}

static void protect_code(uint32_t first,uint32_t length) {
    if (!length || length-1>UINT32_MAX-first || protected_count>=64) __builtin_trap();
    uint32_t last=first+length-1;
    protected_ranges[protected_count++]={first,last};
    for(uint32_t i=first>>16;i<=last>>16;++i) protected_pages[i]=1;
}
}
