#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a778a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a778a4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a778a4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a778a7u, 5u, 0xff98c077e9ull, 0x0ull);
    c->eip = 0xa778a7u; recomp_jump(c, 0x403923u); return;  /* 00a778a7 JMP 0x403923 */
}
void fn_00a778b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a778b8u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00a778b8 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a778bbu, 5u, 0xff9a08f9e8ull, 0x0ull);
    {   /* 00a778bb CALL 0x4181b9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa778c0u);
        recomp_call(c, 0x4181b9u);
    }
    s3_verify_return(c, 0x00a778c0u);
    s3_instruction(c, 0x00a778c0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a778c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a778c1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a778c1 RET */
}
void fn_00a778c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a778c2u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a778c2 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a778c5u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a778c5 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a778c8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a778c8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a778cau, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a778d8; }  /* 00a778ca JE 0xa778d8 */
    s3_instruction(c, 0x00a778d0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a778d0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a778d3u, 5u, 0xff98ea07e9ull, 0x0ull);
    c->eip = 0xa778d3u; recomp_jump(c, 0x4062dfu); return;  /* 00a778d3 JMP 0x4062df */
L_00a778d8: ;
    s3_instruction(c, 0x00a778d8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a778d8 RET */
}
void fn_00a778d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a778d9u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a778d9 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a778dcu, 5u, 0xff9a08afe9ull, 0x0ull);
    c->eip = 0xa778dcu; recomp_jump(c, 0x418190u); return;  /* 00a778dc JMP 0x418190 */
}
void fn_00a778ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a778ecu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a778ec PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a778efu, 5u, 0xff9a2a02e8ull, 0x0ull);
    {   /* 00a778ef CALL 0x41a2f6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa778f4u);
        recomp_call(c, 0x41a2f6u);
    }
    s3_verify_return(c, 0x00a778f4u);
    s3_instruction(c, 0x00a778f4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a778f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a778f5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a778f5 RET */
}
void fn_00a77900(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77900u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a77900 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a77903u, 5u, 0xff98ad0ae8ull, 0x0ull);
    {   /* 00a77903 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa77908u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a77908u);
    s3_instruction(c, 0x00a77908u, 1u, 0x59ull, 0x0ull);
    {   /* 00a77908 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a77909u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a77909 RET */
}
void fn_00a77914(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77914u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77914 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77917u, 5u, 0xff98c32ee9ull, 0x0ull);
    c->eip = 0xa77917u; recomp_jump(c, 0x403c4au); return;  /* 00a77917 JMP 0x403c4a */
}
void fn_00a7791c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7791cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7791c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7791fu, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a7791f ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77922u, 5u, 0xff9a4794e9ull, 0x0ull);
    c->eip = 0xa77922u; recomp_jump(c, 0x41c0bbu); return;  /* 00a77922 JMP 0x41c0bb */
}
void fn_00a77934(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77934u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77934 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77937u, 5u, 0xff9a4fbee9ull, 0x0ull);
    c->eip = 0xa77937u; recomp_jump(c, 0x41c8fau); return;  /* 00a77937 JMP 0x41c8fa */
}
void fn_00a77948(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77948u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77948 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7794bu, 5u, 0xff9a4ff1e9ull, 0x0ull);
    c->eip = 0xa7794bu; recomp_jump(c, 0x41c941u); return;  /* 00a7794b JMP 0x41c941 */
}
void fn_00a7795c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7795cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7795c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7795fu, 5u, 0xff9a5024e9ull, 0x0ull);
    c->eip = 0xa7795fu; recomp_jump(c, 0x41c988u); return;  /* 00a7795f JMP 0x41c988 */
}
void fn_00a77970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77970u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77970 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77973u, 5u, 0xff9a5057e9ull, 0x0ull);
    c->eip = 0xa77973u; recomp_jump(c, 0x41c9cfu); return;  /* 00a77973 JMP 0x41c9cf */
}
void fn_00a77984(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77984u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77984 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77987u, 5u, 0xff9a508ae9ull, 0x0ull);
    c->eip = 0xa77987u; recomp_jump(c, 0x41ca16u); return;  /* 00a77987 JMP 0x41ca16 */
}
void fn_00a77998(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77998u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77998 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7799bu, 5u, 0xff9a50bde9ull, 0x0ull);
    c->eip = 0xa7799bu; recomp_jump(c, 0x41ca5du); return;  /* 00a7799b JMP 0x41ca5d */
}
void fn_00a779ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a779acu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a779ac MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a779afu, 5u, 0xff9a07dce9ull, 0x0ull);
    c->eip = 0xa779afu; recomp_jump(c, 0x418190u); return;  /* 00a779af JMP 0x418190 */
}
void fn_00a779b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a779b4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a779b4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a779b7u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a779b7 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a779bau, 5u, 0xff98e920e9ull, 0x0ull);
    c->eip = 0xa779bau; recomp_jump(c, 0x4062dfu); return;  /* 00a779ba JMP 0x4062df */
}
void fn_00a779cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a779ccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a779cc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a779cfu, 5u, 0xff9a511fe9ull, 0x0ull);
    c->eip = 0xa779cfu; recomp_jump(c, 0x41caf3u); return;  /* 00a779cf JMP 0x41caf3 */
}
void fn_00a779e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a779e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a779e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a779e3u, 5u, 0xff9a5152e9ull, 0x0ull);
    c->eip = 0xa779e3u; recomp_jump(c, 0x41cb3au); return;  /* 00a779e3 JMP 0x41cb3a */
}
void fn_00a779f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a779f4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a779f4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a779f7u, 5u, 0xff9a5185e9ull, 0x0ull);
    c->eip = 0xa779f7u; recomp_jump(c, 0x41cb81u); return;  /* 00a779f7 JMP 0x41cb81 */
}
void fn_00a77a08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77a08u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77a08 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77a0bu, 5u, 0xff9a51b8e9ull, 0x0ull);
    c->eip = 0xa77a0bu; recomp_jump(c, 0x41cbc8u); return;  /* 00a77a0b JMP 0x41cbc8 */
}
void fn_00a77a1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77a1cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77a1c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77a1fu, 5u, 0xff9a51ebe9ull, 0x0ull);
    c->eip = 0xa77a1fu; recomp_jump(c, 0x41cc0fu); return;  /* 00a77a1f JMP 0x41cc0f */
}
void fn_00a77a30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77a30u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77a30 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77a33u, 5u, 0xff9a521ee9ull, 0x0ull);
    c->eip = 0xa77a33u; recomp_jump(c, 0x41cc56u); return;  /* 00a77a33 JMP 0x41cc56 */
}
void fn_00a77a44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77a44u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77a44 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77a47u, 5u, 0xff9a5251e9ull, 0x0ull);
    c->eip = 0xa77a47u; recomp_jump(c, 0x41cc9du); return;  /* 00a77a47 JMP 0x41cc9d */
}
void fn_00a77a58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77a58u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77a58 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77a5bu, 5u, 0xff9a5284e9ull, 0x0ull);
    c->eip = 0xa77a5bu; recomp_jump(c, 0x41cce4u); return;  /* 00a77a5b JMP 0x41cce4 */
}
void fn_00a77a6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77a6cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77a6c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77a6fu, 5u, 0xff9a52ade9ull, 0x0ull);
    c->eip = 0xa77a6fu; recomp_jump(c, 0x41cd21u); return;  /* 00a77a6f JMP 0x41cd21 */
}
void fn_00a77a80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77a80u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a77a80 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77a83u, 5u, 0xff98abd6e9ull, 0x0ull);
    c->eip = 0xa77a83u; recomp_jump(c, 0x40265eu); return;  /* 00a77a83 JMP 0x40265e */
}
void fn_00a77a94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77a94u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00a77a94 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a77a97u, 5u, 0xff9a67ede8ull, 0x0ull);
    {   /* 00a77a97 CALL 0x41e289 */
        c->r[4] -= 4; wr32(c->r[4], 0xa77a9cu);
        recomp_call(c, 0x41e289u);
    }
    s3_verify_return(c, 0x00a77a9cu);
    s3_instruction(c, 0x00a77a9cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a77a9c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a77a9du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a77a9d RET */
}
void fn_00a77aa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77aa8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a77aa8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77aabu, 5u, 0xff98b6dbe9ull, 0x0ull);
    c->eip = 0xa77aabu; recomp_jump(c, 0x40318bu); return;  /* 00a77aab JMP 0x40318b */
}
void fn_00a77abc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77abcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a77abc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77abfu, 5u, 0xff98b6c7e9ull, 0x0ull);
    c->eip = 0xa77abfu; recomp_jump(c, 0x40318bu); return;  /* 00a77abf JMP 0x40318b */
}
void fn_00a77ad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77ad0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a77ad0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77ad3u, 5u, 0xff98b6b3e9ull, 0x0ull);
    c->eip = 0xa77ad3u; recomp_jump(c, 0x40318bu); return;  /* 00a77ad3 JMP 0x40318b */
}
void fn_00a77ae4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77ae4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a77ae4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77ae7u, 5u, 0xff98b69fe9ull, 0x0ull);
    c->eip = 0xa77ae7u; recomp_jump(c, 0x40318bu); return;  /* 00a77ae7 JMP 0x40318b */
}
void fn_00a77af8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77af8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a77af8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77afbu, 5u, 0xff98b68be9ull, 0x0ull);
    c->eip = 0xa77afbu; recomp_jump(c, 0x40318bu); return;  /* 00a77afb JMP 0x40318b */
}
void fn_00a77b0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77b0cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a77b0c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77b0fu, 5u, 0xff98b677e9ull, 0x0ull);
    c->eip = 0xa77b0fu; recomp_jump(c, 0x40318bu); return;  /* 00a77b0f JMP 0x40318b */
}
void fn_00a77b20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77b20u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a77b20 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77b23u, 5u, 0xff98b663e9ull, 0x0ull);
    c->eip = 0xa77b23u; recomp_jump(c, 0x40318bu); return;  /* 00a77b23 JMP 0x40318b */
}
void fn_00a77b34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77b34u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a77b34 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77b37u, 5u, 0xff98b64fe9ull, 0x0ull);
    c->eip = 0xa77b37u; recomp_jump(c, 0x40318bu); return;  /* 00a77b37 JMP 0x40318b */
}
void fn_00a77b48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77b48u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a77b48 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77b4bu, 5u, 0xff98b63be9ull, 0x0ull);
    c->eip = 0xa77b4bu; recomp_jump(c, 0x40318bu); return;  /* 00a77b4b JMP 0x40318b */
}
void fn_00a77b5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77b5cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a77b5c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77b5fu, 5u, 0xff98b627e9ull, 0x0ull);
    c->eip = 0xa77b5fu; recomp_jump(c, 0x40318bu); return;  /* 00a77b5f JMP 0x40318b */
}
void fn_00a77b70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77b70u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a77b70 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77b73u, 5u, 0xff98b613e9ull, 0x0ull);
    c->eip = 0xa77b73u; recomp_jump(c, 0x40318bu); return;  /* 00a77b73 JMP 0x40318b */
}
void fn_00a77b84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77b84u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a77b84 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77b87u, 5u, 0xff98b5ffe9ull, 0x0ull);
    c->eip = 0xa77b87u; recomp_jump(c, 0x40318bu); return;  /* 00a77b87 JMP 0x40318b */
}
void fn_00a77b98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77b98u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a77b98 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77b9bu, 5u, 0xff98b5ebe9ull, 0x0ull);
    c->eip = 0xa77b9bu; recomp_jump(c, 0x40318bu); return;  /* 00a77b9b JMP 0x40318b */
}
void fn_00a77bac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77bacu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a77bac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77bafu, 5u, 0xff98b5d7e9ull, 0x0ull);
    c->eip = 0xa77bafu; recomp_jump(c, 0x40318bu); return;  /* 00a77baf JMP 0x40318b */
}
void fn_00a77bc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77bc0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a77bc0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77bc3u, 5u, 0xff98b5c3e9ull, 0x0ull);
    c->eip = 0xa77bc3u; recomp_jump(c, 0x40318bu); return;  /* 00a77bc3 JMP 0x40318b */
}
void fn_00a77bd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77bd4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a77bd4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77bd7u, 5u, 0xff98b5afe9ull, 0x0ull);
    c->eip = 0xa77bd7u; recomp_jump(c, 0x40318bu); return;  /* 00a77bd7 JMP 0x40318b */
}
void fn_00a77be8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77be8u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a77be8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a77bebu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a77beb PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a77beeu, 5u, 0xff9a6eeee8ull, 0x0ull);
    {   /* 00a77bee CALL 0x41eae1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa77bf3u);
        recomp_call(c, 0x41eae1u);
    }
    s3_verify_return(c, 0x00a77bf3u);
    s3_instruction(c, 0x00a77bf3u, 1u, 0x59ull, 0x0ull);
    {   /* 00a77bf3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a77bf4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a77bf4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a77bf5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a77bf5 RET */
}
void fn_00a77c00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77c00u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77c00 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77c03u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a77c03 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77c06u, 5u, 0xff9a6fa8e9ull, 0x0ull);
    c->eip = 0xa77c06u; recomp_jump(c, 0x41ebb3u); return;  /* 00a77c06 JMP 0x41ebb3 */
}
void fn_00a77c0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77c0bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77c0b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77c0eu, 3u, 0x2cc183ull, 0x0ull);
    {   /* 00a77c0e ADD ECX,0x2c */
        uint32_t a_ = c->r[1], b_ = 0x2cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77c11u, 5u, 0xff98aa99e9ull, 0x0ull);
    c->eip = 0xa77c11u; recomp_jump(c, 0x4026afu); return;  /* 00a77c11 JMP 0x4026af */
}
void fn_00a77c16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77c16u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77c16 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77c19u, 3u, 0x38c183ull, 0x0ull);
    {   /* 00a77c19 ADD ECX,0x38 */
        uint32_t a_ = c->r[1], b_ = 0x38u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77c1cu, 5u, 0xff98b773e9ull, 0x0ull);
    c->eip = 0xa77c1cu; recomp_jump(c, 0x403394u); return;  /* 00a77c1c JMP 0x403394 */
}
void fn_00a77c2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77c2cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77c2c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77c2fu, 5u, 0xff9a89c4e9ull, 0x0ull);
    c->eip = 0xa77c2fu; recomp_jump(c, 0x4205f8u); return;  /* 00a77c2f JMP 0x4205f8 */
}
void fn_00a77c40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77c40u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a77c40 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a77c43u, 5u, 0xff98b543e9ull, 0x0ull);
    c->eip = 0xa77c43u; recomp_jump(c, 0x40318bu); return;  /* 00a77c43 JMP 0x40318b */
}
void fn_00a77c54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77c54u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a77c54 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a77c57u, 5u, 0xff9a8c52e8ull, 0x0ull);
    {   /* 00a77c57 CALL 0x4208ae */
        c->r[4] -= 4; wr32(c->r[4], 0xa77c5cu);
        recomp_call(c, 0x4208aeu);
    }
    s3_verify_return(c, 0x00a77c5cu);
    s3_instruction(c, 0x00a77c5cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a77c5c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a77c5du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a77c5d RET */
}
void fn_00a77c68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77c68u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a77c68 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a77c6bu, 5u, 0xff9a8caae8ull, 0x0ull);
    {   /* 00a77c6b CALL 0x42091a */
        c->r[4] -= 4; wr32(c->r[4], 0xa77c70u);
        recomp_call(c, 0x42091au);
    }
    s3_verify_return(c, 0x00a77c70u);
    s3_instruction(c, 0x00a77c70u, 1u, 0x59ull, 0x0ull);
    {   /* 00a77c70 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a77c71u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a77c71 RET */
}
void fn_00a77c7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77c7cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a77c7c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a77c7fu, 5u, 0xff9a8d02e8ull, 0x0ull);
    {   /* 00a77c7f CALL 0x420986 */
        c->r[4] -= 4; wr32(c->r[4], 0xa77c84u);
        recomp_call(c, 0x420986u);
    }
    s3_verify_return(c, 0x00a77c84u);
    s3_instruction(c, 0x00a77c84u, 1u, 0x59ull, 0x0ull);
    {   /* 00a77c84 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a77c85u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a77c85 RET */
}
void fn_00a77c90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77c90u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a77c90 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a77c93u, 5u, 0xff9a8d5ae8ull, 0x0ull);
    {   /* 00a77c93 CALL 0x4209f2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa77c98u);
        recomp_call(c, 0x4209f2u);
    }
    s3_verify_return(c, 0x00a77c98u);
    s3_instruction(c, 0x00a77c98u, 1u, 0x59ull, 0x0ull);
    {   /* 00a77c98 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a77c99u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a77c99 RET */
}
void fn_00a77ca4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77ca4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a77ca4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a77ca7u, 5u, 0xff9a8db2e8ull, 0x0ull);
    {   /* 00a77ca7 CALL 0x420a5e */
        c->r[4] -= 4; wr32(c->r[4], 0xa77cacu);
        recomp_call(c, 0x420a5eu);
    }
    s3_verify_return(c, 0x00a77cacu);
    s3_instruction(c, 0x00a77cacu, 1u, 0x59ull, 0x0ull);
    {   /* 00a77cac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a77cadu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a77cad RET */
}
void fn_00a77cb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77cb8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a77cb8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a77cbbu, 5u, 0xff9a8e0ae8ull, 0x0ull);
    {   /* 00a77cbb CALL 0x420aca */
        c->r[4] -= 4; wr32(c->r[4], 0xa77cc0u);
        recomp_call(c, 0x420acau);
    }
    s3_verify_return(c, 0x00a77cc0u);
    s3_instruction(c, 0x00a77cc0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a77cc0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a77cc1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a77cc1 RET */
}
void fn_00a77ccc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77cccu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a77ccc PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a77ccfu, 5u, 0xff9a8e62e8ull, 0x0ull);
    {   /* 00a77ccf CALL 0x420b36 */
        c->r[4] -= 4; wr32(c->r[4], 0xa77cd4u);
        recomp_call(c, 0x420b36u);
    }
    s3_verify_return(c, 0x00a77cd4u);
    s3_instruction(c, 0x00a77cd4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a77cd4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a77cd5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a77cd5 RET */
}
void fn_00a77ce0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77ce0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a77ce0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a77ce3u, 5u, 0xff9a8ebae8ull, 0x0ull);
    {   /* 00a77ce3 CALL 0x420ba2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa77ce8u);
        recomp_call(c, 0x420ba2u);
    }
    s3_verify_return(c, 0x00a77ce8u);
    s3_instruction(c, 0x00a77ce8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a77ce8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a77ce9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a77ce9 RET */
}
void fn_00a77cf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77cf4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a77cf4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a77cf7u, 5u, 0xff9a8f12e8ull, 0x0ull);
    {   /* 00a77cf7 CALL 0x420c0e */
        c->r[4] -= 4; wr32(c->r[4], 0xa77cfcu);
        recomp_call(c, 0x420c0eu);
    }
    s3_verify_return(c, 0x00a77cfcu);
    s3_instruction(c, 0x00a77cfcu, 1u, 0x59ull, 0x0ull);
    {   /* 00a77cfc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a77cfdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a77cfd RET */
}
void fn_00a77d08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77d08u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a77d08 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a77d0bu, 5u, 0xff9a8f6ae8ull, 0x0ull);
    {   /* 00a77d0b CALL 0x420c7a */
        c->r[4] -= 4; wr32(c->r[4], 0xa77d10u);
        recomp_call(c, 0x420c7au);
    }
    s3_verify_return(c, 0x00a77d10u);
    s3_instruction(c, 0x00a77d10u, 1u, 0x59ull, 0x0ull);
    {   /* 00a77d10 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a77d11u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a77d11 RET */
}
void fn_00a77d1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77d1cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a77d1c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a77d1fu, 5u, 0xff9a8fc2e8ull, 0x0ull);
    {   /* 00a77d1f CALL 0x420ce6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa77d24u);
        recomp_call(c, 0x420ce6u);
    }
    s3_verify_return(c, 0x00a77d24u);
    s3_instruction(c, 0x00a77d24u, 1u, 0x59ull, 0x0ull);
    {   /* 00a77d24 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a77d25u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a77d25 RET */
}
void fn_00a77d30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77d30u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a77d30 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a77d33u, 5u, 0xff9a901ae8ull, 0x0ull);
    {   /* 00a77d33 CALL 0x420d52 */
        c->r[4] -= 4; wr32(c->r[4], 0xa77d38u);
        recomp_call(c, 0x420d52u);
    }
    s3_verify_return(c, 0x00a77d38u);
    s3_instruction(c, 0x00a77d38u, 1u, 0x59ull, 0x0ull);
    {   /* 00a77d38 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a77d39u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a77d39 RET */
}
void fn_00a77d44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77d44u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a77d44 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a77d47u, 5u, 0xff9a9072e8ull, 0x0ull);
    {   /* 00a77d47 CALL 0x420dbe */
        c->r[4] -= 4; wr32(c->r[4], 0xa77d4cu);
        recomp_call(c, 0x420dbeu);
    }
    s3_verify_return(c, 0x00a77d4cu);
    s3_instruction(c, 0x00a77d4cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a77d4c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a77d4du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a77d4d RET */
}
void fn_00a77d58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77d58u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a77d58 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a77d5bu, 5u, 0xff9a90cae8ull, 0x0ull);
    {   /* 00a77d5b CALL 0x420e2a */
        c->r[4] -= 4; wr32(c->r[4], 0xa77d60u);
        recomp_call(c, 0x420e2au);
    }
    s3_verify_return(c, 0x00a77d60u);
    s3_instruction(c, 0x00a77d60u, 1u, 0x59ull, 0x0ull);
    {   /* 00a77d60 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a77d61u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a77d61 RET */
}
void fn_00a77d6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77d6cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a77d6c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a77d6fu, 5u, 0xff9a9122e8ull, 0x0ull);
    {   /* 00a77d6f CALL 0x420e96 */
        c->r[4] -= 4; wr32(c->r[4], 0xa77d74u);
        recomp_call(c, 0x420e96u);
    }
    s3_verify_return(c, 0x00a77d74u);
    s3_instruction(c, 0x00a77d74u, 1u, 0x59ull, 0x0ull);
    {   /* 00a77d74 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a77d75u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a77d75 RET */
}
void fn_00a77d80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77d80u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a77d80 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a77d83u, 5u, 0xff9a917ae8ull, 0x0ull);
    {   /* 00a77d83 CALL 0x420f02 */
        c->r[4] -= 4; wr32(c->r[4], 0xa77d88u);
        recomp_call(c, 0x420f02u);
    }
    s3_verify_return(c, 0x00a77d88u);
    s3_instruction(c, 0x00a77d88u, 1u, 0x59ull, 0x0ull);
    {   /* 00a77d88 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a77d89u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a77d89 RET */
}
void fn_00a77d94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77d94u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a77d94 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a77d97u, 5u, 0xff9a91d2e8ull, 0x0ull);
    {   /* 00a77d97 CALL 0x420f6e */
        c->r[4] -= 4; wr32(c->r[4], 0xa77d9cu);
        recomp_call(c, 0x420f6eu);
    }
    s3_verify_return(c, 0x00a77d9cu);
    s3_instruction(c, 0x00a77d9cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a77d9c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a77d9du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a77d9d RET */
}
void fn_00a77da8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77da8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a77da8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a77dabu, 5u, 0xff9a922ae8ull, 0x0ull);
    {   /* 00a77dab CALL 0x420fda */
        c->r[4] -= 4; wr32(c->r[4], 0xa77db0u);
        recomp_call(c, 0x420fdau);
    }
    s3_verify_return(c, 0x00a77db0u);
    s3_instruction(c, 0x00a77db0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a77db0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a77db1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a77db1 RET */
}
void fn_00a77dbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77dbcu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a77dbc PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a77dbfu, 5u, 0xff9a9282e8ull, 0x0ull);
    {   /* 00a77dbf CALL 0x421046 */
        c->r[4] -= 4; wr32(c->r[4], 0xa77dc4u);
        recomp_call(c, 0x421046u);
    }
    s3_verify_return(c, 0x00a77dc4u);
    s3_instruction(c, 0x00a77dc4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a77dc4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a77dc5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a77dc5 RET */
}
void fn_00a77dd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77dd0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a77dd0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a77dd3u, 5u, 0xff9a92dae8ull, 0x0ull);
    {   /* 00a77dd3 CALL 0x4210b2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa77dd8u);
        recomp_call(c, 0x4210b2u);
    }
    s3_verify_return(c, 0x00a77dd8u);
    s3_instruction(c, 0x00a77dd8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a77dd8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a77dd9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a77dd9 RET */
}
void fn_00a77de4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77de4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a77de4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a77de7u, 5u, 0xff9a9332e8ull, 0x0ull);
    {   /* 00a77de7 CALL 0x42111e */
        c->r[4] -= 4; wr32(c->r[4], 0xa77decu);
        recomp_call(c, 0x42111eu);
    }
    s3_verify_return(c, 0x00a77decu);
    s3_instruction(c, 0x00a77decu, 1u, 0x59ull, 0x0ull);
    {   /* 00a77dec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a77dedu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a77ded RET */
}
void fn_00a77df8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77df8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a77df8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77dfbu, 5u, 0xff98b38be9ull, 0x0ull);
    c->eip = 0xa77dfbu; recomp_jump(c, 0x40318bu); return;  /* 00a77dfb JMP 0x40318b */
}
void fn_00a77e0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77e0cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77e0c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77e0fu, 5u, 0xff98be36e9ull, 0x0ull);
    c->eip = 0xa77e0fu; recomp_jump(c, 0x403c4au); return;  /* 00a77e0f JMP 0x403c4a */
}
void fn_00a77e14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77e14u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77e14 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77e17u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77e17 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77e1au, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a77e1a ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77e1du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a77e1d NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77e1fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a77e1f SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77e21u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a77e21 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77e23u, 5u, 0xff9a9d60e9ull, 0x0ull);
    c->eip = 0xa77e23u; recomp_jump(c, 0x421b88u); return;  /* 00a77e23 JMP 0x421b88 */
}
void fn_00a77e34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77e34u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77e34 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77e37u, 5u, 0xff98be0ee9ull, 0x0ull);
    c->eip = 0xa77e37u; recomp_jump(c, 0x403c4au); return;  /* 00a77e37 JMP 0x403c4a */
}
void fn_00a77e3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77e3cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77e3c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77e3fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77e3f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77e42u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a77e42 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77e45u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a77e45 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77e47u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a77e47 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77e49u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a77e49 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77e4bu, 5u, 0xff9a9d93e9ull, 0x0ull);
    c->eip = 0xa77e4bu; recomp_jump(c, 0x421be3u); return;  /* 00a77e4b JMP 0x421be3 */
}
void fn_00a77e5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77e5cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77e5c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77e5fu, 5u, 0xff98bde6e9ull, 0x0ull);
    c->eip = 0xa77e5fu; recomp_jump(c, 0x403c4au); return;  /* 00a77e5f JMP 0x403c4a */
}
void fn_00a77e64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77e64u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77e64 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77e67u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77e67 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77e6au, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a77e6a ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77e6du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a77e6d NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77e6fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a77e6f SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77e71u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a77e71 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77e73u, 5u, 0xff9a9dc6e9ull, 0x0ull);
    c->eip = 0xa77e73u; recomp_jump(c, 0x421c3eu); return;  /* 00a77e73 JMP 0x421c3e */
}
void fn_00a77e84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77e84u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77e84 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77e87u, 5u, 0xff98bdbee9ull, 0x0ull);
    c->eip = 0xa77e87u; recomp_jump(c, 0x403c4au); return;  /* 00a77e87 JMP 0x403c4a */
}
void fn_00a77e8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77e8cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77e8c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77e8fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77e8f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77e92u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a77e92 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77e95u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a77e95 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77e97u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a77e97 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77e99u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a77e99 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77e9bu, 5u, 0xff9a9df9e9ull, 0x0ull);
    c->eip = 0xa77e9bu; recomp_jump(c, 0x421c99u); return;  /* 00a77e9b JMP 0x421c99 */
}
void fn_00a77eac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77eacu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77eac MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77eafu, 5u, 0xff98bd96e9ull, 0x0ull);
    c->eip = 0xa77eafu; recomp_jump(c, 0x403c4au); return;  /* 00a77eaf JMP 0x403c4a */
}
void fn_00a77eb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77eb4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77eb4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77eb7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77eb7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77ebau, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a77eba ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77ebdu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a77ebd NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77ebfu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a77ebf SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77ec1u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a77ec1 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77ec3u, 5u, 0xff9a9e2ce9ull, 0x0ull);
    c->eip = 0xa77ec3u; recomp_jump(c, 0x421cf4u); return;  /* 00a77ec3 JMP 0x421cf4 */
}
void fn_00a77ed4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77ed4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77ed4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77ed7u, 5u, 0xff98bd6ee9ull, 0x0ull);
    c->eip = 0xa77ed7u; recomp_jump(c, 0x403c4au); return;  /* 00a77ed7 JMP 0x403c4a */
}
void fn_00a77edc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77edcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77edc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77edfu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77edf MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77ee2u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a77ee2 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77ee5u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a77ee5 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77ee7u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a77ee7 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77ee9u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a77ee9 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77eebu, 5u, 0xff9a9e5fe9ull, 0x0ull);
    c->eip = 0xa77eebu; recomp_jump(c, 0x421d4fu); return;  /* 00a77eeb JMP 0x421d4f */
}
void fn_00a77efc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77efcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77efc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77effu, 5u, 0xff98bd46e9ull, 0x0ull);
    c->eip = 0xa77effu; recomp_jump(c, 0x403c4au); return;  /* 00a77eff JMP 0x403c4a */
}
void fn_00a77f04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77f04u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77f04 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77f07u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77f07 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77f0au, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a77f0a ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77f0du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a77f0d NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77f0fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a77f0f SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77f11u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a77f11 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77f13u, 5u, 0xff9a9e92e9ull, 0x0ull);
    c->eip = 0xa77f13u; recomp_jump(c, 0x421daau); return;  /* 00a77f13 JMP 0x421daa */
}
void fn_00a77f24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77f24u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77f24 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77f27u, 5u, 0xff98bd1ee9ull, 0x0ull);
    c->eip = 0xa77f27u; recomp_jump(c, 0x403c4au); return;  /* 00a77f27 JMP 0x403c4a */
}
void fn_00a77f2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77f2cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77f2c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77f2fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77f2f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77f32u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a77f32 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77f35u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a77f35 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77f37u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a77f37 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77f39u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a77f39 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77f3bu, 5u, 0xff9a9ec5e9ull, 0x0ull);
    c->eip = 0xa77f3bu; recomp_jump(c, 0x421e05u); return;  /* 00a77f3b JMP 0x421e05 */
}
void fn_00a77f4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77f4cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77f4c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77f4fu, 5u, 0xff98bcf6e9ull, 0x0ull);
    c->eip = 0xa77f4fu; recomp_jump(c, 0x403c4au); return;  /* 00a77f4f JMP 0x403c4a */
}
void fn_00a77f54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77f54u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77f54 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77f57u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77f57 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77f5au, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a77f5a ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77f5du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a77f5d NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77f5fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a77f5f SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77f61u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a77f61 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77f63u, 5u, 0xff9a9ef8e9ull, 0x0ull);
    c->eip = 0xa77f63u; recomp_jump(c, 0x421e60u); return;  /* 00a77f63 JMP 0x421e60 */
}
void fn_00a77f74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77f74u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77f74 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77f77u, 5u, 0xff98bccee9ull, 0x0ull);
    c->eip = 0xa77f77u; recomp_jump(c, 0x403c4au); return;  /* 00a77f77 JMP 0x403c4a */
}
void fn_00a77f7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77f7cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77f7c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77f7fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77f7f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77f82u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a77f82 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77f85u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a77f85 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77f87u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a77f87 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77f89u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a77f89 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77f8bu, 5u, 0xff9a9f2be9ull, 0x0ull);
    c->eip = 0xa77f8bu; recomp_jump(c, 0x421ebbu); return;  /* 00a77f8b JMP 0x421ebb */
}
void fn_00a77f9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77f9cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77f9c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77f9fu, 5u, 0xff98bca6e9ull, 0x0ull);
    c->eip = 0xa77f9fu; recomp_jump(c, 0x403c4au); return;  /* 00a77f9f JMP 0x403c4a */
}
void fn_00a77fa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77fa4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77fa4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77fa7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77fa7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77faau, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a77faa ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77fadu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a77fad NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77fafu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a77faf SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77fb1u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a77fb1 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77fb3u, 5u, 0xff9a9f5ee9ull, 0x0ull);
    c->eip = 0xa77fb3u; recomp_jump(c, 0x421f16u); return;  /* 00a77fb3 JMP 0x421f16 */
}
void fn_00a77fc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77fc4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77fc4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77fc7u, 5u, 0xff98bc7ee9ull, 0x0ull);
    c->eip = 0xa77fc7u; recomp_jump(c, 0x403c4au); return;  /* 00a77fc7 JMP 0x403c4a */
}
void fn_00a77fcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77fccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77fcc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77fcfu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77fcf MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77fd2u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a77fd2 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77fd5u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a77fd5 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77fd7u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a77fd7 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77fd9u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a77fd9 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77fdbu, 5u, 0xff9a9f91e9ull, 0x0ull);
    c->eip = 0xa77fdbu; recomp_jump(c, 0x421f71u); return;  /* 00a77fdb JMP 0x421f71 */
}
void fn_00a77fec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77fecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77fec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77fefu, 5u, 0xff98bc56e9ull, 0x0ull);
    c->eip = 0xa77fefu; recomp_jump(c, 0x403c4au); return;  /* 00a77fef JMP 0x403c4a */
}
void fn_00a77ff4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77ff4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77ff4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77ff7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77ff7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77ffau, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a77ffa ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77ffdu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a77ffd NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77fffu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a77fff SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78001u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a78001 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78003u, 5u, 0xff9a9fc4e9ull, 0x0ull);
    c->eip = 0xa78003u; recomp_jump(c, 0x421fccu); return;  /* 00a78003 JMP 0x421fcc */
}
void fn_00a78014(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78014u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78014 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78017u, 5u, 0xff98bc2ee9ull, 0x0ull);
    c->eip = 0xa78017u; recomp_jump(c, 0x403c4au); return;  /* 00a78017 JMP 0x403c4a */
}
void fn_00a7801c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7801cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7801c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7801fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7801f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78022u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a78022 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78025u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a78025 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78027u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a78027 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78029u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a78029 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7802bu, 5u, 0xff9a9ff7e9ull, 0x0ull);
    c->eip = 0xa7802bu; recomp_jump(c, 0x422027u); return;  /* 00a7802b JMP 0x422027 */
}
void fn_00a7803c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7803cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7803c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7803fu, 5u, 0xff98bc06e9ull, 0x0ull);
    c->eip = 0xa7803fu; recomp_jump(c, 0x403c4au); return;  /* 00a7803f JMP 0x403c4a */
}
void fn_00a78044(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78044u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78044 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78047u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78047 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7804au, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a7804a ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7804du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a7804d NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7804fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a7804f SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78051u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a78051 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78053u, 5u, 0xff9aa02ae9ull, 0x0ull);
    c->eip = 0xa78053u; recomp_jump(c, 0x422082u); return;  /* 00a78053 JMP 0x422082 */
}
void fn_00a78064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78064u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78064 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78067u, 5u, 0xff98bbdee9ull, 0x0ull);
    c->eip = 0xa78067u; recomp_jump(c, 0x403c4au); return;  /* 00a78067 JMP 0x403c4a */
}
void fn_00a7806c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7806cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7806c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7806fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7806f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78072u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a78072 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78075u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a78075 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78077u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a78077 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78079u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a78079 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7807bu, 5u, 0xff9aa05de9ull, 0x0ull);
    c->eip = 0xa7807bu; recomp_jump(c, 0x4220ddu); return;  /* 00a7807b JMP 0x4220dd */
}
void fn_00a7808c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7808cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7808c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7808fu, 5u, 0xff98bbb6e9ull, 0x0ull);
    c->eip = 0xa7808fu; recomp_jump(c, 0x403c4au); return;  /* 00a7808f JMP 0x403c4a */
}
void fn_00a78094(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78094u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78094 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78097u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78097 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7809au, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a7809a ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7809du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a7809d NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7809fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a7809f SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a780a1u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a780a1 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a780a3u, 5u, 0xff9aa090e9ull, 0x0ull);
    c->eip = 0xa780a3u; recomp_jump(c, 0x422138u); return;  /* 00a780a3 JMP 0x422138 */
}
void fn_00a780b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a780b4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a780b4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a780b7u, 5u, 0xff98bb8ee9ull, 0x0ull);
    c->eip = 0xa780b7u; recomp_jump(c, 0x403c4au); return;  /* 00a780b7 JMP 0x403c4a */
}
void fn_00a780bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a780bcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a780bc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a780bfu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a780bf MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a780c2u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a780c2 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a780c5u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a780c5 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a780c7u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a780c7 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a780c9u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a780c9 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a780cbu, 5u, 0xff9aa0c3e9ull, 0x0ull);
    c->eip = 0xa780cbu; recomp_jump(c, 0x422193u); return;  /* 00a780cb JMP 0x422193 */
}
void fn_00a780dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a780dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a780dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a780dfu, 5u, 0xff98bb66e9ull, 0x0ull);
    c->eip = 0xa780dfu; recomp_jump(c, 0x403c4au); return;  /* 00a780df JMP 0x403c4a */
}
void fn_00a780e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a780e4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a780e4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a780e7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a780e7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a780eau, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a780ea ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a780edu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a780ed NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a780efu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a780ef SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a780f1u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a780f1 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a780f3u, 5u, 0xff9aa0f6e9ull, 0x0ull);
    c->eip = 0xa780f3u; recomp_jump(c, 0x4221eeu); return;  /* 00a780f3 JMP 0x4221ee */
}
void fn_00a78104(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78104u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78104 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78107u, 5u, 0xff98bb3ee9ull, 0x0ull);
    c->eip = 0xa78107u; recomp_jump(c, 0x403c4au); return;  /* 00a78107 JMP 0x403c4a */
}
void fn_00a7810c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7810cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7810c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7810fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7810f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78112u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a78112 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78115u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a78115 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78117u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a78117 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78119u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a78119 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7811bu, 5u, 0xff9aa129e9ull, 0x0ull);
    c->eip = 0xa7811bu; recomp_jump(c, 0x422249u); return;  /* 00a7811b JMP 0x422249 */
}
void fn_00a7812c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7812cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7812c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7812fu, 5u, 0xff98bb16e9ull, 0x0ull);
    c->eip = 0xa7812fu; recomp_jump(c, 0x403c4au); return;  /* 00a7812f JMP 0x403c4a */
}
void fn_00a78134(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78134u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78134 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78137u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78137 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7813au, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a7813a ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7813du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a7813d NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7813fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a7813f SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78141u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a78141 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78143u, 5u, 0xff9aa15ce9ull, 0x0ull);
    c->eip = 0xa78143u; recomp_jump(c, 0x4222a4u); return;  /* 00a78143 JMP 0x4222a4 */
}
void fn_00a78154(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78154u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a78154 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a78157u, 5u, 0xff98b02fe9ull, 0x0ull);
    c->eip = 0xa78157u; recomp_jump(c, 0x40318bu); return;  /* 00a78157 JMP 0x40318b */
}
void fn_00a78168(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78168u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a78168 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7816bu, 5u, 0xff98b01be9ull, 0x0ull);
    c->eip = 0xa7816bu; recomp_jump(c, 0x40318bu); return;  /* 00a7816b JMP 0x40318b */
}
void fn_00a7817c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7817cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7817c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7817fu, 5u, 0xff98b007e9ull, 0x0ull);
    c->eip = 0xa7817fu; recomp_jump(c, 0x40318bu); return;  /* 00a7817f JMP 0x40318b */
}
void fn_00a78190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78190u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a78190 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78193u, 5u, 0xff98aff3e9ull, 0x0ull);
    c->eip = 0xa78193u; recomp_jump(c, 0x40318bu); return;  /* 00a78193 JMP 0x40318b */
}
void fn_00a781a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a781a4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a781a4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a781a7u, 5u, 0xff98afdfe9ull, 0x0ull);
    c->eip = 0xa781a7u; recomp_jump(c, 0x40318bu); return;  /* 00a781a7 JMP 0x40318b */
}
void fn_00a781b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a781b8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a781b8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a781bbu, 5u, 0xff98afcbe9ull, 0x0ull);
    c->eip = 0xa781bbu; recomp_jump(c, 0x40318bu); return;  /* 00a781bb JMP 0x40318b */
}
void fn_00a781cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a781ccu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a781cc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a781cfu, 5u, 0xff98afb7e9ull, 0x0ull);
    c->eip = 0xa781cfu; recomp_jump(c, 0x40318bu); return;  /* 00a781cf JMP 0x40318b */
}
void fn_00a781e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a781e0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a781e0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a781e3u, 5u, 0xff98afa3e9ull, 0x0ull);
    c->eip = 0xa781e3u; recomp_jump(c, 0x40318bu); return;  /* 00a781e3 JMP 0x40318b */
}
void fn_00a781f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a781f4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a781f4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a781f7u, 5u, 0xff98af8fe9ull, 0x0ull);
    c->eip = 0xa781f7u; recomp_jump(c, 0x40318bu); return;  /* 00a781f7 JMP 0x40318b */
}
void fn_00a78208(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78208u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a78208 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7820bu, 5u, 0xff98af7be9ull, 0x0ull);
    c->eip = 0xa7820bu; recomp_jump(c, 0x40318bu); return;  /* 00a7820b JMP 0x40318b */
}
void fn_00a7821c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7821cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7821c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7821fu, 5u, 0xff98af67e9ull, 0x0ull);
    c->eip = 0xa7821fu; recomp_jump(c, 0x40318bu); return;  /* 00a7821f JMP 0x40318b */
}
void fn_00a78230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78230u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a78230 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78233u, 5u, 0xff98af53e9ull, 0x0ull);
    c->eip = 0xa78233u; recomp_jump(c, 0x40318bu); return;  /* 00a78233 JMP 0x40318b */
}
void fn_00a78244(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78244u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a78244 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78247u, 5u, 0xff98af3fe9ull, 0x0ull);
    c->eip = 0xa78247u; recomp_jump(c, 0x40318bu); return;  /* 00a78247 JMP 0x40318b */
}
void fn_00a78258(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78258u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a78258 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7825bu, 5u, 0xff98af2be9ull, 0x0ull);
    c->eip = 0xa7825bu; recomp_jump(c, 0x40318bu); return;  /* 00a7825b JMP 0x40318b */
}
void fn_00a7826c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7826cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7826c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7826fu, 5u, 0xff98af17e9ull, 0x0ull);
    c->eip = 0xa7826fu; recomp_jump(c, 0x40318bu); return;  /* 00a7826f JMP 0x40318b */
}
void fn_00a78280(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78280u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a78280 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78283u, 5u, 0xff98af03e9ull, 0x0ull);
    c->eip = 0xa78283u; recomp_jump(c, 0x40318bu); return;  /* 00a78283 JMP 0x40318b */
}
void fn_00a78294(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78294u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a78294 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78297u, 5u, 0xff98aeefe9ull, 0x0ull);
    c->eip = 0xa78297u; recomp_jump(c, 0x40318bu); return;  /* 00a78297 JMP 0x40318b */
}
void fn_00a782a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a782a8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a782a8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a782abu, 5u, 0xff98aedbe9ull, 0x0ull);
    c->eip = 0xa782abu; recomp_jump(c, 0x40318bu); return;  /* 00a782ab JMP 0x40318b */
}
void fn_00a782bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a782bcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a782bc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a782bfu, 5u, 0xff98aec7e9ull, 0x0ull);
    c->eip = 0xa782bfu; recomp_jump(c, 0x40318bu); return;  /* 00a782bf JMP 0x40318b */
}
void fn_00a782d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a782d0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a782d0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a782d3u, 5u, 0xff98aeb3e9ull, 0x0ull);
    c->eip = 0xa782d3u; recomp_jump(c, 0x40318bu); return;  /* 00a782d3 JMP 0x40318b */
}
void fn_00a782e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a782e4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a782e4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a782e7u, 5u, 0xff98ae9fe9ull, 0x0ull);
    c->eip = 0xa782e7u; recomp_jump(c, 0x40318bu); return;  /* 00a782e7 JMP 0x40318b */
}
void fn_00a782f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a782f8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a782f8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a782fbu, 5u, 0xff98ae8be9ull, 0x0ull);
    c->eip = 0xa782fbu; recomp_jump(c, 0x40318bu); return;  /* 00a782fb JMP 0x40318b */
}
void fn_00a7830c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7830cu, 3u, 0x1075ffull, 0x0ull);
    {   /* 00a7830c PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7830fu, 5u, 0xff98a2fee8ull, 0x0ull);
    {   /* 00a7830f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa78314u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a78314u);
    s3_instruction(c, 0x00a78314u, 1u, 0x59ull, 0x0ull);
    {   /* 00a78314 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a78315u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a78315 RET */
}
void fn_00a78320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78320u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a78320 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a78323u, 5u, 0xff98dfb7e9ull, 0x0ull);
    c->eip = 0xa78323u; recomp_jump(c, 0x4062dfu); return;  /* 00a78323 JMP 0x4062df */
}
void fn_00a78328(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78328u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a78328 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7832bu, 5u, 0xff98dfafe9ull, 0x0ull);
    c->eip = 0xa7832bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7832b JMP 0x4062df */
}
void fn_00a7833c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7833cu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a7833c PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7833fu, 5u, 0xff98a2cee8ull, 0x0ull);
    {   /* 00a7833f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa78344u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a78344u);
    s3_instruction(c, 0x00a78344u, 1u, 0x59ull, 0x0ull);
    {   /* 00a78344 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a78345u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a78345 RET */
}
void fn_00a78346(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78346u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a78346 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a78349u, 5u, 0xff9b0335e9ull, 0x0ull);
    c->eip = 0xa78349u; recomp_jump(c, 0x428683u); return;  /* 00a78349 JMP 0x428683 */
}
void fn_00a7834e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7834eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a7834e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a78351u, 5u, 0xff98df89e9ull, 0x0ull);
    c->eip = 0xa78351u; recomp_jump(c, 0x4062dfu); return;  /* 00a78351 JMP 0x4062df */
}
void fn_00a78356(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78356u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a78356 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a78359u, 5u, 0xff9ac3a6e9ull, 0x0ull);
    c->eip = 0xa78359u; recomp_jump(c, 0x424704u); return;  /* 00a78359 JMP 0x424704 */
}
void fn_00a7835e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7835eu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a7835e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a78361u, 5u, 0xff98a2ace8ull, 0x0ull);
    {   /* 00a78361 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa78366u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a78366u);
    s3_instruction(c, 0x00a78366u, 1u, 0x59ull, 0x0ull);
    {   /* 00a78366 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a78367u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a78367 RET */
}
void fn_00a78368(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78368u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a78368 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a7836bu, 5u, 0xff9b02cde9ull, 0x0ull);
    c->eip = 0xa7836bu; recomp_jump(c, 0x42863du); return;  /* 00a7836b JMP 0x42863d */
}
void fn_00a78370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78370u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a78370 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a78373u, 5u, 0xff98df67e9ull, 0x0ull);
    c->eip = 0xa78373u; recomp_jump(c, 0x4062dfu); return;  /* 00a78373 JMP 0x4062df */
}
void fn_00a78378(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78378u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a78378 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7837bu, 5u, 0xff98df5fe9ull, 0x0ull);
    c->eip = 0xa7837bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7837b JMP 0x4062df */
}
void fn_00a78380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78380u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a78380 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a78383u, 5u, 0xff98df57e9ull, 0x0ull);
    c->eip = 0xa78383u; recomp_jump(c, 0x4062dfu); return;  /* 00a78383 JMP 0x4062df */
}
void fn_00a78388(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78388u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a78388 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7838bu, 5u, 0xff98df4fe9ull, 0x0ull);
    c->eip = 0xa7838bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7838b JMP 0x4062df */
}
void fn_00a78390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78390u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a78390 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a78393u, 5u, 0xff98df47e9ull, 0x0ull);
    c->eip = 0xa78393u; recomp_jump(c, 0x4062dfu); return;  /* 00a78393 JMP 0x4062df */
}
void fn_00a78398(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78398u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a78398 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7839bu, 5u, 0xff98df3fe9ull, 0x0ull);
    c->eip = 0xa7839bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7839b JMP 0x4062df */
}
void fn_00a783a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a783a0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a783a0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a783a3u, 5u, 0xff98df37e9ull, 0x0ull);
    c->eip = 0xa783a3u; recomp_jump(c, 0x4062dfu); return;  /* 00a783a3 JMP 0x4062df */
}
void fn_00a783a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a783a8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a783a8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a783abu, 5u, 0xff98df2fe9ull, 0x0ull);
    c->eip = 0xa783abu; recomp_jump(c, 0x4062dfu); return;  /* 00a783ab JMP 0x4062df */
}
void fn_00a783b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a783b0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a783b0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a783b3u, 5u, 0xff98df27e9ull, 0x0ull);
    c->eip = 0xa783b3u; recomp_jump(c, 0x4062dfu); return;  /* 00a783b3 JMP 0x4062df */
}
void fn_00a783b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a783b8u, 3u, 0xc875ffull, 0x0ull);
    {   /* 00a783b8 PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a783bbu, 5u, 0xff98a252e8ull, 0x0ull);
    {   /* 00a783bb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa783c0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a783c0u);
    s3_instruction(c, 0x00a783c0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a783c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a783c1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a783c1 RET */
}
void fn_00a783c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a783c2u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a783c2 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a783c5u, 5u, 0xff9b02b9e9ull, 0x0ull);
    c->eip = 0xa783c5u; recomp_jump(c, 0x428683u); return;  /* 00a783c5 JMP 0x428683 */
}
void fn_00a783ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a783cau, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a783ca MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a783cdu, 5u, 0xff98df0de9ull, 0x0ull);
    c->eip = 0xa783cdu; recomp_jump(c, 0x4062dfu); return;  /* 00a783cd JMP 0x4062df */
}
void fn_00a783d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a783d2u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a783d2 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a783d5u, 5u, 0xff9ac32ae9ull, 0x0ull);
    c->eip = 0xa783d5u; recomp_jump(c, 0x424704u); return;  /* 00a783d5 JMP 0x424704 */
}
void fn_00a783e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a783e4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a783e4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a783e7u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a783e7 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a783eau, 5u, 0xff9ac034e9ull, 0x0ull);
    c->eip = 0xa783eau; recomp_jump(c, 0x424423u); return;  /* 00a783ea JMP 0x424423 */
}
void fn_00a783ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a783efu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a783ef MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a783f2u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00a783f2 ADD ECX,0x80 */
        uint32_t a_ = c->r[1], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a783f8u, 5u, 0xff9b00fde9ull, 0x0ull);
    c->eip = 0xa783f8u; recomp_jump(c, 0x4284fau); return;  /* 00a783f8 JMP 0x4284fa */
}
void fn_00a783fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a783fdu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a783fd MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a78400u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00a78400 ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78406u, 5u, 0xff9b00efe9ull, 0x0ull);
    c->eip = 0xa78406u; recomp_jump(c, 0x4284fau); return;  /* 00a78406 JMP 0x4284fa */
}
void fn_00a7840b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7840bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a7840b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7840eu, 6u, 0x90c181ull, 0x0ull);
    {   /* 00a7840e ADD ECX,0x90 */
        uint32_t a_ = c->r[1], b_ = 0x90u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78414u, 5u, 0xff9b00e1e9ull, 0x0ull);
    c->eip = 0xa78414u; recomp_jump(c, 0x4284fau); return;  /* 00a78414 JMP 0x4284fa */
}
void fn_00a78419(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78419u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a78419 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7841cu, 6u, 0x98c181ull, 0x0ull);
    {   /* 00a7841c ADD ECX,0x98 */
        uint32_t a_ = c->r[1], b_ = 0x98u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78422u, 5u, 0xff9b011de9ull, 0x0ull);
    c->eip = 0xa78422u; recomp_jump(c, 0x428544u); return;  /* 00a78422 JMP 0x428544 */
}
void fn_00a78427(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78427u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a78427 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7842au, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00a7842a ADD ECX,0xa0 */
        uint32_t a_ = c->r[1], b_ = 0xa0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78430u, 5u, 0xff9b010fe9ull, 0x0ull);
    c->eip = 0xa78430u; recomp_jump(c, 0x428544u); return;  /* 00a78430 JMP 0x428544 */
}
void fn_00a78435(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78435u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a78435 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a78438u, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00a78438 ADD ECX,0xa8 */
        uint32_t a_ = c->r[1], b_ = 0xa8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7843eu, 5u, 0xff9b014fe9ull, 0x0ull);
    c->eip = 0xa7843eu; recomp_jump(c, 0x428592u); return;  /* 00a7843e JMP 0x428592 */
}
void fn_00a78443(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78443u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a78443 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a78446u, 6u, 0xb0c181ull, 0x0ull);
    {   /* 00a78446 ADD ECX,0xb0 */
        uint32_t a_ = c->r[1], b_ = 0xb0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7844cu, 5u, 0xff9b0141e9ull, 0x0ull);
    c->eip = 0xa7844cu; recomp_jump(c, 0x428592u); return;  /* 00a7844c JMP 0x428592 */
}
void fn_00a78451(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78451u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a78451 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a78454u, 6u, 0xbcc181ull, 0x0ull);
    {   /* 00a78454 ADD ECX,0xbc */
        uint32_t a_ = c->r[1], b_ = 0xbcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7845au, 5u, 0xff9b017de9ull, 0x0ull);
    c->eip = 0xa7845au; recomp_jump(c, 0x4285dcu); return;  /* 00a7845a JMP 0x4285dc */
}
void fn_00a7845f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7845fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a7845f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a78462u, 6u, 0xc4c181ull, 0x0ull);
    {   /* 00a78462 ADD ECX,0xc4 */
        uint32_t a_ = c->r[1], b_ = 0xc4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78468u, 5u, 0xff99c159e9ull, 0x0ull);
    c->eip = 0xa78468u; recomp_jump(c, 0x4145c6u); return;  /* 00a78468 JMP 0x4145c6 */
}
void fn_00a7846d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7846du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a7846d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a78470u, 6u, 0xc8c181ull, 0x0ull);
    {   /* 00a78470 ADD ECX,0xc8 */
        uint32_t a_ = c->r[1], b_ = 0xc8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78476u, 5u, 0xff9b017be9ull, 0x0ull);
    c->eip = 0xa78476u; recomp_jump(c, 0x4285f6u); return;  /* 00a78476 JMP 0x4285f6 */
}
void fn_00a7847b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7847bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a7847b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7847eu, 6u, 0xccc181ull, 0x0ull);
    {   /* 00a7847e ADD ECX,0xcc */
        uint32_t a_ = c->r[1], b_ = 0xccu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78484u, 5u, 0xff9b016de9ull, 0x0ull);
    c->eip = 0xa78484u; recomp_jump(c, 0x4285f6u); return;  /* 00a78484 JMP 0x4285f6 */
}
void fn_00a78489(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78489u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a78489 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7848cu, 6u, 0xd0c181ull, 0x0ull);
    {   /* 00a7848c ADD ECX,0xd0 */
        uint32_t a_ = c->r[1], b_ = 0xd0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78492u, 5u, 0xff9b015fe9ull, 0x0ull);
    c->eip = 0xa78492u; recomp_jump(c, 0x4285f6u); return;  /* 00a78492 JMP 0x4285f6 */
}
void fn_00a78497(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78497u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a78497 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7849au, 6u, 0xd4c181ull, 0x0ull);
    {   /* 00a7849a ADD ECX,0xd4 */
        uint32_t a_ = c->r[1], b_ = 0xd4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a784a0u, 5u, 0xff9b0151e9ull, 0x0ull);
    c->eip = 0xa784a0u; recomp_jump(c, 0x4285f6u); return;  /* 00a784a0 JMP 0x4285f6 */
}
void fn_00a784a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a784a5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a784a5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a784a8u, 6u, 0xd8c181ull, 0x0ull);
    {   /* 00a784a8 ADD ECX,0xd8 */
        uint32_t a_ = c->r[1], b_ = 0xd8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a784aeu, 5u, 0xff9affe5e9ull, 0x0ull);
    c->eip = 0xa784aeu; recomp_jump(c, 0x428498u); return;  /* 00a784ae JMP 0x428498 */
}
void fn_00a784b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a784b3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a784b3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a784b6u, 6u, 0xdcc181ull, 0x0ull);
    {   /* 00a784b6 ADD ECX,0xdc */
        uint32_t a_ = c->r[1], b_ = 0xdcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a784bcu, 5u, 0xff9affd7e9ull, 0x0ull);
    c->eip = 0xa784bcu; recomp_jump(c, 0x428498u); return;  /* 00a784bc JMP 0x428498 */
}
void fn_00a784c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a784c1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a784c1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a784c4u, 6u, 0xe0c181ull, 0x0ull);
    {   /* 00a784c4 ADD ECX,0xe0 */
        uint32_t a_ = c->r[1], b_ = 0xe0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a784cau, 5u, 0xff98a15fe9ull, 0x0ull);
    c->eip = 0xa784cau; recomp_jump(c, 0x40262eu); return;  /* 00a784ca JMP 0x40262e */
}
void fn_00a784cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a784cfu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a784cf MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a784d2u, 6u, 0xe4c181ull, 0x0ull);
    {   /* 00a784d2 ADD ECX,0xe4 */
        uint32_t a_ = c->r[1], b_ = 0xe4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a784d8u, 5u, 0xff99c08ce9ull, 0x0ull);
    c->eip = 0xa784d8u; recomp_jump(c, 0x414569u); return;  /* 00a784d8 JMP 0x414569 */
}
void fn_00a784dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a784ddu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a784dd MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a784e0u, 6u, 0xe8c181ull, 0x0ull);
    {   /* 00a784e0 ADD ECX,0xe8 */
        uint32_t a_ = c->r[1], b_ = 0xe8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a784e6u, 5u, 0xffe6e6b8e9ull, 0x0ull);
    c->eip = 0xa784e6u; recomp_jump(c, 0x8e6ba3u); return;  /* 00a784e6 JMP 0x8e6ba3 */
}
void fn_00a784eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a784ebu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a784eb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a784eeu, 5u, 0xff98a16be9ull, 0x0ull);
    c->eip = 0xa784eeu; recomp_jump(c, 0x40265eu); return;  /* 00a784ee JMP 0x40265e */
}
void fn_00a78500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78500u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78500 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78503u, 5u, 0xff9abf1be9ull, 0x0ull);
    c->eip = 0xa78503u; recomp_jump(c, 0x424423u); return;  /* 00a78503 JMP 0x424423 */
}
void fn_00a78508(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78508u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78508 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7850bu, 3u, 0x78c183ull, 0x0ull);
    {   /* 00a7850b ADD ECX,0x78 */
        uint32_t a_ = c->r[1], b_ = 0x78u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7850eu, 5u, 0xff9affe7e9ull, 0x0ull);
    c->eip = 0xa7850eu; recomp_jump(c, 0x4284fau); return;  /* 00a7850e JMP 0x4284fa */
}
void fn_00a78513(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78513u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78513 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78516u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00a78516 ADD ECX,0x80 */
        uint32_t a_ = c->r[1], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7851cu, 5u, 0xff9affd9e9ull, 0x0ull);
    c->eip = 0xa7851cu; recomp_jump(c, 0x4284fau); return;  /* 00a7851c JMP 0x4284fa */
}
void fn_00a78521(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78521u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78521 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78524u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00a78524 ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7852au, 5u, 0xff9affcbe9ull, 0x0ull);
    c->eip = 0xa7852au; recomp_jump(c, 0x4284fau); return;  /* 00a7852a JMP 0x4284fa */
}
void fn_00a7852f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7852fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7852f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78532u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00a78532 ADD ECX,0x90 */
        uint32_t a_ = c->r[1], b_ = 0x90u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78538u, 5u, 0xff9b0007e9ull, 0x0ull);
    c->eip = 0xa78538u; recomp_jump(c, 0x428544u); return;  /* 00a78538 JMP 0x428544 */
}
void fn_00a7853d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7853du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7853d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78540u, 6u, 0x98c181ull, 0x0ull);
    {   /* 00a78540 ADD ECX,0x98 */
        uint32_t a_ = c->r[1], b_ = 0x98u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78546u, 5u, 0xff9afff9e9ull, 0x0ull);
    c->eip = 0xa78546u; recomp_jump(c, 0x428544u); return;  /* 00a78546 JMP 0x428544 */
}
void fn_00a7854b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7854bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7854b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7854eu, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00a7854e ADD ECX,0xa0 */
        uint32_t a_ = c->r[1], b_ = 0xa0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78554u, 5u, 0xff9b0039e9ull, 0x0ull);
    c->eip = 0xa78554u; recomp_jump(c, 0x428592u); return;  /* 00a78554 JMP 0x428592 */
}
void fn_00a78559(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78559u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78559 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7855cu, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00a7855c ADD ECX,0xa8 */
        uint32_t a_ = c->r[1], b_ = 0xa8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78562u, 5u, 0xff9b002be9ull, 0x0ull);
    c->eip = 0xa78562u; recomp_jump(c, 0x428592u); return;  /* 00a78562 JMP 0x428592 */
}
void fn_00a78567(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78567u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78567 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7856au, 6u, 0xb4c181ull, 0x0ull);
    {   /* 00a7856a ADD ECX,0xb4 */
        uint32_t a_ = c->r[1], b_ = 0xb4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78570u, 5u, 0xff9b0067e9ull, 0x0ull);
    c->eip = 0xa78570u; recomp_jump(c, 0x4285dcu); return;  /* 00a78570 JMP 0x4285dc */
}
void fn_00a78575(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78575u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78575 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78578u, 6u, 0xbcc181ull, 0x0ull);
    {   /* 00a78578 ADD ECX,0xbc */
        uint32_t a_ = c->r[1], b_ = 0xbcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7857eu, 5u, 0xff99c043e9ull, 0x0ull);
    c->eip = 0xa7857eu; recomp_jump(c, 0x4145c6u); return;  /* 00a7857e JMP 0x4145c6 */
}
void fn_00a78583(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78583u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78583 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78586u, 6u, 0xc0c181ull, 0x0ull);
    {   /* 00a78586 ADD ECX,0xc0 */
        uint32_t a_ = c->r[1], b_ = 0xc0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7858cu, 5u, 0xff9b0065e9ull, 0x0ull);
    c->eip = 0xa7858cu; recomp_jump(c, 0x4285f6u); return;  /* 00a7858c JMP 0x4285f6 */
}
void fn_00a78591(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78591u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78591 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78594u, 6u, 0xc4c181ull, 0x0ull);
    {   /* 00a78594 ADD ECX,0xc4 */
        uint32_t a_ = c->r[1], b_ = 0xc4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7859au, 5u, 0xff9b0057e9ull, 0x0ull);
    c->eip = 0xa7859au; recomp_jump(c, 0x4285f6u); return;  /* 00a7859a JMP 0x4285f6 */
}
void fn_00a7859f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7859fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7859f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a785a2u, 6u, 0xc8c181ull, 0x0ull);
    {   /* 00a785a2 ADD ECX,0xc8 */
        uint32_t a_ = c->r[1], b_ = 0xc8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a785a8u, 5u, 0xff9b0049e9ull, 0x0ull);
    c->eip = 0xa785a8u; recomp_jump(c, 0x4285f6u); return;  /* 00a785a8 JMP 0x4285f6 */
}
void fn_00a785ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a785adu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a785ad MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a785b0u, 6u, 0xccc181ull, 0x0ull);
    {   /* 00a785b0 ADD ECX,0xcc */
        uint32_t a_ = c->r[1], b_ = 0xccu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a785b6u, 5u, 0xff9b003be9ull, 0x0ull);
    c->eip = 0xa785b6u; recomp_jump(c, 0x4285f6u); return;  /* 00a785b6 JMP 0x4285f6 */
}
void fn_00a785bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a785bbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a785bb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a785beu, 6u, 0xd0c181ull, 0x0ull);
    {   /* 00a785be ADD ECX,0xd0 */
        uint32_t a_ = c->r[1], b_ = 0xd0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a785c4u, 5u, 0xff9afecfe9ull, 0x0ull);
    c->eip = 0xa785c4u; recomp_jump(c, 0x428498u); return;  /* 00a785c4 JMP 0x428498 */
}
void fn_00a785c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a785c9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a785c9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a785ccu, 6u, 0xd4c181ull, 0x0ull);
    {   /* 00a785cc ADD ECX,0xd4 */
        uint32_t a_ = c->r[1], b_ = 0xd4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a785d2u, 5u, 0xff9afec1e9ull, 0x0ull);
    c->eip = 0xa785d2u; recomp_jump(c, 0x428498u); return;  /* 00a785d2 JMP 0x428498 */
}
void fn_00a785d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a785d7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a785d7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a785dau, 6u, 0xd8c181ull, 0x0ull);
    {   /* 00a785da ADD ECX,0xd8 */
        uint32_t a_ = c->r[1], b_ = 0xd8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a785e0u, 5u, 0xff98a049e9ull, 0x0ull);
    c->eip = 0xa785e0u; recomp_jump(c, 0x40262eu); return;  /* 00a785e0 JMP 0x40262e */
}
void fn_00a785e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a785e5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a785e5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a785e8u, 6u, 0xdcc181ull, 0x0ull);
    {   /* 00a785e8 ADD ECX,0xdc */
        uint32_t a_ = c->r[1], b_ = 0xdcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a785eeu, 5u, 0xff99bf76e9ull, 0x0ull);
    c->eip = 0xa785eeu; recomp_jump(c, 0x414569u); return;  /* 00a785ee JMP 0x414569 */
}
void fn_00a78600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78600u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a78600 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a78603u, 5u, 0xff9b0084e9ull, 0x0ull);
    c->eip = 0xa78603u; recomp_jump(c, 0x42868cu); return;  /* 00a78603 JMP 0x42868c */
}
void fn_00a78608(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78608u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a78608 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7860bu, 5u, 0xff98dccfe9ull, 0x0ull);
    c->eip = 0xa7860bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7860b JMP 0x4062df */
}
void fn_00a78610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78610u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a78610 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a78613u, 5u, 0xff98a046e9ull, 0x0ull);
    c->eip = 0xa78613u; recomp_jump(c, 0x40265eu); return;  /* 00a78613 JMP 0x40265e */
}
void fn_00a78618(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78618u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a78618 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a7861bu, 5u, 0xff98b303e9ull, 0x0ull);
    c->eip = 0xa7861bu; recomp_jump(c, 0x403923u); return;  /* 00a7861b JMP 0x403923 */
}
void fn_00a78620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78620u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a78620 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a78623u, 5u, 0xff98b2fbe9ull, 0x0ull);
    c->eip = 0xa78623u; recomp_jump(c, 0x403923u); return;  /* 00a78623 JMP 0x403923 */
}
void fn_00a78628(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78628u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a78628 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a7862bu, 5u, 0xff98b2f3e9ull, 0x0ull);
    c->eip = 0xa7862bu; recomp_jump(c, 0x403923u); return;  /* 00a7862b JMP 0x403923 */
}
void fn_00a78630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78630u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a78630 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a78633u, 5u, 0xff9afbf6e9ull, 0x0ull);
    c->eip = 0xa78633u; recomp_jump(c, 0x42822eu); return;  /* 00a78633 JMP 0x42822e */
}
void fn_00a78644(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78644u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a78644 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a78647u, 5u, 0xff9ac0b8e9ull, 0x0ull);
    c->eip = 0xa78647u; recomp_jump(c, 0x424704u); return;  /* 00a78647 JMP 0x424704 */
}
void fn_00a78658(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78658u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a78658 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a7865bu, 5u, 0xff98b2c3e9ull, 0x0ull);
    c->eip = 0xa7865bu; recomp_jump(c, 0x403923u); return;  /* 00a7865b JMP 0x403923 */
}
void fn_00a78660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78660u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a78660 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a78666u, 5u, 0xff98b2b8e9ull, 0x0ull);
    c->eip = 0xa78666u; recomp_jump(c, 0x403923u); return;  /* 00a78666 JMP 0x403923 */
}
void fn_00a7866b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7866bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7866b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7866eu, 5u, 0xff98ad21e9ull, 0x0ull);
    c->eip = 0xa7866eu; recomp_jump(c, 0x403394u); return;  /* 00a7866e JMP 0x403394 */
}
void fn_00a78673(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78673u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a78673 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a78679u, 5u, 0xff98b2a5e9ull, 0x0ull);
    c->eip = 0xa78679u; recomp_jump(c, 0x403923u); return;  /* 00a78679 JMP 0x403923 */
}
void fn_00a7867e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7867eu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a7867e LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a78681u, 5u, 0xff9ad4b7e9ull, 0x0ull);
    c->eip = 0xa78681u; recomp_jump(c, 0x425b3du); return;  /* 00a78681 JMP 0x425b3d */
}
void fn_00a78686(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78686u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a78686 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a78689u, 5u, 0xff989fd0e9ull, 0x0ull);
    c->eip = 0xa78689u; recomp_jump(c, 0x40265eu); return;  /* 00a78689 JMP 0x40265e */
}
void fn_00a7868e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7868eu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7868e PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a78691u, 5u, 0xff989f7ce8ull, 0x0ull);
    {   /* 00a78691 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa78696u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a78696u);
    s3_instruction(c, 0x00a78696u, 1u, 0x59ull, 0x0ull);
    {   /* 00a78696 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a78697u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a78697 RET */
}
void fn_00a78698(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78698u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a78698 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7869bu, 5u, 0xff989fbee9ull, 0x0ull);
    c->eip = 0xa7869bu; recomp_jump(c, 0x40265eu); return;  /* 00a7869b JMP 0x40265e */
}
void fn_00a786a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a786a0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a786a0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a786a3u, 5u, 0xff989f6ae8ull, 0x0ull);
    {   /* 00a786a3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa786a8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a786a8u);
    s3_instruction(c, 0x00a786a8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a786a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a786a9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a786a9 RET */
}
void fn_00a786aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a786aau, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a786aa LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a786adu, 5u, 0xff989face9ull, 0x0ull);
    c->eip = 0xa786adu; recomp_jump(c, 0x40265eu); return;  /* 00a786ad JMP 0x40265e */
}
void fn_00a786b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a786b2u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a786b2 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a786b5u, 5u, 0xff989f58e8ull, 0x0ull);
    {   /* 00a786b5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa786bau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a786bau);
    s3_instruction(c, 0x00a786bau, 1u, 0x59ull, 0x0ull);
    {   /* 00a786ba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a786bbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a786bb RET */
}
void fn_00a786bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a786bcu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a786bc PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a786bfu, 5u, 0xff989f4ee8ull, 0x0ull);
    {   /* 00a786bf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa786c4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a786c4u);
    s3_instruction(c, 0x00a786c4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a786c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a786c5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a786c5 RET */
}
void fn_00a786c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a786c6u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a786c6 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a786ccu, 5u, 0xff98b252e9ull, 0x0ull);
    c->eip = 0xa786ccu; recomp_jump(c, 0x403923u); return;  /* 00a786cc JMP 0x403923 */
}
void fn_00a786d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a786d1u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a786d1 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a786d4u, 5u, 0xff98b24ae9ull, 0x0ull);
    c->eip = 0xa786d4u; recomp_jump(c, 0x403923u); return;  /* 00a786d4 JMP 0x403923 */
}
void fn_00a786d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a786d9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a786d9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a786dcu, 5u, 0xff98acb3e9ull, 0x0ull);
    c->eip = 0xa786dcu; recomp_jump(c, 0x403394u); return;  /* 00a786dc JMP 0x403394 */
}
void fn_00a786e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a786e1u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00a786e1 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00a786e7u, 5u, 0xff98b237e9ull, 0x0ull);
    c->eip = 0xa786e7u; recomp_jump(c, 0x403923u); return;  /* 00a786e7 JMP 0x403923 */
}
void fn_00a786ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a786ecu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a786ec LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a786efu, 5u, 0xff989f3ae9ull, 0x0ull);
    c->eip = 0xa786efu; recomp_jump(c, 0x40262eu); return;  /* 00a786ef JMP 0x40262e */
}
void fn_00a786f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a786f4u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a786f4 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a786fau, 5u, 0xff98b224e9ull, 0x0ull);
    c->eip = 0xa786fau; recomp_jump(c, 0x403923u); return;  /* 00a786fa JMP 0x403923 */
}
void fn_00a786ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a786ffu, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00a786ff LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00a78705u, 5u, 0xff98b219e9ull, 0x0ull);
    c->eip = 0xa78705u; recomp_jump(c, 0x403923u); return;  /* 00a78705 JMP 0x403923 */
}
void fn_00a7870a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7870au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7870a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7870du, 5u, 0xff98ac82e9ull, 0x0ull);
    c->eip = 0xa7870du; recomp_jump(c, 0x403394u); return;  /* 00a7870d JMP 0x403394 */
}
void fn_00a78712(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78712u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00a78712 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00a78718u, 5u, 0xff98b206e9ull, 0x0ull);
    c->eip = 0xa78718u; recomp_jump(c, 0x403923u); return;  /* 00a78718 JMP 0x403923 */
}
void fn_00a7871d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7871du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7871d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a78720u, 5u, 0xff989f09e9ull, 0x0ull);
    c->eip = 0xa78720u; recomp_jump(c, 0x40262eu); return;  /* 00a78720 JMP 0x40262e */
}
void fn_00a78725(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78725u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a78725 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a78728u, 5u, 0xff98ac67e9ull, 0x0ull);
    c->eip = 0xa78728u; recomp_jump(c, 0x403394u); return;  /* 00a78728 JMP 0x403394 */
}
void fn_00a7872d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7872du, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a7872d LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a78730u, 5u, 0xff98b1eee9ull, 0x0ull);
    c->eip = 0xa78730u; recomp_jump(c, 0x403923u); return;  /* 00a78730 JMP 0x403923 */
}
void fn_00a78735(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78735u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a78735 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a78738u, 5u, 0xff98ac57e9ull, 0x0ull);
    c->eip = 0xa78738u; recomp_jump(c, 0x403394u); return;  /* 00a78738 JMP 0x403394 */
}
void fn_00a7873d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7873du, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7873d LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a78740u, 5u, 0xff98b1dee9ull, 0x0ull);
    c->eip = 0xa78740u; recomp_jump(c, 0x403923u); return;  /* 00a78740 JMP 0x403923 */
}
void fn_00a78745(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78745u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a78745 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a78748u, 5u, 0xff99be1ce9ull, 0x0ull);
    c->eip = 0xa78748u; recomp_jump(c, 0x414569u); return;  /* 00a78748 JMP 0x414569 */
}
void fn_00a7874d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7874du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a7874d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a78750u, 5u, 0xff99be14e9ull, 0x0ull);
    c->eip = 0xa78750u; recomp_jump(c, 0x414569u); return;  /* 00a78750 JMP 0x414569 */
}
void fn_00a78755(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78755u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a78755 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a78758u, 5u, 0xff98ac37e9ull, 0x0ull);
    c->eip = 0xa78758u; recomp_jump(c, 0x403394u); return;  /* 00a78758 JMP 0x403394 */
}
void fn_00a7875d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7875du, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a7875d LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a78760u, 5u, 0xff98b1bee9ull, 0x0ull);
    c->eip = 0xa78760u; recomp_jump(c, 0x403923u); return;  /* 00a78760 JMP 0x403923 */
}
void fn_00a78765(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78765u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a78765 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a78768u, 5u, 0xff98ac27e9ull, 0x0ull);
    c->eip = 0xa78768u; recomp_jump(c, 0x403394u); return;  /* 00a78768 JMP 0x403394 */
}
void fn_00a7876d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7876du, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7876d LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a78770u, 5u, 0xff98b1aee9ull, 0x0ull);
    c->eip = 0xa78770u; recomp_jump(c, 0x403923u); return;  /* 00a78770 JMP 0x403923 */
}
void fn_00a78775(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78775u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a78775 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a78778u, 5u, 0xff99bdece9ull, 0x0ull);
    c->eip = 0xa78778u; recomp_jump(c, 0x414569u); return;  /* 00a78778 JMP 0x414569 */
}
void fn_00a7877d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7877du, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a7877d MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a78780u, 5u, 0xff99bde4e9ull, 0x0ull);
    c->eip = 0xa78780u; recomp_jump(c, 0x414569u); return;  /* 00a78780 JMP 0x414569 */
}
void fn_00a78785(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78785u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a78785 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a78788u, 5u, 0xff989e85e8ull, 0x0ull);
    {   /* 00a78788 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7878du);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a7878du);
    s3_instruction(c, 0x00a7878du, 1u, 0x59ull, 0x0ull);
    {   /* 00a7878d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7878eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7878e RET */
}
void fn_00a7878f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7878fu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7878f LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a78792u, 5u, 0xff98b18ce9ull, 0x0ull);
    c->eip = 0xa78792u; recomp_jump(c, 0x403923u); return;  /* 00a78792 JMP 0x403923 */
}
void fn_00a78797(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78797u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a78797 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a7879au, 5u, 0xff98b184e9ull, 0x0ull);
    c->eip = 0xa7879au; recomp_jump(c, 0x403923u); return;  /* 00a7879a JMP 0x403923 */
}
void fn_00a7879f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7879fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a7879f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a787a2u, 5u, 0xff98abede9ull, 0x0ull);
    c->eip = 0xa787a2u; recomp_jump(c, 0x403394u); return;  /* 00a787a2 JMP 0x403394 */
}
void fn_00a787a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a787a7u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a787a7 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a787aau, 5u, 0xff98b174e9ull, 0x0ull);
    c->eip = 0xa787aau; recomp_jump(c, 0x403923u); return;  /* 00a787aa JMP 0x403923 */
}
void fn_00a787af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a787afu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a787af LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a787b2u, 5u, 0xff98b16ce9ull, 0x0ull);
    c->eip = 0xa787b2u; recomp_jump(c, 0x403923u); return;  /* 00a787b2 JMP 0x403923 */
}
void fn_00a787b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a787b7u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a787b7 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a787bau, 5u, 0xff98b164e9ull, 0x0ull);
    c->eip = 0xa787bau; recomp_jump(c, 0x403923u); return;  /* 00a787ba JMP 0x403923 */
}
void fn_00a787bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a787bfu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a787bf MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a787c2u, 5u, 0xff98abcde9ull, 0x0ull);
    c->eip = 0xa787c2u; recomp_jump(c, 0x403394u); return;  /* 00a787c2 JMP 0x403394 */
}
void fn_00a787c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a787c7u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a787c7 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a787cau, 5u, 0xff98b154e9ull, 0x0ull);
    c->eip = 0xa787cau; recomp_jump(c, 0x403923u); return;  /* 00a787ca JMP 0x403923 */
}
void fn_00a787cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a787cfu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a787cf MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a787d2u, 5u, 0xff98abbde9ull, 0x0ull);
    c->eip = 0xa787d2u; recomp_jump(c, 0x403394u); return;  /* 00a787d2 JMP 0x403394 */
}
void fn_00a787d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a787d7u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a787d7 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a787dau, 5u, 0xff98b144e9ull, 0x0ull);
    c->eip = 0xa787dau; recomp_jump(c, 0x403923u); return;  /* 00a787da JMP 0x403923 */
}
void fn_00a787df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a787dfu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a787df MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a787e2u, 5u, 0xff98abade9ull, 0x0ull);
    c->eip = 0xa787e2u; recomp_jump(c, 0x403394u); return;  /* 00a787e2 JMP 0x403394 */
}
void fn_00a787e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a787e7u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a787e7 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a787eau, 5u, 0xff98b134e9ull, 0x0ull);
    c->eip = 0xa787eau; recomp_jump(c, 0x403923u); return;  /* 00a787ea JMP 0x403923 */
}
void fn_00a787ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a787efu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a787ef MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a787f2u, 5u, 0xff99bd72e9ull, 0x0ull);
    c->eip = 0xa787f2u; recomp_jump(c, 0x414569u); return;  /* 00a787f2 JMP 0x414569 */
}
void fn_00a787f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a787f7u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a787f7 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a787fau, 5u, 0xff99bd6ae9ull, 0x0ull);
    c->eip = 0xa787fau; recomp_jump(c, 0x414569u); return;  /* 00a787fa JMP 0x414569 */
}
void fn_00a787ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a787ffu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a787ff PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a78802u, 5u, 0xff989e0be8ull, 0x0ull);
    {   /* 00a78802 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa78807u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a78807u);
    s3_instruction(c, 0x00a78807u, 1u, 0x59ull, 0x0ull);
    {   /* 00a78807 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a78808u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a78808 RET */
}
void fn_00a78809(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78809u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a78809 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7880cu, 5u, 0xff989e01e8ull, 0x0ull);
    {   /* 00a7880c CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa78811u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a78811u);
    s3_instruction(c, 0x00a78811u, 1u, 0x59ull, 0x0ull);
    {   /* 00a78811 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a78812u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a78812 RET */
}
void fn_00a78813(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78813u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a78813 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a78816u, 5u, 0xff98b108e9ull, 0x0ull);
    c->eip = 0xa78816u; recomp_jump(c, 0x403923u); return;  /* 00a78816 JMP 0x403923 */
}
void fn_00a7881b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7881bu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7881b LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7881eu, 5u, 0xff98b100e9ull, 0x0ull);
    c->eip = 0xa7881eu; recomp_jump(c, 0x403923u); return;  /* 00a7881e JMP 0x403923 */
}
void fn_00a78823(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78823u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a78823 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a78826u, 5u, 0xff98ab69e9ull, 0x0ull);
    c->eip = 0xa78826u; recomp_jump(c, 0x403394u); return;  /* 00a78826 JMP 0x403394 */
}
void fn_00a7882b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7882bu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a7882b LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a7882eu, 5u, 0xff98b0f0e9ull, 0x0ull);
    c->eip = 0xa7882eu; recomp_jump(c, 0x403923u); return;  /* 00a7882e JMP 0x403923 */
}
void fn_00a78840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78840u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78840 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78843u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a78843 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78846u, 5u, 0xffa67361e9ull, 0x0ull);
    c->eip = 0xa78846u; recomp_jump(c, 0x4dfbacu); return;  /* 00a78846 JMP 0x4dfbac */
}
void fn_00a7884b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7884bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7884b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7884eu, 3u, 0x64c183ull, 0x0ull);
    {   /* 00a7884e ADD ECX,0x64 */
        uint32_t a_ = c->r[1], b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78851u, 5u, 0xff989dd8e9ull, 0x0ull);
    c->eip = 0xa78851u; recomp_jump(c, 0x40262eu); return;  /* 00a78851 JMP 0x40262e */
}
void fn_00a78856(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78856u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78856 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78859u, 3u, 0x68c183ull, 0x0ull);
    {   /* 00a78859 ADD ECX,0x68 */
        uint32_t a_ = c->r[1], b_ = 0x68u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7885cu, 5u, 0xff99bd65e9ull, 0x0ull);
    c->eip = 0xa7885cu; recomp_jump(c, 0x4145c6u); return;  /* 00a7885c JMP 0x4145c6 */
}
void fn_00a78861(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78861u, 5u, 0x40262e68ull, 0x0ull);
    {   /* 00a78861 PUSH 0x40262e */
        uint32_t v_ = 0x40262eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a78866u, 2u, 0x46aull, 0x0ull);
    {   /* 00a78866 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a78868u, 2u, 0x46aull, 0x0ull);
    {   /* 00a78868 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7886au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7886a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7886du, 3u, 0x6cc083ull, 0x0ull);
    {   /* 00a7886d ADD EAX,0x6c */
        uint32_t a_ = c->r[0], b_ = 0x6cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78870u, 1u, 0x50ull, 0x0ull);
    {   /* 00a78870 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a78871u, 5u, 0xfffe8822e8ull, 0x0ull);
    {   /* 00a78871 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa78876u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a78876u);
    s3_instruction(c, 0x00a78876u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a78876 RET */
}
void fn_00a78877(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78877u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78877 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7887au, 6u, 0x84c181ull, 0x0ull);
    {   /* 00a7887a ADD ECX,0x84 */
        uint32_t a_ = c->r[1], b_ = 0x84u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78880u, 5u, 0xff98da5ae9ull, 0x0ull);
    c->eip = 0xa78880u; recomp_jump(c, 0x4062dfu); return;  /* 00a78880 JMP 0x4062df */
}
void fn_00a78885(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78885u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78885 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78888u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00a78888 ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7888eu, 5u, 0xff98da4ce9ull, 0x0ull);
    c->eip = 0xa7888eu; recomp_jump(c, 0x4062dfu); return;  /* 00a7888e JMP 0x4062df */
}
void fn_00a788a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a788a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a788a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a788a3u, 5u, 0xffa67304e9ull, 0x0ull);
    c->eip = 0xa788a3u; recomp_jump(c, 0x4dfbacu); return;  /* 00a788a3 JMP 0x4dfbac */
}
void fn_00a788a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a788a8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a788a8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a788abu, 3u, 0x5cc183ull, 0x0ull);
    {   /* 00a788ab ADD ECX,0x5c */
        uint32_t a_ = c->r[1], b_ = 0x5cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a788aeu, 5u, 0xff989d7be9ull, 0x0ull);
    c->eip = 0xa788aeu; recomp_jump(c, 0x40262eu); return;  /* 00a788ae JMP 0x40262e */
}
void fn_00a788b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a788b3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a788b3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a788b6u, 3u, 0x60c183ull, 0x0ull);
    {   /* 00a788b6 ADD ECX,0x60 */
        uint32_t a_ = c->r[1], b_ = 0x60u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a788b9u, 5u, 0xff99bd08e9ull, 0x0ull);
    c->eip = 0xa788b9u; recomp_jump(c, 0x4145c6u); return;  /* 00a788b9 JMP 0x4145c6 */
}
void fn_00a788be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a788beu, 5u, 0x40262e68ull, 0x0ull);
    {   /* 00a788be PUSH 0x40262e */
        uint32_t v_ = 0x40262eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a788c3u, 2u, 0x46aull, 0x0ull);
    {   /* 00a788c3 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a788c5u, 2u, 0x46aull, 0x0ull);
    {   /* 00a788c5 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a788c7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a788c7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a788cau, 3u, 0x64c083ull, 0x0ull);
    {   /* 00a788ca ADD EAX,0x64 */
        uint32_t a_ = c->r[0], b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a788cdu, 1u, 0x50ull, 0x0ull);
    {   /* 00a788cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a788ceu, 5u, 0xfffe87c5e8ull, 0x0ull);
    {   /* 00a788ce CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa788d3u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a788d3u);
    s3_instruction(c, 0x00a788d3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a788d3 RET */
}
void fn_00a788d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a788d4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a788d4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a788d7u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00a788d7 ADD ECX,0x7c */
        uint32_t a_ = c->r[1], b_ = 0x7cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a788dau, 5u, 0xff98da00e9ull, 0x0ull);
    c->eip = 0xa788dau; recomp_jump(c, 0x4062dfu); return;  /* 00a788da JMP 0x4062df */
}
void fn_00a788df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a788dfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a788df MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a788e2u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00a788e2 ADD ECX,0x80 */
        uint32_t a_ = c->r[1], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a788e8u, 5u, 0xff98d9f2e9ull, 0x0ull);
    c->eip = 0xa788e8u; recomp_jump(c, 0x4062dfu); return;  /* 00a788e8 JMP 0x4062df */
}
void fn_00a788f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a788f8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a788f8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a788fbu, 5u, 0xff99bc69e9ull, 0x0ull);
    c->eip = 0xa788fbu; recomp_jump(c, 0x414569u); return;  /* 00a788fb JMP 0x414569 */
}
void fn_00a7890c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7890cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a7890c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7890fu, 5u, 0xff98b00fe9ull, 0x0ull);
    c->eip = 0xa7890fu; recomp_jump(c, 0x403923u); return;  /* 00a7890f JMP 0x403923 */
}
void fn_00a78914(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78914u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78914 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78917u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a78917 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7891au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a7891a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7891cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a7892a; }  /* 00a7891c JE 0xa7892a */
    s3_instruction(c, 0x00a78922u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a78922 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a78925u, 5u, 0xff99bc3fe9ull, 0x0ull);
    c->eip = 0xa78925u; recomp_jump(c, 0x414569u); return;  /* 00a78925 JMP 0x414569 */
L_00a7892a: ;
    s3_instruction(c, 0x00a7892au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7892a RET */
}
void fn_00a7892b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7892bu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7892b LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7892eu, 5u, 0xff98aff0e9ull, 0x0ull);
    c->eip = 0xa7892eu; recomp_jump(c, 0x403923u); return;  /* 00a7892e JMP 0x403923 */
}
void fn_00a78940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78940u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a78940 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a78943u, 5u, 0xff9afd44e9ull, 0x0ull);
    c->eip = 0xa78943u; recomp_jump(c, 0x42868cu); return;  /* 00a78943 JMP 0x42868c */
}
void fn_00a78948(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78948u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a78948 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7894bu, 5u, 0xff9af8dee9ull, 0x0ull);
    c->eip = 0xa7894bu; recomp_jump(c, 0x42822eu); return;  /* 00a7894b JMP 0x42822e */
}
void fn_00a7895c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7895cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7895c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7895fu, 5u, 0xff989caee8ull, 0x0ull);
    {   /* 00a7895f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa78964u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a78964u);
    s3_instruction(c, 0x00a78964u, 1u, 0x59ull, 0x0ull);
    {   /* 00a78964 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a78965u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a78965 RET */
}
void fn_00a78966(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78966u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a78966 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a78969u, 5u, 0xff9afd15e9ull, 0x0ull);
    c->eip = 0xa78969u; recomp_jump(c, 0x428683u); return;  /* 00a78969 JMP 0x428683 */
}
void fn_00a7896e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7896eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7896e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78971u, 5u, 0xff98d969e9ull, 0x0ull);
    c->eip = 0xa78971u; recomp_jump(c, 0x4062dfu); return;  /* 00a78971 JMP 0x4062df */
}
void fn_00a78980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78980u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a78980 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a78983u, 5u, 0xff9afd04e9ull, 0x0ull);
    c->eip = 0xa78983u; recomp_jump(c, 0x42868cu); return;  /* 00a78983 JMP 0x42868c */
}
void fn_00a78988(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78988u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a78988 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7898bu, 5u, 0xff9afcfce9ull, 0x0ull);
    c->eip = 0xa7898bu; recomp_jump(c, 0x42868cu); return;  /* 00a7898b JMP 0x42868c */
}
void fn_00a7899c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7899cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a7899c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7899fu, 5u, 0xff99bc22e9ull, 0x0ull);
    c->eip = 0xa7899fu; recomp_jump(c, 0x4145c6u); return;  /* 00a7899f JMP 0x4145c6 */
}
void fn_00a789a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a789a4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a789a4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a789a7u, 5u, 0xff99bc1ae9ull, 0x0ull);
    c->eip = 0xa789a7u; recomp_jump(c, 0x4145c6u); return;  /* 00a789a7 JMP 0x4145c6 */
}
void fn_00a789ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a789acu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a789ac MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a789afu, 5u, 0xff99bb89e9ull, 0x0ull);
    c->eip = 0xa789afu; recomp_jump(c, 0x41453du); return;  /* 00a789af JMP 0x41453d */
}
void fn_00a789b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a789b4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a789b4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a789b7u, 5u, 0xff9afc67e9ull, 0x0ull);
    c->eip = 0xa789b7u; recomp_jump(c, 0x428623u); return;  /* 00a789b7 JMP 0x428623 */
}
void fn_00a789bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a789bcu, 6u, 0xfffffe188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe18u);  /* 00a789bc LEA ECX,dword ptr [EBP + -0x1e8] */
    s3_instruction(c, 0x00a789c2u, 5u, 0xff9afaafe9ull, 0x0ull);
    c->eip = 0xa789c2u; recomp_jump(c, 0x428476u); return;  /* 00a789c2 JMP 0x428476 */
}
void fn_00a789d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a789d4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a789d4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a789d7u, 5u, 0xff98af47e9ull, 0x0ull);
    c->eip = 0xa789d7u; recomp_jump(c, 0x403923u); return;  /* 00a789d7 JMP 0x403923 */
}
void fn_00a789dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a789dcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a789dc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a789dfu, 5u, 0xff98af3fe9ull, 0x0ull);
    c->eip = 0xa789dfu; recomp_jump(c, 0x403923u); return;  /* 00a789df JMP 0x403923 */
}
void fn_00a789e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a789e4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a789e4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a789e7u, 5u, 0xff99bbdae9ull, 0x0ull);
    c->eip = 0xa789e7u; recomp_jump(c, 0x4145c6u); return;  /* 00a789e7 JMP 0x4145c6 */
}
void fn_00a789ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a789ecu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a789ec LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a789efu, 5u, 0xff98af2fe9ull, 0x0ull);
    c->eip = 0xa789efu; recomp_jump(c, 0x403923u); return;  /* 00a789ef JMP 0x403923 */
}
void fn_00a789f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a789f4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a789f4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a789f7u, 5u, 0xff98af27e9ull, 0x0ull);
    c->eip = 0xa789f7u; recomp_jump(c, 0x403923u); return;  /* 00a789f7 JMP 0x403923 */
}
void fn_00a789fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a789fcu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a789fc LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a789ffu, 5u, 0xff98af1fe9ull, 0x0ull);
    c->eip = 0xa789ffu; recomp_jump(c, 0x403923u); return;  /* 00a789ff JMP 0x403923 */
}
void fn_00a78a04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78a04u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a78a04 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a78a07u, 5u, 0xff99bbbae9ull, 0x0ull);
    c->eip = 0xa78a07u; recomp_jump(c, 0x4145c6u); return;  /* 00a78a07 JMP 0x4145c6 */
}
void fn_00a78a0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78a0cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a78a0c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a78a0fu, 5u, 0xff98af0fe9ull, 0x0ull);
    c->eip = 0xa78a0fu; recomp_jump(c, 0x403923u); return;  /* 00a78a0f JMP 0x403923 */
}
void fn_00a78a14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78a14u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a78a14 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a78a1au, 5u, 0xff9afbf3e9ull, 0x0ull);
    c->eip = 0xa78a1au; recomp_jump(c, 0x428612u); return;  /* 00a78a1a JMP 0x428612 */
}
void fn_00a78a1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78a1fu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a78a1f LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a78a22u, 5u, 0xff98aefce9ull, 0x0ull);
    c->eip = 0xa78a22u; recomp_jump(c, 0x403923u); return;  /* 00a78a22 JMP 0x403923 */
}
void fn_00a78a27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78a27u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a78a27 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a78a2au, 5u, 0xff98aef4e9ull, 0x0ull);
    c->eip = 0xa78a2au; recomp_jump(c, 0x403923u); return;  /* 00a78a2a JMP 0x403923 */
}
void fn_00a78a2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78a2fu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a78a2f LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a78a32u, 5u, 0xff98aeece9ull, 0x0ull);
    c->eip = 0xa78a32u; recomp_jump(c, 0x403923u); return;  /* 00a78a32 JMP 0x403923 */
}
void fn_00a78a37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78a37u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a78a37 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a78a3au, 5u, 0xff98aee4e9ull, 0x0ull);
    c->eip = 0xa78a3au; recomp_jump(c, 0x403923u); return;  /* 00a78a3a JMP 0x403923 */
}
void fn_00a78a3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78a3fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a78a3f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a78a42u, 5u, 0xff98aedce9ull, 0x0ull);
    c->eip = 0xa78a42u; recomp_jump(c, 0x403923u); return;  /* 00a78a42 JMP 0x403923 */
}
void fn_00a78a47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78a47u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a78a47 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a78a4au, 5u, 0xff98aed4e9ull, 0x0ull);
    c->eip = 0xa78a4au; recomp_jump(c, 0x403923u); return;  /* 00a78a4a JMP 0x403923 */
}
void fn_00a78a4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78a4fu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a78a4f LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a78a52u, 5u, 0xff98aecce9ull, 0x0ull);
    c->eip = 0xa78a52u; recomp_jump(c, 0x403923u); return;  /* 00a78a52 JMP 0x403923 */
}
void fn_00a78a57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78a57u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a78a57 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a78a5au, 5u, 0xff98aec4e9ull, 0x0ull);
    c->eip = 0xa78a5au; recomp_jump(c, 0x403923u); return;  /* 00a78a5a JMP 0x403923 */
}
void fn_00a78a6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78a6cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a78a6c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a78a6fu, 5u, 0xff99baf5e9ull, 0x0ull);
    c->eip = 0xa78a6fu; recomp_jump(c, 0x414569u); return;  /* 00a78a6f JMP 0x414569 */
}
void fn_00a78a74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78a74u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a78a74 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a78a77u, 5u, 0xff9afc10e9ull, 0x0ull);
    c->eip = 0xa78a77u; recomp_jump(c, 0x42868cu); return;  /* 00a78a77 JMP 0x42868c */
}
void fn_00a78a7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78a7cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a78a7c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a78a7fu, 5u, 0xff9afa14e9ull, 0x0ull);
    c->eip = 0xa78a7fu; recomp_jump(c, 0x428498u); return;  /* 00a78a7f JMP 0x428498 */
}
void fn_00a78a84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78a84u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a78a84 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78a87u, 5u, 0xff99badde9ull, 0x0ull);
    c->eip = 0xa78a87u; recomp_jump(c, 0x414569u); return;  /* 00a78a87 JMP 0x414569 */
}
void fn_00a78a8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78a8cu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a78a8c LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a78a8fu, 5u, 0xff98ae8fe9ull, 0x0ull);
    c->eip = 0xa78a8fu; recomp_jump(c, 0x403923u); return;  /* 00a78a8f JMP 0x403923 */
}
void fn_00a78a94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78a94u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a78a94 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a78a97u, 5u, 0xff98ae87e9ull, 0x0ull);
    c->eip = 0xa78a97u; recomp_jump(c, 0x403923u); return;  /* 00a78a97 JMP 0x403923 */
}
void fn_00a78a9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78a9cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a78a9c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a78a9fu, 5u, 0xff98d83be9ull, 0x0ull);
    c->eip = 0xa78a9fu; recomp_jump(c, 0x4062dfu); return;  /* 00a78a9f JMP 0x4062df */
}
void fn_00a78aa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78aa4u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a78aa4 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a78aa7u, 5u, 0xff98ae77e9ull, 0x0ull);
    c->eip = 0xa78aa7u; recomp_jump(c, 0x403923u); return;  /* 00a78aa7 JMP 0x403923 */
}
void fn_00a78aac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78aacu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a78aac LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a78ab2u, 5u, 0xff98ae6ce9ull, 0x0ull);
    c->eip = 0xa78ab2u; recomp_jump(c, 0x403923u); return;  /* 00a78ab2 JMP 0x403923 */
}
void fn_00a78ab7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78ab7u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a78ab7 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a78abau, 5u, 0xff98a8d5e9ull, 0x0ull);
    c->eip = 0xa78abau; recomp_jump(c, 0x403394u); return;  /* 00a78aba JMP 0x403394 */
}
void fn_00a78abf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78abfu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a78abf LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a78ac2u, 5u, 0xff98d818e9ull, 0x0ull);
    c->eip = 0xa78ac2u; recomp_jump(c, 0x4062dfu); return;  /* 00a78ac2 JMP 0x4062df */
}
void fn_00a78ac7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78ac7u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a78ac7 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a78acau, 5u, 0xff98d810e9ull, 0x0ull);
    c->eip = 0xa78acau; recomp_jump(c, 0x4062dfu); return;  /* 00a78aca JMP 0x4062df */
}
void fn_00a78acf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78acfu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a78acf LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a78ad5u, 5u, 0xff98ae49e9ull, 0x0ull);
    c->eip = 0xa78ad5u; recomp_jump(c, 0x403923u); return;  /* 00a78ad5 JMP 0x403923 */
}
void fn_00a78ada(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78adau, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a78ada LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a78ae0u, 5u, 0xff98ae3ee9ull, 0x0ull);
    c->eip = 0xa78ae0u; recomp_jump(c, 0x403923u); return;  /* 00a78ae0 JMP 0x403923 */
}
void fn_00a78ae5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78ae5u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a78ae5 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a78ae8u, 5u, 0xff98a8a7e9ull, 0x0ull);
    c->eip = 0xa78ae8u; recomp_jump(c, 0x403394u); return;  /* 00a78ae8 JMP 0x403394 */
}
void fn_00a78af8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78af8u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a78af8 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a78afbu, 5u, 0xff98a894e9ull, 0x0ull);
    c->eip = 0xa78afbu; recomp_jump(c, 0x403394u); return;  /* 00a78afb JMP 0x403394 */
}
void fn_00a78b0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78b0cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a78b0c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a78b0fu, 5u, 0xff99ba55e9ull, 0x0ull);
    c->eip = 0xa78b0fu; recomp_jump(c, 0x414569u); return;  /* 00a78b0f JMP 0x414569 */
}
void fn_00a78b14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78b14u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a78b14 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a78b17u, 5u, 0xff9afb70e9ull, 0x0ull);
    c->eip = 0xa78b17u; recomp_jump(c, 0x42868cu); return;  /* 00a78b17 JMP 0x42868c */
}
void fn_00a78b1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78b1cu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a78b1c LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a78b1fu, 5u, 0xff98adffe9ull, 0x0ull);
    c->eip = 0xa78b1fu; recomp_jump(c, 0x403923u); return;  /* 00a78b1f JMP 0x403923 */
}
void fn_00a78b24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78b24u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a78b24 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a78b27u, 5u, 0xff9af702e9ull, 0x0ull);
    c->eip = 0xa78b27u; recomp_jump(c, 0x42822eu); return;  /* 00a78b27 JMP 0x42822e */
}
void fn_00a78b2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78b2cu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a78b2c MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a78b2fu, 5u, 0xff99ba35e9ull, 0x0ull);
    c->eip = 0xa78b2fu; recomp_jump(c, 0x414569u); return;  /* 00a78b2f JMP 0x414569 */
}
void fn_00a78b34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78b34u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a78b34 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a78b37u, 5u, 0xff98d7a3e9ull, 0x0ull);
    c->eip = 0xa78b37u; recomp_jump(c, 0x4062dfu); return;  /* 00a78b37 JMP 0x4062df */
}
void fn_00a78b3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78b3cu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a78b3c LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a78b42u, 5u, 0xff98addce9ull, 0x0ull);
    c->eip = 0xa78b42u; recomp_jump(c, 0x403923u); return;  /* 00a78b42 JMP 0x403923 */
}
void fn_00a78b47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78b47u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a78b47 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a78b4au, 5u, 0xff98add4e9ull, 0x0ull);
    c->eip = 0xa78b4au; recomp_jump(c, 0x403923u); return;  /* 00a78b4a JMP 0x403923 */
}
void fn_00a78b4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78b4fu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a78b4f MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a78b52u, 5u, 0xff98a83de9ull, 0x0ull);
    c->eip = 0xa78b52u; recomp_jump(c, 0x403394u); return;  /* 00a78b52 JMP 0x403394 */
}
void fn_00a78b57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78b57u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a78b57 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a78b5au, 5u, 0xff98d780e9ull, 0x0ull);
    c->eip = 0xa78b5au; recomp_jump(c, 0x4062dfu); return;  /* 00a78b5a JMP 0x4062df */
}
void fn_00a78b5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78b5fu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a78b5f LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a78b62u, 5u, 0xff98d778e9ull, 0x0ull);
    c->eip = 0xa78b62u; recomp_jump(c, 0x4062dfu); return;  /* 00a78b62 JMP 0x4062df */
}
void fn_00a78b67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78b67u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a78b67 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a78b6au, 5u, 0xff98adb4e9ull, 0x0ull);
    c->eip = 0xa78b6au; recomp_jump(c, 0x403923u); return;  /* 00a78b6a JMP 0x403923 */
}
void fn_00a78b6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78b6fu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a78b6f LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a78b72u, 5u, 0xff98adace9ull, 0x0ull);
    c->eip = 0xa78b72u; recomp_jump(c, 0x403923u); return;  /* 00a78b72 JMP 0x403923 */
}
void fn_00a78b77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78b77u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a78b77 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a78b7au, 5u, 0xff98a815e9ull, 0x0ull);
    c->eip = 0xa78b7au; recomp_jump(c, 0x403394u); return;  /* 00a78b7a JMP 0x403394 */
}
void fn_00a78b8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78b8cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a78b8c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a78b8fu, 5u, 0xff99b9d5e9ull, 0x0ull);
    c->eip = 0xa78b8fu; recomp_jump(c, 0x414569u); return;  /* 00a78b8f JMP 0x414569 */
}
void fn_00a78b94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78b94u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a78b94 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78b97u, 5u, 0xff98d743e9ull, 0x0ull);
    c->eip = 0xa78b97u; recomp_jump(c, 0x4062dfu); return;  /* 00a78b97 JMP 0x4062df */
}
void fn_00a78b9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78b9cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a78b9c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a78b9fu, 5u, 0xff98ad7fe9ull, 0x0ull);
    c->eip = 0xa78b9fu; recomp_jump(c, 0x403923u); return;  /* 00a78b9f JMP 0x403923 */
}
void fn_00a78ba4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78ba4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a78ba4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a78ba7u, 5u, 0xff98a7e8e9ull, 0x0ull);
    c->eip = 0xa78ba7u; recomp_jump(c, 0x403394u); return;  /* 00a78ba7 JMP 0x403394 */
}
void fn_00a78bac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78bacu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a78bac LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a78bafu, 5u, 0xff9af8e4e9ull, 0x0ull);
    c->eip = 0xa78bafu; recomp_jump(c, 0x428498u); return;  /* 00a78baf JMP 0x428498 */
}
void fn_00a78bb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78bb4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a78bb4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a78bb7u, 5u, 0xff98ad67e9ull, 0x0ull);
    c->eip = 0xa78bb7u; recomp_jump(c, 0x403923u); return;  /* 00a78bb7 JMP 0x403923 */
}
void fn_00a78bbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78bbcu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a78bbc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a78bbfu, 5u, 0xff98ad5fe9ull, 0x0ull);
    c->eip = 0xa78bbfu; recomp_jump(c, 0x403923u); return;  /* 00a78bbf JMP 0x403923 */
}
void fn_00a78bc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78bc4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a78bc4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a78bc7u, 5u, 0xff9af8cce9ull, 0x0ull);
    c->eip = 0xa78bc7u; recomp_jump(c, 0x428498u); return;  /* 00a78bc7 JMP 0x428498 */
}
void fn_00a78bcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78bccu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a78bcc MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a78bcfu, 5u, 0xff98a7c0e9ull, 0x0ull);
    c->eip = 0xa78bcfu; recomp_jump(c, 0x403394u); return;  /* 00a78bcf JMP 0x403394 */
}
void fn_00a78be0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78be0u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a78be0 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a78be3u, 5u, 0xff98a7ace9ull, 0x0ull);
    c->eip = 0xa78be3u; recomp_jump(c, 0x403394u); return;  /* 00a78be3 JMP 0x403394 */
}
void fn_00a78bf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78bf4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a78bf4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a78bf7u, 5u, 0xff98a798e9ull, 0x0ull);
    c->eip = 0xa78bf7u; recomp_jump(c, 0x403394u); return;  /* 00a78bf7 JMP 0x403394 */
}
void fn_00a78c08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78c08u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a78c08 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a78c0bu, 5u, 0xff9afa7ce9ull, 0x0ull);
    c->eip = 0xa78c0bu; recomp_jump(c, 0x42868cu); return;  /* 00a78c0b JMP 0x42868c */
}
void fn_00a78c10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78c10u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a78c10 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a78c13u, 5u, 0xff98d6c7e9ull, 0x0ull);
    c->eip = 0xa78c13u; recomp_jump(c, 0x4062dfu); return;  /* 00a78c13 JMP 0x4062df */
}
void fn_00a78c18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78c18u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a78c18 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a78c1bu, 5u, 0xff9af60ee9ull, 0x0ull);
    c->eip = 0xa78c1bu; recomp_jump(c, 0x42822eu); return;  /* 00a78c1b JMP 0x42822e */
}
void fn_00a78c20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78c20u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a78c20 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a78c23u, 5u, 0xff98d6b7e9ull, 0x0ull);
    c->eip = 0xa78c23u; recomp_jump(c, 0x4062dfu); return;  /* 00a78c23 JMP 0x4062df */
}
void fn_00a78c28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78c28u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a78c28 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a78c2bu, 5u, 0xff9abad4e9ull, 0x0ull);
    c->eip = 0xa78c2bu; recomp_jump(c, 0x424704u); return;  /* 00a78c2b JMP 0x424704 */
}
void fn_00a78c3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78c3cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a78c3c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a78c3fu, 5u, 0xff9899cee8ull, 0x0ull);
    {   /* 00a78c3f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa78c44u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a78c44u);
    s3_instruction(c, 0x00a78c44u, 1u, 0x59ull, 0x0ull);
    {   /* 00a78c44 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a78c45u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a78c45 RET */
}
void fn_00a78c46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78c46u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a78c46 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a78c49u, 5u, 0xff9afa35e9ull, 0x0ull);
    c->eip = 0xa78c49u; recomp_jump(c, 0x428683u); return;  /* 00a78c49 JMP 0x428683 */
}
void fn_00a78c4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78c4eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78c4e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78c51u, 5u, 0xff98d689e9ull, 0x0ull);
    c->eip = 0xa78c51u; recomp_jump(c, 0x4062dfu); return;  /* 00a78c51 JMP 0x4062df */
}
void fn_00a78c60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78c60u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a78c60 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a78c63u, 5u, 0xff9afa24e9ull, 0x0ull);
    c->eip = 0xa78c63u; recomp_jump(c, 0x42868cu); return;  /* 00a78c63 JMP 0x42868c */
}
void fn_00a78c68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78c68u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a78c68 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a78c6bu, 5u, 0xff9afa1ce9ull, 0x0ull);
    c->eip = 0xa78c6bu; recomp_jump(c, 0x42868cu); return;  /* 00a78c6b JMP 0x42868c */
}
void fn_00a78c7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78c7cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78c7c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78c7fu, 5u, 0xff98afc6e9ull, 0x0ull);
    c->eip = 0xa78c7fu; recomp_jump(c, 0x403c4au); return;  /* 00a78c7f JMP 0x403c4a */
}
void fn_00a78c90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78c90u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a78c90 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a78c93u, 5u, 0xff98997ae8ull, 0x0ull);
    {   /* 00a78c93 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa78c98u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a78c98u);
    s3_instruction(c, 0x00a78c98u, 1u, 0x59ull, 0x0ull);
    {   /* 00a78c98 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a78c99u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a78c99 RET */
}
void fn_00a78ca4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78ca4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a78ca4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a78ca7u, 5u, 0xff9b0279e8ull, 0x0ull);
    {   /* 00a78ca7 CALL 0x428f25 */
        c->r[4] -= 4; wr32(c->r[4], 0xa78cacu);
        recomp_call(c, 0x428f25u);
    }
    s3_verify_return(c, 0x00a78cacu);
    s3_instruction(c, 0x00a78cacu, 1u, 0x59ull, 0x0ull);
    {   /* 00a78cac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a78cadu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a78cad RET */
}
void fn_00a78cb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78cb8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a78cb8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a78cbbu, 5u, 0xff989952e8ull, 0x0ull);
    {   /* 00a78cbb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa78cc0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a78cc0u);
    s3_instruction(c, 0x00a78cc0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a78cc0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a78cc1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a78cc1 RET */
}
void fn_00a78ccc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78cccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78ccc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78ccfu, 5u, 0xff98af76e9ull, 0x0ull);
    c->eip = 0xa78ccfu; recomp_jump(c, 0x403c4au); return;  /* 00a78ccf JMP 0x403c4a */
}
void fn_00a78cd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78cd4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78cd4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78cd7u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a78cd7 ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78cdau, 5u, 0xff9b177ee9ull, 0x0ull);
    c->eip = 0xa78cdau; recomp_jump(c, 0x42a45du); return;  /* 00a78cda JMP 0x42a45d */
}
void fn_00a78cec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78cecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78cec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78cefu, 5u, 0xff98af56e9ull, 0x0ull);
    c->eip = 0xa78cefu; recomp_jump(c, 0x403c4au); return;  /* 00a78cef JMP 0x403c4a */
}
void fn_00a78cf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78cf4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78cf4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78cf7u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a78cf7 ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78cfau, 5u, 0xff9b1847e9ull, 0x0ull);
    c->eip = 0xa78cfau; recomp_jump(c, 0x42a546u); return;  /* 00a78cfa JMP 0x42a546 */
}
void fn_00a78d0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78d0cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78d0c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78d0fu, 5u, 0xff98af36e9ull, 0x0ull);
    c->eip = 0xa78d0fu; recomp_jump(c, 0x403c4au); return;  /* 00a78d0f JMP 0x403c4a */
}
void fn_00a78d14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78d14u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78d14 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78d17u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78d17 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78d1au, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a78d1a ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78d1du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a78d1d NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78d1fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a78d1f SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78d21u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a78d21 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78d23u, 5u, 0xff9b1735e9ull, 0x0ull);
    c->eip = 0xa78d23u; recomp_jump(c, 0x42a45du); return;  /* 00a78d23 JMP 0x42a45d */
}
void fn_00a78d34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78d34u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78d34 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78d37u, 5u, 0xff98af0ee9ull, 0x0ull);
    c->eip = 0xa78d37u; recomp_jump(c, 0x403c4au); return;  /* 00a78d37 JMP 0x403c4a */
}
void fn_00a78d3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78d3cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78d3c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78d3fu, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a78d3f ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78d42u, 5u, 0xff9b17ffe9ull, 0x0ull);
    c->eip = 0xa78d42u; recomp_jump(c, 0x42a546u); return;  /* 00a78d42 JMP 0x42a546 */
}
void fn_00a78d47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78d47u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78d47 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78d4au, 3u, 0x18c183ull, 0x0ull);
    {   /* 00a78d4a ADD ECX,0x18 */
        uint32_t a_ = c->r[1], b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78d4du, 5u, 0xff9b17f4e9ull, 0x0ull);
    c->eip = 0xa78d4du; recomp_jump(c, 0x42a546u); return;  /* 00a78d4d JMP 0x42a546 */
}
void fn_00a78d52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78d52u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78d52 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78d55u, 3u, 0x3cc183ull, 0x0ull);
    {   /* 00a78d55 ADD ECX,0x3c */
        uint32_t a_ = c->r[1], b_ = 0x3cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78d58u, 5u, 0xff98d582e9ull, 0x0ull);
    c->eip = 0xa78d58u; recomp_jump(c, 0x4062dfu); return;  /* 00a78d58 JMP 0x4062df */
}
void fn_00a78d5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78d5du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78d5d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78d60u, 3u, 0x40c183ull, 0x0ull);
    {   /* 00a78d60 ADD ECX,0x40 */
        uint32_t a_ = c->r[1], b_ = 0x40u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78d63u, 5u, 0xff99b801e9ull, 0x0ull);
    c->eip = 0xa78d63u; recomp_jump(c, 0x414569u); return;  /* 00a78d63 JMP 0x414569 */
}
void fn_00a78d68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78d68u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78d68 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78d6bu, 3u, 0x44c183ull, 0x0ull);
    {   /* 00a78d6b ADD ECX,0x44 */
        uint32_t a_ = c->r[1], b_ = 0x44u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78d6eu, 5u, 0xff99b7f6e9ull, 0x0ull);
    c->eip = 0xa78d6eu; recomp_jump(c, 0x414569u); return;  /* 00a78d6e JMP 0x414569 */
}
void fn_00a78d80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78d80u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a78d80 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78d83u, 5u, 0xff98a403e9ull, 0x0ull);
    c->eip = 0xa78d83u; recomp_jump(c, 0x40318bu); return;  /* 00a78d83 JMP 0x40318b */
}
void fn_00a78d94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78d94u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78d94 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78d97u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a78d97 ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78d9au, 5u, 0xff9b3c0be9ull, 0x0ull);
    c->eip = 0xa78d9au; recomp_jump(c, 0x42c9aau); return;  /* 00a78d9a JMP 0x42c9aa */
}
void fn_00a78d9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78d9fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78d9f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78da2u, 5u, 0xff9b36bfe9ull, 0x0ull);
    c->eip = 0xa78da2u; recomp_jump(c, 0x42c466u); return;  /* 00a78da2 JMP 0x42c466 */
}
void fn_00a78db4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78db4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78db4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78db7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78db7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78dbau, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a78dba ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78dbdu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a78dbd NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78dbfu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a78dbf SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78dc1u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a78dc1 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78dc3u, 5u, 0xff9b3be2e9ull, 0x0ull);
    c->eip = 0xa78dc3u; recomp_jump(c, 0x42c9aau); return;  /* 00a78dc3 JMP 0x42c9aa */
}
void fn_00a78dc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78dc8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78dc8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78dcbu, 5u, 0xff9b3696e9ull, 0x0ull);
    c->eip = 0xa78dcbu; recomp_jump(c, 0x42c466u); return;  /* 00a78dcb JMP 0x42c466 */
}
void fn_00a78ddc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78ddcu, 3u, 0x1075ffull, 0x0ull);
    {   /* 00a78ddc PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a78ddfu, 5u, 0xff98982ee8ull, 0x0ull);
    {   /* 00a78ddf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa78de4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a78de4u);
    s3_instruction(c, 0x00a78de4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a78de4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a78de5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a78de5 RET */
}
void fn_00a78df0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78df0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78df0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78df3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78df3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78df6u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a78df6 ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78df9u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a78df9 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78dfbu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a78dfb SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78dfdu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a78dfd AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78dffu, 5u, 0xff9b9e73e9ull, 0x0ull);
    c->eip = 0xa78dffu; recomp_jump(c, 0x432c77u); return;  /* 00a78dff JMP 0x432c77 */
}
void fn_00a78e04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78e04u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a78e04 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a78e07u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a78e07 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a78e0au, 5u, 0xff9b9ea2e9ull, 0x0ull);
    c->eip = 0xa78e0au; recomp_jump(c, 0x432cb1u); return;  /* 00a78e0a JMP 0x432cb1 */
}
void fn_00a78e1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78e1cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a78e1c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a78e1fu, 5u, 0xff9b9e5be9ull, 0x0ull);
    c->eip = 0xa78e1fu; recomp_jump(c, 0x432c7fu); return;  /* 00a78e1f JMP 0x432c7f */
}
void fn_00a78e24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78e24u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a78e24 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a78e27u, 5u, 0xff98aaf7e9ull, 0x0ull);
    c->eip = 0xa78e27u; recomp_jump(c, 0x403923u); return;  /* 00a78e27 JMP 0x403923 */
}
void fn_00a78e2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78e2cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a78e2c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a78e2fu, 5u, 0xff98aaefe9ull, 0x0ull);
    c->eip = 0xa78e2fu; recomp_jump(c, 0x403923u); return;  /* 00a78e2f JMP 0x403923 */
}
void fn_00a78e40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78e40u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a78e40 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a78e43u, 5u, 0xff9b9e37e9ull, 0x0ull);
    c->eip = 0xa78e43u; recomp_jump(c, 0x432c7fu); return;  /* 00a78e43 JMP 0x432c7f */
}
void fn_00a78e48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78e48u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a78e48 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a78e4bu, 5u, 0xff98aad3e9ull, 0x0ull);
    c->eip = 0xa78e4bu; recomp_jump(c, 0x403923u); return;  /* 00a78e4b JMP 0x403923 */
}
void fn_00a78e50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78e50u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a78e50 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a78e53u, 5u, 0xff99b711e9ull, 0x0ull);
    c->eip = 0xa78e53u; recomp_jump(c, 0x414569u); return;  /* 00a78e53 JMP 0x414569 */
}
void fn_00a78e58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78e58u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a78e58 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a78e5bu, 5u, 0xff98aac3e9ull, 0x0ull);
    c->eip = 0xa78e5bu; recomp_jump(c, 0x403923u); return;  /* 00a78e5b JMP 0x403923 */
}
void fn_00a78e60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78e60u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a78e60 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a78e63u, 5u, 0xff99b701e9ull, 0x0ull);
    c->eip = 0xa78e63u; recomp_jump(c, 0x414569u); return;  /* 00a78e63 JMP 0x414569 */
}
void fn_00a78e68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78e68u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a78e68 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a78e6eu, 5u, 0xff98aab0e9ull, 0x0ull);
    c->eip = 0xa78e6eu; recomp_jump(c, 0x403923u); return;  /* 00a78e6e JMP 0x403923 */
}
void fn_00a78e73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78e73u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00a78e73 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00a78e79u, 5u, 0xff98aaa5e9ull, 0x0ull);
    c->eip = 0xa78e79u; recomp_jump(c, 0x403923u); return;  /* 00a78e79 JMP 0x403923 */
}
void fn_00a78e7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78e7eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a78e7e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a78e81u, 5u, 0xff99b6b7e9ull, 0x0ull);
    c->eip = 0xa78e81u; recomp_jump(c, 0x41453du); return;  /* 00a78e81 JMP 0x41453d */
}
void fn_00a78e86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78e86u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00a78e86 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00a78e8cu, 5u, 0xff98aa92e9ull, 0x0ull);
    c->eip = 0xa78e8cu; recomp_jump(c, 0x403923u); return;  /* 00a78e8c JMP 0x403923 */
}
void fn_00a78e91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78e91u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a78e91 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a78e97u, 5u, 0xff98aa87e9ull, 0x0ull);
    c->eip = 0xa78e97u; recomp_jump(c, 0x403923u); return;  /* 00a78e97 JMP 0x403923 */
}
void fn_00a78e9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78e9cu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a78e9c LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a78e9fu, 5u, 0xff98aa7fe9ull, 0x0ull);
    c->eip = 0xa78e9fu; recomp_jump(c, 0x403923u); return;  /* 00a78e9f JMP 0x403923 */
}
void fn_00a78ea4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78ea4u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a78ea4 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a78ea7u, 5u, 0xff98aa77e9ull, 0x0ull);
    c->eip = 0xa78ea7u; recomp_jump(c, 0x403923u); return;  /* 00a78ea7 JMP 0x403923 */
}
void fn_00a78eac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78eacu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a78eac LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a78eafu, 5u, 0xff99b689e9ull, 0x0ull);
    c->eip = 0xa78eafu; recomp_jump(c, 0x41453du); return;  /* 00a78eaf JMP 0x41453d */
}
void fn_00a78ec0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78ec0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a78ec0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a78ec3u, 5u, 0xff9b9db7e9ull, 0x0ull);
    c->eip = 0xa78ec3u; recomp_jump(c, 0x432c7fu); return;  /* 00a78ec3 JMP 0x432c7f */
}
void fn_00a78ec8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78ec8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a78ec8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a78ecbu, 5u, 0xff9b9dafe9ull, 0x0ull);
    c->eip = 0xa78ecbu; recomp_jump(c, 0x432c7fu); return;  /* 00a78ecb JMP 0x432c7f */
}
void fn_00a78edc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78edcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a78edc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a78edfu, 5u, 0xff9b9d9be9ull, 0x0ull);
    c->eip = 0xa78edfu; recomp_jump(c, 0x432c7fu); return;  /* 00a78edf JMP 0x432c7f */
}
void fn_00a78ef0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78ef0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a78ef0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a78ef3u, 5u, 0xff9b9d87e9ull, 0x0ull);
    c->eip = 0xa78ef3u; recomp_jump(c, 0x432c7fu); return;  /* 00a78ef3 JMP 0x432c7f */
}
void fn_00a78f04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78f04u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a78f04 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a78f07u, 5u, 0xff9b9d73e9ull, 0x0ull);
    c->eip = 0xa78f07u; recomp_jump(c, 0x432c7fu); return;  /* 00a78f07 JMP 0x432c7f */
}
void fn_00a78f18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78f18u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a78f18 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a78f1bu, 5u, 0xff9b9d5fe9ull, 0x0ull);
    c->eip = 0xa78f1bu; recomp_jump(c, 0x432c7fu); return;  /* 00a78f1b JMP 0x432c7f */
}
void fn_00a78f20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78f20u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a78f20 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a78f23u, 5u, 0xff98a46ce9ull, 0x0ull);
    c->eip = 0xa78f23u; recomp_jump(c, 0x403394u); return;  /* 00a78f23 JMP 0x403394 */
}
void fn_00a78f28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78f28u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a78f28 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a78f2bu, 5u, 0xff98972ee9ull, 0x0ull);
    c->eip = 0xa78f2bu; recomp_jump(c, 0x40265eu); return;  /* 00a78f2b JMP 0x40265e */
}
void fn_00a78f30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78f30u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a78f30 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a78f33u, 5u, 0xff989726e9ull, 0x0ull);
    c->eip = 0xa78f33u; recomp_jump(c, 0x40265eu); return;  /* 00a78f33 JMP 0x40265e */
}
void fn_00a78f38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78f38u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a78f38 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a78f3bu, 5u, 0xff98a9e3e9ull, 0x0ull);
    c->eip = 0xa78f3bu; recomp_jump(c, 0x403923u); return;  /* 00a78f3b JMP 0x403923 */
}
void fn_00a78f40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78f40u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a78f40 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a78f43u, 5u, 0xff98a9dbe9ull, 0x0ull);
    c->eip = 0xa78f43u; recomp_jump(c, 0x403923u); return;  /* 00a78f43 JMP 0x403923 */
}
void fn_00a78f48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78f48u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a78f48 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a78f4bu, 5u, 0xff98a444e9ull, 0x0ull);
    c->eip = 0xa78f4bu; recomp_jump(c, 0x403394u); return;  /* 00a78f4b JMP 0x403394 */
}
void fn_00a78f50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78f50u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a78f50 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a78f56u, 5u, 0xff98a9c8e9ull, 0x0ull);
    c->eip = 0xa78f56u; recomp_jump(c, 0x403923u); return;  /* 00a78f56 JMP 0x403923 */
}
void fn_00a78f5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78f5bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a78f5b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a78f5eu, 5u, 0xff9896cbe9ull, 0x0ull);
    c->eip = 0xa78f5eu; recomp_jump(c, 0x40262eu); return;  /* 00a78f5e JMP 0x40262e */
}
void fn_00a78f63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78f63u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a78f63 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a78f66u, 5u, 0xff9896c3e9ull, 0x0ull);
    c->eip = 0xa78f66u; recomp_jump(c, 0x40262eu); return;  /* 00a78f66 JMP 0x40262e */
}
void fn_00a78f6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78f6bu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a78f6b LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a78f71u, 5u, 0xff98a9ade9ull, 0x0ull);
    c->eip = 0xa78f71u; recomp_jump(c, 0x403923u); return;  /* 00a78f71 JMP 0x403923 */
}
void fn_00a78f76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78f76u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00a78f76 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00a78f7cu, 5u, 0xff98a9a2e9ull, 0x0ull);
    c->eip = 0xa78f7cu; recomp_jump(c, 0x403923u); return;  /* 00a78f7c JMP 0x403923 */
}
void fn_00a78f81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78f81u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a78f81 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a78f84u, 5u, 0xff98a40be9ull, 0x0ull);
    c->eip = 0xa78f84u; recomp_jump(c, 0x403394u); return;  /* 00a78f84 JMP 0x403394 */
}
void fn_00a78f89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78f89u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00a78f89 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00a78f8fu, 5u, 0xff98a98fe9ull, 0x0ull);
    c->eip = 0xa78f8fu; recomp_jump(c, 0x403923u); return;  /* 00a78f8f JMP 0x403923 */
}
void fn_00a78f94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78f94u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a78f94 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a78f97u, 5u, 0xff989692e9ull, 0x0ull);
    c->eip = 0xa78f97u; recomp_jump(c, 0x40262eu); return;  /* 00a78f97 JMP 0x40262e */
}
void fn_00a78f9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78f9cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a78f9c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a78f9fu, 5u, 0xff98968ae9ull, 0x0ull);
    c->eip = 0xa78f9fu; recomp_jump(c, 0x40262eu); return;  /* 00a78f9f JMP 0x40262e */
}
void fn_00a78fa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78fa4u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a78fa4 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a78faau, 5u, 0xff98a974e9ull, 0x0ull);
    c->eip = 0xa78faau; recomp_jump(c, 0x403923u); return;  /* 00a78faa JMP 0x403923 */
}
void fn_00a78faf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78fafu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a78faf LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a78fb5u, 5u, 0xff98a969e9ull, 0x0ull);
    c->eip = 0xa78fb5u; recomp_jump(c, 0x403923u); return;  /* 00a78fb5 JMP 0x403923 */
}
void fn_00a78fba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78fbau, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a78fba MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a78fbdu, 5u, 0xff98a3d2e9ull, 0x0ull);
    c->eip = 0xa78fbdu; recomp_jump(c, 0x403394u); return;  /* 00a78fbd JMP 0x403394 */
}
void fn_00a78fc2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78fc2u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00a78fc2 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00a78fc8u, 5u, 0xff98a956e9ull, 0x0ull);
    c->eip = 0xa78fc8u; recomp_jump(c, 0x403923u); return;  /* 00a78fc8 JMP 0x403923 */
}
void fn_00a78fcd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78fcdu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a78fcd LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a78fd0u, 5u, 0xff989659e9ull, 0x0ull);
    c->eip = 0xa78fd0u; recomp_jump(c, 0x40262eu); return;  /* 00a78fd0 JMP 0x40262e */
}
void fn_00a78fd5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78fd5u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a78fd5 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a78fd8u, 5u, 0xff989651e9ull, 0x0ull);
    c->eip = 0xa78fd8u; recomp_jump(c, 0x40262eu); return;  /* 00a78fd8 JMP 0x40262e */
}
void fn_00a78fdd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78fddu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a78fdd LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a78fe0u, 5u, 0xff98a93ee9ull, 0x0ull);
    c->eip = 0xa78fe0u; recomp_jump(c, 0x403923u); return;  /* 00a78fe0 JMP 0x403923 */
}
void fn_00a78fe5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78fe5u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a78fe5 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a78fe8u, 5u, 0xff98a936e9ull, 0x0ull);
    c->eip = 0xa78fe8u; recomp_jump(c, 0x403923u); return;  /* 00a78fe8 JMP 0x403923 */
}
void fn_00a78fed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78fedu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a78fed MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a78ff0u, 5u, 0xff98a39fe9ull, 0x0ull);
    c->eip = 0xa78ff0u; recomp_jump(c, 0x403394u); return;  /* 00a78ff0 JMP 0x403394 */
}
void fn_00a78ff5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a78ff5u, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00a78ff5 LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00a78ffbu, 5u, 0xff98a923e9ull, 0x0ull);
    c->eip = 0xa78ffbu; recomp_jump(c, 0x403923u); return;  /* 00a78ffb JMP 0x403923 */
}
void fn_00a79000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79000u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a79000 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a79003u, 5u, 0xff989626e9ull, 0x0ull);
    c->eip = 0xa79003u; recomp_jump(c, 0x40262eu); return;  /* 00a79003 JMP 0x40262e */
}
void fn_00a79008(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79008u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a79008 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7900bu, 5u, 0xff98961ee9ull, 0x0ull);
    c->eip = 0xa7900bu; recomp_jump(c, 0x40262eu); return;  /* 00a7900b JMP 0x40262e */
}
void fn_00a79010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79010u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a79010 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a79013u, 5u, 0xff98a37ce9ull, 0x0ull);
    c->eip = 0xa79013u; recomp_jump(c, 0x403394u); return;  /* 00a79013 JMP 0x403394 */
}
void fn_00a79024(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79024u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a79024 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a79027u, 5u, 0xff9b9c53e9ull, 0x0ull);
    c->eip = 0xa79027u; recomp_jump(c, 0x432c7fu); return;  /* 00a79027 JMP 0x432c7f */
}
void fn_00a79038(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79038u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a79038 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7903bu, 5u, 0xff9b9c3fe9ull, 0x0ull);
    c->eip = 0xa7903bu; recomp_jump(c, 0x432c7fu); return;  /* 00a7903b JMP 0x432c7f */
}
void fn_00a79040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79040u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a79040 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a79043u, 5u, 0xff98a8dbe9ull, 0x0ull);
    c->eip = 0xa79043u; recomp_jump(c, 0x403923u); return;  /* 00a79043 JMP 0x403923 */
}
void fn_00a79048(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79048u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a79048 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7904bu, 5u, 0xff99b519e9ull, 0x0ull);
    c->eip = 0xa7904bu; recomp_jump(c, 0x414569u); return;  /* 00a7904b JMP 0x414569 */
}
void fn_00a79050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79050u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a79050 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a79053u, 5u, 0xff98a8cbe9ull, 0x0ull);
    c->eip = 0xa79053u; recomp_jump(c, 0x403923u); return;  /* 00a79053 JMP 0x403923 */
}
void fn_00a79058(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79058u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a79058 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a7905bu, 5u, 0xff98a8c3e9ull, 0x0ull);
    c->eip = 0xa7905bu; recomp_jump(c, 0x403923u); return;  /* 00a7905b JMP 0x403923 */
}
void fn_00a79060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79060u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a79060 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a79063u, 5u, 0xff98a8bbe9ull, 0x0ull);
    c->eip = 0xa79063u; recomp_jump(c, 0x403923u); return;  /* 00a79063 JMP 0x403923 */
}
void fn_00a79068(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79068u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00a79068 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00a7906eu, 5u, 0xff98a8b0e9ull, 0x0ull);
    c->eip = 0xa7906eu; recomp_jump(c, 0x403923u); return;  /* 00a7906e JMP 0x403923 */
}
void fn_00a79073(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79073u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a79073 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a79076u, 5u, 0xff98a8a8e9ull, 0x0ull);
    c->eip = 0xa79076u; recomp_jump(c, 0x403923u); return;  /* 00a79076 JMP 0x403923 */
}
void fn_00a7907b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7907bu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a7907b LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a79081u, 5u, 0xff98a89de9ull, 0x0ull);
    c->eip = 0xa79081u; recomp_jump(c, 0x403923u); return;  /* 00a79081 JMP 0x403923 */
}
void fn_00a79086(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79086u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00a79086 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a7908cu, 5u, 0xff98a892e9ull, 0x0ull);
    c->eip = 0xa7908cu; recomp_jump(c, 0x403923u); return;  /* 00a7908c JMP 0x403923 */
}
void fn_00a79091(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79091u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a79091 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a79097u, 5u, 0xff98a887e9ull, 0x0ull);
    c->eip = 0xa79097u; recomp_jump(c, 0x403923u); return;  /* 00a79097 JMP 0x403923 */
}
void fn_00a7909c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7909cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a7909c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7909fu, 5u, 0xff99b522e9ull, 0x0ull);
    c->eip = 0xa7909fu; recomp_jump(c, 0x4145c6u); return;  /* 00a7909f JMP 0x4145c6 */
}
void fn_00a790a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a790a4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a790a4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a790a7u, 5u, 0xff9b9bd3e9ull, 0x0ull);
    c->eip = 0xa790a7u; recomp_jump(c, 0x432c7fu); return;  /* 00a790a7 JMP 0x432c7f */
}
void fn_00a790b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a790b8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a790b8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a790bbu, 5u, 0xff9b9bbfe9ull, 0x0ull);
    c->eip = 0xa790bbu; recomp_jump(c, 0x432c7fu); return;  /* 00a790bb JMP 0x432c7f */
}
void fn_00a790cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a790ccu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a790cc LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a790cfu, 5u, 0xff98955ae9ull, 0x0ull);
    c->eip = 0xa790cfu; recomp_jump(c, 0x40262eu); return;  /* 00a790cf JMP 0x40262e */
}
void fn_00a790d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a790d4u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a790d4 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a790d7u, 5u, 0xff98a2b8e9ull, 0x0ull);
    c->eip = 0xa790d7u; recomp_jump(c, 0x403394u); return;  /* 00a790d7 JMP 0x403394 */
}
void fn_00a790dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a790dcu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a790dc LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a790dfu, 5u, 0xff98a83fe9ull, 0x0ull);
    c->eip = 0xa790dfu; recomp_jump(c, 0x403923u); return;  /* 00a790df JMP 0x403923 */
}
void fn_00a790e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a790e4u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a790e4 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a790e7u, 5u, 0xff99b4dae9ull, 0x0ull);
    c->eip = 0xa790e7u; recomp_jump(c, 0x4145c6u); return;  /* 00a790e7 JMP 0x4145c6 */
}
void fn_00a790ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a790ecu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a790ec MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a790efu, 5u, 0xff99b449e9ull, 0x0ull);
    c->eip = 0xa790efu; recomp_jump(c, 0x41453du); return;  /* 00a790ef JMP 0x41453d */
}
void fn_00a790f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a790f4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a790f4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a790f7u, 5u, 0xff99b4cae9ull, 0x0ull);
    c->eip = 0xa790f7u; recomp_jump(c, 0x4145c6u); return;  /* 00a790f7 JMP 0x4145c6 */
}
void fn_00a790fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a790fcu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a790fc LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a790ffu, 5u, 0xff98a81fe9ull, 0x0ull);
    c->eip = 0xa790ffu; recomp_jump(c, 0x403923u); return;  /* 00a790ff JMP 0x403923 */
}
void fn_00a79104(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79104u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a79104 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a79107u, 5u, 0xff99b45de9ull, 0x0ull);
    c->eip = 0xa79107u; recomp_jump(c, 0x414569u); return;  /* 00a79107 JMP 0x414569 */
}
void fn_00a79118(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79118u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a79118 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a7911bu, 5u, 0xff98950ee9ull, 0x0ull);
    c->eip = 0xa7911bu; recomp_jump(c, 0x40262eu); return;  /* 00a7911b JMP 0x40262e */
}
void fn_00a79120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79120u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a79120 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a79123u, 5u, 0xff98a26ce9ull, 0x0ull);
    c->eip = 0xa79123u; recomp_jump(c, 0x403394u); return;  /* 00a79123 JMP 0x403394 */
}
void fn_00a79128(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79128u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a79128 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7912bu, 5u, 0xff98a7f3e9ull, 0x0ull);
    c->eip = 0xa7912bu; recomp_jump(c, 0x403923u); return;  /* 00a7912b JMP 0x403923 */
}
void fn_00a79130(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79130u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a79130 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a79133u, 5u, 0xff99b48ee9ull, 0x0ull);
    c->eip = 0xa79133u; recomp_jump(c, 0x4145c6u); return;  /* 00a79133 JMP 0x4145c6 */
}
void fn_00a79138(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79138u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a79138 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7913bu, 5u, 0xff99b3fde9ull, 0x0ull);
    c->eip = 0xa7913bu; recomp_jump(c, 0x41453du); return;  /* 00a7913b JMP 0x41453d */
}
void fn_00a7914c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7914cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7914c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7914fu, 5u, 0xff9b9b2be9ull, 0x0ull);
    c->eip = 0xa7914fu; recomp_jump(c, 0x432c7fu); return;  /* 00a7914f JMP 0x432c7f */
}
void fn_00a79160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79160u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a79160 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a79163u, 5u, 0xff9b9f1fe9ull, 0x0ull);
    c->eip = 0xa79163u; recomp_jump(c, 0x433087u); return;  /* 00a79163 JMP 0x433087 */
}
void fn_00a79174(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79174u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a79174 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a79177u, 5u, 0xff9ba26fe8ull, 0x0ull);
    {   /* 00a79177 CALL 0x4333eb */
        c->r[4] -= 4; wr32(c->r[4], 0xa7917cu);
        recomp_call(c, 0x4333ebu);
    }
    s3_verify_return(c, 0x00a7917cu);
    s3_instruction(c, 0x00a7917cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a7917c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7917du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7917d RET */
}
void fn_00a79188(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79188u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a79188 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7918bu, 5u, 0xff98aabae9ull, 0x0ull);
    c->eip = 0xa7918bu; recomp_jump(c, 0x403c4au); return;  /* 00a7918b JMP 0x403c4a */
}
void fn_00a79190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79190u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a79190 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a79193u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a79193 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a79196u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a79196 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a79199u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a79199 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7919bu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a7919b SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7919du, 2u, 0xc823ull, 0x0ull);
    {   /* 00a7919d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7919fu, 5u, 0xff9bb18fe9ull, 0x0ull);
    c->eip = 0xa7919fu; recomp_jump(c, 0x434333u); return;  /* 00a7919f JMP 0x434333 */
}
void fn_00a791b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a791b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a791b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a791b3u, 5u, 0xff9bb252e9ull, 0x0ull);
    c->eip = 0xa791b3u; recomp_jump(c, 0x43440au); return;  /* 00a791b3 JMP 0x43440a */
}
void fn_00a791c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a791c4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a791c4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a791c7u, 5u, 0xff989fbfe9ull, 0x0ull);
    c->eip = 0xa791c7u; recomp_jump(c, 0x40318bu); return;  /* 00a791c7 JMP 0x40318b */
}
void fn_00a791d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a791d8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a791d8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a791dbu, 5u, 0xff989fabe9ull, 0x0ull);
    c->eip = 0xa791dbu; recomp_jump(c, 0x40318bu); return;  /* 00a791db JMP 0x40318b */
}
void fn_00a791ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a791ecu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a791ec PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a791efu, 5u, 0xff9bbfcfe8ull, 0x0ull);
    {   /* 00a791ef CALL 0x4351c3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa791f4u);
        recomp_call(c, 0x4351c3u);
    }
    s3_verify_return(c, 0x00a791f4u);
    s3_instruction(c, 0x00a791f4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a791f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a791f5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a791f5 RET */
}
void fn_00a79200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79200u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a79200 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a79203u, 5u, 0xff98aa42e9ull, 0x0ull);
    c->eip = 0xa79203u; recomp_jump(c, 0x403c4au); return;  /* 00a79203 JMP 0x403c4a */
}
void fn_00a79208(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79208u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a79208 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7920bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7920b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7920eu, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a7920e ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a79211u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a79211 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a79213u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a79213 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a79215u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a79215 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a79217u, 5u, 0xff9bc0a7e9ull, 0x0ull);
    c->eip = 0xa79217u; recomp_jump(c, 0x4352c3u); return;  /* 00a79217 JMP 0x4352c3 */
}
void fn_00a79228(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79228u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a79228 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7922bu, 5u, 0xff989f5be9ull, 0x0ull);
    c->eip = 0xa7922bu; recomp_jump(c, 0x40318bu); return;  /* 00a7922b JMP 0x40318b */
}
void fn_00a7923c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7923cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7923c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7923fu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a7923f ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a79242u, 5u, 0xff9cbd85e9ull, 0x0ull);
    c->eip = 0xa79242u; recomp_jump(c, 0x444fccu); return;  /* 00a79242 JMP 0x444fcc */
}
void fn_00a79247(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79247u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a79247 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7924au, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a7924a ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7924du, 5u, 0xff9cbdf0e9ull, 0x0ull);
    c->eip = 0xa7924du; recomp_jump(c, 0x445042u); return;  /* 00a7924d JMP 0x445042 */
}
void fn_00a79252(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79252u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a79252 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a79255u, 3u, 0x1cc183ull, 0x0ull);
    {   /* 00a79255 ADD ECX,0x1c */
        uint32_t a_ = c->r[1], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a79258u, 5u, 0xff9cbe06e9ull, 0x0ull);
    c->eip = 0xa79258u; recomp_jump(c, 0x445063u); return;  /* 00a79258 JMP 0x445063 */
}
void fn_00a7925d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7925du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7925d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a79260u, 3u, 0x30c183ull, 0x0ull);
    {   /* 00a79260 ADD ECX,0x30 */
        uint32_t a_ = c->r[1], b_ = 0x30u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a79263u, 5u, 0xff9bc857e9ull, 0x0ull);
    c->eip = 0xa79263u; recomp_jump(c, 0x435abfu); return;  /* 00a79263 JMP 0x435abf */
}
void fn_00a79268(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79268u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a79268 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7926bu, 3u, 0x44c183ull, 0x0ull);
    {   /* 00a7926b ADD ECX,0x44 */
        uint32_t a_ = c->r[1], b_ = 0x44u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7926eu, 5u, 0xff9bc857e9ull, 0x0ull);
    c->eip = 0xa7926eu; recomp_jump(c, 0x435acau); return;  /* 00a7926e JMP 0x435aca */
}
void fn_00a79273(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79273u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a79273 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a79276u, 3u, 0x58c183ull, 0x0ull);
    {   /* 00a79276 ADD ECX,0x58 */
        uint32_t a_ = c->r[1], b_ = 0x58u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a79279u, 5u, 0xff9bc857e9ull, 0x0ull);
    c->eip = 0xa79279u; recomp_jump(c, 0x435ad5u); return;  /* 00a79279 JMP 0x435ad5 */
}
void fn_00a7927e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7927eu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7927e MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a79281u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00a79281 ADD ECX,0x6c */
        uint32_t a_ = c->r[1], b_ = 0x6cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a79284u, 5u, 0xff9bc857e9ull, 0x0ull);
    c->eip = 0xa79284u; recomp_jump(c, 0x435ae0u); return;  /* 00a79284 JMP 0x435ae0 */
}
void fn_00a79289(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79289u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a79289 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7928cu, 6u, 0x80c181ull, 0x0ull);
    {   /* 00a7928c ADD ECX,0x80 */
        uint32_t a_ = c->r[1], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a79292u, 5u, 0xff9bc854e9ull, 0x0ull);
    c->eip = 0xa79292u; recomp_jump(c, 0x435aebu); return;  /* 00a79292 JMP 0x435aeb */
}
void fn_00a79297(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79297u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a79297 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7929au, 6u, 0x94c181ull, 0x0ull);
    {   /* 00a7929a ADD ECX,0x94 */
        uint32_t a_ = c->r[1], b_ = 0x94u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a792a0u, 5u, 0xff9bc851e9ull, 0x0ull);
    c->eip = 0xa792a0u; recomp_jump(c, 0x435af6u); return;  /* 00a792a0 JMP 0x435af6 */
}
void fn_00a792a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a792a5u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a792a5 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a792a8u, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00a792a8 ADD ECX,0xa8 */
        uint32_t a_ = c->r[1], b_ = 0xa8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a792aeu, 5u, 0xff9bc84ee9ull, 0x0ull);
    c->eip = 0xa792aeu; recomp_jump(c, 0x435b01u); return;  /* 00a792ae JMP 0x435b01 */
}
void fn_00a792b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a792b3u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a792b3 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a792b6u, 6u, 0xbcc181ull, 0x0ull);
    {   /* 00a792b6 ADD ECX,0xbc */
        uint32_t a_ = c->r[1], b_ = 0xbcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a792bcu, 5u, 0xff9bc84be9ull, 0x0ull);
    c->eip = 0xa792bcu; recomp_jump(c, 0x435b0cu); return;  /* 00a792bc JMP 0x435b0c */
}
void fn_00a792c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a792c1u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a792c1 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a792c4u, 6u, 0xd0c181ull, 0x0ull);
    {   /* 00a792c4 ADD ECX,0xd0 */
        uint32_t a_ = c->r[1], b_ = 0xd0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a792cau, 5u, 0xff9bc848e9ull, 0x0ull);
    c->eip = 0xa792cau; recomp_jump(c, 0x435b17u); return;  /* 00a792ca JMP 0x435b17 */
}
void fn_00a792cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a792cfu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a792cf MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a792d2u, 6u, 0xe4c181ull, 0x0ull);
    {   /* 00a792d2 ADD ECX,0xe4 */
        uint32_t a_ = c->r[1], b_ = 0xe4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a792d8u, 5u, 0xff9bc845e9ull, 0x0ull);
    c->eip = 0xa792d8u; recomp_jump(c, 0x435b22u); return;  /* 00a792d8 JMP 0x435b22 */
}
void fn_00a792dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a792ddu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a792dd MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a792e0u, 6u, 0xf8c181ull, 0x0ull);
    {   /* 00a792e0 ADD ECX,0xf8 */
        uint32_t a_ = c->r[1], b_ = 0xf8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a792e6u, 5u, 0xff9bc842e9ull, 0x0ull);
    c->eip = 0xa792e6u; recomp_jump(c, 0x435b2du); return;  /* 00a792e6 JMP 0x435b2d */
}
void fn_00a792eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a792ebu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a792eb MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a792eeu, 6u, 0x10cc181ull, 0x0ull);
    {   /* 00a792ee ADD ECX,0x10c */
        uint32_t a_ = c->r[1], b_ = 0x10cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a792f4u, 5u, 0xff9bc83fe9ull, 0x0ull);
    c->eip = 0xa792f4u; recomp_jump(c, 0x435b38u); return;  /* 00a792f4 JMP 0x435b38 */
}
void fn_00a792f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a792f9u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a792f9 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a792fcu, 6u, 0x120c181ull, 0x0ull);
    {   /* 00a792fc ADD ECX,0x120 */
        uint32_t a_ = c->r[1], b_ = 0x120u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a79302u, 5u, 0xff9bc83ce9ull, 0x0ull);
    c->eip = 0xa79302u; recomp_jump(c, 0x435b43u); return;  /* 00a79302 JMP 0x435b43 */
}
void fn_00a79307(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79307u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a79307 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7930au, 6u, 0x134c181ull, 0x0ull);
    {   /* 00a7930a ADD ECX,0x134 */
        uint32_t a_ = c->r[1], b_ = 0x134u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a79310u, 5u, 0xff9bc839e9ull, 0x0ull);
    c->eip = 0xa79310u; recomp_jump(c, 0x435b4eu); return;  /* 00a79310 JMP 0x435b4e */
}
void fn_00a79315(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79315u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a79315 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a79318u, 6u, 0x148c181ull, 0x0ull);
    {   /* 00a79318 ADD ECX,0x148 */
        uint32_t a_ = c->r[1], b_ = 0x148u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7931eu, 5u, 0xff9bc836e9ull, 0x0ull);
    c->eip = 0xa7931eu; recomp_jump(c, 0x435b59u); return;  /* 00a7931e JMP 0x435b59 */
}
void fn_00a79323(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79323u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a79323 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a79326u, 6u, 0x15cc181ull, 0x0ull);
    {   /* 00a79326 ADD ECX,0x15c */
        uint32_t a_ = c->r[1], b_ = 0x15cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7932cu, 5u, 0xff9bc833e9ull, 0x0ull);
    c->eip = 0xa7932cu; recomp_jump(c, 0x435b64u); return;  /* 00a7932c JMP 0x435b64 */
}
void fn_00a79331(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79331u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a79331 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a79334u, 6u, 0x170c181ull, 0x0ull);
    {   /* 00a79334 ADD ECX,0x170 */
        uint32_t a_ = c->r[1], b_ = 0x170u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7933au, 5u, 0xff9892efe9ull, 0x0ull);
    c->eip = 0xa7933au; recomp_jump(c, 0x40262eu); return;  /* 00a7933a JMP 0x40262e */
}
void fn_00a7933f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7933fu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7933f MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a79342u, 6u, 0x174c181ull, 0x0ull);
    {   /* 00a79342 ADD ECX,0x174 */
        uint32_t a_ = c->r[1], b_ = 0x174u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a79348u, 5u, 0xff9892e1e9ull, 0x0ull);
    c->eip = 0xa79348u; recomp_jump(c, 0x40262eu); return;  /* 00a79348 JMP 0x40262e */
}
void fn_00a7934d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7934du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7934d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a79350u, 6u, 0x178c181ull, 0x0ull);
    {   /* 00a79350 ADD ECX,0x178 */
        uint32_t a_ = c->r[1], b_ = 0x178u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a79356u, 5u, 0xff9892d3e9ull, 0x0ull);
    c->eip = 0xa79356u; recomp_jump(c, 0x40262eu); return;  /* 00a79356 JMP 0x40262e */
}
void fn_00a7935b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7935bu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7935b MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7935eu, 6u, 0x17cc181ull, 0x0ull);
    {   /* 00a7935e ADD ECX,0x17c */
        uint32_t a_ = c->r[1], b_ = 0x17cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a79364u, 5u, 0xff9892c5e9ull, 0x0ull);
    c->eip = 0xa79364u; recomp_jump(c, 0x40262eu); return;  /* 00a79364 JMP 0x40262e */
}
void fn_00a79369(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79369u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a79369 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7936cu, 6u, 0x180c181ull, 0x0ull);
    {   /* 00a7936c ADD ECX,0x180 */
        uint32_t a_ = c->r[1], b_ = 0x180u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a79372u, 5u, 0xff9892b7e9ull, 0x0ull);
    c->eip = 0xa79372u; recomp_jump(c, 0x40262eu); return;  /* 00a79372 JMP 0x40262e */
}
void fn_00a79377(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79377u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a79377 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7937au, 6u, 0x184c181ull, 0x0ull);
    {   /* 00a7937a ADD ECX,0x184 */
        uint32_t a_ = c->r[1], b_ = 0x184u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a79380u, 5u, 0xff9892a9e9ull, 0x0ull);
    c->eip = 0xa79380u; recomp_jump(c, 0x40262eu); return;  /* 00a79380 JMP 0x40262e */
}
void fn_00a79385(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79385u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a79385 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a79388u, 6u, 0x188c181ull, 0x0ull);
    {   /* 00a79388 ADD ECX,0x188 */
        uint32_t a_ = c->r[1], b_ = 0x188u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7938eu, 5u, 0xff98929be9ull, 0x0ull);
    c->eip = 0xa7938eu; recomp_jump(c, 0x40262eu); return;  /* 00a7938e JMP 0x40262e */
}
void fn_00a79393(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79393u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a79393 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a79396u, 6u, 0x18cc181ull, 0x0ull);
    {   /* 00a79396 ADD ECX,0x18c */
        uint32_t a_ = c->r[1], b_ = 0x18cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7939cu, 5u, 0xff98928de9ull, 0x0ull);
    c->eip = 0xa7939cu; recomp_jump(c, 0x40262eu); return;  /* 00a7939c JMP 0x40262e */
}
void fn_00a793a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a793a1u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a793a1 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a793a4u, 5u, 0xff98a57ae9ull, 0x0ull);
    c->eip = 0xa793a4u; recomp_jump(c, 0x403923u); return;  /* 00a793a4 JMP 0x403923 */
}
void fn_00a793a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a793a9u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a793a9 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a793acu, 5u, 0xff98a572e9ull, 0x0ull);
    c->eip = 0xa793acu; recomp_jump(c, 0x403923u); return;  /* 00a793ac JMP 0x403923 */
}
void fn_00a793b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a793b1u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a793b1 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a793b4u, 5u, 0xff989fdbe9ull, 0x0ull);
    c->eip = 0xa793b4u; recomp_jump(c, 0x403394u); return;  /* 00a793b4 JMP 0x403394 */
}
void fn_00a793b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a793b9u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a793b9 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a793bcu, 5u, 0xff98a562e9ull, 0x0ull);
    c->eip = 0xa793bcu; recomp_jump(c, 0x403923u); return;  /* 00a793bc JMP 0x403923 */
}
void fn_00a793c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a793c1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a793c1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a793c4u, 5u, 0xff989265e9ull, 0x0ull);
    c->eip = 0xa793c4u; recomp_jump(c, 0x40262eu); return;  /* 00a793c4 JMP 0x40262e */
}
void fn_00a793c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a793c9u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a793c9 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a793ccu, 5u, 0xff989fc3e9ull, 0x0ull);
    c->eip = 0xa793ccu; recomp_jump(c, 0x403394u); return;  /* 00a793cc JMP 0x403394 */
}
void fn_00a793d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a793d1u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a793d1 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a793d4u, 5u, 0xff98a54ae9ull, 0x0ull);
    c->eip = 0xa793d4u; recomp_jump(c, 0x403923u); return;  /* 00a793d4 JMP 0x403923 */
}
void fn_00a793d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a793d9u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a793d9 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a793dcu, 5u, 0xff989fb3e9ull, 0x0ull);
    c->eip = 0xa793dcu; recomp_jump(c, 0x403394u); return;  /* 00a793dc JMP 0x403394 */
}
void fn_00a793e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a793e1u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a793e1 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a793e4u, 5u, 0xff98a53ae9ull, 0x0ull);
    c->eip = 0xa793e4u; recomp_jump(c, 0x403923u); return;  /* 00a793e4 JMP 0x403923 */
}
void fn_00a793e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a793e9u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a793e9 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a793ecu, 5u, 0xff989fa3e9ull, 0x0ull);
    c->eip = 0xa793ecu; recomp_jump(c, 0x403394u); return;  /* 00a793ec JMP 0x403394 */
}
void fn_00a793f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a793f1u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a793f1 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a793f4u, 5u, 0xff98a52ae9ull, 0x0ull);
    c->eip = 0xa793f4u; recomp_jump(c, 0x403923u); return;  /* 00a793f4 JMP 0x403923 */
}
void fn_00a793f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a793f9u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a793f9 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a793fcu, 5u, 0xff989f93e9ull, 0x0ull);
    c->eip = 0xa793fcu; recomp_jump(c, 0x403394u); return;  /* 00a793fc JMP 0x403394 */
}
void fn_00a79401(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79401u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a79401 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a79404u, 5u, 0xff98a51ae9ull, 0x0ull);
    c->eip = 0xa79404u; recomp_jump(c, 0x403923u); return;  /* 00a79404 JMP 0x403923 */
}
void fn_00a79409(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79409u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a79409 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7940cu, 5u, 0xff989f83e9ull, 0x0ull);
    c->eip = 0xa7940cu; recomp_jump(c, 0x403394u); return;  /* 00a7940c JMP 0x403394 */
}
void fn_00a79411(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79411u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a79411 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a79414u, 5u, 0xff98a50ae9ull, 0x0ull);
    c->eip = 0xa79414u; recomp_jump(c, 0x403923u); return;  /* 00a79414 JMP 0x403923 */
}
void fn_00a79419(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79419u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a79419 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7941cu, 5u, 0xff989f73e9ull, 0x0ull);
    c->eip = 0xa7941cu; recomp_jump(c, 0x403394u); return;  /* 00a7941c JMP 0x403394 */
}
void fn_00a79421(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79421u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a79421 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a79424u, 5u, 0xff98a4fae9ull, 0x0ull);
    c->eip = 0xa79424u; recomp_jump(c, 0x403923u); return;  /* 00a79424 JMP 0x403923 */
}
void fn_00a79429(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79429u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a79429 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7942cu, 5u, 0xff989f63e9ull, 0x0ull);
    c->eip = 0xa7942cu; recomp_jump(c, 0x403394u); return;  /* 00a7942c JMP 0x403394 */
}
void fn_00a79431(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79431u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a79431 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a79434u, 5u, 0xff98a4eae9ull, 0x0ull);
    c->eip = 0xa79434u; recomp_jump(c, 0x403923u); return;  /* 00a79434 JMP 0x403923 */
}
void fn_00a79439(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79439u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a79439 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7943cu, 5u, 0xff989f53e9ull, 0x0ull);
    c->eip = 0xa7943cu; recomp_jump(c, 0x403394u); return;  /* 00a7943c JMP 0x403394 */
}
void fn_00a79441(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79441u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a79441 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a79444u, 5u, 0xff98a4dae9ull, 0x0ull);
    c->eip = 0xa79444u; recomp_jump(c, 0x403923u); return;  /* 00a79444 JMP 0x403923 */
}
void fn_00a79454(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79454u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a79454 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a79457u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a79457 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7945au, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a7945a ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7945du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a7945d NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7945fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a7945f SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a79461u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a79461 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a79463u, 5u, 0xff9cbb64e9ull, 0x0ull);
    c->eip = 0xa79463u; recomp_jump(c, 0x444fccu); return;  /* 00a79463 JMP 0x444fcc */
}
void fn_00a79468(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79468u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a79468 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7946bu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a7946b ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7946eu, 5u, 0xff9cbbcfe9ull, 0x0ull);
    c->eip = 0xa7946eu; recomp_jump(c, 0x445042u); return;  /* 00a7946e JMP 0x445042 */
}
void fn_00a79473(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79473u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a79473 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a79476u, 3u, 0x1cc183ull, 0x0ull);
    {   /* 00a79476 ADD ECX,0x1c */
        uint32_t a_ = c->r[1], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a79479u, 5u, 0xff9cbbe5e9ull, 0x0ull);
    c->eip = 0xa79479u; recomp_jump(c, 0x445063u); return;  /* 00a79479 JMP 0x445063 */
}
void fn_00a7947e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7947eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7947e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a79481u, 3u, 0x30c183ull, 0x0ull);
    {   /* 00a79481 ADD ECX,0x30 */
        uint32_t a_ = c->r[1], b_ = 0x30u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a79484u, 5u, 0xff9bc636e9ull, 0x0ull);
    c->eip = 0xa79484u; recomp_jump(c, 0x435abfu); return;  /* 00a79484 JMP 0x435abf */
}
void fn_00a79489(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79489u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a79489 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7948cu, 3u, 0x44c183ull, 0x0ull);
    {   /* 00a7948c ADD ECX,0x44 */
        uint32_t a_ = c->r[1], b_ = 0x44u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7948fu, 5u, 0xff9bc636e9ull, 0x0ull);
    c->eip = 0xa7948fu; recomp_jump(c, 0x435acau); return;  /* 00a7948f JMP 0x435aca */
}
void fn_00a79494(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79494u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a79494 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a79497u, 3u, 0x58c183ull, 0x0ull);
    {   /* 00a79497 ADD ECX,0x58 */
        uint32_t a_ = c->r[1], b_ = 0x58u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7949au, 5u, 0xff9bc636e9ull, 0x0ull);
    c->eip = 0xa7949au; recomp_jump(c, 0x435ad5u); return;  /* 00a7949a JMP 0x435ad5 */
}
void fn_00a7949f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7949fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7949f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a794a2u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00a794a2 ADD ECX,0x6c */
        uint32_t a_ = c->r[1], b_ = 0x6cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a794a5u, 5u, 0xff9bc636e9ull, 0x0ull);
    c->eip = 0xa794a5u; recomp_jump(c, 0x435ae0u); return;  /* 00a794a5 JMP 0x435ae0 */
}
void fn_00a794aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a794aau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a794aa MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a794adu, 6u, 0x80c181ull, 0x0ull);
    {   /* 00a794ad ADD ECX,0x80 */
        uint32_t a_ = c->r[1], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a794b3u, 5u, 0xff9bc633e9ull, 0x0ull);
    c->eip = 0xa794b3u; recomp_jump(c, 0x435aebu); return;  /* 00a794b3 JMP 0x435aeb */
}
void fn_00a794b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a794b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a794b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a794bbu, 6u, 0x94c181ull, 0x0ull);
    {   /* 00a794bb ADD ECX,0x94 */
        uint32_t a_ = c->r[1], b_ = 0x94u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a794c1u, 5u, 0xff9bc630e9ull, 0x0ull);
    c->eip = 0xa794c1u; recomp_jump(c, 0x435af6u); return;  /* 00a794c1 JMP 0x435af6 */
}
void fn_00a794c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a794c6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a794c6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a794c9u, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00a794c9 ADD ECX,0xa8 */
        uint32_t a_ = c->r[1], b_ = 0xa8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a794cfu, 5u, 0xff9bc62de9ull, 0x0ull);
    c->eip = 0xa794cfu; recomp_jump(c, 0x435b01u); return;  /* 00a794cf JMP 0x435b01 */
}
void fn_00a794d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a794d4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a794d4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a794d7u, 6u, 0xbcc181ull, 0x0ull);
    {   /* 00a794d7 ADD ECX,0xbc */
        uint32_t a_ = c->r[1], b_ = 0xbcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a794ddu, 5u, 0xff9bc62ae9ull, 0x0ull);
    c->eip = 0xa794ddu; recomp_jump(c, 0x435b0cu); return;  /* 00a794dd JMP 0x435b0c */
}
void fn_00a794e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a794e2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a794e2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a794e5u, 6u, 0xd0c181ull, 0x0ull);
    {   /* 00a794e5 ADD ECX,0xd0 */
        uint32_t a_ = c->r[1], b_ = 0xd0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a794ebu, 5u, 0xff9bc627e9ull, 0x0ull);
    c->eip = 0xa794ebu; recomp_jump(c, 0x435b17u); return;  /* 00a794eb JMP 0x435b17 */
}
void fn_00a794f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a794f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a794f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a794f3u, 6u, 0xe4c181ull, 0x0ull);
    {   /* 00a794f3 ADD ECX,0xe4 */
        uint32_t a_ = c->r[1], b_ = 0xe4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a794f9u, 5u, 0xff9bc624e9ull, 0x0ull);
    c->eip = 0xa794f9u; recomp_jump(c, 0x435b22u); return;  /* 00a794f9 JMP 0x435b22 */
}
void fn_00a794fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a794feu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a794fe MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a79501u, 6u, 0xf8c181ull, 0x0ull);
    {   /* 00a79501 ADD ECX,0xf8 */
        uint32_t a_ = c->r[1], b_ = 0xf8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a79507u, 5u, 0xff9bc621e9ull, 0x0ull);
    c->eip = 0xa79507u; recomp_jump(c, 0x435b2du); return;  /* 00a79507 JMP 0x435b2d */
}
void fn_00a7950c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7950cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7950c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7950fu, 6u, 0x10cc181ull, 0x0ull);
    {   /* 00a7950f ADD ECX,0x10c */
        uint32_t a_ = c->r[1], b_ = 0x10cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a79515u, 5u, 0xff9bc61ee9ull, 0x0ull);
    c->eip = 0xa79515u; recomp_jump(c, 0x435b38u); return;  /* 00a79515 JMP 0x435b38 */
}
void fn_00a7951a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7951au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7951a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7951du, 6u, 0x120c181ull, 0x0ull);
    {   /* 00a7951d ADD ECX,0x120 */
        uint32_t a_ = c->r[1], b_ = 0x120u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a79523u, 5u, 0xff9bc61be9ull, 0x0ull);
    c->eip = 0xa79523u; recomp_jump(c, 0x435b43u); return;  /* 00a79523 JMP 0x435b43 */
}
void fn_00a79528(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79528u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a79528 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7952bu, 6u, 0x134c181ull, 0x0ull);
    {   /* 00a7952b ADD ECX,0x134 */
        uint32_t a_ = c->r[1], b_ = 0x134u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a79531u, 5u, 0xff9bc618e9ull, 0x0ull);
    c->eip = 0xa79531u; recomp_jump(c, 0x435b4eu); return;  /* 00a79531 JMP 0x435b4e */
}
void fn_00a79536(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79536u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a79536 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a79539u, 6u, 0x148c181ull, 0x0ull);
    {   /* 00a79539 ADD ECX,0x148 */
        uint32_t a_ = c->r[1], b_ = 0x148u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7953fu, 5u, 0xff9bc615e9ull, 0x0ull);
    c->eip = 0xa7953fu; recomp_jump(c, 0x435b59u); return;  /* 00a7953f JMP 0x435b59 */
}
void fn_00a79544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79544u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a79544 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a79547u, 6u, 0x15cc181ull, 0x0ull);
    {   /* 00a79547 ADD ECX,0x15c */
        uint32_t a_ = c->r[1], b_ = 0x15cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7954du, 5u, 0xff9bc612e9ull, 0x0ull);
    c->eip = 0xa7954du; recomp_jump(c, 0x435b64u); return;  /* 00a7954d JMP 0x435b64 */
}
void fn_00a79552(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79552u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a79552 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a79555u, 6u, 0x170c181ull, 0x0ull);
    {   /* 00a79555 ADD ECX,0x170 */
        uint32_t a_ = c->r[1], b_ = 0x170u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7955bu, 5u, 0xff9890cee9ull, 0x0ull);
    c->eip = 0xa7955bu; recomp_jump(c, 0x40262eu); return;  /* 00a7955b JMP 0x40262e */
}
void fn_00a7956c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7956cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7956c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7956fu, 5u, 0xff99b052e9ull, 0x0ull);
    c->eip = 0xa7956fu; recomp_jump(c, 0x4145c6u); return;  /* 00a7956f JMP 0x4145c6 */
}
void fn_00a79580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79580u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a79580 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a79583u, 5u, 0xff99b03ee9ull, 0x0ull);
    c->eip = 0xa79583u; recomp_jump(c, 0x4145c6u); return;  /* 00a79583 JMP 0x4145c6 */
}
void fn_00a79594(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79594u, 3u, 0x284d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x28u);  /* 00a79594 LEA ECX,dword ptr [EBP + 0x28] */
    s3_instruction(c, 0x00a79597u, 5u, 0xff989df8e9ull, 0x0ull);
    c->eip = 0xa79597u; recomp_jump(c, 0x403394u); return;  /* 00a79597 JMP 0x403394 */
}
void fn_00a7959c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7959cu, 3u, 0x204d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x20u);  /* 00a7959c LEA ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00a7959fu, 5u, 0xff99af99e9ull, 0x0ull);
    c->eip = 0xa7959fu; recomp_jump(c, 0x41453du); return;  /* 00a7959f JMP 0x41453d */
}
void fn_00a795a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a795a4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a795a4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a795a7u, 5u, 0xff98a377e9ull, 0x0ull);
    c->eip = 0xa795a7u; recomp_jump(c, 0x403923u); return;  /* 00a795a7 JMP 0x403923 */
}
void fn_00a795b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a795b8u, 3u, 0x284d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x28u);  /* 00a795b8 LEA ECX,dword ptr [EBP + 0x28] */
    s3_instruction(c, 0x00a795bbu, 5u, 0xff989dd4e9ull, 0x0ull);
    c->eip = 0xa795bbu; recomp_jump(c, 0x403394u); return;  /* 00a795bb JMP 0x403394 */
}
void fn_00a795c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a795c0u, 3u, 0x204d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x20u);  /* 00a795c0 LEA ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00a795c3u, 5u, 0xff99af75e9ull, 0x0ull);
    c->eip = 0xa795c3u; recomp_jump(c, 0x41453du); return;  /* 00a795c3 JMP 0x41453d */
}
void fn_00a795c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a795c8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a795c8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a795cbu, 5u, 0xff98a353e9ull, 0x0ull);
    c->eip = 0xa795cbu; recomp_jump(c, 0x403923u); return;  /* 00a795cb JMP 0x403923 */
}
void fn_00a795dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a795dcu, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00a795dc LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a795dfu, 5u, 0xff99afe2e9ull, 0x0ull);
    c->eip = 0xa795dfu; recomp_jump(c, 0x4145c6u); return;  /* 00a795df JMP 0x4145c6 */
}
void fn_00a795f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a795f0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a795f0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a795f3u, 5u, 0xff98a32be9ull, 0x0ull);
    c->eip = 0xa795f3u; recomp_jump(c, 0x403923u); return;  /* 00a795f3 JMP 0x403923 */
}
void fn_00a795f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a795f8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a795f8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a795fbu, 5u, 0xff98a323e9ull, 0x0ull);
    c->eip = 0xa795fbu; recomp_jump(c, 0x403923u); return;  /* 00a795fb JMP 0x403923 */
}
void fn_00a79600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79600u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a79600 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a79603u, 5u, 0xff989d8ce9ull, 0x0ull);
    c->eip = 0xa79603u; recomp_jump(c, 0x403394u); return;  /* 00a79603 JMP 0x403394 */
}
void fn_00a79608(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79608u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a79608 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a7960bu, 5u, 0xff98a313e9ull, 0x0ull);
    c->eip = 0xa7960bu; recomp_jump(c, 0x403923u); return;  /* 00a7960b JMP 0x403923 */
}
void fn_00a79610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79610u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a79610 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a79613u, 5u, 0xff989016e9ull, 0x0ull);
    c->eip = 0xa79613u; recomp_jump(c, 0x40262eu); return;  /* 00a79613 JMP 0x40262e */
}
void fn_00a79618(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79618u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a79618 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a7961bu, 5u, 0xff989d74e9ull, 0x0ull);
    c->eip = 0xa7961bu; recomp_jump(c, 0x403394u); return;  /* 00a7961b JMP 0x403394 */
}
void fn_00a79620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79620u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a79620 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a79623u, 5u, 0xff98a2fbe9ull, 0x0ull);
    c->eip = 0xa79623u; recomp_jump(c, 0x403923u); return;  /* 00a79623 JMP 0x403923 */
}
void fn_00a79628(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79628u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a79628 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a7962bu, 5u, 0xff989d64e9ull, 0x0ull);
    c->eip = 0xa7962bu; recomp_jump(c, 0x403394u); return;  /* 00a7962b JMP 0x403394 */
}
void fn_00a79630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79630u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a79630 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a79633u, 5u, 0xff98a2ebe9ull, 0x0ull);
    c->eip = 0xa79633u; recomp_jump(c, 0x403923u); return;  /* 00a79633 JMP 0x403923 */
}
void fn_00a79638(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79638u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a79638 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a7963bu, 5u, 0xff989d54e9ull, 0x0ull);
    c->eip = 0xa7963bu; recomp_jump(c, 0x403394u); return;  /* 00a7963b JMP 0x403394 */
}
void fn_00a79640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79640u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a79640 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a79643u, 5u, 0xff98a2dbe9ull, 0x0ull);
    c->eip = 0xa79643u; recomp_jump(c, 0x403923u); return;  /* 00a79643 JMP 0x403923 */
}
void fn_00a79648(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79648u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a79648 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a7964bu, 5u, 0xff989d44e9ull, 0x0ull);
    c->eip = 0xa7964bu; recomp_jump(c, 0x403394u); return;  /* 00a7964b JMP 0x403394 */
}
void fn_00a79650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79650u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a79650 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a79653u, 5u, 0xff98a2cbe9ull, 0x0ull);
    c->eip = 0xa79653u; recomp_jump(c, 0x403923u); return;  /* 00a79653 JMP 0x403923 */
}
void fn_00a79658(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79658u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a79658 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a7965bu, 5u, 0xff989d34e9ull, 0x0ull);
    c->eip = 0xa7965bu; recomp_jump(c, 0x403394u); return;  /* 00a7965b JMP 0x403394 */
}
void fn_00a79660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79660u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a79660 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a79663u, 5u, 0xff98a2bbe9ull, 0x0ull);
    c->eip = 0xa79663u; recomp_jump(c, 0x403923u); return;  /* 00a79663 JMP 0x403923 */
}
void fn_00a79668(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79668u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a79668 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a7966bu, 5u, 0xff989d24e9ull, 0x0ull);
    c->eip = 0xa7966bu; recomp_jump(c, 0x403394u); return;  /* 00a7966b JMP 0x403394 */
}
void fn_00a79670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79670u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a79670 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a79673u, 5u, 0xff98a2abe9ull, 0x0ull);
    c->eip = 0xa79673u; recomp_jump(c, 0x403923u); return;  /* 00a79673 JMP 0x403923 */
}
void fn_00a79678(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79678u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a79678 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a7967bu, 5u, 0xff989d14e9ull, 0x0ull);
    c->eip = 0xa7967bu; recomp_jump(c, 0x403394u); return;  /* 00a7967b JMP 0x403394 */
}
void fn_00a79680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79680u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a79680 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a79683u, 5u, 0xff98a29be9ull, 0x0ull);
    c->eip = 0xa79683u; recomp_jump(c, 0x403923u); return;  /* 00a79683 JMP 0x403923 */
}
void fn_00a79688(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79688u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a79688 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a7968bu, 5u, 0xff989d04e9ull, 0x0ull);
    c->eip = 0xa7968bu; recomp_jump(c, 0x403394u); return;  /* 00a7968b JMP 0x403394 */
}
void fn_00a79690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79690u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a79690 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a79693u, 5u, 0xff98a28be9ull, 0x0ull);
    c->eip = 0xa79693u; recomp_jump(c, 0x403923u); return;  /* 00a79693 JMP 0x403923 */
}
void fn_00a79698(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79698u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a79698 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a7969bu, 5u, 0xff989cf4e9ull, 0x0ull);
    c->eip = 0xa7969bu; recomp_jump(c, 0x403394u); return;  /* 00a7969b JMP 0x403394 */
}
void fn_00a796a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a796a0u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a796a0 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a796a3u, 5u, 0xff98a27be9ull, 0x0ull);
    c->eip = 0xa796a3u; recomp_jump(c, 0x403923u); return;  /* 00a796a3 JMP 0x403923 */
}
void fn_00a796a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a796a8u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a796a8 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a796abu, 5u, 0xff988f7ee9ull, 0x0ull);
    c->eip = 0xa796abu; recomp_jump(c, 0x40262eu); return;  /* 00a796ab JMP 0x40262e */
}
void fn_00a796bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a796bcu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a796bc LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a796bfu, 5u, 0xff98a25fe9ull, 0x0ull);
    c->eip = 0xa796bfu; recomp_jump(c, 0x403923u); return;  /* 00a796bf JMP 0x403923 */
}
void fn_00a796c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a796c4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a796c4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a796c7u, 5u, 0xff98a257e9ull, 0x0ull);
    c->eip = 0xa796c7u; recomp_jump(c, 0x403923u); return;  /* 00a796c7 JMP 0x403923 */
}
void fn_00a796cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a796ccu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a796cc MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a796cfu, 5u, 0xff989cc0e9ull, 0x0ull);
    c->eip = 0xa796cfu; recomp_jump(c, 0x403394u); return;  /* 00a796cf JMP 0x403394 */
}
void fn_00a796d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a796d4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a796d4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a796d7u, 5u, 0xff98a247e9ull, 0x0ull);
    c->eip = 0xa796d7u; recomp_jump(c, 0x403923u); return;  /* 00a796d7 JMP 0x403923 */
}
void fn_00a796dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a796dcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a796dc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a796dfu, 5u, 0xff988f4ae9ull, 0x0ull);
    c->eip = 0xa796dfu; recomp_jump(c, 0x40262eu); return;  /* 00a796df JMP 0x40262e */
}
void fn_00a796e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a796e4u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a796e4 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a796e7u, 5u, 0xff989ca8e9ull, 0x0ull);
    c->eip = 0xa796e7u; recomp_jump(c, 0x403394u); return;  /* 00a796e7 JMP 0x403394 */
}
void fn_00a796ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a796ecu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a796ec LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a796efu, 5u, 0xff98a22fe9ull, 0x0ull);
    c->eip = 0xa796efu; recomp_jump(c, 0x403923u); return;  /* 00a796ef JMP 0x403923 */
}
void fn_00a796f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a796f4u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a796f4 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a796f7u, 5u, 0xff989c98e9ull, 0x0ull);
    c->eip = 0xa796f7u; recomp_jump(c, 0x403394u); return;  /* 00a796f7 JMP 0x403394 */
}
void fn_00a796fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a796fcu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a796fc LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a796ffu, 5u, 0xff98a21fe9ull, 0x0ull);
    c->eip = 0xa796ffu; recomp_jump(c, 0x403923u); return;  /* 00a796ff JMP 0x403923 */
}
void fn_00a79704(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79704u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a79704 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a79707u, 5u, 0xff989c88e9ull, 0x0ull);
    c->eip = 0xa79707u; recomp_jump(c, 0x403394u); return;  /* 00a79707 JMP 0x403394 */
}
void fn_00a7970c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7970cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a7970c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a7970fu, 5u, 0xff98a20fe9ull, 0x0ull);
    c->eip = 0xa7970fu; recomp_jump(c, 0x403923u); return;  /* 00a7970f JMP 0x403923 */
}
void fn_00a79714(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79714u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a79714 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a79717u, 5u, 0xff989c78e9ull, 0x0ull);
    c->eip = 0xa79717u; recomp_jump(c, 0x403394u); return;  /* 00a79717 JMP 0x403394 */
}
void fn_00a7971c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7971cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a7971c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a7971fu, 5u, 0xff98a1ffe9ull, 0x0ull);
    c->eip = 0xa7971fu; recomp_jump(c, 0x403923u); return;  /* 00a7971f JMP 0x403923 */
}
void fn_00a79724(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79724u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a79724 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a79727u, 5u, 0xff989c68e9ull, 0x0ull);
    c->eip = 0xa79727u; recomp_jump(c, 0x403394u); return;  /* 00a79727 JMP 0x403394 */
}
void fn_00a7972c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7972cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a7972c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a7972fu, 5u, 0xff98a1efe9ull, 0x0ull);
    c->eip = 0xa7972fu; recomp_jump(c, 0x403923u); return;  /* 00a7972f JMP 0x403923 */
}
void fn_00a79734(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79734u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a79734 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a79737u, 5u, 0xff988ef2e9ull, 0x0ull);
    c->eip = 0xa79737u; recomp_jump(c, 0x40262eu); return;  /* 00a79737 JMP 0x40262e */
}
void fn_00a79748(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79748u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a79748 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7974bu, 5u, 0xff98a1d3e9ull, 0x0ull);
    c->eip = 0xa7974bu; recomp_jump(c, 0x403923u); return;  /* 00a7974b JMP 0x403923 */
}
void fn_00a79750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79750u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a79750 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a79753u, 5u, 0xff98a1cbe9ull, 0x0ull);
    c->eip = 0xa79753u; recomp_jump(c, 0x403923u); return;  /* 00a79753 JMP 0x403923 */
}
void fn_00a79758(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79758u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a79758 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7975bu, 5u, 0xff989c34e9ull, 0x0ull);
    c->eip = 0xa7975bu; recomp_jump(c, 0x403394u); return;  /* 00a7975b JMP 0x403394 */
}
void fn_00a79760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79760u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a79760 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a79763u, 5u, 0xff98a1bbe9ull, 0x0ull);
    c->eip = 0xa79763u; recomp_jump(c, 0x403923u); return;  /* 00a79763 JMP 0x403923 */
}
void fn_00a79768(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79768u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a79768 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7976bu, 5u, 0xff988ebee9ull, 0x0ull);
    c->eip = 0xa7976bu; recomp_jump(c, 0x40262eu); return;  /* 00a7976b JMP 0x40262e */
}
void fn_00a79770(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79770u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a79770 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a79773u, 5u, 0xff988eb6e9ull, 0x0ull);
    c->eip = 0xa79773u; recomp_jump(c, 0x40262eu); return;  /* 00a79773 JMP 0x40262e */
}
void fn_00a79784(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79784u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a79784 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a79787u, 5u, 0xff988ed2e9ull, 0x0ull);
    c->eip = 0xa79787u; recomp_jump(c, 0x40265eu); return;  /* 00a79787 JMP 0x40265e */
}
void fn_00a7978c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7978cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7978c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7978fu, 5u, 0xff98a18fe9ull, 0x0ull);
    c->eip = 0xa7978fu; recomp_jump(c, 0x403923u); return;  /* 00a7978f JMP 0x403923 */
}
void fn_00a79794(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79794u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a79794 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a79797u, 5u, 0xff98a187e9ull, 0x0ull);
    c->eip = 0xa79797u; recomp_jump(c, 0x403923u); return;  /* 00a79797 JMP 0x403923 */
}
void fn_00a7979c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7979cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7979c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7979fu, 5u, 0xff989bf0e9ull, 0x0ull);
    c->eip = 0xa7979fu; recomp_jump(c, 0x403394u); return;  /* 00a7979f JMP 0x403394 */
}
void fn_00a797a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a797a4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a797a4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a797a7u, 5u, 0xff98a177e9ull, 0x0ull);
    c->eip = 0xa797a7u; recomp_jump(c, 0x403923u); return;  /* 00a797a7 JMP 0x403923 */
}
void fn_00a797ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a797acu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a797ac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a797afu, 5u, 0xff988e7ae9ull, 0x0ull);
    c->eip = 0xa797afu; recomp_jump(c, 0x40262eu); return;  /* 00a797af JMP 0x40262e */
}
void fn_00a797b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a797b4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a797b4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a797b7u, 5u, 0xff988e72e9ull, 0x0ull);
    c->eip = 0xa797b7u; recomp_jump(c, 0x40262eu); return;  /* 00a797b7 JMP 0x40262e */
}
void fn_00a797c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a797c8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a797c8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a797cbu, 5u, 0xff98a153e9ull, 0x0ull);
    c->eip = 0xa797cbu; recomp_jump(c, 0x403923u); return;  /* 00a797cb JMP 0x403923 */
}
void fn_00a797d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a797d0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a797d0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a797d3u, 5u, 0xff98a14be9ull, 0x0ull);
    c->eip = 0xa797d3u; recomp_jump(c, 0x403923u); return;  /* 00a797d3 JMP 0x403923 */
}
void fn_00a797d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a797d8u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a797d8 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a797dbu, 5u, 0xff989bb4e9ull, 0x0ull);
    c->eip = 0xa797dbu; recomp_jump(c, 0x403394u); return;  /* 00a797db JMP 0x403394 */
}
void fn_00a797e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a797e0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a797e0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a797e3u, 5u, 0xff98a13be9ull, 0x0ull);
    c->eip = 0xa797e3u; recomp_jump(c, 0x403923u); return;  /* 00a797e3 JMP 0x403923 */
}
void fn_00a797e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a797e8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a797e8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a797ebu, 5u, 0xff988e3ee9ull, 0x0ull);
    c->eip = 0xa797ebu; recomp_jump(c, 0x40262eu); return;  /* 00a797eb JMP 0x40262e */
}
void fn_00a797f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a797f0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a797f0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a797f3u, 5u, 0xff989b9ce9ull, 0x0ull);
    c->eip = 0xa797f3u; recomp_jump(c, 0x403394u); return;  /* 00a797f3 JMP 0x403394 */
}
void fn_00a797f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a797f8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a797f8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a797fbu, 5u, 0xff98a123e9ull, 0x0ull);
    c->eip = 0xa797fbu; recomp_jump(c, 0x403923u); return;  /* 00a797fb JMP 0x403923 */
}
void fn_00a7980c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7980cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7980c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7980fu, 5u, 0xff9cb7e4e9ull, 0x0ull);
    c->eip = 0xa7980fu; recomp_jump(c, 0x444ff8u); return;  /* 00a7980f JMP 0x444ff8 */
}
void fn_00a79814(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79814u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a79814 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a79817u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a79817 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7981au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a7981a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7981cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a7982a; }  /* 00a7981c JE 0xa7982a */
    s3_instruction(c, 0x00a79822u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a79822 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a79825u, 5u, 0xff9cb7cee9ull, 0x0ull);
    c->eip = 0xa79825u; recomp_jump(c, 0x444ff8u); return;  /* 00a79825 JMP 0x444ff8 */
L_00a7982a: ;
    s3_instruction(c, 0x00a7982au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7982a RET */
}
void fn_00a79838(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79838u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a79838 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a7983bu, 5u, 0xff99ad86e9ull, 0x0ull);
    c->eip = 0xa7983bu; recomp_jump(c, 0x4145c6u); return;  /* 00a7983b JMP 0x4145c6 */
}
void fn_00a79840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79840u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a79840 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a79843u, 5u, 0xff9cb7b0e9ull, 0x0ull);
    c->eip = 0xa79843u; recomp_jump(c, 0x444ff8u); return;  /* 00a79843 JMP 0x444ff8 */
}
void fn_00a79848(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79848u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a79848 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7984bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a7984b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7984eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a7984e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a79850u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a7985e; }  /* 00a79850 JE 0xa7985e */
    s3_instruction(c, 0x00a79856u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a79856 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a79859u, 5u, 0xff9cb79ae9ull, 0x0ull);
    c->eip = 0xa79859u; recomp_jump(c, 0x444ff8u); return;  /* 00a79859 JMP 0x444ff8 */
L_00a7985e: ;
    s3_instruction(c, 0x00a7985eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7985e RET */
}
void fn_00a7986c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7986cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7986c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7986fu, 5u, 0xff99acf5e9ull, 0x0ull);
    c->eip = 0xa7986fu; recomp_jump(c, 0x414569u); return;  /* 00a7986f JMP 0x414569 */
}
void fn_00a79874(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79874u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a79874 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a79877u, 5u, 0xff988de2e9ull, 0x0ull);
    c->eip = 0xa79877u; recomp_jump(c, 0x40265eu); return;  /* 00a79877 JMP 0x40265e */
}
void fn_00a7987c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7987cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7987c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7987fu, 5u, 0xff98a09fe9ull, 0x0ull);
    c->eip = 0xa7987fu; recomp_jump(c, 0x403923u); return;  /* 00a7987f JMP 0x403923 */
}
void fn_00a79884(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79884u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a79884 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a79887u, 5u, 0xff98a097e9ull, 0x0ull);
    c->eip = 0xa79887u; recomp_jump(c, 0x403923u); return;  /* 00a79887 JMP 0x403923 */
}
void fn_00a7988c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7988cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7988c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7988fu, 5u, 0xff98a08fe9ull, 0x0ull);
    c->eip = 0xa7988fu; recomp_jump(c, 0x403923u); return;  /* 00a7988f JMP 0x403923 */
}
void fn_00a79894(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79894u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a79894 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a79897u, 5u, 0xff98a087e9ull, 0x0ull);
    c->eip = 0xa79897u; recomp_jump(c, 0x403923u); return;  /* 00a79897 JMP 0x403923 */
}
void fn_00a7989c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7989cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7989c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7989fu, 5u, 0xff99ad22e9ull, 0x0ull);
    c->eip = 0xa7989fu; recomp_jump(c, 0x4145c6u); return;  /* 00a7989f JMP 0x4145c6 */
}
void fn_00a798a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a798a4u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a798a4 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a798a7u, 5u, 0xff99ac91e9ull, 0x0ull);
    c->eip = 0xa798a7u; recomp_jump(c, 0x41453du); return;  /* 00a798a7 JMP 0x41453d */
}
void fn_00a798ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a798acu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a798ac LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a798afu, 5u, 0xff98a06fe9ull, 0x0ull);
    c->eip = 0xa798afu; recomp_jump(c, 0x403923u); return;  /* 00a798af JMP 0x403923 */
}
void fn_00a798b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a798b4u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a798b4 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a798b7u, 5u, 0xff98a067e9ull, 0x0ull);
    c->eip = 0xa798b7u; recomp_jump(c, 0x403923u); return;  /* 00a798b7 JMP 0x403923 */
}
void fn_00a798bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a798bcu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a798bc LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a798bfu, 5u, 0xff98a05fe9ull, 0x0ull);
    c->eip = 0xa798bfu; recomp_jump(c, 0x403923u); return;  /* 00a798bf JMP 0x403923 */
}
void fn_00a798c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a798c4u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a798c4 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a798c7u, 5u, 0xff99ac71e9ull, 0x0ull);
    c->eip = 0xa798c7u; recomp_jump(c, 0x41453du); return;  /* 00a798c7 JMP 0x41453d */
}
void fn_00a798d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a798d8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a798d8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a798dbu, 5u, 0xff99ac5de9ull, 0x0ull);
    c->eip = 0xa798dbu; recomp_jump(c, 0x41453du); return;  /* 00a798db JMP 0x41453d */
}
void fn_00a798e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a798e0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a798e0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a798e3u, 5u, 0xff98a03be9ull, 0x0ull);
    c->eip = 0xa798e3u; recomp_jump(c, 0x403923u); return;  /* 00a798e3 JMP 0x403923 */
}
void fn_00a798e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a798e8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a798e8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a798ebu, 5u, 0xff98a033e9ull, 0x0ull);
    c->eip = 0xa798ebu; recomp_jump(c, 0x403923u); return;  /* 00a798eb JMP 0x403923 */
}
void fn_00a798f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a798f0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a798f0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a798f3u, 5u, 0xff98a02be9ull, 0x0ull);
    c->eip = 0xa798f3u; recomp_jump(c, 0x403923u); return;  /* 00a798f3 JMP 0x403923 */
}
void fn_00a798f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a798f8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a798f8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a798fbu, 5u, 0xff98a023e9ull, 0x0ull);
    c->eip = 0xa798fbu; recomp_jump(c, 0x403923u); return;  /* 00a798fb JMP 0x403923 */
}
void fn_00a79900(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79900u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a79900 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a79903u, 5u, 0xff98a01be9ull, 0x0ull);
    c->eip = 0xa79903u; recomp_jump(c, 0x403923u); return;  /* 00a79903 JMP 0x403923 */
}
void fn_00a79908(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79908u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a79908 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7990bu, 5u, 0xff9cb73de9ull, 0x0ull);
    c->eip = 0xa7990bu; recomp_jump(c, 0x44504du); return;  /* 00a7990b JMP 0x44504d */
}
void fn_00a7991c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7991cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7991c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7991fu, 5u, 0xff99ac19e9ull, 0x0ull);
    c->eip = 0xa7991fu; recomp_jump(c, 0x41453du); return;  /* 00a7991f JMP 0x41453d */
}
void fn_00a79924(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79924u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a79924 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a79927u, 5u, 0xff99ac11e9ull, 0x0ull);
    c->eip = 0xa79927u; recomp_jump(c, 0x41453du); return;  /* 00a79927 JMP 0x41453d */
}
void fn_00a7992c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7992cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7992c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7992fu, 5u, 0xff988d2ae9ull, 0x0ull);
    c->eip = 0xa7992fu; recomp_jump(c, 0x40265eu); return;  /* 00a7992f JMP 0x40265e */
}
void fn_00a79934(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79934u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a79934 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a79937u, 5u, 0xff989fe7e9ull, 0x0ull);
    c->eip = 0xa79937u; recomp_jump(c, 0x403923u); return;  /* 00a79937 JMP 0x403923 */
}
void fn_00a7993c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7993cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7993c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7993fu, 5u, 0xff989fdfe9ull, 0x0ull);
    c->eip = 0xa7993fu; recomp_jump(c, 0x403923u); return;  /* 00a7993f JMP 0x403923 */
}
void fn_00a79944(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79944u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a79944 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a79947u, 5u, 0xff989fd7e9ull, 0x0ull);
    c->eip = 0xa79947u; recomp_jump(c, 0x403923u); return;  /* 00a79947 JMP 0x403923 */
}
void fn_00a7994c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7994cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7994c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7994fu, 5u, 0xff989fcfe9ull, 0x0ull);
    c->eip = 0xa7994fu; recomp_jump(c, 0x403923u); return;  /* 00a7994f JMP 0x403923 */
}
void fn_00a79954(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79954u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a79954 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a79957u, 5u, 0xff99abe1e9ull, 0x0ull);
    c->eip = 0xa79957u; recomp_jump(c, 0x41453du); return;  /* 00a79957 JMP 0x41453d */
}
void fn_00a7995c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7995cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7995c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7995fu, 5u, 0xff989fbfe9ull, 0x0ull);
    c->eip = 0xa7995fu; recomp_jump(c, 0x403923u); return;  /* 00a7995f JMP 0x403923 */
}
void fn_00a79964(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79964u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a79964 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a79967u, 5u, 0xff99abd1e9ull, 0x0ull);
    c->eip = 0xa79967u; recomp_jump(c, 0x41453du); return;  /* 00a79967 JMP 0x41453d */
}
void fn_00a79978(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79978u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a79978 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7997bu, 5u, 0xff988caee9ull, 0x0ull);
    c->eip = 0xa7997bu; recomp_jump(c, 0x40262eu); return;  /* 00a7997b JMP 0x40262e */
}
void fn_00a79980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79980u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a79980 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a79983u, 5u, 0xff988ca6e9ull, 0x0ull);
    c->eip = 0xa79983u; recomp_jump(c, 0x40262eu); return;  /* 00a79983 JMP 0x40262e */
}
void fn_00a79988(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79988u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a79988 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7998bu, 5u, 0xff99abd9e9ull, 0x0ull);
    c->eip = 0xa7998bu; recomp_jump(c, 0x414569u); return;  /* 00a7998b JMP 0x414569 */
}
void fn_00a79990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79990u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a79990 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a79993u, 5u, 0xff98c947e9ull, 0x0ull);
    c->eip = 0xa79993u; recomp_jump(c, 0x4062dfu); return;  /* 00a79993 JMP 0x4062df */
}
void fn_00a79998(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79998u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a79998 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7999bu, 5u, 0xff98c93fe9ull, 0x0ull);
    c->eip = 0xa7999bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7999b JMP 0x4062df */
}
void fn_00a799a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a799a0u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a799a0 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a799a3u, 5u, 0xff9899ece9ull, 0x0ull);
    c->eip = 0xa799a3u; recomp_jump(c, 0x403394u); return;  /* 00a799a3 JMP 0x403394 */
}
void fn_00a799a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a799a8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a799a8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a799abu, 5u, 0xff989f73e9ull, 0x0ull);
    c->eip = 0xa799abu; recomp_jump(c, 0x403923u); return;  /* 00a799ab JMP 0x403923 */
}
void fn_00a799b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a799b0u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a799b0 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a799b3u, 5u, 0xff9899dce9ull, 0x0ull);
    c->eip = 0xa799b3u; recomp_jump(c, 0x403394u); return;  /* 00a799b3 JMP 0x403394 */
}
void fn_00a799b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a799b8u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a799b8 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a799bbu, 5u, 0xff989f63e9ull, 0x0ull);
    c->eip = 0xa799bbu; recomp_jump(c, 0x403923u); return;  /* 00a799bb JMP 0x403923 */
}
void fn_00a799c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a799c0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a799c0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a799c3u, 5u, 0xff99aba1e9ull, 0x0ull);
    c->eip = 0xa799c3u; recomp_jump(c, 0x414569u); return;  /* 00a799c3 JMP 0x414569 */
}
void fn_00a799c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a799c8u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a799c8 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a799cbu, 5u, 0xff988c8ee9ull, 0x0ull);
    c->eip = 0xa799cbu; recomp_jump(c, 0x40265eu); return;  /* 00a799cb JMP 0x40265e */
}
void fn_00a799d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a799d0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a799d0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a799d3u, 5u, 0xff989f4be9ull, 0x0ull);
    c->eip = 0xa799d3u; recomp_jump(c, 0x403923u); return;  /* 00a799d3 JMP 0x403923 */
}
void fn_00a799d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a799d8u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a799d8 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a799dbu, 5u, 0xff989f43e9ull, 0x0ull);
    c->eip = 0xa799dbu; recomp_jump(c, 0x403923u); return;  /* 00a799db JMP 0x403923 */
}
void fn_00a799e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a799e0u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a799e0 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a799e3u, 5u, 0xff9899ace9ull, 0x0ull);
    c->eip = 0xa799e3u; recomp_jump(c, 0x403394u); return;  /* 00a799e3 JMP 0x403394 */
}
void fn_00a799e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a799e8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a799e8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a799ebu, 5u, 0xff989f33e9ull, 0x0ull);
    c->eip = 0xa799ebu; recomp_jump(c, 0x403923u); return;  /* 00a799eb JMP 0x403923 */
}
void fn_00a799f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a799f0u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a799f0 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a799f3u, 5u, 0xff98999ce9ull, 0x0ull);
    c->eip = 0xa799f3u; recomp_jump(c, 0x403394u); return;  /* 00a799f3 JMP 0x403394 */
}
void fn_00a799f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a799f8u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a799f8 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a799fbu, 5u, 0xff989f23e9ull, 0x0ull);
    c->eip = 0xa799fbu; recomp_jump(c, 0x403923u); return;  /* 00a799fb JMP 0x403923 */
}
void fn_00a79a00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79a00u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a79a00 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a79a03u, 5u, 0xff99ab61e9ull, 0x0ull);
    c->eip = 0xa79a03u; recomp_jump(c, 0x414569u); return;  /* 00a79a03 JMP 0x414569 */
}
void fn_00a79a08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79a08u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a79a08 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a79a0bu, 5u, 0xff989f13e9ull, 0x0ull);
    c->eip = 0xa79a0bu; recomp_jump(c, 0x403923u); return;  /* 00a79a0b JMP 0x403923 */
}
void fn_00a79a10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79a10u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a79a10 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a79a13u, 5u, 0xff98997ce9ull, 0x0ull);
    c->eip = 0xa79a13u; recomp_jump(c, 0x403394u); return;  /* 00a79a13 JMP 0x403394 */
}
void fn_00a79a18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79a18u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a79a18 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a79a1eu, 5u, 0xff989f00e9ull, 0x0ull);
    c->eip = 0xa79a1eu; recomp_jump(c, 0x403923u); return;  /* 00a79a1e JMP 0x403923 */
}
void fn_00a79a23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79a23u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a79a23 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a79a26u, 5u, 0xff989ef8e9ull, 0x0ull);
    c->eip = 0xa79a26u; recomp_jump(c, 0x403923u); return;  /* 00a79a26 JMP 0x403923 */
}
void fn_00a79a2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79a2bu, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00a79a2b LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00a79a31u, 5u, 0xff989eede9ull, 0x0ull);
    c->eip = 0xa79a31u; recomp_jump(c, 0x403923u); return;  /* 00a79a31 JMP 0x403923 */
}
void fn_00a79a36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79a36u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00a79a36 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00a79a3cu, 5u, 0xff989ee2e9ull, 0x0ull);
    c->eip = 0xa79a3cu; recomp_jump(c, 0x403923u); return;  /* 00a79a3c JMP 0x403923 */
}
void fn_00a79a41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79a41u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a79a41 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a79a44u, 5u, 0xff99ab7de9ull, 0x0ull);
    c->eip = 0xa79a44u; recomp_jump(c, 0x4145c6u); return;  /* 00a79a44 JMP 0x4145c6 */
}
void fn_00a79a49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79a49u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a79a49 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a79a4cu, 5u, 0xff989ed2e9ull, 0x0ull);
    c->eip = 0xa79a4cu; recomp_jump(c, 0x403923u); return;  /* 00a79a4c JMP 0x403923 */
}
void fn_00a79a51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79a51u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a79a51 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a79a54u, 5u, 0xff989ecae9ull, 0x0ull);
    c->eip = 0xa79a54u; recomp_jump(c, 0x403923u); return;  /* 00a79a54 JMP 0x403923 */
}
void fn_00a79a59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79a59u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a79a59 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a79a5fu, 5u, 0xff989ebfe9ull, 0x0ull);
    c->eip = 0xa79a5fu; recomp_jump(c, 0x403923u); return;  /* 00a79a5f JMP 0x403923 */
}
void fn_00a79a64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79a64u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a79a64 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a79a67u, 5u, 0xff989eb7e9ull, 0x0ull);
    c->eip = 0xa79a67u; recomp_jump(c, 0x403923u); return;  /* 00a79a67 JMP 0x403923 */
}
void fn_00a79a6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79a6cu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a79a6c LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a79a6fu, 5u, 0xff989eafe9ull, 0x0ull);
    c->eip = 0xa79a6fu; recomp_jump(c, 0x403923u); return;  /* 00a79a6f JMP 0x403923 */
}
void fn_00a79a74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79a74u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a79a74 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a79a77u, 5u, 0xff989ea7e9ull, 0x0ull);
    c->eip = 0xa79a77u; recomp_jump(c, 0x403923u); return;  /* 00a79a77 JMP 0x403923 */
}
void fn_00a79a7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79a7cu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a79a7c LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a79a7fu, 5u, 0xff989e9fe9ull, 0x0ull);
    c->eip = 0xa79a7fu; recomp_jump(c, 0x403923u); return;  /* 00a79a7f JMP 0x403923 */
}
void fn_00a79a84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79a84u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a79a84 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a79a8au, 5u, 0xff989e94e9ull, 0x0ull);
    c->eip = 0xa79a8au; recomp_jump(c, 0x403923u); return;  /* 00a79a8a JMP 0x403923 */
}
void fn_00a79a8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79a8fu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a79a8f LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a79a92u, 5u, 0xff989e8ce9ull, 0x0ull);
    c->eip = 0xa79a92u; recomp_jump(c, 0x403923u); return;  /* 00a79a92 JMP 0x403923 */
}
void fn_00a79a97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79a97u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a79a97 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a79a9au, 5u, 0xff989e84e9ull, 0x0ull);
    c->eip = 0xa79a9au; recomp_jump(c, 0x403923u); return;  /* 00a79a9a JMP 0x403923 */
}
void fn_00a79a9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79a9fu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a79a9f LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a79aa2u, 5u, 0xff989e7ce9ull, 0x0ull);
    c->eip = 0xa79aa2u; recomp_jump(c, 0x403923u); return;  /* 00a79aa2 JMP 0x403923 */
}
void fn_00a79aa7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79aa7u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a79aa7 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a79aaau, 5u, 0xff989e74e9ull, 0x0ull);
    c->eip = 0xa79aaau; recomp_jump(c, 0x403923u); return;  /* 00a79aaa JMP 0x403923 */
}
void fn_00a79aaf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79aafu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a79aaf LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a79ab2u, 5u, 0xff989e6ce9ull, 0x0ull);
    c->eip = 0xa79ab2u; recomp_jump(c, 0x403923u); return;  /* 00a79ab2 JMP 0x403923 */
}
void fn_00a79ab7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79ab7u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a79ab7 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a79abau, 5u, 0xff989e64e9ull, 0x0ull);
    c->eip = 0xa79abau; recomp_jump(c, 0x403923u); return;  /* 00a79aba JMP 0x403923 */
}
void fn_00a79abf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79abfu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a79abf LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a79ac2u, 5u, 0xff989e5ce9ull, 0x0ull);
    c->eip = 0xa79ac2u; recomp_jump(c, 0x403923u); return;  /* 00a79ac2 JMP 0x403923 */
}
void fn_00a79ac7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79ac7u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a79ac7 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a79acau, 5u, 0xff989e54e9ull, 0x0ull);
    c->eip = 0xa79acau; recomp_jump(c, 0x403923u); return;  /* 00a79aca JMP 0x403923 */
}
void fn_00a79adc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79adcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a79adc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a79adfu, 5u, 0xff988b4ae9ull, 0x0ull);
    c->eip = 0xa79adfu; recomp_jump(c, 0x40262eu); return;  /* 00a79adf JMP 0x40262e */
}
void fn_00a79ae4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79ae4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a79ae4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a79ae7u, 5u, 0xff9898a8e9ull, 0x0ull);
    c->eip = 0xa79ae7u; recomp_jump(c, 0x403394u); return;  /* 00a79ae7 JMP 0x403394 */
}
void fn_00a79aec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79aecu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a79aec LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a79aefu, 5u, 0xff989e2fe9ull, 0x0ull);
    c->eip = 0xa79aefu; recomp_jump(c, 0x403923u); return;  /* 00a79aef JMP 0x403923 */
}
void fn_00a79af4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79af4u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a79af4 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a79af7u, 5u, 0xff99aa6de9ull, 0x0ull);
    c->eip = 0xa79af7u; recomp_jump(c, 0x414569u); return;  /* 00a79af7 JMP 0x414569 */
}
void fn_00a79b08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79b08u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a79b08 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a79b0bu, 5u, 0xff988b4ee9ull, 0x0ull);
    c->eip = 0xa79b0bu; recomp_jump(c, 0x40265eu); return;  /* 00a79b0b JMP 0x40265e */
}
void fn_00a79b10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79b10u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a79b10 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a79b13u, 5u, 0xff98987ce9ull, 0x0ull);
    c->eip = 0xa79b13u; recomp_jump(c, 0x403394u); return;  /* 00a79b13 JMP 0x403394 */
}
void fn_00a79b18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79b18u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a79b18 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a79b1bu, 5u, 0xff989e03e9ull, 0x0ull);
    c->eip = 0xa79b1bu; recomp_jump(c, 0x403923u); return;  /* 00a79b1b JMP 0x403923 */
}
void fn_00a79b20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79b20u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a79b20 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a79b23u, 5u, 0xff989dfbe9ull, 0x0ull);
    c->eip = 0xa79b23u; recomp_jump(c, 0x403923u); return;  /* 00a79b23 JMP 0x403923 */
}
void fn_00a79b28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79b28u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a79b28 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a79b2bu, 5u, 0xff989864e9ull, 0x0ull);
    c->eip = 0xa79b2bu; recomp_jump(c, 0x403394u); return;  /* 00a79b2b JMP 0x403394 */
}
void fn_00a79b30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79b30u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a79b30 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a79b33u, 5u, 0xff989debe9ull, 0x0ull);
    c->eip = 0xa79b33u; recomp_jump(c, 0x403923u); return;  /* 00a79b33 JMP 0x403923 */
}
void fn_00a79b38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79b38u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a79b38 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a79b3bu, 5u, 0xff988aeee9ull, 0x0ull);
    c->eip = 0xa79b3bu; recomp_jump(c, 0x40262eu); return;  /* 00a79b3b JMP 0x40262e */
}
void fn_00a79b40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79b40u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a79b40 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a79b43u, 5u, 0xff98984ce9ull, 0x0ull);
    c->eip = 0xa79b43u; recomp_jump(c, 0x403394u); return;  /* 00a79b43 JMP 0x403394 */
}
void fn_00a79b48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79b48u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a79b48 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a79b4bu, 5u, 0xff989dd3e9ull, 0x0ull);
    c->eip = 0xa79b4bu; recomp_jump(c, 0x403923u); return;  /* 00a79b4b JMP 0x403923 */
}
void fn_00a79b50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79b50u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a79b50 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a79b53u, 5u, 0xff99a9e5e9ull, 0x0ull);
    c->eip = 0xa79b53u; recomp_jump(c, 0x41453du); return;  /* 00a79b53 JMP 0x41453d */
}
void fn_00a79b58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79b58u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a79b58 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a79b5bu, 5u, 0xff988afee9ull, 0x0ull);
    c->eip = 0xa79b5bu; recomp_jump(c, 0x40265eu); return;  /* 00a79b5b JMP 0x40265e */
}
void fn_00a79b60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79b60u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a79b60 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a79b63u, 5u, 0xff99aa5ee9ull, 0x0ull);
    c->eip = 0xa79b63u; recomp_jump(c, 0x4145c6u); return;  /* 00a79b63 JMP 0x4145c6 */
}
void fn_00a79b68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79b68u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a79b68 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a79b6bu, 5u, 0xff989db3e9ull, 0x0ull);
    c->eip = 0xa79b6bu; recomp_jump(c, 0x403923u); return;  /* 00a79b6b JMP 0x403923 */
}
void fn_00a79b70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79b70u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a79b70 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a79b73u, 5u, 0xff989dabe9ull, 0x0ull);
    c->eip = 0xa79b73u; recomp_jump(c, 0x403923u); return;  /* 00a79b73 JMP 0x403923 */
}
void fn_00a79b84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79b84u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00a79b84 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00a79b8au, 5u, 0xff989d94e9ull, 0x0ull);
    c->eip = 0xa79b8au; recomp_jump(c, 0x403923u); return;  /* 00a79b8a JMP 0x403923 */
}
void fn_00a79b8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79b8fu, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a79b8f LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a79b95u, 5u, 0xff989d89e9ull, 0x0ull);
    c->eip = 0xa79b95u; recomp_jump(c, 0x403923u); return;  /* 00a79b95 JMP 0x403923 */
}
void fn_00a79b9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79b9au, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a79b9a MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a79b9du, 5u, 0xff9897f2e9ull, 0x0ull);
    c->eip = 0xa79b9du; recomp_jump(c, 0x403394u); return;  /* 00a79b9d JMP 0x403394 */
}
void fn_00a79ba2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79ba2u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00a79ba2 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00a79ba8u, 5u, 0xff989d76e9ull, 0x0ull);
    c->eip = 0xa79ba8u; recomp_jump(c, 0x403923u); return;  /* 00a79ba8 JMP 0x403923 */
}
void fn_00a79bad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79badu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a79bad LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a79bb0u, 5u, 0xff988a79e9ull, 0x0ull);
    c->eip = 0xa79bb0u; recomp_jump(c, 0x40262eu); return;  /* 00a79bb0 JMP 0x40262e */
}
void fn_00a79bb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79bb5u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a79bb5 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a79bb8u, 5u, 0xff99a9ace9ull, 0x0ull);
    c->eip = 0xa79bb8u; recomp_jump(c, 0x414569u); return;  /* 00a79bb8 JMP 0x414569 */
}
void fn_00a79bbd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79bbdu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a79bbd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a79bc0u, 5u, 0xff99aa01e9ull, 0x0ull);
    c->eip = 0xa79bc0u; recomp_jump(c, 0x4145c6u); return;  /* 00a79bc0 JMP 0x4145c6 */
}
void fn_00a79bc5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79bc5u, 3u, 0xac4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffacu));  /* 00a79bc5 MOV ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a79bc8u, 5u, 0xff9897c7e9ull, 0x0ull);
    c->eip = 0xa79bc8u; recomp_jump(c, 0x403394u); return;  /* 00a79bc8 JMP 0x403394 */
}
void fn_00a79bcd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79bcdu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a79bcd LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a79bd0u, 5u, 0xff989d4ee9ull, 0x0ull);
    c->eip = 0xa79bd0u; recomp_jump(c, 0x403923u); return;  /* 00a79bd0 JMP 0x403923 */
}
void fn_00a79bd5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79bd5u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a79bd5 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a79bd8u, 5u, 0xff988a51e9ull, 0x0ull);
    c->eip = 0xa79bd8u; recomp_jump(c, 0x40262eu); return;  /* 00a79bd8 JMP 0x40262e */
}
void fn_00a79bdd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79bddu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a79bdd LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a79be0u, 5u, 0xff99a958e9ull, 0x0ull);
    c->eip = 0xa79be0u; recomp_jump(c, 0x41453du); return;  /* 00a79be0 JMP 0x41453d */
}
void fn_00a79be5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79be5u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a79be5 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a79be8u, 5u, 0xff988a71e9ull, 0x0ull);
    c->eip = 0xa79be8u; recomp_jump(c, 0x40265eu); return;  /* 00a79be8 JMP 0x40265e */
}
void fn_00a79bed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79bedu, 3u, 0xac4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffacu));  /* 00a79bed MOV ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a79bf0u, 5u, 0xff98979fe9ull, 0x0ull);
    c->eip = 0xa79bf0u; recomp_jump(c, 0x403394u); return;  /* 00a79bf0 JMP 0x403394 */
}
void fn_00a79bf5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79bf5u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a79bf5 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a79bf8u, 5u, 0xff989d26e9ull, 0x0ull);
    c->eip = 0xa79bf8u; recomp_jump(c, 0x403923u); return;  /* 00a79bf8 JMP 0x403923 */
}
void fn_00a79bfd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79bfdu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a79bfd LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a79c00u, 5u, 0xff989d1ee9ull, 0x0ull);
    c->eip = 0xa79c00u; recomp_jump(c, 0x403923u); return;  /* 00a79c00 JMP 0x403923 */
}
void fn_00a79c05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79c05u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a79c05 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a79c08u, 5u, 0xff989d16e9ull, 0x0ull);
    c->eip = 0xa79c08u; recomp_jump(c, 0x403923u); return;  /* 00a79c08 JMP 0x403923 */
}
void fn_00a79c0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79c0du, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a79c0d LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a79c10u, 5u, 0xff989d0ee9ull, 0x0ull);
    c->eip = 0xa79c10u; recomp_jump(c, 0x403923u); return;  /* 00a79c10 JMP 0x403923 */
}
void fn_00a79c15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79c15u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a79c15 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a79c18u, 5u, 0xff989d06e9ull, 0x0ull);
    c->eip = 0xa79c18u; recomp_jump(c, 0x403923u); return;  /* 00a79c18 JMP 0x403923 */
}
void fn_00a79c1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79c1du, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a79c1d LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a79c20u, 5u, 0xff989cfee9ull, 0x0ull);
    c->eip = 0xa79c20u; recomp_jump(c, 0x403923u); return;  /* 00a79c20 JMP 0x403923 */
}
void fn_00a79c25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79c25u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a79c25 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a79c28u, 5u, 0xff989cf6e9ull, 0x0ull);
    c->eip = 0xa79c28u; recomp_jump(c, 0x403923u); return;  /* 00a79c28 JMP 0x403923 */
}
void fn_00a79c2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79c2du, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a79c2d LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a79c30u, 5u, 0xff989ceee9ull, 0x0ull);
    c->eip = 0xa79c30u; recomp_jump(c, 0x403923u); return;  /* 00a79c30 JMP 0x403923 */
}
void fn_00a79c35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79c35u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a79c35 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a79c38u, 5u, 0xff989ce6e9ull, 0x0ull);
    c->eip = 0xa79c38u; recomp_jump(c, 0x403923u); return;  /* 00a79c38 JMP 0x403923 */
}
void fn_00a79c3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79c3du, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a79c3d LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a79c40u, 5u, 0xff989cdee9ull, 0x0ull);
    c->eip = 0xa79c40u; recomp_jump(c, 0x403923u); return;  /* 00a79c40 JMP 0x403923 */
}
void fn_00a79c45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79c45u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a79c45 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a79c48u, 5u, 0xff989cd6e9ull, 0x0ull);
    c->eip = 0xa79c48u; recomp_jump(c, 0x403923u); return;  /* 00a79c48 JMP 0x403923 */
}
void fn_00a79c4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79c4du, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a79c4d LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a79c50u, 5u, 0xff989ccee9ull, 0x0ull);
    c->eip = 0xa79c50u; recomp_jump(c, 0x403923u); return;  /* 00a79c50 JMP 0x403923 */
}
void fn_00a79c55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79c55u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a79c55 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a79c58u, 5u, 0xff989cc6e9ull, 0x0ull);
    c->eip = 0xa79c58u; recomp_jump(c, 0x403923u); return;  /* 00a79c58 JMP 0x403923 */
}
void fn_00a79c5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79c5du, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a79c5d LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a79c60u, 5u, 0xff989cbee9ull, 0x0ull);
    c->eip = 0xa79c60u; recomp_jump(c, 0x403923u); return;  /* 00a79c60 JMP 0x403923 */
}
void fn_00a79c65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79c65u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a79c65 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a79c68u, 5u, 0xff989cb6e9ull, 0x0ull);
    c->eip = 0xa79c68u; recomp_jump(c, 0x403923u); return;  /* 00a79c68 JMP 0x403923 */
}
void fn_00a79c6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79c6du, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a79c6d LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a79c70u, 5u, 0xff989caee9ull, 0x0ull);
    c->eip = 0xa79c70u; recomp_jump(c, 0x403923u); return;  /* 00a79c70 JMP 0x403923 */
}
void fn_00a79c75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79c75u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a79c75 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a79c78u, 5u, 0xff989ca6e9ull, 0x0ull);
    c->eip = 0xa79c78u; recomp_jump(c, 0x403923u); return;  /* 00a79c78 JMP 0x403923 */
}
void fn_00a79c7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79c7du, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a79c7d LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a79c80u, 5u, 0xff989c9ee9ull, 0x0ull);
    c->eip = 0xa79c80u; recomp_jump(c, 0x403923u); return;  /* 00a79c80 JMP 0x403923 */
}
void fn_00a79c85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79c85u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a79c85 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a79c88u, 5u, 0xff989c96e9ull, 0x0ull);
    c->eip = 0xa79c88u; recomp_jump(c, 0x403923u); return;  /* 00a79c88 JMP 0x403923 */
}
void fn_00a79c98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79c98u, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 00a79c98 LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00a79c9bu, 5u, 0xff99a926e9ull, 0x0ull);
    c->eip = 0xa79c9bu; recomp_jump(c, 0x4145c6u); return;  /* 00a79c9b JMP 0x4145c6 */
}
void fn_00a79ca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79ca0u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a79ca0 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a79ca3u, 5u, 0xff99a895e9ull, 0x0ull);
    c->eip = 0xa79ca3u; recomp_jump(c, 0x41453du); return;  /* 00a79ca3 JMP 0x41453d */
}
void fn_00a79ca8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79ca8u, 3u, 0x204d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x20u);  /* 00a79ca8 LEA ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00a79cabu, 5u, 0xff99a916e9ull, 0x0ull);
    c->eip = 0xa79cabu; recomp_jump(c, 0x4145c6u); return;  /* 00a79cab JMP 0x4145c6 */
}
void fn_00a79cb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79cb0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a79cb0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a79cb3u, 5u, 0xff989c6be9ull, 0x0ull);
    c->eip = 0xa79cb3u; recomp_jump(c, 0x403923u); return;  /* 00a79cb3 JMP 0x403923 */
}
void fn_00a79cb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79cb8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a79cb8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a79cbbu, 5u, 0xff989c63e9ull, 0x0ull);
    c->eip = 0xa79cbbu; recomp_jump(c, 0x403923u); return;  /* 00a79cbb JMP 0x403923 */
}
void fn_00a79ccc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79cccu, 3u, 0x204d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x20u);  /* 00a79ccc LEA ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00a79ccfu, 5u, 0xff99a8f2e9ull, 0x0ull);
    c->eip = 0xa79ccfu; recomp_jump(c, 0x4145c6u); return;  /* 00a79ccf JMP 0x4145c6 */
}
void fn_00a79cd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79cd4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a79cd4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a79cd7u, 5u, 0xff988952e9ull, 0x0ull);
    c->eip = 0xa79cd7u; recomp_jump(c, 0x40262eu); return;  /* 00a79cd7 JMP 0x40262e */
}
void fn_00a79cdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79cdcu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a79cdc MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a79cdfu, 5u, 0xff99a8e2e9ull, 0x0ull);
    c->eip = 0xa79cdfu; recomp_jump(c, 0x4145c6u); return;  /* 00a79cdf JMP 0x4145c6 */
}
void fn_00a79ce4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79ce4u, 3u, 0x244d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x24u);  /* 00a79ce4 LEA ECX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x00a79ce7u, 5u, 0xff99a8dae9ull, 0x0ull);
    c->eip = 0xa79ce7u; recomp_jump(c, 0x4145c6u); return;  /* 00a79ce7 JMP 0x4145c6 */
}
void fn_00a79cec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79cecu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a79cec LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a79cefu, 5u, 0xff99a849e9ull, 0x0ull);
    c->eip = 0xa79cefu; recomp_jump(c, 0x41453du); return;  /* 00a79cef JMP 0x41453d */
}
void fn_00a79cf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79cf4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a79cf4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a79cf7u, 5u, 0xff99a841e9ull, 0x0ull);
    c->eip = 0xa79cf7u; recomp_jump(c, 0x41453du); return;  /* 00a79cf7 JMP 0x41453d */
}
void fn_00a79cfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79cfcu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a79cfc LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a79cffu, 5u, 0xff989c1fe9ull, 0x0ull);
    c->eip = 0xa79cffu; recomp_jump(c, 0x403923u); return;  /* 00a79cff JMP 0x403923 */
}
void fn_00a79d04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79d04u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a79d04 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a79d07u, 5u, 0xff989c17e9ull, 0x0ull);
    c->eip = 0xa79d07u; recomp_jump(c, 0x403923u); return;  /* 00a79d07 JMP 0x403923 */
}
void fn_00a79d0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79d0cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a79d0c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a79d0fu, 5u, 0xff99a829e9ull, 0x0ull);
    c->eip = 0xa79d0fu; recomp_jump(c, 0x41453du); return;  /* 00a79d0f JMP 0x41453d */
}
void fn_00a79d14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79d14u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a79d14 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a79d17u, 5u, 0xff99a821e9ull, 0x0ull);
    c->eip = 0xa79d17u; recomp_jump(c, 0x41453du); return;  /* 00a79d17 JMP 0x41453d */
}
void fn_00a79d1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79d1cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a79d1c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a79d1fu, 5u, 0xff99a819e9ull, 0x0ull);
    c->eip = 0xa79d1fu; recomp_jump(c, 0x41453du); return;  /* 00a79d1f JMP 0x41453d */
}
void fn_00a79d24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79d24u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a79d24 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a79d27u, 5u, 0xff989bf7e9ull, 0x0ull);
    c->eip = 0xa79d27u; recomp_jump(c, 0x403923u); return;  /* 00a79d27 JMP 0x403923 */
}
void fn_00a79d2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79d2cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a79d2c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a79d2fu, 5u, 0xff989befe9ull, 0x0ull);
    c->eip = 0xa79d2fu; recomp_jump(c, 0x403923u); return;  /* 00a79d2f JMP 0x403923 */
}
void fn_00a79d34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79d34u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a79d34 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a79d37u, 5u, 0xff989be7e9ull, 0x0ull);
    c->eip = 0xa79d37u; recomp_jump(c, 0x403923u); return;  /* 00a79d37 JMP 0x403923 */
}
void fn_00a79d48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79d48u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a79d48 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a79d4bu, 5u, 0xff989bd3e9ull, 0x0ull);
    c->eip = 0xa79d4bu; recomp_jump(c, 0x403923u); return;  /* 00a79d4b JMP 0x403923 */
}
void fn_00a79d50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79d50u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a79d50 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a79d53u, 5u, 0xff989bcbe9ull, 0x0ull);
    c->eip = 0xa79d53u; recomp_jump(c, 0x403923u); return;  /* 00a79d53 JMP 0x403923 */
}
void fn_00a79d58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79d58u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a79d58 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a79d5bu, 5u, 0xff989634e9ull, 0x0ull);
    c->eip = 0xa79d5bu; recomp_jump(c, 0x403394u); return;  /* 00a79d5b JMP 0x403394 */
}
void fn_00a79d60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79d60u, 6u, 0xfffffe488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe48u);  /* 00a79d60 LEA ECX,dword ptr [EBP + -0x1b8] */
    s3_instruction(c, 0x00a79d66u, 5u, 0xff989bb8e9ull, 0x0ull);
    c->eip = 0xa79d66u; recomp_jump(c, 0x403923u); return;  /* 00a79d66 JMP 0x403923 */
}
void fn_00a79d6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79d6bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a79d6b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a79d6eu, 5u, 0xff9888bbe9ull, 0x0ull);
    c->eip = 0xa79d6eu; recomp_jump(c, 0x40262eu); return;  /* 00a79d6e JMP 0x40262e */
}
void fn_00a79d73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79d73u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a79d73 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a79d76u, 5u, 0xff989619e9ull, 0x0ull);
    c->eip = 0xa79d76u; recomp_jump(c, 0x403394u); return;  /* 00a79d76 JMP 0x403394 */
}
void fn_00a79d7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79d7bu, 6u, 0xfffffe888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe88u);  /* 00a79d7b LEA ECX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x00a79d81u, 5u, 0xff989b9de9ull, 0x0ull);
    c->eip = 0xa79d81u; recomp_jump(c, 0x403923u); return;  /* 00a79d81 JMP 0x403923 */
}
void fn_00a79d86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79d86u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a79d86 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a79d89u, 5u, 0xff9888a0e9ull, 0x0ull);
    c->eip = 0xa79d89u; recomp_jump(c, 0x40262eu); return;  /* 00a79d89 JMP 0x40262e */
}
void fn_00a79d8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79d8eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a79d8e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a79d91u, 5u, 0xff9895fee9ull, 0x0ull);
    c->eip = 0xa79d91u; recomp_jump(c, 0x403394u); return;  /* 00a79d91 JMP 0x403394 */
}
void fn_00a79d96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79d96u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a79d96 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a79d9cu, 5u, 0xff989b82e9ull, 0x0ull);
    c->eip = 0xa79d9cu; recomp_jump(c, 0x403923u); return;  /* 00a79d9c JMP 0x403923 */
}
void fn_00a79da1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79da1u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a79da1 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a79da4u, 5u, 0xff9888b5e9ull, 0x0ull);
    c->eip = 0xa79da4u; recomp_jump(c, 0x40265eu); return;  /* 00a79da4 JMP 0x40265e */
}
void fn_00a79da9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79da9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a79da9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a79dacu, 5u, 0xff9895e3e9ull, 0x0ull);
    c->eip = 0xa79dacu; recomp_jump(c, 0x403394u); return;  /* 00a79dac JMP 0x403394 */
}
void fn_00a79db1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79db1u, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00a79db1 LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00a79db7u, 5u, 0xff989b67e9ull, 0x0ull);
    c->eip = 0xa79db7u; recomp_jump(c, 0x403923u); return;  /* 00a79db7 JMP 0x403923 */
}
void fn_00a79dbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79dbcu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a79dbc MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a79dbfu, 5u, 0xff9895d0e9ull, 0x0ull);
    c->eip = 0xa79dbfu; recomp_jump(c, 0x403394u); return;  /* 00a79dbf JMP 0x403394 */
}
void fn_00a79dc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79dc4u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00a79dc4 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00a79dcau, 5u, 0xff989b54e9ull, 0x0ull);
    c->eip = 0xa79dcau; recomp_jump(c, 0x403923u); return;  /* 00a79dca JMP 0x403923 */
}
void fn_00a79dcf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79dcfu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a79dcf MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a79dd2u, 5u, 0xff9895bde9ull, 0x0ull);
    c->eip = 0xa79dd2u; recomp_jump(c, 0x403394u); return;  /* 00a79dd2 JMP 0x403394 */
}
void fn_00a79dd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79dd7u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a79dd7 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a79ddau, 5u, 0xff989b44e9ull, 0x0ull);
    c->eip = 0xa79ddau; recomp_jump(c, 0x403923u); return;  /* 00a79dda JMP 0x403923 */
}
void fn_00a79ddf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79ddfu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a79ddf MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a79de2u, 5u, 0xff9895ade9ull, 0x0ull);
    c->eip = 0xa79de2u; recomp_jump(c, 0x403394u); return;  /* 00a79de2 JMP 0x403394 */
}
void fn_00a79de7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79de7u, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00a79de7 LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00a79dedu, 5u, 0xff989b31e9ull, 0x0ull);
    c->eip = 0xa79dedu; recomp_jump(c, 0x403923u); return;  /* 00a79ded JMP 0x403923 */
}
void fn_00a79df2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79df2u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a79df2 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a79df5u, 5u, 0xff98959ae9ull, 0x0ull);
    c->eip = 0xa79df5u; recomp_jump(c, 0x403394u); return;  /* 00a79df5 JMP 0x403394 */
}
void fn_00a79dfa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79dfau, 6u, 0xfffffea88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 00a79dfa LEA ECX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x00a79e00u, 5u, 0xff989b1ee9ull, 0x0ull);
    c->eip = 0xa79e00u; recomp_jump(c, 0x403923u); return;  /* 00a79e00 JMP 0x403923 */
}
void fn_00a79e05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79e05u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a79e05 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a79e08u, 5u, 0xff989587e9ull, 0x0ull);
    c->eip = 0xa79e08u; recomp_jump(c, 0x403394u); return;  /* 00a79e08 JMP 0x403394 */
}
void fn_00a79e0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79e0du, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 00a79e0d LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00a79e13u, 5u, 0xff989b0be9ull, 0x0ull);
    c->eip = 0xa79e13u; recomp_jump(c, 0x403923u); return;  /* 00a79e13 JMP 0x403923 */
}
void fn_00a79e18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79e18u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a79e18 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a79e1bu, 5u, 0xff9ae40ee9ull, 0x0ull);
    c->eip = 0xa79e1bu; recomp_jump(c, 0x42822eu); return;  /* 00a79e1b JMP 0x42822e */
}
void fn_00a79e20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79e20u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a79e20 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a79e23u, 5u, 0xff98956ce9ull, 0x0ull);
    c->eip = 0xa79e23u; recomp_jump(c, 0x403394u); return;  /* 00a79e23 JMP 0x403394 */
}
void fn_00a79e28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79e28u, 6u, 0xfffffe688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe68u);  /* 00a79e28 LEA ECX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x00a79e2eu, 5u, 0xff989af0e9ull, 0x0ull);
    c->eip = 0xa79e2eu; recomp_jump(c, 0x403923u); return;  /* 00a79e2e JMP 0x403923 */
}
void fn_00a79e33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79e33u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a79e33 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a79e36u, 5u, 0xff989559e9ull, 0x0ull);
    c->eip = 0xa79e36u; recomp_jump(c, 0x403394u); return;  /* 00a79e36 JMP 0x403394 */
}
void fn_00a79e3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79e3bu, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00a79e3b LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00a79e41u, 5u, 0xff989adde9ull, 0x0ull);
    c->eip = 0xa79e41u; recomp_jump(c, 0x403923u); return;  /* 00a79e41 JMP 0x403923 */
}
void fn_00a79e46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79e46u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a79e46 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a79e49u, 5u, 0xff989546e9ull, 0x0ull);
    c->eip = 0xa79e49u; recomp_jump(c, 0x403394u); return;  /* 00a79e49 JMP 0x403394 */
}
void fn_00a79e4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79e4eu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a79e4e LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a79e51u, 5u, 0xff989acde9ull, 0x0ull);
    c->eip = 0xa79e51u; recomp_jump(c, 0x403923u); return;  /* 00a79e51 JMP 0x403923 */
}
void fn_00a79e56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79e56u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a79e56 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a79e59u, 5u, 0xff989536e9ull, 0x0ull);
    c->eip = 0xa79e59u; recomp_jump(c, 0x403394u); return;  /* 00a79e59 JMP 0x403394 */
}
void fn_00a79e5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79e5eu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a79e5e LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a79e64u, 5u, 0xff989abae9ull, 0x0ull);
    c->eip = 0xa79e64u; recomp_jump(c, 0x403923u); return;  /* 00a79e64 JMP 0x403923 */
}
void fn_00a79e69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79e69u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a79e69 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a79e6cu, 5u, 0xff989523e9ull, 0x0ull);
    c->eip = 0xa79e6cu; recomp_jump(c, 0x403394u); return;  /* 00a79e6c JMP 0x403394 */
}
void fn_00a79e71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79e71u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00a79e71 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00a79e77u, 5u, 0xff989aa7e9ull, 0x0ull);
    c->eip = 0xa79e77u; recomp_jump(c, 0x403923u); return;  /* 00a79e77 JMP 0x403923 */
}
void fn_00a79e7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79e7cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a79e7c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a79e7fu, 5u, 0xff989510e9ull, 0x0ull);
    c->eip = 0xa79e7fu; recomp_jump(c, 0x403394u); return;  /* 00a79e7f JMP 0x403394 */
}
void fn_00a79e84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79e84u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00a79e84 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00a79e8au, 5u, 0xff989a94e9ull, 0x0ull);
    c->eip = 0xa79e8au; recomp_jump(c, 0x403923u); return;  /* 00a79e8a JMP 0x403923 */
}
void fn_00a79e8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79e8fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a79e8f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a79e92u, 5u, 0xff9894fde9ull, 0x0ull);
    c->eip = 0xa79e92u; recomp_jump(c, 0x403394u); return;  /* 00a79e92 JMP 0x403394 */
}
void fn_00a79e97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79e97u, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00a79e97 LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00a79e9du, 5u, 0xff989a81e9ull, 0x0ull);
    c->eip = 0xa79e9du; recomp_jump(c, 0x403923u); return;  /* 00a79e9d JMP 0x403923 */
}
void fn_00a79ea2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79ea2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a79ea2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a79ea5u, 5u, 0xff9894eae9ull, 0x0ull);
    c->eip = 0xa79ea5u; recomp_jump(c, 0x403394u); return;  /* 00a79ea5 JMP 0x403394 */
}
void fn_00a79eaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79eaau, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00a79eaa LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00a79eb0u, 5u, 0xff989a6ee9ull, 0x0ull);
    c->eip = 0xa79eb0u; recomp_jump(c, 0x403923u); return;  /* 00a79eb0 JMP 0x403923 */
}
void fn_00a79eb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79eb5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a79eb5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a79eb8u, 5u, 0xff9894d7e9ull, 0x0ull);
    c->eip = 0xa79eb8u; recomp_jump(c, 0x403394u); return;  /* 00a79eb8 JMP 0x403394 */
}
void fn_00a79ebd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79ebdu, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00a79ebd LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00a79ec3u, 5u, 0xff989a5be9ull, 0x0ull);
    c->eip = 0xa79ec3u; recomp_jump(c, 0x403923u); return;  /* 00a79ec3 JMP 0x403923 */
}
void fn_00a79ec8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79ec8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a79ec8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a79ecbu, 5u, 0xff9894c4e9ull, 0x0ull);
    c->eip = 0xa79ecbu; recomp_jump(c, 0x403394u); return;  /* 00a79ecb JMP 0x403394 */
}
void fn_00a79ed0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79ed0u, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 00a79ed0 LEA ECX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00a79ed6u, 5u, 0xff989a48e9ull, 0x0ull);
    c->eip = 0xa79ed6u; recomp_jump(c, 0x403923u); return;  /* 00a79ed6 JMP 0x403923 */
}
void fn_00a79edb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79edbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a79edb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a79edeu, 5u, 0xff9894b1e9ull, 0x0ull);
    c->eip = 0xa79edeu; recomp_jump(c, 0x403394u); return;  /* 00a79ede JMP 0x403394 */
}
void fn_00a79ee3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79ee3u, 6u, 0xfffffe988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 00a79ee3 LEA ECX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x00a79ee9u, 5u, 0xff989a35e9ull, 0x0ull);
    c->eip = 0xa79ee9u; recomp_jump(c, 0x403923u); return;  /* 00a79ee9 JMP 0x403923 */
}
void fn_00a79eee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79eeeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a79eee MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a79ef1u, 5u, 0xff98949ee9ull, 0x0ull);
    c->eip = 0xa79ef1u; recomp_jump(c, 0x403394u); return;  /* 00a79ef1 JMP 0x403394 */
}
void fn_00a79ef6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79ef6u, 6u, 0xfffffe788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe78u);  /* 00a79ef6 LEA ECX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x00a79efcu, 5u, 0xff989a22e9ull, 0x0ull);
    c->eip = 0xa79efcu; recomp_jump(c, 0x403923u); return;  /* 00a79efc JMP 0x403923 */
}
void fn_00a79f01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79f01u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a79f01 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a79f04u, 5u, 0xff98948be9ull, 0x0ull);
    c->eip = 0xa79f04u; recomp_jump(c, 0x403394u); return;  /* 00a79f04 JMP 0x403394 */
}
void fn_00a79f09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79f09u, 6u, 0xfffffe588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe58u);  /* 00a79f09 LEA ECX,dword ptr [EBP + -0x1a8] */
    s3_instruction(c, 0x00a79f0fu, 5u, 0xff989a0fe9ull, 0x0ull);
    c->eip = 0xa79f0fu; recomp_jump(c, 0x403923u); return;  /* 00a79f0f JMP 0x403923 */
}
void fn_00a79f14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79f14u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a79f14 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a79f17u, 5u, 0xff989478e9ull, 0x0ull);
    c->eip = 0xa79f17u; recomp_jump(c, 0x403394u); return;  /* 00a79f17 JMP 0x403394 */
}
void fn_00a79f1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79f1cu, 6u, 0xfffffe388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe38u);  /* 00a79f1c LEA ECX,dword ptr [EBP + -0x1c8] */
    s3_instruction(c, 0x00a79f22u, 5u, 0xff9899fce9ull, 0x0ull);
    c->eip = 0xa79f22u; recomp_jump(c, 0x403923u); return;  /* 00a79f22 JMP 0x403923 */
}
void fn_00a79f34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79f34u, 5u, 0x42822e68ull, 0x0ull);
    {   /* 00a79f34 PUSH 0x42822e */
        uint32_t v_ = 0x42822eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a79f39u, 2u, 0x346aull, 0x0ull);
    {   /* 00a79f39 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a79f3bu, 2u, 0x86aull, 0x0ull);
    {   /* 00a79f3b PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a79f3du, 6u, 0xfffffbd8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffbd8u);  /* 00a79f3d LEA EAX,dword ptr [EBP + -0x428] */
    s3_instruction(c, 0x00a79f43u, 1u, 0x50ull, 0x0ull);
    {   /* 00a79f43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a79f44u, 5u, 0xfffe714fe8ull, 0x0ull);
    {   /* 00a79f44 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa79f49u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a79f49u);
    s3_instruction(c, 0x00a79f49u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a79f49 RET */
}
void fn_00a79f4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79f4au, 6u, 0xfffffd788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd78u);  /* 00a79f4a LEA ECX,dword ptr [EBP + -0x288] */
    s3_instruction(c, 0x00a79f50u, 5u, 0xff9ae521e9ull, 0x0ull);
    c->eip = 0xa79f50u; recomp_jump(c, 0x428476u); return;  /* 00a79f50 JMP 0x428476 */
}
void fn_00a79f55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79f55u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a79f55 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a79f58u, 5u, 0xff9ae6c6e9ull, 0x0ull);
    c->eip = 0xa79f58u; recomp_jump(c, 0x428623u); return;  /* 00a79f58 JMP 0x428623 */
}
void fn_00a79f5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79f5du, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a79f5d LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a79f60u, 5u, 0xff9899bee9ull, 0x0ull);
    c->eip = 0xa79f60u; recomp_jump(c, 0x403923u); return;  /* 00a79f60 JMP 0x403923 */
}
void fn_00a79f65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79f65u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a79f65 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a79f6bu, 5u, 0xff9899b3e9ull, 0x0ull);
    c->eip = 0xa79f6bu; recomp_jump(c, 0x403923u); return;  /* 00a79f6b JMP 0x403923 */
}
void fn_00a79f70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79f70u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a79f70 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a79f73u, 5u, 0xff98941ce9ull, 0x0ull);
    c->eip = 0xa79f73u; recomp_jump(c, 0x403394u); return;  /* 00a79f73 JMP 0x403394 */
}
void fn_00a79f78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79f78u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a79f78 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a79f7eu, 5u, 0xff9899a0e9ull, 0x0ull);
    c->eip = 0xa79f7eu; recomp_jump(c, 0x403923u); return;  /* 00a79f7e JMP 0x403923 */
}
void fn_00a79f83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79f83u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a79f83 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a79f86u, 5u, 0xff9886a3e9ull, 0x0ull);
    c->eip = 0xa79f86u; recomp_jump(c, 0x40262eu); return;  /* 00a79f86 JMP 0x40262e */
}
void fn_00a79f8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79f8bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a79f8b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a79f8eu, 5u, 0xff9886cbe9ull, 0x0ull);
    c->eip = 0xa79f8eu; recomp_jump(c, 0x40265eu); return;  /* 00a79f8e JMP 0x40265e */
}
void fn_00a79f93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79f93u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a79f93 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a79f96u, 5u, 0xff988693e9ull, 0x0ull);
    c->eip = 0xa79f96u; recomp_jump(c, 0x40262eu); return;  /* 00a79f96 JMP 0x40262e */
}
void fn_00a79f9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79f9bu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a79f9b LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a79f9eu, 5u, 0xff989980e9ull, 0x0ull);
    c->eip = 0xa79f9eu; recomp_jump(c, 0x403923u); return;  /* 00a79f9e JMP 0x403923 */
}
void fn_00a79fa3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79fa3u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a79fa3 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a79fa6u, 5u, 0xff989978e9ull, 0x0ull);
    c->eip = 0xa79fa6u; recomp_jump(c, 0x403923u); return;  /* 00a79fa6 JMP 0x403923 */
}
void fn_00a79fab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79fabu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a79fab MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a79faeu, 5u, 0xff9893e1e9ull, 0x0ull);
    c->eip = 0xa79faeu; recomp_jump(c, 0x403394u); return;  /* 00a79fae JMP 0x403394 */
}
void fn_00a79fb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79fb3u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00a79fb3 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00a79fb9u, 5u, 0xff989965e9ull, 0x0ull);
    c->eip = 0xa79fb9u; recomp_jump(c, 0x403923u); return;  /* 00a79fb9 JMP 0x403923 */
}
void fn_00a79fbe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79fbeu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a79fbe LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a79fc1u, 5u, 0xff988668e9ull, 0x0ull);
    c->eip = 0xa79fc1u; recomp_jump(c, 0x40262eu); return;  /* 00a79fc1 JMP 0x40262e */
}
void fn_00a79fc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79fc6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a79fc6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a79fc9u, 5u, 0xff9893c6e9ull, 0x0ull);
    c->eip = 0xa79fc9u; recomp_jump(c, 0x403394u); return;  /* 00a79fc9 JMP 0x403394 */
}
void fn_00a79fce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79fceu, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00a79fce LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a79fd4u, 5u, 0xff98994ae9ull, 0x0ull);
    c->eip = 0xa79fd4u; recomp_jump(c, 0x403923u); return;  /* 00a79fd4 JMP 0x403923 */
}
void fn_00a79fd9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79fd9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a79fd9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a79fdcu, 5u, 0xff98864de9ull, 0x0ull);
    c->eip = 0xa79fdcu; recomp_jump(c, 0x40262eu); return;  /* 00a79fdc JMP 0x40262e */
}
void fn_00a79fe1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79fe1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a79fe1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a79fe4u, 5u, 0xff99a5dde9ull, 0x0ull);
    c->eip = 0xa79fe4u; recomp_jump(c, 0x4145c6u); return;  /* 00a79fe4 JMP 0x4145c6 */
}
void fn_00a79fe9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79fe9u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a79fe9 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a79fecu, 5u, 0xff98863de9ull, 0x0ull);
    c->eip = 0xa79fecu; recomp_jump(c, 0x40262eu); return;  /* 00a79fec JMP 0x40262e */
}
void fn_00a79ff1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79ff1u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a79ff1 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a79ff4u, 5u, 0xff99a5cde9ull, 0x0ull);
    c->eip = 0xa79ff4u; recomp_jump(c, 0x4145c6u); return;  /* 00a79ff4 JMP 0x4145c6 */
}
void fn_00a79ff9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a79ff9u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a79ff9 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a79ffcu, 5u, 0xff989922e9ull, 0x0ull);
    c->eip = 0xa79ffcu; recomp_jump(c, 0x403923u); return;  /* 00a79ffc JMP 0x403923 */
}
void fn_00a7a001(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a001u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a7a001 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a7a004u, 5u, 0xff98991ae9ull, 0x0ull);
    c->eip = 0xa7a004u; recomp_jump(c, 0x403923u); return;  /* 00a7a004 JMP 0x403923 */
}
void fn_00a7a014(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a014u, 3u, 0x244d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x24u);  /* 00a7a014 LEA ECX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x00a7a017u, 5u, 0xff988642e9ull, 0x0ull);
    c->eip = 0xa7a017u; recomp_jump(c, 0x40265eu); return;  /* 00a7a017 JMP 0x40265e */
}
void fn_00a7a01c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a01cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7a01c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7a01fu, 5u, 0xff98860ae9ull, 0x0ull);
    c->eip = 0xa7a01fu; recomp_jump(c, 0x40262eu); return;  /* 00a7a01f JMP 0x40262e */
}
void fn_00a7a030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a030u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7a030 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7a033u, 5u, 0xff98935ce9ull, 0x0ull);
    c->eip = 0xa7a033u; recomp_jump(c, 0x403394u); return;  /* 00a7a033 JMP 0x403394 */
}
void fn_00a7a038(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a038u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7a038 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7a03bu, 5u, 0xff9898e3e9ull, 0x0ull);
    c->eip = 0xa7a03bu; recomp_jump(c, 0x403923u); return;  /* 00a7a03b JMP 0x403923 */
}
void fn_00a7a040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a040u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7a040 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7a043u, 5u, 0xff9885e6e9ull, 0x0ull);
    c->eip = 0xa7a043u; recomp_jump(c, 0x40262eu); return;  /* 00a7a043 JMP 0x40262e */
}
void fn_00a7a048(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a048u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7a048 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7a04bu, 5u, 0xff99a576e9ull, 0x0ull);
    c->eip = 0xa7a04bu; recomp_jump(c, 0x4145c6u); return;  /* 00a7a04b JMP 0x4145c6 */
}
void fn_00a7a050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a050u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7a050 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7a053u, 5u, 0xff9885d6e9ull, 0x0ull);
    c->eip = 0xa7a053u; recomp_jump(c, 0x40262eu); return;  /* 00a7a053 JMP 0x40262e */
}
void fn_00a7a064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a064u, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 00a7a064 LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00a7a067u, 5u, 0xff99a55ae9ull, 0x0ull);
    c->eip = 0xa7a067u; recomp_jump(c, 0x4145c6u); return;  /* 00a7a067 JMP 0x4145c6 */
}
void fn_00a7a06c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a06cu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a7a06c LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a7a06fu, 5u, 0xff99a4c9e9ull, 0x0ull);
    c->eip = 0xa7a06fu; recomp_jump(c, 0x41453du); return;  /* 00a7a06f JMP 0x41453d */
}
void fn_00a7a074(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a074u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7a074 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7a077u, 5u, 0xff99a54ae9ull, 0x0ull);
    c->eip = 0xa7a077u; recomp_jump(c, 0x4145c6u); return;  /* 00a7a077 JMP 0x4145c6 */
}
void fn_00a7a07c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a07cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7a07c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7a07fu, 5u, 0xff9885dae9ull, 0x0ull);
    c->eip = 0xa7a07fu; recomp_jump(c, 0x40265eu); return;  /* 00a7a07f JMP 0x40265e */
}
void fn_00a7a084(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a084u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7a084 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7a087u, 5u, 0xff99a53ae9ull, 0x0ull);
    c->eip = 0xa7a087u; recomp_jump(c, 0x4145c6u); return;  /* 00a7a087 JMP 0x4145c6 */
}
void fn_00a7a08c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a08cu, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00a7a08c MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a7a08fu, 5u, 0xff99a4a9e9ull, 0x0ull);
    c->eip = 0xa7a08fu; recomp_jump(c, 0x41453du); return;  /* 00a7a08f JMP 0x41453d */
}
void fn_00a7a094(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a094u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7a094 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7a097u, 5u, 0xff989887e9ull, 0x0ull);
    c->eip = 0xa7a097u; recomp_jump(c, 0x403923u); return;  /* 00a7a097 JMP 0x403923 */
}
void fn_00a7a09c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a09cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7a09c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7a09fu, 5u, 0xff98987fe9ull, 0x0ull);
    c->eip = 0xa7a09fu; recomp_jump(c, 0x403923u); return;  /* 00a7a09f JMP 0x403923 */
}
void fn_00a7a0b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a0b0u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a7a0b0 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a7a0b3u, 5u, 0xff99a50ee9ull, 0x0ull);
    c->eip = 0xa7a0b3u; recomp_jump(c, 0x4145c6u); return;  /* 00a7a0b3 JMP 0x4145c6 */
}
void fn_00a7a0b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a0b8u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a7a0b8 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a7a0bbu, 5u, 0xff99a47de9ull, 0x0ull);
    c->eip = 0xa7a0bbu; recomp_jump(c, 0x41453du); return;  /* 00a7a0bb JMP 0x41453d */
}
void fn_00a7a0c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a0c0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7a0c0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7a0c3u, 5u, 0xff988596e9ull, 0x0ull);
    c->eip = 0xa7a0c3u; recomp_jump(c, 0x40265eu); return;  /* 00a7a0c3 JMP 0x40265e */
}
void fn_00a7a0c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a0c8u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a7a0c8 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a7a0cbu, 5u, 0xff989853e9ull, 0x0ull);
    c->eip = 0xa7a0cbu; recomp_jump(c, 0x403923u); return;  /* 00a7a0cb JMP 0x403923 */
}
void fn_00a7a0d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a0d0u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a7a0d0 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a7a0d3u, 5u, 0xff98984be9ull, 0x0ull);
    c->eip = 0xa7a0d3u; recomp_jump(c, 0x403923u); return;  /* 00a7a0d3 JMP 0x403923 */
}
void fn_00a7a0d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a0d8u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a7a0d8 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7a0dbu, 5u, 0xff9892b4e9ull, 0x0ull);
    c->eip = 0xa7a0dbu; recomp_jump(c, 0x403394u); return;  /* 00a7a0db JMP 0x403394 */
}
void fn_00a7a0e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a0e0u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a7a0e0 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a7a0e3u, 5u, 0xff98983be9ull, 0x0ull);
    c->eip = 0xa7a0e3u; recomp_jump(c, 0x403923u); return;  /* 00a7a0e3 JMP 0x403923 */
}
void fn_00a7a0e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a0e8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7a0e8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7a0ebu, 5u, 0xff99a479e9ull, 0x0ull);
    c->eip = 0xa7a0ebu; recomp_jump(c, 0x414569u); return;  /* 00a7a0eb JMP 0x414569 */
}
void fn_00a7a0f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a0f0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7a0f0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7a0f3u, 5u, 0xff988566e9ull, 0x0ull);
    c->eip = 0xa7a0f3u; recomp_jump(c, 0x40265eu); return;  /* 00a7a0f3 JMP 0x40265e */
}
void fn_00a7a0f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a0f8u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a7a0f8 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7a0fbu, 5u, 0xff99a4c6e9ull, 0x0ull);
    c->eip = 0xa7a0fbu; recomp_jump(c, 0x4145c6u); return;  /* 00a7a0fb JMP 0x4145c6 */
}
void fn_00a7a100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a100u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a7a100 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7a103u, 5u, 0xff99a435e9ull, 0x0ull);
    c->eip = 0xa7a103u; recomp_jump(c, 0x41453du); return;  /* 00a7a103 JMP 0x41453d */
}
void fn_00a7a108(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a108u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7a108 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7a10bu, 5u, 0xff99a4b6e9ull, 0x0ull);
    c->eip = 0xa7a10bu; recomp_jump(c, 0x4145c6u); return;  /* 00a7a10b JMP 0x4145c6 */
}
void fn_00a7a110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a110u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a7a110 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a7a113u, 5u, 0xff98980be9ull, 0x0ull);
    c->eip = 0xa7a113u; recomp_jump(c, 0x403923u); return;  /* 00a7a113 JMP 0x403923 */
}
void fn_00a7a118(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a118u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7a118 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7a11bu, 5u, 0xff989803e9ull, 0x0ull);
    c->eip = 0xa7a11bu; recomp_jump(c, 0x403923u); return;  /* 00a7a11b JMP 0x403923 */
}
void fn_00a7a12c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a12cu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a7a12c LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a7a12fu, 5u, 0xff99a492e9ull, 0x0ull);
    c->eip = 0xa7a12fu; recomp_jump(c, 0x4145c6u); return;  /* 00a7a12f JMP 0x4145c6 */
}
void fn_00a7a134(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a134u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a7a134 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a7a137u, 5u, 0xff99a401e9ull, 0x0ull);
    c->eip = 0xa7a137u; recomp_jump(c, 0x41453du); return;  /* 00a7a137 JMP 0x41453d */
}
void fn_00a7a13c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a13cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a7a13c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7a13fu, 5u, 0xff98851ae9ull, 0x0ull);
    c->eip = 0xa7a13fu; recomp_jump(c, 0x40265eu); return;  /* 00a7a13f JMP 0x40265e */
}
void fn_00a7a144(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a144u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7a144 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7a147u, 5u, 0xff988512e9ull, 0x0ull);
    c->eip = 0xa7a147u; recomp_jump(c, 0x40265eu); return;  /* 00a7a147 JMP 0x40265e */
}
void fn_00a7a14c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a14cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7a14c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7a14fu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a7a14f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7a152u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a7a152 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7a154u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a7a162; }  /* 00a7a154 JE 0xa7a162 */
    s3_instruction(c, 0x00a7a15au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7a15a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7a15du, 5u, 0xff9884fce9ull, 0x0ull);
    c->eip = 0xa7a15du; recomp_jump(c, 0x40265eu); return;  /* 00a7a15d JMP 0x40265e */
L_00a7a162: ;
    s3_instruction(c, 0x00a7a162u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7a162 RET */
}
void fn_00a7a163(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a163u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7a163 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7a166u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a7a166 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7a169u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a7a169 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7a16bu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a7a179; }  /* 00a7a16b JE 0xa7a179 */
    s3_instruction(c, 0x00a7a171u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a7a171 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a7a174u, 5u, 0xff9884e5e9ull, 0x0ull);
    c->eip = 0xa7a174u; recomp_jump(c, 0x40265eu); return;  /* 00a7a174 JMP 0x40265e */
L_00a7a179: ;
    s3_instruction(c, 0x00a7a179u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7a179 RET */
}
void fn_00a7a17a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a17au, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00a7a17a LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00a7a180u, 5u, 0xff98979ee9ull, 0x0ull);
    c->eip = 0xa7a180u; recomp_jump(c, 0x403923u); return;  /* 00a7a180 JMP 0x403923 */
}
void fn_00a7a185(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a185u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a7a185 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a7a188u, 5u, 0xff989796e9ull, 0x0ull);
    c->eip = 0xa7a188u; recomp_jump(c, 0x403923u); return;  /* 00a7a188 JMP 0x403923 */
}
void fn_00a7a18d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a18du, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00a7a18d MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a7a190u, 5u, 0xff9891ffe9ull, 0x0ull);
    c->eip = 0xa7a190u; recomp_jump(c, 0x403394u); return;  /* 00a7a190 JMP 0x403394 */
}
void fn_00a7a195(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a195u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00a7a195 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00a7a19bu, 5u, 0xff989783e9ull, 0x0ull);
    c->eip = 0xa7a19bu; recomp_jump(c, 0x403923u); return;  /* 00a7a19b JMP 0x403923 */
}
void fn_00a7a1a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a1a0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7a1a0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7a1a3u, 5u, 0xff99a3c1e9ull, 0x0ull);
    c->eip = 0xa7a1a3u; recomp_jump(c, 0x414569u); return;  /* 00a7a1a3 JMP 0x414569 */
}
void fn_00a7a1a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a1a8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7a1a8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7a1abu, 5u, 0xff9884aee9ull, 0x0ull);
    c->eip = 0xa7a1abu; recomp_jump(c, 0x40265eu); return;  /* 00a7a1ab JMP 0x40265e */
}
void fn_00a7a1b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a1b0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a7a1b0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7a1b3u, 5u, 0xff99a40ee9ull, 0x0ull);
    c->eip = 0xa7a1b3u; recomp_jump(c, 0x4145c6u); return;  /* 00a7a1b3 JMP 0x4145c6 */
}
void fn_00a7a1b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a1b8u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a7a1b8 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7a1bbu, 5u, 0xff99a37de9ull, 0x0ull);
    c->eip = 0xa7a1bbu; recomp_jump(c, 0x41453du); return;  /* 00a7a1bb JMP 0x41453d */
}
void fn_00a7a1c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a1c0u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a7a1c0 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a7a1c3u, 5u, 0xff99a3fee9ull, 0x0ull);
    c->eip = 0xa7a1c3u; recomp_jump(c, 0x4145c6u); return;  /* 00a7a1c3 JMP 0x4145c6 */
}
void fn_00a7a1c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a1c8u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a7a1c8 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a7a1cbu, 5u, 0xff989753e9ull, 0x0ull);
    c->eip = 0xa7a1cbu; recomp_jump(c, 0x403923u); return;  /* 00a7a1cb JMP 0x403923 */
}
void fn_00a7a1d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a1d0u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a7a1d0 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a7a1d3u, 5u, 0xff98974be9ull, 0x0ull);
    c->eip = 0xa7a1d3u; recomp_jump(c, 0x403923u); return;  /* 00a7a1d3 JMP 0x403923 */
}
void fn_00a7a1d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a1d8u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a7a1d8 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a7a1deu, 5u, 0xff989740e9ull, 0x0ull);
    c->eip = 0xa7a1deu; recomp_jump(c, 0x403923u); return;  /* 00a7a1de JMP 0x403923 */
}
void fn_00a7a1e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a1e3u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00a7a1e3 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00a7a1e9u, 5u, 0xff989735e9ull, 0x0ull);
    c->eip = 0xa7a1e9u; recomp_jump(c, 0x403923u); return;  /* 00a7a1e9 JMP 0x403923 */
}
void fn_00a7a1ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a1eeu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a7a1ee LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a7a1f1u, 5u, 0xff98972de9ull, 0x0ull);
    c->eip = 0xa7a1f1u; recomp_jump(c, 0x403923u); return;  /* 00a7a1f1 JMP 0x403923 */
}
void fn_00a7a1f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a1f6u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a7a1f6 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a7a1fcu, 5u, 0xff989722e9ull, 0x0ull);
    c->eip = 0xa7a1fcu; recomp_jump(c, 0x403923u); return;  /* 00a7a1fc JMP 0x403923 */
}
void fn_00a7a201(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a201u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7a201 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7a204u, 5u, 0xff98971ae9ull, 0x0ull);
    c->eip = 0xa7a204u; recomp_jump(c, 0x403923u); return;  /* 00a7a204 JMP 0x403923 */
}
void fn_00a7a209(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a209u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00a7a209 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a7a20fu, 5u, 0xff98970fe9ull, 0x0ull);
    c->eip = 0xa7a20fu; recomp_jump(c, 0x403923u); return;  /* 00a7a20f JMP 0x403923 */
}
void fn_00a7a220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a220u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a7a220 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a7a223u, 5u, 0xff99a39ee9ull, 0x0ull);
    c->eip = 0xa7a223u; recomp_jump(c, 0x4145c6u); return;  /* 00a7a223 JMP 0x4145c6 */
}
void fn_00a7a228(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a228u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a7a228 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a7a22bu, 5u, 0xff99a30de9ull, 0x0ull);
    c->eip = 0xa7a22bu; recomp_jump(c, 0x41453du); return;  /* 00a7a22b JMP 0x41453d */
}
void fn_00a7a230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a230u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7a230 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7a233u, 5u, 0xff988426e9ull, 0x0ull);
    c->eip = 0xa7a233u; recomp_jump(c, 0x40265eu); return;  /* 00a7a233 JMP 0x40265e */
}
void fn_00a7a238(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a238u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7a238 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7a23bu, 5u, 0xff99a386e9ull, 0x0ull);
    c->eip = 0xa7a23bu; recomp_jump(c, 0x4145c6u); return;  /* 00a7a23b JMP 0x4145c6 */
}
void fn_00a7a240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a240u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7a240 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7a243u, 5u, 0xff99a2f5e9ull, 0x0ull);
    c->eip = 0xa7a243u; recomp_jump(c, 0x41453du); return;  /* 00a7a243 JMP 0x41453d */
}
void fn_00a7a248(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a248u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a7a248 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a7a24bu, 5u, 0xff99a376e9ull, 0x0ull);
    c->eip = 0xa7a24bu; recomp_jump(c, 0x4145c6u); return;  /* 00a7a24b JMP 0x4145c6 */
}
void fn_00a7a250(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a250u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7a250 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7a253u, 5u, 0xff9896cbe9ull, 0x0ull);
    c->eip = 0xa7a253u; recomp_jump(c, 0x403923u); return;  /* 00a7a253 JMP 0x403923 */
}
void fn_00a7a258(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a258u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7a258 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7a25bu, 5u, 0xff9896c3e9ull, 0x0ull);
    c->eip = 0xa7a25bu; recomp_jump(c, 0x403923u); return;  /* 00a7a25b JMP 0x403923 */
}
void fn_00a7a26c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a26cu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a7a26c LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a7a26fu, 5u, 0xff99a352e9ull, 0x0ull);
    c->eip = 0xa7a26fu; recomp_jump(c, 0x4145c6u); return;  /* 00a7a26f JMP 0x4145c6 */
}
void fn_00a7a274(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a274u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a7a274 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a7a277u, 5u, 0xff99a2c1e9ull, 0x0ull);
    c->eip = 0xa7a277u; recomp_jump(c, 0x41453du); return;  /* 00a7a277 JMP 0x41453d */
}
void fn_00a7a27c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a27cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7a27c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7a27fu, 5u, 0xff9883dae9ull, 0x0ull);
    c->eip = 0xa7a27fu; recomp_jump(c, 0x40265eu); return;  /* 00a7a27f JMP 0x40265e */
}
void fn_00a7a284(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a284u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7a284 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7a287u, 5u, 0xff99a33ae9ull, 0x0ull);
    c->eip = 0xa7a287u; recomp_jump(c, 0x4145c6u); return;  /* 00a7a287 JMP 0x4145c6 */
}
void fn_00a7a28c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a28cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7a28c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7a28fu, 5u, 0xff99a2a9e9ull, 0x0ull);
    c->eip = 0xa7a28fu; recomp_jump(c, 0x41453du); return;  /* 00a7a28f JMP 0x41453d */
}
void fn_00a7a294(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a294u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a7a294 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a7a297u, 5u, 0xff99a32ae9ull, 0x0ull);
    c->eip = 0xa7a297u; recomp_jump(c, 0x4145c6u); return;  /* 00a7a297 JMP 0x4145c6 */
}
void fn_00a7a29c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a29cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7a29c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7a29fu, 5u, 0xff98967fe9ull, 0x0ull);
    c->eip = 0xa7a29fu; recomp_jump(c, 0x403923u); return;  /* 00a7a29f JMP 0x403923 */
}
void fn_00a7a2a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a2a4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7a2a4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7a2a7u, 5u, 0xff989677e9ull, 0x0ull);
    c->eip = 0xa7a2a7u; recomp_jump(c, 0x403923u); return;  /* 00a7a2a7 JMP 0x403923 */
}
void fn_00a7a2ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a2acu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7a2ac MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7a2afu, 5u, 0xff99a312e9ull, 0x0ull);
    c->eip = 0xa7a2afu; recomp_jump(c, 0x4145c6u); return;  /* 00a7a2af JMP 0x4145c6 */
}
void fn_00a7a2b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a2b4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7a2b4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7a2b7u, 5u, 0xff99a281e9ull, 0x0ull);
    c->eip = 0xa7a2b7u; recomp_jump(c, 0x41453du); return;  /* 00a7a2b7 JMP 0x41453d */
}
void fn_00a7a2bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a2bcu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a7a2bc LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a7a2bfu, 5u, 0xff99a302e9ull, 0x0ull);
    c->eip = 0xa7a2bfu; recomp_jump(c, 0x4145c6u); return;  /* 00a7a2bf JMP 0x4145c6 */
}
void fn_00a7a2c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a2c4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7a2c4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7a2c7u, 5u, 0xff989657e9ull, 0x0ull);
    c->eip = 0xa7a2c7u; recomp_jump(c, 0x403923u); return;  /* 00a7a2c7 JMP 0x403923 */
}
void fn_00a7a2cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a2ccu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7a2cc LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7a2cfu, 5u, 0xff98964fe9ull, 0x0ull);
    c->eip = 0xa7a2cfu; recomp_jump(c, 0x403923u); return;  /* 00a7a2cf JMP 0x403923 */
}
void fn_00a7a2e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a2e0u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a7a2e0 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a7a2e3u, 5u, 0xff99a2dee9ull, 0x0ull);
    c->eip = 0xa7a2e3u; recomp_jump(c, 0x4145c6u); return;  /* 00a7a2e3 JMP 0x4145c6 */
}
void fn_00a7a2e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a2e8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a7a2e8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a7a2ebu, 5u, 0xff99a24de9ull, 0x0ull);
    c->eip = 0xa7a2ebu; recomp_jump(c, 0x41453du); return;  /* 00a7a2eb JMP 0x41453d */
}
void fn_00a7a2f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a2f0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7a2f0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7a2f3u, 5u, 0xff988366e9ull, 0x0ull);
    c->eip = 0xa7a2f3u; recomp_jump(c, 0x40265eu); return;  /* 00a7a2f3 JMP 0x40265e */
}
void fn_00a7a2f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a2f8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7a2f8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7a2fbu, 5u, 0xff99a2c6e9ull, 0x0ull);
    c->eip = 0xa7a2fbu; recomp_jump(c, 0x4145c6u); return;  /* 00a7a2fb JMP 0x4145c6 */
}
void fn_00a7a300(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a300u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a7a300 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7a303u, 5u, 0xff99a2bee9ull, 0x0ull);
    c->eip = 0xa7a303u; recomp_jump(c, 0x4145c6u); return;  /* 00a7a303 JMP 0x4145c6 */
}
void fn_00a7a308(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a308u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7a308 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7a30bu, 5u, 0xff99a22de9ull, 0x0ull);
    c->eip = 0xa7a30bu; recomp_jump(c, 0x41453du); return;  /* 00a7a30b JMP 0x41453d */
}
void fn_00a7a310(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a310u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a7a310 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a7a313u, 5u, 0xff98960be9ull, 0x0ull);
    c->eip = 0xa7a313u; recomp_jump(c, 0x403923u); return;  /* 00a7a313 JMP 0x403923 */
}
void fn_00a7a318(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a318u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7a318 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7a31bu, 5u, 0xff989603e9ull, 0x0ull);
    c->eip = 0xa7a31bu; recomp_jump(c, 0x403923u); return;  /* 00a7a31b JMP 0x403923 */
}
void fn_00a7a320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a320u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7a320 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7a323u, 5u, 0xff99a29ee9ull, 0x0ull);
    c->eip = 0xa7a323u; recomp_jump(c, 0x4145c6u); return;  /* 00a7a323 JMP 0x4145c6 */
}
void fn_00a7a328(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a328u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a7a328 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7a32bu, 5u, 0xff99a20de9ull, 0x0ull);
    c->eip = 0xa7a32bu; recomp_jump(c, 0x41453du); return;  /* 00a7a32b JMP 0x41453d */
}
void fn_00a7a330(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a330u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a7a330 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a7a333u, 5u, 0xff9895ebe9ull, 0x0ull);
    c->eip = 0xa7a333u; recomp_jump(c, 0x403923u); return;  /* 00a7a333 JMP 0x403923 */
}
void fn_00a7a338(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a338u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a7a338 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a7a33eu, 5u, 0xff9895e0e9ull, 0x0ull);
    c->eip = 0xa7a33eu; recomp_jump(c, 0x403923u); return;  /* 00a7a33e JMP 0x403923 */
}
void fn_00a7a343(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a343u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7a343 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7a346u, 5u, 0xff99a27be9ull, 0x0ull);
    c->eip = 0xa7a346u; recomp_jump(c, 0x4145c6u); return;  /* 00a7a346 JMP 0x4145c6 */
}
void fn_00a7a34b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a34bu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a7a34b MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7a34eu, 5u, 0xff99a1eae9ull, 0x0ull);
    c->eip = 0xa7a34eu; recomp_jump(c, 0x41453du); return;  /* 00a7a34e JMP 0x41453d */
}
void fn_00a7a353(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a353u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a7a353 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a7a356u, 5u, 0xff9895c8e9ull, 0x0ull);
    c->eip = 0xa7a356u; recomp_jump(c, 0x403923u); return;  /* 00a7a356 JMP 0x403923 */
}
void fn_00a7a35b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a35bu, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00a7a35b LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00a7a361u, 5u, 0xff9895bde9ull, 0x0ull);
    c->eip = 0xa7a361u; recomp_jump(c, 0x403923u); return;  /* 00a7a361 JMP 0x403923 */
}
void fn_00a7a366(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a366u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7a366 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7a369u, 5u, 0xff99a258e9ull, 0x0ull);
    c->eip = 0xa7a369u; recomp_jump(c, 0x4145c6u); return;  /* 00a7a369 JMP 0x4145c6 */
}
void fn_00a7a36e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a36eu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a7a36e MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7a371u, 5u, 0xff99a1c7e9ull, 0x0ull);
    c->eip = 0xa7a371u; recomp_jump(c, 0x41453du); return;  /* 00a7a371 JMP 0x41453d */
}
void fn_00a7a376(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a376u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a7a376 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a7a37cu, 5u, 0xff9895a2e9ull, 0x0ull);
    c->eip = 0xa7a37cu; recomp_jump(c, 0x403923u); return;  /* 00a7a37c JMP 0x403923 */
}
void fn_00a7a381(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a381u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a7a381 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a7a384u, 5u, 0xff98959ae9ull, 0x0ull);
    c->eip = 0xa7a384u; recomp_jump(c, 0x403923u); return;  /* 00a7a384 JMP 0x403923 */
}
void fn_00a7a389(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a389u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7a389 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7a38cu, 5u, 0xff99a235e9ull, 0x0ull);
    c->eip = 0xa7a38cu; recomp_jump(c, 0x4145c6u); return;  /* 00a7a38c JMP 0x4145c6 */
}
void fn_00a7a391(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a391u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a7a391 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7a394u, 5u, 0xff99a1a4e9ull, 0x0ull);
    c->eip = 0xa7a394u; recomp_jump(c, 0x41453du); return;  /* 00a7a394 JMP 0x41453d */
}
void fn_00a7a399(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a399u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00a7a399 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00a7a39fu, 5u, 0xff98957fe9ull, 0x0ull);
    c->eip = 0xa7a39fu; recomp_jump(c, 0x403923u); return;  /* 00a7a39f JMP 0x403923 */
}
void fn_00a7a3a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a3a4u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00a7a3a4 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a7a3aau, 5u, 0xff989574e9ull, 0x0ull);
    c->eip = 0xa7a3aau; recomp_jump(c, 0x403923u); return;  /* 00a7a3aa JMP 0x403923 */
}
void fn_00a7a3bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a3bcu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a7a3bc LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a7a3bfu, 5u, 0xff99a202e9ull, 0x0ull);
    c->eip = 0xa7a3bfu; recomp_jump(c, 0x4145c6u); return;  /* 00a7a3bf JMP 0x4145c6 */
}
void fn_00a7a3c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a3c4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a7a3c4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a7a3c7u, 5u, 0xff99a171e9ull, 0x0ull);
    c->eip = 0xa7a3c7u; recomp_jump(c, 0x41453du); return;  /* 00a7a3c7 JMP 0x41453d */
}
void fn_00a7a3cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a3ccu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7a3cc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7a3cfu, 5u, 0xff98828ae9ull, 0x0ull);
    c->eip = 0xa7a3cfu; recomp_jump(c, 0x40265eu); return;  /* 00a7a3cf JMP 0x40265e */
}
void fn_00a7a3d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a3d4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a7a3d4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7a3d7u, 5u, 0xff99a1eae9ull, 0x0ull);
    c->eip = 0xa7a3d7u; recomp_jump(c, 0x4145c6u); return;  /* 00a7a3d7 JMP 0x4145c6 */
}
void fn_00a7a3dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a3dcu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7a3dc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7a3dfu, 5u, 0xff99a159e9ull, 0x0ull);
    c->eip = 0xa7a3dfu; recomp_jump(c, 0x41453du); return;  /* 00a7a3df JMP 0x41453d */
}
void fn_00a7a3e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a3e4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7a3e4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7a3e7u, 5u, 0xff99a1dae9ull, 0x0ull);
    c->eip = 0xa7a3e7u; recomp_jump(c, 0x4145c6u); return;  /* 00a7a3e7 JMP 0x4145c6 */
}
void fn_00a7a3ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a3ecu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7a3ec LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7a3efu, 5u, 0xff98952fe9ull, 0x0ull);
    c->eip = 0xa7a3efu; recomp_jump(c, 0x403923u); return;  /* 00a7a3ef JMP 0x403923 */
}
void fn_00a7a3f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a3f4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7a3f4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7a3f7u, 5u, 0xff989527e9ull, 0x0ull);
    c->eip = 0xa7a3f7u; recomp_jump(c, 0x403923u); return;  /* 00a7a3f7 JMP 0x403923 */
}
void fn_00a7a408(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a408u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a7a408 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a7a40bu, 5u, 0xff99a1b6e9ull, 0x0ull);
    c->eip = 0xa7a40bu; recomp_jump(c, 0x4145c6u); return;  /* 00a7a40b JMP 0x4145c6 */
}
void fn_00a7a410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a410u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a7a410 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a7a413u, 5u, 0xff99a125e9ull, 0x0ull);
    c->eip = 0xa7a413u; recomp_jump(c, 0x41453du); return;  /* 00a7a413 JMP 0x41453d */
}
void fn_00a7a418(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a418u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7a418 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7a41bu, 5u, 0xff98823ee9ull, 0x0ull);
    c->eip = 0xa7a41bu; recomp_jump(c, 0x40265eu); return;  /* 00a7a41b JMP 0x40265e */
}
void fn_00a7a420(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a420u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7a420 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7a423u, 5u, 0xff99a19ee9ull, 0x0ull);
    c->eip = 0xa7a423u; recomp_jump(c, 0x4145c6u); return;  /* 00a7a423 JMP 0x4145c6 */
}
void fn_00a7a428(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a428u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7a428 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7a42bu, 5u, 0xff99a10de9ull, 0x0ull);
    c->eip = 0xa7a42bu; recomp_jump(c, 0x41453du); return;  /* 00a7a42b JMP 0x41453d */
}
void fn_00a7a430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a430u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a7a430 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a7a433u, 5u, 0xff99a18ee9ull, 0x0ull);
    c->eip = 0xa7a433u; recomp_jump(c, 0x4145c6u); return;  /* 00a7a433 JMP 0x4145c6 */
}
void fn_00a7a438(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a438u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7a438 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7a43bu, 5u, 0xff9894e3e9ull, 0x0ull);
    c->eip = 0xa7a43bu; recomp_jump(c, 0x403923u); return;  /* 00a7a43b JMP 0x403923 */
}
void fn_00a7a440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a440u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7a440 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7a443u, 5u, 0xff9894dbe9ull, 0x0ull);
    c->eip = 0xa7a443u; recomp_jump(c, 0x403923u); return;  /* 00a7a443 JMP 0x403923 */
}
void fn_00a7a454(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a454u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a7a454 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a7a457u, 5u, 0xff99a16ae9ull, 0x0ull);
    c->eip = 0xa7a457u; recomp_jump(c, 0x4145c6u); return;  /* 00a7a457 JMP 0x4145c6 */
}
void fn_00a7a45c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a45cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a7a45c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a7a45fu, 5u, 0xff99a0d9e9ull, 0x0ull);
    c->eip = 0xa7a45fu; recomp_jump(c, 0x41453du); return;  /* 00a7a45f JMP 0x41453d */
}
void fn_00a7a464(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a464u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7a464 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7a467u, 5u, 0xff9881f2e9ull, 0x0ull);
    c->eip = 0xa7a467u; recomp_jump(c, 0x40265eu); return;  /* 00a7a467 JMP 0x40265e */
}
void fn_00a7a46c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a46cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7a46c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7a46fu, 5u, 0xff9881eae9ull, 0x0ull);
    c->eip = 0xa7a46fu; recomp_jump(c, 0x40265eu); return;  /* 00a7a46f JMP 0x40265e */
}
void fn_00a7a474(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a474u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7a474 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7a477u, 5u, 0xff9881e2e9ull, 0x0ull);
    c->eip = 0xa7a477u; recomp_jump(c, 0x40265eu); return;  /* 00a7a477 JMP 0x40265e */
}
void fn_00a7a47c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a47cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7a47c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7a47fu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a7a47f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7a482u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a7a482 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7a484u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a7a492; }  /* 00a7a484 JE 0xa7a492 */
    s3_instruction(c, 0x00a7a48au, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7a48a LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7a48du, 5u, 0xff9881cce9ull, 0x0ull);
    c->eip = 0xa7a48du; recomp_jump(c, 0x40265eu); return;  /* 00a7a48d JMP 0x40265e */
L_00a7a492: ;
    s3_instruction(c, 0x00a7a492u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7a492 RET */
}
void fn_00a7a493(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a493u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7a493 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7a496u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a7a496 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7a499u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a7a499 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7a49bu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a7a4a9; }  /* 00a7a49b JE 0xa7a4a9 */
    s3_instruction(c, 0x00a7a4a1u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7a4a1 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7a4a4u, 5u, 0xff9881b5e9ull, 0x0ull);
    c->eip = 0xa7a4a4u; recomp_jump(c, 0x40265eu); return;  /* 00a7a4a4 JMP 0x40265e */
L_00a7a4a9: ;
    s3_instruction(c, 0x00a7a4a9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7a4a9 RET */
}
void fn_00a7a4aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a4aau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7a4aa MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7a4adu, 3u, 0x4e083ull, 0x0ull);
    {   /* 00a7a4ad AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7a4b0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a7a4b0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7a4b2u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a7a4c0; }  /* 00a7a4b2 JE 0xa7a4c0 */
    s3_instruction(c, 0x00a7a4b8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7a4b8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7a4bbu, 5u, 0xff98819ee9ull, 0x0ull);
    c->eip = 0xa7a4bbu; recomp_jump(c, 0x40265eu); return;  /* 00a7a4bb JMP 0x40265e */
L_00a7a4c0: ;
    s3_instruction(c, 0x00a7a4c0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7a4c0 RET */
}
void fn_00a7a4c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a4c1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7a4c1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7a4c4u, 3u, 0x8e083ull, 0x0ull);
    {   /* 00a7a4c4 AND EAX,0x8 */
        uint32_t r_ = (c->r[0] & 0x8u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7a4c7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a7a4c7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7a4c9u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a7a4d7; }  /* 00a7a4c9 JE 0xa7a4d7 */
    s3_instruction(c, 0x00a7a4cfu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a7a4cf LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a7a4d2u, 5u, 0xff988187e9ull, 0x0ull);
    c->eip = 0xa7a4d2u; recomp_jump(c, 0x40265eu); return;  /* 00a7a4d2 JMP 0x40265e */
L_00a7a4d7: ;
    s3_instruction(c, 0x00a7a4d7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7a4d7 RET */
}
void fn_00a7a4d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a4d8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7a4d8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7a4dbu, 5u, 0xff98817ee9ull, 0x0ull);
    c->eip = 0xa7a4dbu; recomp_jump(c, 0x40265eu); return;  /* 00a7a4db JMP 0x40265e */
}
void fn_00a7a4e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a4e0u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a7a4e0 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7a4e3u, 5u, 0xff99a0dee9ull, 0x0ull);
    c->eip = 0xa7a4e3u; recomp_jump(c, 0x4145c6u); return;  /* 00a7a4e3 JMP 0x4145c6 */
}
void fn_00a7a4e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a4e8u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a7a4e8 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7a4ebu, 5u, 0xff99a04de9ull, 0x0ull);
    c->eip = 0xa7a4ebu; recomp_jump(c, 0x41453du); return;  /* 00a7a4eb JMP 0x41453d */
}
void fn_00a7a4f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a4f0u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a7a4f0 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a7a4f3u, 5u, 0xff99a0cee9ull, 0x0ull);
    c->eip = 0xa7a4f3u; recomp_jump(c, 0x4145c6u); return;  /* 00a7a4f3 JMP 0x4145c6 */
}
void fn_00a7a4f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a4f8u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a7a4f8 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a7a4fbu, 5u, 0xff989423e9ull, 0x0ull);
    c->eip = 0xa7a4fbu; recomp_jump(c, 0x403923u); return;  /* 00a7a4fb JMP 0x403923 */
}
void fn_00a7a500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a500u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a7a500 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a7a503u, 5u, 0xff98941be9ull, 0x0ull);
    c->eip = 0xa7a503u; recomp_jump(c, 0x403923u); return;  /* 00a7a503 JMP 0x403923 */
}
void fn_00a7a508(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a508u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7a508 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7a50bu, 5u, 0xff98814ee9ull, 0x0ull);
    c->eip = 0xa7a50bu; recomp_jump(c, 0x40265eu); return;  /* 00a7a50b JMP 0x40265e */
}
void fn_00a7a510(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a510u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a7a510 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7a513u, 5u, 0xff99a0aee9ull, 0x0ull);
    c->eip = 0xa7a513u; recomp_jump(c, 0x4145c6u); return;  /* 00a7a513 JMP 0x4145c6 */
}
void fn_00a7a518(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a518u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a7a518 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7a51bu, 5u, 0xff99a01de9ull, 0x0ull);
    c->eip = 0xa7a51bu; recomp_jump(c, 0x41453du); return;  /* 00a7a51b JMP 0x41453d */
}
void fn_00a7a520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a520u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a7a520 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a7a523u, 5u, 0xff9893fbe9ull, 0x0ull);
    c->eip = 0xa7a523u; recomp_jump(c, 0x403923u); return;  /* 00a7a523 JMP 0x403923 */
}
void fn_00a7a528(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a528u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a7a528 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7a52bu, 5u, 0xff9893f3e9ull, 0x0ull);
    c->eip = 0xa7a52bu; recomp_jump(c, 0x403923u); return;  /* 00a7a52b JMP 0x403923 */
}
void fn_00a7a53c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a53cu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a7a53c LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a7a53fu, 5u, 0xff999ff9e9ull, 0x0ull);
    c->eip = 0xa7a53fu; recomp_jump(c, 0x41453du); return;  /* 00a7a53f JMP 0x41453d */
}
void fn_00a7a544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a544u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7a544 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7a547u, 5u, 0xff988112e9ull, 0x0ull);
    c->eip = 0xa7a547u; recomp_jump(c, 0x40265eu); return;  /* 00a7a547 JMP 0x40265e */
}
void fn_00a7a54c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a54cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a7a54c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a7a54fu, 5u, 0xff98810ae9ull, 0x0ull);
    c->eip = 0xa7a54fu; recomp_jump(c, 0x40265eu); return;  /* 00a7a54f JMP 0x40265e */
}
void fn_00a7a554(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a554u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7a554 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7a557u, 5u, 0xff988102e9ull, 0x0ull);
    c->eip = 0xa7a557u; recomp_jump(c, 0x40265eu); return;  /* 00a7a557 JMP 0x40265e */
}
void fn_00a7a55c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a55cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a7a55c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7a55fu, 5u, 0xff9880fae9ull, 0x0ull);
    c->eip = 0xa7a55fu; recomp_jump(c, 0x40265eu); return;  /* 00a7a55f JMP 0x40265e */
}
void fn_00a7a564(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a564u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a7a564 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a7a567u, 5u, 0xff9880f2e9ull, 0x0ull);
    c->eip = 0xa7a567u; recomp_jump(c, 0x40265eu); return;  /* 00a7a567 JMP 0x40265e */
}
void fn_00a7a56c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a56cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7a56c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7a56fu, 5u, 0xff9880eae9ull, 0x0ull);
    c->eip = 0xa7a56fu; recomp_jump(c, 0x40265eu); return;  /* 00a7a56f JMP 0x40265e */
}
void fn_00a7a574(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a574u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7a574 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7a577u, 5u, 0xff9880e2e9ull, 0x0ull);
    c->eip = 0xa7a577u; recomp_jump(c, 0x40265eu); return;  /* 00a7a577 JMP 0x40265e */
}
void fn_00a7a57c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a57cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7a57c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7a57fu, 5u, 0xff9880dae9ull, 0x0ull);
    c->eip = 0xa7a57fu; recomp_jump(c, 0x40265eu); return;  /* 00a7a57f JMP 0x40265e */
}
void fn_00a7a584(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a584u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7a584 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7a587u, 5u, 0xff9880d2e9ull, 0x0ull);
    c->eip = 0xa7a587u; recomp_jump(c, 0x40265eu); return;  /* 00a7a587 JMP 0x40265e */
}
void fn_00a7a58c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a58cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7a58c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7a58fu, 5u, 0xff9880cae9ull, 0x0ull);
    c->eip = 0xa7a58fu; recomp_jump(c, 0x40265eu); return;  /* 00a7a58f JMP 0x40265e */
}
void fn_00a7a594(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a594u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a7a594 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a7a597u, 5u, 0xff9880c2e9ull, 0x0ull);
    c->eip = 0xa7a597u; recomp_jump(c, 0x40265eu); return;  /* 00a7a597 JMP 0x40265e */
}
void fn_00a7a59c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a59cu, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a7a59c MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7a59fu, 5u, 0xff99a022e9ull, 0x0ull);
    c->eip = 0xa7a59fu; recomp_jump(c, 0x4145c6u); return;  /* 00a7a59f JMP 0x4145c6 */
}
void fn_00a7a5a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a5a4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7a5a4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7a5a7u, 5u, 0xff999f91e9ull, 0x0ull);
    c->eip = 0xa7a5a7u; recomp_jump(c, 0x41453du); return;  /* 00a7a5a7 JMP 0x41453d */
}
void fn_00a7a5ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a5acu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7a5ac LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7a5afu, 5u, 0xff99a012e9ull, 0x0ull);
    c->eip = 0xa7a5afu; recomp_jump(c, 0x4145c6u); return;  /* 00a7a5af JMP 0x4145c6 */
}
void fn_00a7a5b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a5b4u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a7a5b4 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a7a5bau, 5u, 0xff989364e9ull, 0x0ull);
    c->eip = 0xa7a5bau; recomp_jump(c, 0x403923u); return;  /* 00a7a5ba JMP 0x403923 */
}
void fn_00a7a5bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a5bfu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a7a5bf LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a7a5c5u, 5u, 0xff989359e9ull, 0x0ull);
    c->eip = 0xa7a5c5u; recomp_jump(c, 0x403923u); return;  /* 00a7a5c5 JMP 0x403923 */
}
void fn_00a7a5ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a5cau, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7a5ca LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7a5cdu, 5u, 0xff98808ce9ull, 0x0ull);
    c->eip = 0xa7a5cdu; recomp_jump(c, 0x40265eu); return;  /* 00a7a5cd JMP 0x40265e */
}
void fn_00a7a5d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a5d2u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7a5d2 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7a5d5u, 5u, 0xff999fece9ull, 0x0ull);
    c->eip = 0xa7a5d5u; recomp_jump(c, 0x4145c6u); return;  /* 00a7a5d5 JMP 0x4145c6 */
}
void fn_00a7a5da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a5dau, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a7a5da MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7a5ddu, 5u, 0xff999f5be9ull, 0x0ull);
    c->eip = 0xa7a5ddu; recomp_jump(c, 0x41453du); return;  /* 00a7a5dd JMP 0x41453d */
}
void fn_00a7a5e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a5e2u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00a7a5e2 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00a7a5e8u, 5u, 0xff989336e9ull, 0x0ull);
    c->eip = 0xa7a5e8u; recomp_jump(c, 0x403923u); return;  /* 00a7a5e8 JMP 0x403923 */
}
void fn_00a7a5ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a5edu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a7a5ed LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a7a5f3u, 5u, 0xff98932be9ull, 0x0ull);
    c->eip = 0xa7a5f3u; recomp_jump(c, 0x403923u); return;  /* 00a7a5f3 JMP 0x403923 */
}
void fn_00a7a5f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a5f8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a7a5f8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a7a5fbu, 5u, 0xff98805ee9ull, 0x0ull);
    c->eip = 0xa7a5fbu; recomp_jump(c, 0x40265eu); return;  /* 00a7a5fb JMP 0x40265e */
}
void fn_00a7a600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a600u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7a600 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7a603u, 5u, 0xff999fbee9ull, 0x0ull);
    c->eip = 0xa7a603u; recomp_jump(c, 0x4145c6u); return;  /* 00a7a603 JMP 0x4145c6 */
}
void fn_00a7a608(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a608u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a7a608 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7a60bu, 5u, 0xff999f2de9ull, 0x0ull);
    c->eip = 0xa7a60bu; recomp_jump(c, 0x41453du); return;  /* 00a7a60b JMP 0x41453d */
}
void fn_00a7a610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a610u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a7a610 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a7a613u, 5u, 0xff98930be9ull, 0x0ull);
    c->eip = 0xa7a613u; recomp_jump(c, 0x403923u); return;  /* 00a7a613 JMP 0x403923 */
}
void fn_00a7a618(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a618u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a7a618 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a7a61bu, 5u, 0xff989303e9ull, 0x0ull);
    c->eip = 0xa7a61bu; recomp_jump(c, 0x403923u); return;  /* 00a7a61b JMP 0x403923 */
}
void fn_00a7a62c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a62cu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a7a62c LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a7a62fu, 5u, 0xff999f92e9ull, 0x0ull);
    c->eip = 0xa7a62fu; recomp_jump(c, 0x4145c6u); return;  /* 00a7a62f JMP 0x4145c6 */
}
void fn_00a7a634(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a634u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a7a634 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a7a637u, 5u, 0xff999f01e9ull, 0x0ull);
    c->eip = 0xa7a637u; recomp_jump(c, 0x41453du); return;  /* 00a7a637 JMP 0x41453d */
}
void fn_00a7a63c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a63cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7a63c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7a63fu, 5u, 0xff98801ae9ull, 0x0ull);
    c->eip = 0xa7a63fu; recomp_jump(c, 0x40265eu); return;  /* 00a7a63f JMP 0x40265e */
}
void fn_00a7a644(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a644u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7a644 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7a647u, 5u, 0xff988012e9ull, 0x0ull);
    c->eip = 0xa7a647u; recomp_jump(c, 0x40265eu); return;  /* 00a7a647 JMP 0x40265e */
}
void fn_00a7a64c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a64cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a7a64c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7a64fu, 5u, 0xff999f72e9ull, 0x0ull);
    c->eip = 0xa7a64fu; recomp_jump(c, 0x4145c6u); return;  /* 00a7a64f JMP 0x4145c6 */
}
void fn_00a7a654(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a654u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a7a654 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7a657u, 5u, 0xff999ee1e9ull, 0x0ull);
    c->eip = 0xa7a657u; recomp_jump(c, 0x41453du); return;  /* 00a7a657 JMP 0x41453d */
}
void fn_00a7a65c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a65cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7a65c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7a65fu, 5u, 0xff999f62e9ull, 0x0ull);
    c->eip = 0xa7a65fu; recomp_jump(c, 0x4145c6u); return;  /* 00a7a65f JMP 0x4145c6 */
}
void fn_00a7a664(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a664u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7a664 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7a667u, 5u, 0xff9892b7e9ull, 0x0ull);
    c->eip = 0xa7a667u; recomp_jump(c, 0x403923u); return;  /* 00a7a667 JMP 0x403923 */
}
void fn_00a7a66c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a66cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a7a66c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a7a66fu, 5u, 0xff9892afe9ull, 0x0ull);
    c->eip = 0xa7a66fu; recomp_jump(c, 0x403923u); return;  /* 00a7a66f JMP 0x403923 */
}
void fn_00a7a680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a680u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a7a680 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a7a683u, 5u, 0xff999eb5e9ull, 0x0ull);
    c->eip = 0xa7a683u; recomp_jump(c, 0x41453du); return;  /* 00a7a683 JMP 0x41453d */
}
void fn_00a7a688(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a688u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7a688 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7a68bu, 5u, 0xff987fcee9ull, 0x0ull);
    c->eip = 0xa7a68bu; recomp_jump(c, 0x40265eu); return;  /* 00a7a68b JMP 0x40265e */
}
void fn_00a7a690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a690u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7a690 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7a693u, 5u, 0xff987fc6e9ull, 0x0ull);
    c->eip = 0xa7a693u; recomp_jump(c, 0x40265eu); return;  /* 00a7a693 JMP 0x40265e */
}
void fn_00a7a698(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a698u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7a698 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7a69bu, 5u, 0xff999f26e9ull, 0x0ull);
    c->eip = 0xa7a69bu; recomp_jump(c, 0x4145c6u); return;  /* 00a7a69b JMP 0x4145c6 */
}
void fn_00a7a6a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a6a0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7a6a0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7a6a3u, 5u, 0xff999e95e9ull, 0x0ull);
    c->eip = 0xa7a6a3u; recomp_jump(c, 0x41453du); return;  /* 00a7a6a3 JMP 0x41453d */
}
void fn_00a7a6b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a6b4u, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00a7a6b4 LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a7a6b7u, 5u, 0xff999f0ae9ull, 0x0ull);
    c->eip = 0xa7a6b7u; recomp_jump(c, 0x4145c6u); return;  /* 00a7a6b7 JMP 0x4145c6 */
}
void fn_00a7a6bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a6bcu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a7a6bc LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a7a6bfu, 5u, 0xff999e79e9ull, 0x0ull);
    c->eip = 0xa7a6bfu; recomp_jump(c, 0x41453du); return;  /* 00a7a6bf JMP 0x41453d */
}
