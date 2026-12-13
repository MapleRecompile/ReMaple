#pragma once
#include "byte-match.hpp"
#include "resources/lazy-wz-reads.hpp"
#include "resources/checked-opcodes.hpp"

#if defined(RECOMP_NULL_CHECKS) && RECOMP_NULL_CHECKS
#error "S7 grouped loads require the standard Wasm memory accessors"
#endif

// These translations are only selected for the validated main guest after
// resource initialization. Retain the live byte comparison on every opcode.
template<uint32_t pc,unsigned size,uint64_t expected>
[[gnu::always_inline]] inline void hot_check(X86 *c) {
    static_assert(size && size<=8 && pc+8<=GUEST_SIZE);
    uint64_t actual;
    std::memcpy(&actual,RECOMP_GUEST_BASE+pc,8);
    c->eip=pc;
    if (RECOMP_UNLIKELY(((actual^expected) & (UINT64_MAX >> (8*(8-size))))!=0))
        return s3_instruction(c,pc,size,expected,0);
    if (RECOMP_UNLIKELY(++checked_opcodes::instructions >= checked_opcodes::next_progress))
        checked_opcodes::report_progress(pc);
}

[[gnu::always_inline]] inline void hot_return(X86 *c, uint32_t pc) {
    if (RECOMP_UNLIKELY(c->eip != pc)) s3_verify_return(c,pc);
}

// Decode the packed instruction lengths only on mismatch or at a progress
// boundary. Use the original verifier for exact PC and instruction accounting.
[[gnu::cold,gnu::noinline]] static void check_separately(
        X86 *c, uint32_t pc, uint64_t low, uint64_t high, uint32_t widths) {
    const uint64_t bytes[]{low,high};
    unsigned offset = 0;
    while (widths) {
        unsigned n = widths & 15;
        uint64_t value = 0;
        std::memcpy(&value,reinterpret_cast<const uint8_t *>(bytes)+offset,n);
        s3_instruction(c,pc,n,value,0);
        offset += n;
        pc += n;
        widths >>= 4;
    }
}

template<uint32_t pc,unsigned size,uint64_t expected,uint32_t widths,unsigned count,unsigned last,uint64_t high>
[[gnu::always_inline]] inline void hot_span(X86 *c) {
    static_assert(size<=16 && pc+16<=GUEST_SIZE && count>=2 && count<=8 && last<size);
    uint64_t actual;
    std::memcpy(&actual,RECOMP_GUEST_BASE+pc,8);
    uint64_t changed = actual ^ expected;
    if constexpr (size<=8) {
        changed &= UINT64_MAX >> (8*(8-size));
    } else {
        std::memcpy(&actual,RECOMP_GUEST_BASE+pc+8,8);
        changed |= (actual ^ high) & (UINT64_MAX >> (8*(16-size)));
    }
    const auto total = checked_opcodes::instructions + count;
    if (RECOMP_UNLIKELY(changed || total >= checked_opcodes::next_progress))
        return check_separately(c,pc,expected,high,widths);
    c->eip = pc+last;
    checked_opcodes::instructions = total;
}

// Keep per-op ordering when a stack can overlap code, a watch is armed,
// or a diagnostic boundary is crossed.
[[gnu::cold,gnu::noinline]] static void slow_pushes(
        X86 *c, uint32_t pc, uint64_t low, uint64_t high, uint32_t widths,
        const uint32_t *values) {
    const uint64_t bytes[]{low,high};
    unsigned offset = 0;
    while (widths) {
        const unsigned n = widths & 15;
        uint64_t value = 0;
        std::memcpy(&value,reinterpret_cast<const uint8_t *>(bytes)+offset,n);
        s3_instruction(c,pc+offset,n,value,0);
        c->r[R_ESP] -= 4;
        wr32(c->r[R_ESP],*values++);
        offset += n;
        widths >>= 4;
    }
}

template<uint32_t pc,unsigned size,uint64_t low,uint32_t widths,unsigned last,uint64_t high,typename... Args>
[[gnu::always_inline]] inline void hot_push(X86 *c, Args... args) {
    constexpr unsigned count = sizeof...(args);
    static_assert(pc+16<=GUEST_SIZE && size<=16 && count>=2 && count<=8);
    static_assert(pc+16<=GUEST_STACK_TOP-GUEST_STACK_SIZE || pc>=GUEST_STACK_TOP);
    const uint32_t sp = c->r[R_ESP];
    const uint32_t values[]{args...};
    const uint64_t bytes[]{low,high};
    if (RECOMP_UNLIKELY(sp>GUEST_STACK_TOP || sp<GUEST_STACK_TOP-GUEST_STACK_SIZE+4*count ||
            (g_watch_len | g_dirty_count) || checked_opcodes::instructions+count>=checked_opcodes::next_progress ||
            !equal_bytes<size>(RECOMP_GUEST_BASE+pc,bytes)))
        return slow_pushes(c,pc,low,high,widths,values);
    for (unsigned i=0;i<count;++i)
        std::memcpy(RECOMP_GUEST_BASE+(sp-4*(i+1)),values+i,4);
    c->r[R_ESP] = sp-4*count;
    c->eip = pc+last;
    checked_opcodes::instructions += count;
}

// MSVC's shared ten-instruction prologue installs an exception frame and
// returns to the caller with EBP pointing at the saved previous frame.
// The stack and thread record must not alias one another or executable text.
template<uint32_t pc>
[[gnu::always_inline]] inline bool hot_prologue(X86 *c) {
    constexpr unsigned char code[]{
        0x6a,0xff,0x50,0x64,0xa1,0,0,0,0,0x50,0x8b,0x44,0x24,0x0c,
        0x64,0x89,0x25,0,0,0,0,0x89,0x6c,0x24,0x0c,0x8d,0x6c,0x24,0x0c,0x50,0xc3};
    static_assert(pc+sizeof code<=GUEST_STACK_TOP-GUEST_STACK_SIZE || pc>=GUEST_STACK_TOP);
    const uint32_t sp=c->r[R_ESP], fs=c->fs_base;
    if (RECOMP_UNLIKELY(sp<GUEST_STACK_TOP-GUEST_STACK_SIZE+16 || sp>GUEST_STACK_TOP-4 ||
            !fs || fs>GUEST_SIZE-4 || (fs<sp+4 && fs+4>sp-16) ||
            (fs<pc+sizeof code && fs+4>pc) || (g_watch_len | g_dirty_count) ||
            checked_opcodes::instructions+10>=checked_opcodes::next_progress ||
            !equal_bytes<sizeof code>(RECOMP_GUEST_BASE+pc,code))) return false;
    const auto ret=rd32(sp);
    wr32(sp-4,UINT32_MAX);
    wr32(sp-8,c->r[R_EAX]);
    wr32(sp-12,rd32(fs));
    wr32(fs,sp-12);
    wr32(sp,c->r[R_EBP]);
    wr32(sp-16,ret);
    c->r[R_EBP]=sp;
    c->r[R_ESP]=sp-12;
    c->r[R_EAX]=c->eip=ret;
    checked_opcodes::instructions+=10;
    return true;
}

// Frame writes end below the auxiliary DLLs from which the group was read.
[[gnu::always_inline]] inline bool hot_stack_range(uint32_t p,unsigned below) {
    static_assert(GUEST_STACK_TOP+8 < 0x10080000u);
    return p>=GUEST_STACK_TOP-GUEST_STACK_SIZE+below && p<=GUEST_STACK_TOP;
}

// The PCOM leaf may write its block in place. Require data outside text.
inline bool hot_resource_buffer(uint32_t p,unsigned n) {
    static_assert(GUEST_HEAP_END<=0x1000156cu && GUEST_STACK_TOP<=0x1000156cu);
    return (p>=GUEST_HEAP_BASE && p<=GUEST_HEAP_END-n) ||
           (p>=GUEST_STACK_TOP-GUEST_STACK_SIZE && p<=GUEST_STACK_TOP-n);
}
