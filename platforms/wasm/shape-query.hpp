#pragma once
#include "byte-match.hpp"

// The three spans are independent. Revalidate after recursive coordinate
// updates or conversion calls, which may touch the object and the stack.
namespace shape_query {
template<unsigned N>
[[gnu::always_inline]] inline bool matches(uint32_t pc, const char (&bytes)[N]) {
    return equal_bytes<N-1>(RECOMP_GUEST_BASE+pc,bytes);
}
inline bool stack(uint32_t bp) {
    return bp>=GUEST_STACK_TOP-GUEST_STACK_SIZE+56 && bp<=GUEST_STACK_TOP-44;
}
inline bool plain(unsigned count) {
    return !(g_watch_len|g_dirty_count) &&
           checked_opcodes::instructions+count < checked_opcodes::next_progress;
}

// 10086ae6..10086b00, including 1008126a and the uncontended,
// non-LOCK CMPXCHG entry. Contention and atomic variants stay translated.
[[gnu::always_inline]] inline bool enter(X86 *c) {
    const auto bp=c->r[R_EBP], obj=c->r[R_ECX], fs=c->fs_base;
    if (!stack(bp) || c->r[R_ESP]!=bp-12 || obj<GUEST_HEAP_BASE ||
        obj>GUEST_HEAP_END-144 || fs<GUEST_TEB_BASE || fs>GUEST_SHIM_BASE-28 ||
        !plain(24) || rd32(0x100913f0u)!=0x1008680bu || rd32(obj+20) ||
        !matches(0x10086ae6u,"\x83\xec\x10\x53\x56\x8b\xf1\x8d\x5e\x14\x57\x8b\xcb"
                            "\x89\x65\xf0\x89\x5d\xec\x89\x5d\xe8\xe8\x69\xa7\xff\xff") ||
        !matches(0x1008126au,"\x56\x8b\xf1\xff\x15\xf0\x13\x09\x10\x85\xc0\x74\x16") ||
        !matches(0x1008128du,"\x5e\xc3") ||
        !matches(0x1008680bu,"\x33\xc0\x64\x8b\x15\x18\0\0\0\x0f\xb1\x11\x75\x08\xc7\x41\x04\x01\0\0\0\xc3"))
        return false;
    const auto lock=obj+20, owner=rd32(fs+24);
    wr32(bp-32,c->r[R_EBX]); wr32(bp-36,c->r[R_ESI]); wr32(bp-40,c->r[R_EDI]);
    wr32(bp-16,bp-40); wr32(bp-20,lock); wr32(bp-24,lock);
    wr32(bp-44,0x10086b01u); wr32(bp-48,obj); wr32(bp-52,0x10081273u);
    wr32(lock,owner); wr32(lock+4,1);
    c->r[R_ESP]=bp-40; c->r[R_ESI]=obj; c->r[R_EBX]=c->r[R_ECX]=lock;
    c->r[R_EDX]=owner; c->r[R_EAX]=0;
    c->eflags_af=c->eflags_cf=c->eflags_of=c->eflags_sf=0;
    c->eflags_pf=c->eflags_zf=1;
    c->eip=0x10086b01u;
    checked_opcodes::instructions+=24;
    return true;
}

// Six optional dword results. Destinations must not overwrite a later
// argument or the validated code. Read object fields in original order.
[[gnu::always_inline]] inline bool outputs(X86 *c) {
    const auto bp=c->r[R_EBP], obj=c->r[R_ESI];
    if (!stack(bp) || c->r[R_EDI] || obj<GUEST_HEAP_BASE || obj>GUEST_HEAP_END-144 ||
        !plain(30) ||
        !matches(0x10086b42u,"\x8b\x45\x08\x3b\xc7\x74\x05\x8b\x4e\x70\x89\x08"
                            "\x8b\x45\x0c\x3b\xc7\x74\x05\x8b\x4e\x74\x89\x08"
                            "\x8b\x45\x10\x3b\xc7\x74\x05\x8b\x4e\x68\x89\x08"
                            "\x8b\x45\x14\x3b\xc7\x74\x05\x8b\x4e\x6c\x89\x08"
                            "\x8b\x45\x18\x3b\xc7\x74\x05\x8b\x4e\x60\x89\x08"
                            "\x8b\x45\x1c\x3b\xc7\x74\x05\x8b\x4e\x64\x89\x08"))
        return false;
    uint32_t dst[6];
    std::memcpy(dst,RECOMP_GUEST_BASE+bp+8,sizeof dst);
    for (auto p:dst)
        if (p>GUEST_STACK_TOP-4 || (p>=bp+5 && p<bp+32)) return false;
    constexpr unsigned offsets[]{112,116,104,108,96,100};
    unsigned count=18;
    for (unsigned i=0;i<6;++i) if (dst[i]) {
        c->r[R_ECX]=rd32(obj+offsets[i]);
        wr32(dst[i],c->r[R_ECX]);
        count+=2;
    }
    c->r[R_EAX]=dst[5];
    c->eflags_cf=c->eflags_of=c->eflags_af=0;
    c->eflags_zf=!dst[5]; c->eflags_sf=dst[5]>>31; c->eflags_pf=parity8(dst[5]);
    c->eip=dst[5]?0x10086b88u:0x10086b83u;
    checked_opcodes::instructions+=count;
    return true;
}

[[gnu::always_inline]] inline bool leave(X86 *c) {
    const auto bp=c->r[R_EBP], lock=c->r[R_EBX], fs=c->fs_base;
    if (!stack(bp) || c->r[R_ESP]!=bp-40 || lock<GUEST_HEAP_BASE ||
        lock>GUEST_HEAP_END-8 || fs<GUEST_TEB_BASE || fs>GUEST_SHIM_BASE-4 ||
        !plain(12) || recomp_seh_pending_target() ||
        !matches(0x10086bd8u,"\xff\x4b\x04\x75\x03\x83\x23\0\x33\xc0\xeb\x20") ||
        !matches(0x10086c04u,"\x8b\x4d\xf4\x5f\x5e\x64\x89\x0d\0\0\0\0\x5b\xc9\xc2\x24\0"))
        return false;
    const auto depth=rd32(lock+4);
    wr32(lock+4,depth-1);
    if (depth==1) wr32(lock,0);
    c->r[R_EAX]=0; c->r[R_ECX]=rd32(bp-12);
    c->r[R_EDI]=rd32(bp-40); c->r[R_ESI]=rd32(bp-36);
    wr32(fs,c->r[R_ECX]);
    c->r[R_EBX]=rd32(bp-32); c->r[R_EBP]=rd32(bp);
    c->r[R_ESP]=bp+44; c->eip=rd32(bp+4);
    c->eflags_af=(depth&15)==0;
    c->eflags_cf=c->eflags_of=c->eflags_sf=0;
    c->eflags_pf=c->eflags_zf=1;
    checked_opcodes::instructions+=11+(depth==1);
    return true;
}
}
