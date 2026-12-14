#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00ac19ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac19ecu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac19ec LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac19efu, 5u, 0xff9448ebe9ull, 0x0ull);
    c->eip = 0xac19efu; recomp_jump(c, 0x4062dfu); return;  /* 00ac19ef JMP 0x4062df */
}
void fn_00ac19f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac19f4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac19f4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac19f7u, 5u, 0xff9448e3e9ull, 0x0ull);
    c->eip = 0xac19f7u; recomp_jump(c, 0x4062dfu); return;  /* 00ac19f7 JMP 0x4062df */
}
void fn_00ac19fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac19fcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac19fc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac19ffu, 5u, 0xff9448dbe9ull, 0x0ull);
    c->eip = 0xac19ffu; recomp_jump(c, 0x4062dfu); return;  /* 00ac19ff JMP 0x4062df */
}
void fn_00ac1a04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1a04u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac1a04 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac1a07u, 5u, 0xff9448d3e9ull, 0x0ull);
    c->eip = 0xac1a07u; recomp_jump(c, 0x4062dfu); return;  /* 00ac1a07 JMP 0x4062df */
}
void fn_00ac1a18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1a18u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac1a18 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1a1bu, 5u, 0xff94222ae9ull, 0x0ull);
    c->eip = 0xac1a1bu; recomp_jump(c, 0x403c4au); return;  /* 00ac1a1b JMP 0x403c4a */
}
void fn_00ac1a2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1a2cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac1a2c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac1a2fu, 5u, 0xff940bdee8ull, 0x0ull);
    {   /* 00ac1a2f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac1a34u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac1a34u);
    s3_instruction(c, 0x00ac1a34u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac1a34 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac1a35u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac1a35 RET */
}
void fn_00ac1a36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1a36u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac1a36 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac1a39u, 5u, 0xff9448a1e9ull, 0x0ull);
    c->eip = 0xac1a39u; recomp_jump(c, 0x4062dfu); return;  /* 00ac1a39 JMP 0x4062df */
}
void fn_00ac1a3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1a3eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac1a3e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac1a41u, 5u, 0xff944899e9ull, 0x0ull);
    c->eip = 0xac1a41u; recomp_jump(c, 0x4062dfu); return;  /* 00ac1a41 JMP 0x4062df */
}
void fn_00ac1a46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1a46u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ac1a46 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac1a49u, 5u, 0xff940bc4e8ull, 0x0ull);
    {   /* 00ac1a49 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac1a4eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac1a4eu);
    s3_instruction(c, 0x00ac1a4eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac1a4e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac1a4fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac1a4f RET */
}
void fn_00ac1a50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1a50u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac1a50 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac1a53u, 5u, 0xffd55a68e9ull, 0x0ull);
    c->eip = 0xac1a53u; recomp_jump(c, 0x8174c0u); return;  /* 00ac1a53 JMP 0x8174c0 */
}
void fn_00ac1a58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1a58u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac1a58 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1a5bu, 5u, 0xff94487fe9ull, 0x0ull);
    c->eip = 0xac1a5bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac1a5b JMP 0x4062df */
}
void fn_00ac1a6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1a6cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac1a6c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1a6fu, 5u, 0xff9421d6e9ull, 0x0ull);
    c->eip = 0xac1a6fu; recomp_jump(c, 0x403c4au); return;  /* 00ac1a6f JMP 0x403c4a */
}
void fn_00ac1a74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1a74u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac1a74 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1a77u, 3u, 0x1cc183ull, 0x0ull);
    {   /* 00ac1a77 ADD ECX,0x1c */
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
    s3_instruction(c, 0x00ac1a7au, 5u, 0xff944860e9ull, 0x0ull);
    c->eip = 0xac1a7au; recomp_jump(c, 0x4062dfu); return;  /* 00ac1a7a JMP 0x4062df */
}
void fn_00ac1a7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1a7fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac1a7f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1a82u, 3u, 0x20c183ull, 0x0ull);
    {   /* 00ac1a82 ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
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
    s3_instruction(c, 0x00ac1a85u, 5u, 0xff944855e9ull, 0x0ull);
    c->eip = 0xac1a85u; recomp_jump(c, 0x4062dfu); return;  /* 00ac1a85 JMP 0x4062df */
}
void fn_00ac1a94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1a94u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac1a94 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1a97u, 5u, 0xff9421aee9ull, 0x0ull);
    c->eip = 0xac1a97u; recomp_jump(c, 0x403c4au); return;  /* 00ac1a97 JMP 0x403c4a */
}
void fn_00ac1aa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1aa8u, 3u, 0x204d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x20u);  /* 00ac1aa8 LEA ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00ac1aabu, 5u, 0xff952b16e9ull, 0x0ull);
    c->eip = 0xac1aabu; recomp_jump(c, 0x4145c6u); return;  /* 00ac1aab JMP 0x4145c6 */
}
void fn_00ac1ab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1ab0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ac1ab0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ac1ab3u, 5u, 0xff9669e0e9ull, 0x0ull);
    c->eip = 0xac1ab3u; recomp_jump(c, 0x428498u); return;  /* 00ac1ab3 JMP 0x428498 */
}
void fn_00ac1ab8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1ab8u, 3u, 0xb0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb0u));  /* 00ac1ab8 MOV EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac1abbu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ac1abb AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac1abeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ac1abe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac1ac0u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ac1ace; }  /* 00ac1ac0 JE 0xac1ace */
    s3_instruction(c, 0x00ac1ac6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ac1ac6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac1ac9u, 5u, 0xff952af8e9ull, 0x0ull);
    c->eip = 0xac1ac9u; recomp_jump(c, 0x4145c6u); return;  /* 00ac1ac9 JMP 0x4145c6 */
L_00ac1ace: ;
    s3_instruction(c, 0x00ac1aceu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac1ace RET */
}
void fn_00ac1acf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1acfu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ac1acf LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ac1ad5u, 5u, 0xff941e49e9ull, 0x0ull);
    c->eip = 0xac1ad5u; recomp_jump(c, 0x403923u); return;  /* 00ac1ad5 JMP 0x403923 */
}
void fn_00ac1ada(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1adau, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00ac1ada LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00ac1ae0u, 5u, 0xff941e3ee9ull, 0x0ull);
    c->eip = 0xac1ae0u; recomp_jump(c, 0x403923u); return;  /* 00ac1ae0 JMP 0x403923 */
}
void fn_00ac1ae5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1ae5u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac1ae5 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac1ae8u, 5u, 0xff9418a7e9ull, 0x0ull);
    c->eip = 0xac1ae8u; recomp_jump(c, 0x403394u); return;  /* 00ac1ae8 JMP 0x403394 */
}
void fn_00ac1aed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1aedu, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00ac1aed LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00ac1af3u, 5u, 0xff941e2be9ull, 0x0ull);
    c->eip = 0xac1af3u; recomp_jump(c, 0x403923u); return;  /* 00ac1af3 JMP 0x403923 */
}
void fn_00ac1af8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1af8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac1af8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac1afbu, 5u, 0xff940b2ee9ull, 0x0ull);
    c->eip = 0xac1afbu; recomp_jump(c, 0x40262eu); return;  /* 00ac1afb JMP 0x40262e */
}
void fn_00ac1b00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1b00u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac1b00 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac1b03u, 5u, 0xff941e1be9ull, 0x0ull);
    c->eip = 0xac1b03u; recomp_jump(c, 0x403923u); return;  /* 00ac1b03 JMP 0x403923 */
}
void fn_00ac1b08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1b08u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac1b08 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac1b0bu, 5u, 0xff941884e9ull, 0x0ull);
    c->eip = 0xac1b0bu; recomp_jump(c, 0x403394u); return;  /* 00ac1b0b JMP 0x403394 */
}
void fn_00ac1b10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1b10u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00ac1b10 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00ac1b16u, 5u, 0xff941e08e9ull, 0x0ull);
    c->eip = 0xac1b16u; recomp_jump(c, 0x403923u); return;  /* 00ac1b16 JMP 0x403923 */
}
void fn_00ac1b1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1b1bu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ac1b1b LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ac1b1eu, 5u, 0xff941e00e9ull, 0x0ull);
    c->eip = 0xac1b1eu; recomp_jump(c, 0x403923u); return;  /* 00ac1b1e JMP 0x403923 */
}
void fn_00ac1b23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1b23u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac1b23 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac1b26u, 5u, 0xff952a9be9ull, 0x0ull);
    c->eip = 0xac1b26u; recomp_jump(c, 0x4145c6u); return;  /* 00ac1b26 JMP 0x4145c6 */
}
void fn_00ac1b2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1b2bu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac1b2b LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac1b2eu, 5u, 0xff941df0e9ull, 0x0ull);
    c->eip = 0xac1b2eu; recomp_jump(c, 0x403923u); return;  /* 00ac1b2e JMP 0x403923 */
}
void fn_00ac1b33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1b33u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac1b33 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac1b36u, 5u, 0xff941de8e9ull, 0x0ull);
    c->eip = 0xac1b36u; recomp_jump(c, 0x403923u); return;  /* 00ac1b36 JMP 0x403923 */
}
void fn_00ac1b3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1b3bu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac1b3b LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac1b3eu, 5u, 0xff941de0e9ull, 0x0ull);
    c->eip = 0xac1b3eu; recomp_jump(c, 0x403923u); return;  /* 00ac1b3e JMP 0x403923 */
}
void fn_00ac1b43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1b43u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac1b43 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac1b46u, 5u, 0xff941dd8e9ull, 0x0ull);
    c->eip = 0xac1b46u; recomp_jump(c, 0x403923u); return;  /* 00ac1b46 JMP 0x403923 */
}
void fn_00ac1b4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1b4bu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ac1b4b LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ac1b51u, 5u, 0xff941dcde9ull, 0x0ull);
    c->eip = 0xac1b51u; recomp_jump(c, 0x403923u); return;  /* 00ac1b51 JMP 0x403923 */
}
void fn_00ac1b56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1b56u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac1b56 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac1b59u, 5u, 0xff952a0be9ull, 0x0ull);
    c->eip = 0xac1b59u; recomp_jump(c, 0x414569u); return;  /* 00ac1b59 JMP 0x414569 */
}
void fn_00ac1b5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1b5eu, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00ac1b5e MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ac1b61u, 5u, 0xff94182ee9ull, 0x0ull);
    c->eip = 0xac1b61u; recomp_jump(c, 0x403394u); return;  /* 00ac1b61 JMP 0x403394 */
}
void fn_00ac1b66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1b66u, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00ac1b66 LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00ac1b6cu, 5u, 0xff941db2e9ull, 0x0ull);
    c->eip = 0xac1b6cu; recomp_jump(c, 0x403923u); return;  /* 00ac1b6c JMP 0x403923 */
}
void fn_00ac1b71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1b71u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ac1b71 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ac1b74u, 5u, 0xff9529f0e9ull, 0x0ull);
    c->eip = 0xac1b74u; recomp_jump(c, 0x414569u); return;  /* 00ac1b74 JMP 0x414569 */
}
void fn_00ac1b79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1b79u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac1b79 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac1b7cu, 5u, 0xff941da2e9ull, 0x0ull);
    c->eip = 0xac1b7cu; recomp_jump(c, 0x403923u); return;  /* 00ac1b7c JMP 0x403923 */
}
void fn_00ac1b81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1b81u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ac1b81 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ac1b87u, 5u, 0xff941d97e9ull, 0x0ull);
    c->eip = 0xac1b87u; recomp_jump(c, 0x403923u); return;  /* 00ac1b87 JMP 0x403923 */
}
void fn_00ac1b8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1b8cu, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 00ac1b8c MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00ac1b8fu, 5u, 0xff941800e9ull, 0x0ull);
    c->eip = 0xac1b8fu; recomp_jump(c, 0x403394u); return;  /* 00ac1b8f JMP 0x403394 */
}
void fn_00ac1b94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1b94u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac1b94 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac1b97u, 5u, 0xff941d87e9ull, 0x0ull);
    c->eip = 0xac1b97u; recomp_jump(c, 0x403923u); return;  /* 00ac1b97 JMP 0x403923 */
}
void fn_00ac1b9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1b9cu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac1b9c LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac1b9fu, 5u, 0xff941d7fe9ull, 0x0ull);
    c->eip = 0xac1b9fu; recomp_jump(c, 0x403923u); return;  /* 00ac1b9f JMP 0x403923 */
}
void fn_00ac1ba4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1ba4u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 00ac1ba4 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00ac1ba7u, 5u, 0xff9417e8e9ull, 0x0ull);
    c->eip = 0xac1ba7u; recomp_jump(c, 0x403394u); return;  /* 00ac1ba7 JMP 0x403394 */
}
void fn_00ac1bb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1bb8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac1bb8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac1bbbu, 5u, 0xff962b44e9ull, 0x0ull);
    c->eip = 0xac1bbbu; recomp_jump(c, 0x424704u); return;  /* 00ac1bbb JMP 0x424704 */
}
void fn_00ac1bc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1bc0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac1bc0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac1bc3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ac1bc3 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ac1bc6u, 5u, 0xff962858e9ull, 0x0ull);
    c->eip = 0xac1bc6u; recomp_jump(c, 0x424423u); return;  /* 00ac1bc6 JMP 0x424423 */
}
void fn_00ac1bcb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1bcbu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac1bcb MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac1bceu, 6u, 0x80c181ull, 0x0ull);
    {   /* 00ac1bce ADD ECX,0x80 */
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
    s3_instruction(c, 0x00ac1bd4u, 5u, 0xff966921e9ull, 0x0ull);
    c->eip = 0xac1bd4u; recomp_jump(c, 0x4284fau); return;  /* 00ac1bd4 JMP 0x4284fa */
}
void fn_00ac1bd9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1bd9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac1bd9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac1bdcu, 6u, 0x88c181ull, 0x0ull);
    {   /* 00ac1bdc ADD ECX,0x88 */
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
    s3_instruction(c, 0x00ac1be2u, 5u, 0xff966913e9ull, 0x0ull);
    c->eip = 0xac1be2u; recomp_jump(c, 0x4284fau); return;  /* 00ac1be2 JMP 0x4284fa */
}
void fn_00ac1be7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1be7u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac1be7 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac1beau, 6u, 0x90c181ull, 0x0ull);
    {   /* 00ac1bea ADD ECX,0x90 */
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
    s3_instruction(c, 0x00ac1bf0u, 5u, 0xff966639e9ull, 0x0ull);
    c->eip = 0xac1bf0u; recomp_jump(c, 0x42822eu); return;  /* 00ac1bf0 JMP 0x42822e */
}
void fn_00ac1bf5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1bf5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac1bf5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac1bf8u, 6u, 0x98c181ull, 0x0ull);
    {   /* 00ac1bf8 ADD ECX,0x98 */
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
    s3_instruction(c, 0x00ac1bfeu, 5u, 0xffe24fa0e9ull, 0x0ull);
    c->eip = 0xac1bfeu; recomp_jump(c, 0x8e6ba3u); return;  /* 00ac1bfe JMP 0x8e6ba3 */
}
void fn_00ac1c03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1c03u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac1c03 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac1c06u, 6u, 0x5b4c181ull, 0x0ull);
    {   /* 00ac1c06 ADD ECX,0x5b4 */
        uint32_t a_ = c->r[1], b_ = 0x5b4u;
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
    s3_instruction(c, 0x00ac1c0cu, 5u, 0xff962af3e9ull, 0x0ull);
    c->eip = 0xac1c0cu; recomp_jump(c, 0x424704u); return;  /* 00ac1c0c JMP 0x424704 */
}
void fn_00ac1c11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1c11u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac1c11 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1c14u, 5u, 0xff940a45e9ull, 0x0ull);
    c->eip = 0xac1c14u; recomp_jump(c, 0x40265eu); return;  /* 00ac1c14 JMP 0x40265e */
}
void fn_00ac1c24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1c24u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac1c24 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1c27u, 5u, 0xff9627f7e9ull, 0x0ull);
    c->eip = 0xac1c27u; recomp_jump(c, 0x424423u); return;  /* 00ac1c27 JMP 0x424423 */
}
void fn_00ac1c2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1c2cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac1c2c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1c2fu, 3u, 0x78c183ull, 0x0ull);
    {   /* 00ac1c2f ADD ECX,0x78 */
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
    s3_instruction(c, 0x00ac1c32u, 5u, 0xff9668c3e9ull, 0x0ull);
    c->eip = 0xac1c32u; recomp_jump(c, 0x4284fau); return;  /* 00ac1c32 JMP 0x4284fa */
}
void fn_00ac1c37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1c37u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac1c37 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1c3au, 6u, 0x80c181ull, 0x0ull);
    {   /* 00ac1c3a ADD ECX,0x80 */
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
    s3_instruction(c, 0x00ac1c40u, 5u, 0xff9668b5e9ull, 0x0ull);
    c->eip = 0xac1c40u; recomp_jump(c, 0x4284fau); return;  /* 00ac1c40 JMP 0x4284fa */
}
void fn_00ac1c45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1c45u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac1c45 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1c48u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00ac1c48 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00ac1c4eu, 5u, 0xff9665dbe9ull, 0x0ull);
    c->eip = 0xac1c4eu; recomp_jump(c, 0x42822eu); return;  /* 00ac1c4e JMP 0x42822e */
}
void fn_00ac1c53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1c53u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac1c53 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1c56u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00ac1c56 ADD ECX,0x90 */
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
    s3_instruction(c, 0x00ac1c5cu, 5u, 0xffe24f42e9ull, 0x0ull);
    c->eip = 0xac1c5cu; recomp_jump(c, 0x8e6ba3u); return;  /* 00ac1c5c JMP 0x8e6ba3 */
}
void fn_00ac1c6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1c6cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac1c6c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac1c6fu, 5u, 0xff963ec9e9ull, 0x0ull);
    c->eip = 0xac1c6fu; recomp_jump(c, 0x425b3du); return;  /* 00ac1c6f JMP 0x425b3d */
}
void fn_00ac1c74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1c74u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac1c74 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1c77u, 5u, 0xff9409e2e9ull, 0x0ull);
    c->eip = 0xac1c77u; recomp_jump(c, 0x40265eu); return;  /* 00ac1c77 JMP 0x40265e */
}
void fn_00ac1c7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1c7cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac1c7c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac1c7fu, 5u, 0xff94098ee8ull, 0x0ull);
    {   /* 00ac1c7f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac1c84u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac1c84u);
    s3_instruction(c, 0x00ac1c84u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac1c84 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac1c85u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac1c85 RET */
}
void fn_00ac1c86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1c86u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac1c86 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1c89u, 5u, 0xff9409d0e9ull, 0x0ull);
    c->eip = 0xac1c89u; recomp_jump(c, 0x40265eu); return;  /* 00ac1c89 JMP 0x40265e */
}
void fn_00ac1c8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1c8eu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ac1c8e PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac1c91u, 5u, 0xff94097ce8ull, 0x0ull);
    {   /* 00ac1c91 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac1c96u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac1c96u);
    s3_instruction(c, 0x00ac1c96u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac1c96 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac1c97u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac1c97 RET */
}
void fn_00ac1ca4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1ca4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ac1ca4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac1ca7u, 5u, 0xff9528bde9ull, 0x0ull);
    c->eip = 0xac1ca7u; recomp_jump(c, 0x414569u); return;  /* 00ac1ca7 JMP 0x414569 */
}
void fn_00ac1cb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1cb8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac1cb8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1cbbu, 5u, 0xff94461fe9ull, 0x0ull);
    c->eip = 0xac1cbbu; recomp_jump(c, 0x4062dfu); return;  /* 00ac1cbb JMP 0x4062df */
}
void fn_00ac1cc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1cc0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac1cc0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac1cc3u, 5u, 0xff944617e9ull, 0x0ull);
    c->eip = 0xac1cc3u; recomp_jump(c, 0x4062dfu); return;  /* 00ac1cc3 JMP 0x4062df */
}
void fn_00ac1cc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1cc8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac1cc8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac1ccbu, 5u, 0xff94460fe9ull, 0x0ull);
    c->eip = 0xac1ccbu; recomp_jump(c, 0x4062dfu); return;  /* 00ac1ccb JMP 0x4062df */
}
void fn_00ac1cdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1cdcu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac1cdc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac1cdfu, 5u, 0xff941c3fe9ull, 0x0ull);
    c->eip = 0xac1cdfu; recomp_jump(c, 0x403923u); return;  /* 00ac1cdf JMP 0x403923 */
}
void fn_00ac1ce4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1ce4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac1ce4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1ce7u, 5u, 0xff9416a8e9ull, 0x0ull);
    c->eip = 0xac1ce7u; recomp_jump(c, 0x403394u); return;  /* 00ac1ce7 JMP 0x403394 */
}
void fn_00ac1cec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1cecu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac1cec LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac1cefu, 5u, 0xff9667a4e9ull, 0x0ull);
    c->eip = 0xac1cefu; recomp_jump(c, 0x428498u); return;  /* 00ac1cef JMP 0x428498 */
}
void fn_00ac1d00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1d00u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac1d00 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac1d03u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ac1d03 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ac1d06u, 5u, 0xffe6a567e9ull, 0x0ull);
    c->eip = 0xac1d06u; recomp_jump(c, 0x92c272u); return;  /* 00ac1d06 JMP 0x92c272 */
}
void fn_00ac1d0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1d0bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac1d0b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac1d0eu, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00ac1d0e ADD ECX,0x5b0 */
        uint32_t a_ = c->r[1], b_ = 0x5b0u;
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
    s3_instruction(c, 0x00ac1d14u, 5u, 0xffd5d46ee9ull, 0x0ull);
    c->eip = 0xac1d14u; recomp_jump(c, 0x81f187u); return;  /* 00ac1d14 JMP 0x81f187 */
}
void fn_00ac1d19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1d19u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac1d19 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac1d1cu, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00ac1d1c ADD ECX,0x5b0 */
        uint32_t a_ = c->r[1], b_ = 0x5b0u;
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
    s3_instruction(c, 0x00ac1d22u, 5u, 0xff96681de9ull, 0x0ull);
    c->eip = 0xac1d22u; recomp_jump(c, 0x428544u); return;  /* 00ac1d22 JMP 0x428544 */
}
void fn_00ac1d27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1d27u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac1d27 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac1d2au, 6u, 0x5b8c181ull, 0x0ull);
    {   /* 00ac1d2a ADD ECX,0x5b8 */
        uint32_t a_ = c->r[1], b_ = 0x5b8u;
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
    s3_instruction(c, 0x00ac1d30u, 5u, 0xff96685de9ull, 0x0ull);
    c->eip = 0xac1d30u; recomp_jump(c, 0x428592u); return;  /* 00ac1d30 JMP 0x428592 */
}
void fn_00ac1d35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1d35u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac1d35 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac1d38u, 6u, 0x5c0c181ull, 0x0ull);
    {   /* 00ac1d38 ADD ECX,0x5c0 */
        uint32_t a_ = c->r[1], b_ = 0x5c0u;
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
    s3_instruction(c, 0x00ac1d3eu, 5u, 0xff9667b7e9ull, 0x0ull);
    c->eip = 0xac1d3eu; recomp_jump(c, 0x4284fau); return;  /* 00ac1d3e JMP 0x4284fa */
}
void fn_00ac1d43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1d43u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac1d43 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac1d46u, 6u, 0x5c8c181ull, 0x0ull);
    {   /* 00ac1d46 ADD ECX,0x5c8 */
        uint32_t a_ = c->r[1], b_ = 0x5c8u;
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
    s3_instruction(c, 0x00ac1d4cu, 5u, 0xffd5d43ee9ull, 0x0ull);
    c->eip = 0xac1d4cu; recomp_jump(c, 0x81f18fu); return;  /* 00ac1d4c JMP 0x81f18f */
}
void fn_00ac1d51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1d51u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac1d51 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac1d54u, 6u, 0x5d0c181ull, 0x0ull);
    {   /* 00ac1d54 ADD ECX,0x5d0 */
        uint32_t a_ = c->r[1], b_ = 0x5d0u;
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
    s3_instruction(c, 0x00ac1d5au, 5u, 0xffd5d430e9ull, 0x0ull);
    c->eip = 0xac1d5au; recomp_jump(c, 0x81f18fu); return;  /* 00ac1d5a JMP 0x81f18f */
}
void fn_00ac1d5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1d5fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac1d5f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac1d62u, 6u, 0x5d8c181ull, 0x0ull);
    {   /* 00ac1d62 ADD ECX,0x5d8 */
        uint32_t a_ = c->r[1], b_ = 0x5d8u;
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
    s3_instruction(c, 0x00ac1d68u, 5u, 0xffd5d422e9ull, 0x0ull);
    c->eip = 0xac1d68u; recomp_jump(c, 0x81f18fu); return;  /* 00ac1d68 JMP 0x81f18f */
}
void fn_00ac1d6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1d6du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac1d6d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac1d70u, 6u, 0x600c181ull, 0x0ull);
    {   /* 00ac1d70 ADD ECX,0x600 */
        uint32_t a_ = c->r[1], b_ = 0x600u;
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
    s3_instruction(c, 0x00ac1d76u, 5u, 0xff9408b3e9ull, 0x0ull);
    c->eip = 0xac1d76u; recomp_jump(c, 0x40262eu); return;  /* 00ac1d76 JMP 0x40262e */
}
void fn_00ac1d7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1d7bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac1d7b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac1d7eu, 6u, 0x608c181ull, 0x0ull);
    {   /* 00ac1d7e ADD ECX,0x608 */
        uint32_t a_ = c->r[1], b_ = 0x608u;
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
    s3_instruction(c, 0x00ac1d84u, 5u, 0xff9527e0e9ull, 0x0ull);
    c->eip = 0xac1d84u; recomp_jump(c, 0x414569u); return;  /* 00ac1d84 JMP 0x414569 */
}
void fn_00ac1d89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1d89u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac1d89 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac1d8cu, 6u, 0x60cc181ull, 0x0ull);
    {   /* 00ac1d8c ADD ECX,0x60c */
        uint32_t a_ = c->r[1], b_ = 0x60cu;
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
    s3_instruction(c, 0x00ac1d92u, 5u, 0xff95282fe9ull, 0x0ull);
    c->eip = 0xac1d92u; recomp_jump(c, 0x4145c6u); return;  /* 00ac1d92 JMP 0x4145c6 */
}
void fn_00ac1d97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1d97u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac1d97 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac1d9au, 6u, 0x610c181ull, 0x0ull);
    {   /* 00ac1d9a ADD ECX,0x610 */
        uint32_t a_ = c->r[1], b_ = 0x610u;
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
    s3_instruction(c, 0x00ac1da0u, 5u, 0xff952821e9ull, 0x0ull);
    c->eip = 0xac1da0u; recomp_jump(c, 0x4145c6u); return;  /* 00ac1da0 JMP 0x4145c6 */
}
void fn_00ac1da5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1da5u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac1da5 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac1da8u, 6u, 0x614c181ull, 0x0ull);
    {   /* 00ac1da8 ADD ECX,0x614 */
        uint32_t a_ = c->r[1], b_ = 0x614u;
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
    s3_instruction(c, 0x00ac1daeu, 5u, 0xff952813e9ull, 0x0ull);
    c->eip = 0xac1daeu; recomp_jump(c, 0x4145c6u); return;  /* 00ac1dae JMP 0x4145c6 */
}
void fn_00ac1dc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1dc0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac1dc0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1dc3u, 5u, 0xffe6a4aae9ull, 0x0ull);
    c->eip = 0xac1dc3u; recomp_jump(c, 0x92c272u); return;  /* 00ac1dc3 JMP 0x92c272 */
}
void fn_00ac1dc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1dc8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac1dc8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1dcbu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00ac1dcb SUB ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00ac1dceu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac1dce MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1dd1u, 5u, 0x5a805ull, 0x0ull);
    {   /* 00ac1dd1 ADD EAX,0x5a8 */
        uint32_t a_ = c->r[0], b_ = 0x5a8u;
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
    s3_instruction(c, 0x00ac1dd6u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ac1dd6 NEG ECX */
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
    s3_instruction(c, 0x00ac1dd8u, 2u, 0xc91bull, 0x0ull);
    {   /* 00ac1dd8 SBB ECX,ECX */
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
    s3_instruction(c, 0x00ac1ddau, 2u, 0xc823ull, 0x0ull);
    {   /* 00ac1dda AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac1ddcu, 5u, 0xffd5d3a6e9ull, 0x0ull);
    c->eip = 0xac1ddcu; recomp_jump(c, 0x81f187u); return;  /* 00ac1ddc JMP 0x81f187 */
}
void fn_00ac1de1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1de1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac1de1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1de4u, 6u, 0x5a8c181ull, 0x0ull);
    {   /* 00ac1de4 ADD ECX,0x5a8 */
        uint32_t a_ = c->r[1], b_ = 0x5a8u;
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
    s3_instruction(c, 0x00ac1deau, 5u, 0xff966755e9ull, 0x0ull);
    c->eip = 0xac1deau; recomp_jump(c, 0x428544u); return;  /* 00ac1dea JMP 0x428544 */
}
void fn_00ac1def(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1defu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac1def MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1df2u, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00ac1df2 ADD ECX,0x5b0 */
        uint32_t a_ = c->r[1], b_ = 0x5b0u;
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
    s3_instruction(c, 0x00ac1df8u, 5u, 0xff966795e9ull, 0x0ull);
    c->eip = 0xac1df8u; recomp_jump(c, 0x428592u); return;  /* 00ac1df8 JMP 0x428592 */
}
void fn_00ac1dfd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1dfdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac1dfd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1e00u, 6u, 0x5b8c181ull, 0x0ull);
    {   /* 00ac1e00 ADD ECX,0x5b8 */
        uint32_t a_ = c->r[1], b_ = 0x5b8u;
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
    s3_instruction(c, 0x00ac1e06u, 5u, 0xff9666efe9ull, 0x0ull);
    c->eip = 0xac1e06u; recomp_jump(c, 0x4284fau); return;  /* 00ac1e06 JMP 0x4284fa */
}
void fn_00ac1e0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1e0bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac1e0b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1e0eu, 6u, 0x5c0c181ull, 0x0ull);
    {   /* 00ac1e0e ADD ECX,0x5c0 */
        uint32_t a_ = c->r[1], b_ = 0x5c0u;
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
    s3_instruction(c, 0x00ac1e14u, 5u, 0xffd5d376e9ull, 0x0ull);
    c->eip = 0xac1e14u; recomp_jump(c, 0x81f18fu); return;  /* 00ac1e14 JMP 0x81f18f */
}
void fn_00ac1e19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1e19u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac1e19 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1e1cu, 6u, 0x5c8c181ull, 0x0ull);
    {   /* 00ac1e1c ADD ECX,0x5c8 */
        uint32_t a_ = c->r[1], b_ = 0x5c8u;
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
    s3_instruction(c, 0x00ac1e22u, 5u, 0xffd5d368e9ull, 0x0ull);
    c->eip = 0xac1e22u; recomp_jump(c, 0x81f18fu); return;  /* 00ac1e22 JMP 0x81f18f */
}
void fn_00ac1e27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1e27u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac1e27 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1e2au, 6u, 0x5d0c181ull, 0x0ull);
    {   /* 00ac1e2a ADD ECX,0x5d0 */
        uint32_t a_ = c->r[1], b_ = 0x5d0u;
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
    s3_instruction(c, 0x00ac1e30u, 5u, 0xffd5d35ae9ull, 0x0ull);
    c->eip = 0xac1e30u; recomp_jump(c, 0x81f18fu); return;  /* 00ac1e30 JMP 0x81f18f */
}
void fn_00ac1e35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1e35u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac1e35 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1e38u, 6u, 0x5f8c181ull, 0x0ull);
    {   /* 00ac1e38 ADD ECX,0x5f8 */
        uint32_t a_ = c->r[1], b_ = 0x5f8u;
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
    s3_instruction(c, 0x00ac1e3eu, 5u, 0xff9407ebe9ull, 0x0ull);
    c->eip = 0xac1e3eu; recomp_jump(c, 0x40262eu); return;  /* 00ac1e3e JMP 0x40262e */
}
void fn_00ac1e43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1e43u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac1e43 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1e46u, 6u, 0x600c181ull, 0x0ull);
    {   /* 00ac1e46 ADD ECX,0x600 */
        uint32_t a_ = c->r[1], b_ = 0x600u;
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
    s3_instruction(c, 0x00ac1e4cu, 5u, 0xff952718e9ull, 0x0ull);
    c->eip = 0xac1e4cu; recomp_jump(c, 0x414569u); return;  /* 00ac1e4c JMP 0x414569 */
}
void fn_00ac1e51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1e51u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac1e51 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1e54u, 6u, 0x604c181ull, 0x0ull);
    {   /* 00ac1e54 ADD ECX,0x604 */
        uint32_t a_ = c->r[1], b_ = 0x604u;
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
    s3_instruction(c, 0x00ac1e5au, 5u, 0xff952767e9ull, 0x0ull);
    c->eip = 0xac1e5au; recomp_jump(c, 0x4145c6u); return;  /* 00ac1e5a JMP 0x4145c6 */
}
void fn_00ac1e5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1e5fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac1e5f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1e62u, 6u, 0x608c181ull, 0x0ull);
    {   /* 00ac1e62 ADD ECX,0x608 */
        uint32_t a_ = c->r[1], b_ = 0x608u;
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
    s3_instruction(c, 0x00ac1e68u, 5u, 0xff952759e9ull, 0x0ull);
    c->eip = 0xac1e68u; recomp_jump(c, 0x4145c6u); return;  /* 00ac1e68 JMP 0x4145c6 */
}
void fn_00ac1e78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1e78u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac1e78 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1e7bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ac1e7b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac1e7eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ac1e7e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac1e80u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ac1e8e; }  /* 00ac1e80 JE 0xac1e8e */
    s3_instruction(c, 0x00ac1e86u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac1e86 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac1e89u, 5u, 0xff9407d0e9ull, 0x0ull);
    c->eip = 0xac1e89u; recomp_jump(c, 0x40265eu); return;  /* 00ac1e89 JMP 0x40265e */
L_00ac1e8e: ;
    s3_instruction(c, 0x00ac1e8eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac1e8e RET */
}
void fn_00ac1e8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1e8fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac1e8f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1e92u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00ac1e92 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac1e95u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ac1e95 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac1e97u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ac1ea5; }  /* 00ac1e97 JE 0xac1ea5 */
    s3_instruction(c, 0x00ac1e9du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac1e9d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac1ea0u, 5u, 0xff9407b9e9ull, 0x0ull);
    c->eip = 0xac1ea0u; recomp_jump(c, 0x40265eu); return;  /* 00ac1ea0 JMP 0x40265e */
L_00ac1ea5: ;
    s3_instruction(c, 0x00ac1ea5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac1ea5 RET */
}
void fn_00ac1ea6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1ea6u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ac1ea6 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ac1ea9u, 5u, 0xff941a75e9ull, 0x0ull);
    c->eip = 0xac1ea9u; recomp_jump(c, 0x403923u); return;  /* 00ac1ea9 JMP 0x403923 */
}
void fn_00ac1eae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1eaeu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ac1eae LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ac1eb1u, 5u, 0xff941a6de9ull, 0x0ull);
    c->eip = 0xac1eb1u; recomp_jump(c, 0x403923u); return;  /* 00ac1eb1 JMP 0x403923 */
}
void fn_00ac1eb6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1eb6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac1eb6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac1eb9u, 5u, 0xff9414d6e9ull, 0x0ull);
    c->eip = 0xac1eb9u; recomp_jump(c, 0x403394u); return;  /* 00ac1eb9 JMP 0x403394 */
}
void fn_00ac1ebe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1ebeu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ac1ebe LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ac1ec1u, 5u, 0xff941a5de9ull, 0x0ull);
    c->eip = 0xac1ec1u; recomp_jump(c, 0x403923u); return;  /* 00ac1ec1 JMP 0x403923 */
}
void fn_00ac1ec6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1ec6u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ac1ec6 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ac1ec9u, 5u, 0xff941a55e9ull, 0x0ull);
    c->eip = 0xac1ec9u; recomp_jump(c, 0x403923u); return;  /* 00ac1ec9 JMP 0x403923 */
}
void fn_00ac1ece(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1eceu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ac1ece LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ac1ed1u, 5u, 0xff941a4de9ull, 0x0ull);
    c->eip = 0xac1ed1u; recomp_jump(c, 0x403923u); return;  /* 00ac1ed1 JMP 0x403923 */
}
void fn_00ac1ed6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1ed6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac1ed6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac1ed9u, 5u, 0xff9414b6e9ull, 0x0ull);
    c->eip = 0xac1ed9u; recomp_jump(c, 0x403394u); return;  /* 00ac1ed9 JMP 0x403394 */
}
void fn_00ac1ede(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1edeu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ac1ede LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ac1ee1u, 5u, 0xff941a3de9ull, 0x0ull);
    c->eip = 0xac1ee1u; recomp_jump(c, 0x403923u); return;  /* 00ac1ee1 JMP 0x403923 */
}
void fn_00ac1ee6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1ee6u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ac1ee6 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac1ee9u, 5u, 0xff940724e8ull, 0x0ull);
    {   /* 00ac1ee9 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac1eeeu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac1eeeu);
    s3_instruction(c, 0x00ac1eeeu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac1eee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac1eefu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac1eef RET */
}
void fn_00ac1ef0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1ef0u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ac1ef0 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ac1ef3u, 5u, 0xff941a2be9ull, 0x0ull);
    c->eip = 0xac1ef3u; recomp_jump(c, 0x403923u); return;  /* 00ac1ef3 JMP 0x403923 */
}
void fn_00ac1ef8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1ef8u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ac1ef8 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ac1efbu, 5u, 0xff941a23e9ull, 0x0ull);
    c->eip = 0xac1efbu; recomp_jump(c, 0x403923u); return;  /* 00ac1efb JMP 0x403923 */
}
void fn_00ac1f00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1f00u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac1f00 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac1f03u, 5u, 0xff94148ce9ull, 0x0ull);
    c->eip = 0xac1f03u; recomp_jump(c, 0x403394u); return;  /* 00ac1f03 JMP 0x403394 */
}
void fn_00ac1f08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1f08u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00ac1f08 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00ac1f0eu, 5u, 0xff941a10e9ull, 0x0ull);
    c->eip = 0xac1f0eu; recomp_jump(c, 0x403923u); return;  /* 00ac1f0e JMP 0x403923 */
}
void fn_00ac1f13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1f13u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac1f13 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac1f16u, 5u, 0xff940713e9ull, 0x0ull);
    c->eip = 0xac1f16u; recomp_jump(c, 0x40262eu); return;  /* 00ac1f16 JMP 0x40262e */
}
void fn_00ac1f1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1f1bu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ac1f1b LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ac1f1eu, 5u, 0xff941a00e9ull, 0x0ull);
    c->eip = 0xac1f1eu; recomp_jump(c, 0x403923u); return;  /* 00ac1f1e JMP 0x403923 */
}
void fn_00ac1f23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1f23u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ac1f23 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ac1f26u, 5u, 0xff9419f8e9ull, 0x0ull);
    c->eip = 0xac1f26u; recomp_jump(c, 0x403923u); return;  /* 00ac1f26 JMP 0x403923 */
}
void fn_00ac1f2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1f2bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac1f2b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac1f2eu, 5u, 0xff941461e9ull, 0x0ull);
    c->eip = 0xac1f2eu; recomp_jump(c, 0x403394u); return;  /* 00ac1f2e JMP 0x403394 */
}
void fn_00ac1f33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1f33u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ac1f33 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ac1f39u, 5u, 0xff9419e5e9ull, 0x0ull);
    c->eip = 0xac1f39u; recomp_jump(c, 0x403923u); return;  /* 00ac1f39 JMP 0x403923 */
}
void fn_00ac1f3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1f3eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac1f3e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac1f41u, 5u, 0xff9406e8e9ull, 0x0ull);
    c->eip = 0xac1f41u; recomp_jump(c, 0x40262eu); return;  /* 00ac1f41 JMP 0x40262e */
}
void fn_00ac1f46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1f46u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ac1f46 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac1f49u, 5u, 0xff941446e9ull, 0x0ull);
    c->eip = 0xac1f49u; recomp_jump(c, 0x403394u); return;  /* 00ac1f49 JMP 0x403394 */
}
void fn_00ac1f4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1f4eu, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00ac1f4e LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00ac1f54u, 5u, 0xff9419cae9ull, 0x0ull);
    c->eip = 0xac1f54u; recomp_jump(c, 0x403923u); return;  /* 00ac1f54 JMP 0x403923 */
}
void fn_00ac1f59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1f59u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ac1f59 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac1f5cu, 5u, 0xff941433e9ull, 0x0ull);
    c->eip = 0xac1f5cu; recomp_jump(c, 0x403394u); return;  /* 00ac1f5c JMP 0x403394 */
}
void fn_00ac1f61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1f61u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00ac1f61 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ac1f67u, 5u, 0xff9419b7e9ull, 0x0ull);
    c->eip = 0xac1f67u; recomp_jump(c, 0x403923u); return;  /* 00ac1f67 JMP 0x403923 */
}
void fn_00ac1f6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1f6cu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ac1f6c MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac1f6fu, 5u, 0xff9525f5e9ull, 0x0ull);
    c->eip = 0xac1f6fu; recomp_jump(c, 0x414569u); return;  /* 00ac1f6f JMP 0x414569 */
}
void fn_00ac1f74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1f74u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac1f74 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac1f77u, 5u, 0xff9525ede9ull, 0x0ull);
    c->eip = 0xac1f77u; recomp_jump(c, 0x414569u); return;  /* 00ac1f77 JMP 0x414569 */
}
void fn_00ac1f7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1f7cu, 3u, 0xe475ffull, 0x0ull);
    {   /* 00ac1f7c PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac1f7fu, 5u, 0xff94068ee8ull, 0x0ull);
    {   /* 00ac1f7f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac1f84u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac1f84u);
    s3_instruction(c, 0x00ac1f84u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac1f84 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac1f85u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac1f85 RET */
}
void fn_00ac1f86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1f86u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ac1f86 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac1f89u, 5u, 0xff963bafe9ull, 0x0ull);
    c->eip = 0xac1f89u; recomp_jump(c, 0x425b3du); return;  /* 00ac1f89 JMP 0x425b3d */
}
void fn_00ac1f8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1f8eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac1f8e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac1f91u, 5u, 0xff9406c8e9ull, 0x0ull);
    c->eip = 0xac1f91u; recomp_jump(c, 0x40265eu); return;  /* 00ac1f91 JMP 0x40265e */
}
void fn_00ac1f96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1f96u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00ac1f96 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac1f99u, 5u, 0xff940674e8ull, 0x0ull);
    {   /* 00ac1f99 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac1f9eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac1f9eu);
    s3_instruction(c, 0x00ac1f9eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac1f9e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac1f9fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac1f9f RET */
}
void fn_00ac1fa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1fa0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac1fa0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1fa3u, 3u, 0x4e083ull, 0x0ull);
    {   /* 00ac1fa3 AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac1fa6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ac1fa6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac1fa8u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ac1fb6; }  /* 00ac1fa8 JE 0xac1fb6 */
    s3_instruction(c, 0x00ac1faeu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac1fae LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac1fb1u, 5u, 0xff9406a8e9ull, 0x0ull);
    c->eip = 0xac1fb1u; recomp_jump(c, 0x40265eu); return;  /* 00ac1fb1 JMP 0x40265e */
L_00ac1fb6: ;
    s3_instruction(c, 0x00ac1fb6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac1fb6 RET */
}
void fn_00ac1fb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1fb7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac1fb7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1fbau, 3u, 0x8e083ull, 0x0ull);
    {   /* 00ac1fba AND EAX,0x8 */
        uint32_t r_ = (c->r[0] & 0x8u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac1fbdu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ac1fbd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac1fbfu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ac1fcd; }  /* 00ac1fbf JE 0xac1fcd */
    s3_instruction(c, 0x00ac1fc5u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac1fc5 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac1fc8u, 5u, 0xff940691e9ull, 0x0ull);
    c->eip = 0xac1fc8u; recomp_jump(c, 0x40265eu); return;  /* 00ac1fc8 JMP 0x40265e */
L_00ac1fcd: ;
    s3_instruction(c, 0x00ac1fcdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac1fcd RET */
}
void fn_00ac1fce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1fceu, 3u, 0xe475ffull, 0x0ull);
    {   /* 00ac1fce PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac1fd1u, 5u, 0xff94063ce8ull, 0x0ull);
    {   /* 00ac1fd1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac1fd6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac1fd6u);
    s3_instruction(c, 0x00ac1fd6u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac1fd6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac1fd7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac1fd7 RET */
}
void fn_00ac1fd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1fd8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac1fd8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac1fdbu, 5u, 0xff94067ee9ull, 0x0ull);
    c->eip = 0xac1fdbu; recomp_jump(c, 0x40265eu); return;  /* 00ac1fdb JMP 0x40265e */
}
void fn_00ac1fe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1fe0u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00ac1fe0 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac1fe3u, 5u, 0xff94062ae8ull, 0x0ull);
    {   /* 00ac1fe3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac1fe8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac1fe8u);
    s3_instruction(c, 0x00ac1fe8u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac1fe8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac1fe9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac1fe9 RET */
}
void fn_00ac1ff4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1ff4u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ac1ff4 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ac1ff7u, 5u, 0xff9442e3e9ull, 0x0ull);
    c->eip = 0xac1ff7u; recomp_jump(c, 0x4062dfu); return;  /* 00ac1ff7 JMP 0x4062df */
}
void fn_00ac1ffc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac1ffcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac1ffc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac1fffu, 5u, 0xff9442dbe9ull, 0x0ull);
    c->eip = 0xac1fffu; recomp_jump(c, 0x4062dfu); return;  /* 00ac1fff JMP 0x4062df */
}
void fn_00ac2004(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2004u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac2004 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac2007u, 5u, 0xff9442d3e9ull, 0x0ull);
    c->eip = 0xac2007u; recomp_jump(c, 0x4062dfu); return;  /* 00ac2007 JMP 0x4062df */
}
void fn_00ac200c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac200cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac200c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac200fu, 5u, 0xff9442cbe9ull, 0x0ull);
    c->eip = 0xac200fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac200f JMP 0x4062df */
}
void fn_00ac2014(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2014u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac2014 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac2017u, 5u, 0xff9442c3e9ull, 0x0ull);
    c->eip = 0xac2017u; recomp_jump(c, 0x4062dfu); return;  /* 00ac2017 JMP 0x4062df */
}
void fn_00ac2028(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2028u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac2028 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac202bu, 5u, 0xff9418f3e9ull, 0x0ull);
    c->eip = 0xac202bu; recomp_jump(c, 0x403923u); return;  /* 00ac202b JMP 0x403923 */
}
void fn_00ac2030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2030u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac2030 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac2033u, 5u, 0xff9418ebe9ull, 0x0ull);
    c->eip = 0xac2033u; recomp_jump(c, 0x403923u); return;  /* 00ac2033 JMP 0x403923 */
}
void fn_00ac2038(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2038u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac2038 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac203bu, 5u, 0xff952586e9ull, 0x0ull);
    c->eip = 0xac203bu; recomp_jump(c, 0x4145c6u); return;  /* 00ac203b JMP 0x4145c6 */
}
void fn_00ac2040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2040u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac2040 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2043u, 5u, 0xff952521e9ull, 0x0ull);
    c->eip = 0xac2043u; recomp_jump(c, 0x414569u); return;  /* 00ac2043 JMP 0x414569 */
}
void fn_00ac2048(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2048u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ac2048 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ac204bu, 5u, 0xff9418d3e9ull, 0x0ull);
    c->eip = 0xac204bu; recomp_jump(c, 0x403923u); return;  /* 00ac204b JMP 0x403923 */
}
void fn_00ac2050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2050u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac2050 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac2053u, 5u, 0xff9418cbe9ull, 0x0ull);
    c->eip = 0xac2053u; recomp_jump(c, 0x403923u); return;  /* 00ac2053 JMP 0x403923 */
}
void fn_00ac2058(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2058u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac2058 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac205bu, 5u, 0xff9418c3e9ull, 0x0ull);
    c->eip = 0xac205bu; recomp_jump(c, 0x403923u); return;  /* 00ac205b JMP 0x403923 */
}
void fn_00ac2060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2060u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac2060 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac2063u, 5u, 0xff9418bbe9ull, 0x0ull);
    c->eip = 0xac2063u; recomp_jump(c, 0x403923u); return;  /* 00ac2063 JMP 0x403923 */
}
void fn_00ac2068(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2068u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac2068 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac206bu, 5u, 0xff9418b3e9ull, 0x0ull);
    c->eip = 0xac206bu; recomp_jump(c, 0x403923u); return;  /* 00ac206b JMP 0x403923 */
}
void fn_00ac2070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2070u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac2070 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac2073u, 5u, 0xff95254ee9ull, 0x0ull);
    c->eip = 0xac2073u; recomp_jump(c, 0x4145c6u); return;  /* 00ac2073 JMP 0x4145c6 */
}
void fn_00ac2078(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2078u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ac2078 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ac207bu, 5u, 0xff9418a3e9ull, 0x0ull);
    c->eip = 0xac207bu; recomp_jump(c, 0x403923u); return;  /* 00ac207b JMP 0x403923 */
}
void fn_00ac2080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2080u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac2080 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac2083u, 5u, 0xff94189be9ull, 0x0ull);
    c->eip = 0xac2083u; recomp_jump(c, 0x403923u); return;  /* 00ac2083 JMP 0x403923 */
}
void fn_00ac2088(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2088u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ac2088 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ac208bu, 5u, 0xff941893e9ull, 0x0ull);
    c->eip = 0xac208bu; recomp_jump(c, 0x403923u); return;  /* 00ac208b JMP 0x403923 */
}
void fn_00ac2090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2090u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00ac2090 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac2093u, 5u, 0xff94057ae8ull, 0x0ull);
    {   /* 00ac2093 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac2098u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac2098u);
    s3_instruction(c, 0x00ac2098u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac2098 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac2099u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac2099 RET */
}
void fn_00ac209a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac209au, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ac209a LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ac209du, 5u, 0xff9405bce9ull, 0x0ull);
    c->eip = 0xac209du; recomp_jump(c, 0x40265eu); return;  /* 00ac209d JMP 0x40265e */
}
void fn_00ac20ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac20acu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac20ac LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac20afu, 5u, 0xff9c1e64e9ull, 0x0ull);
    c->eip = 0xac20afu; recomp_jump(c, 0x483f18u); return;  /* 00ac20af JMP 0x483f18 */
}
void fn_00ac20c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac20c0u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ac20c0 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac20c3u, 5u, 0xff94054ae8ull, 0x0ull);
    {   /* 00ac20c3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac20c8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac20c8u);
    s3_instruction(c, 0x00ac20c8u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac20c8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac20c9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac20c9 RET */
}
void fn_00ac20ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac20cau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac20ca LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac20cdu, 5u, 0xff9665b1e9ull, 0x0ull);
    c->eip = 0xac20cdu; recomp_jump(c, 0x428683u); return;  /* 00ac20cd JMP 0x428683 */
}
void fn_00ac20d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac20d2u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac20d2 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac20d5u, 5u, 0xff944205e9ull, 0x0ull);
    c->eip = 0xac20d5u; recomp_jump(c, 0x4062dfu); return;  /* 00ac20d5 JMP 0x4062df */
}
void fn_00ac20e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac20e4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac20e4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac20e7u, 5u, 0xff95247de9ull, 0x0ull);
    c->eip = 0xac20e7u; recomp_jump(c, 0x414569u); return;  /* 00ac20e7 JMP 0x414569 */
}
void fn_00ac20ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac20ecu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac20ec LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac20efu, 5u, 0xff9441ebe9ull, 0x0ull);
    c->eip = 0xac20efu; recomp_jump(c, 0x4062dfu); return;  /* 00ac20ef JMP 0x4062df */
}
void fn_00ac20f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac20f4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac20f4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac20f7u, 5u, 0xff941827e9ull, 0x0ull);
    c->eip = 0xac20f7u; recomp_jump(c, 0x403923u); return;  /* 00ac20f7 JMP 0x403923 */
}
void fn_00ac20fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac20fcu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac20fc MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac20ffu, 5u, 0xff941290e9ull, 0x0ull);
    c->eip = 0xac20ffu; recomp_jump(c, 0x403394u); return;  /* 00ac20ff JMP 0x403394 */
}
void fn_00ac2104(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2104u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac2104 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac2107u, 5u, 0xff96638ce9ull, 0x0ull);
    c->eip = 0xac2107u; recomp_jump(c, 0x428498u); return;  /* 00ac2107 JMP 0x428498 */
}
void fn_00ac210c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac210cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac210c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac210fu, 5u, 0xff94180fe9ull, 0x0ull);
    c->eip = 0xac210fu; recomp_jump(c, 0x403923u); return;  /* 00ac210f JMP 0x403923 */
}
void fn_00ac2114(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2114u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac2114 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac2117u, 5u, 0xff941807e9ull, 0x0ull);
    c->eip = 0xac2117u; recomp_jump(c, 0x403923u); return;  /* 00ac2117 JMP 0x403923 */
}
void fn_00ac211c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac211cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac211c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac211fu, 5u, 0xff966374e9ull, 0x0ull);
    c->eip = 0xac211fu; recomp_jump(c, 0x428498u); return;  /* 00ac211f JMP 0x428498 */
}
void fn_00ac2124(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2124u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac2124 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac2127u, 5u, 0xff941268e9ull, 0x0ull);
    c->eip = 0xac2127u; recomp_jump(c, 0x403394u); return;  /* 00ac2127 JMP 0x403394 */
}
void fn_00ac212c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac212cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac212c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac212fu, 5u, 0xff9660fae9ull, 0x0ull);
    c->eip = 0xac212fu; recomp_jump(c, 0x42822eu); return;  /* 00ac212f JMP 0x42822e */
}
void fn_00ac2134(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2134u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac2134 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac2137u, 5u, 0xff95242de9ull, 0x0ull);
    c->eip = 0xac2137u; recomp_jump(c, 0x414569u); return;  /* 00ac2137 JMP 0x414569 */
}
void fn_00ac213c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac213cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac213c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac213fu, 5u, 0xff952425e9ull, 0x0ull);
    c->eip = 0xac213fu; recomp_jump(c, 0x414569u); return;  /* 00ac213f JMP 0x414569 */
}
void fn_00ac2144(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2144u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac2144 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac2147u, 5u, 0xff9417d7e9ull, 0x0ull);
    c->eip = 0xac2147u; recomp_jump(c, 0x403923u); return;  /* 00ac2147 JMP 0x403923 */
}
void fn_00ac214c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac214cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac214c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac214fu, 5u, 0xff9417cfe9ull, 0x0ull);
    c->eip = 0xac214fu; recomp_jump(c, 0x403923u); return;  /* 00ac214f JMP 0x403923 */
}
void fn_00ac2154(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2154u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac2154 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac2157u, 5u, 0xff9417c7e9ull, 0x0ull);
    c->eip = 0xac2157u; recomp_jump(c, 0x403923u); return;  /* 00ac2157 JMP 0x403923 */
}
void fn_00ac215c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac215cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac215c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac215fu, 5u, 0xff941230e9ull, 0x0ull);
    c->eip = 0xac215fu; recomp_jump(c, 0x403394u); return;  /* 00ac215f JMP 0x403394 */
}
void fn_00ac2164(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2164u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ac2164 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ac2167u, 5u, 0xff9417b7e9ull, 0x0ull);
    c->eip = 0xac2167u; recomp_jump(c, 0x403923u); return;  /* 00ac2167 JMP 0x403923 */
}
void fn_00ac216c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac216cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac216c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac216fu, 5u, 0xff9523f5e9ull, 0x0ull);
    c->eip = 0xac216fu; recomp_jump(c, 0x414569u); return;  /* 00ac216f JMP 0x414569 */
}
void fn_00ac2174(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2174u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac2174 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac2177u, 5u, 0xff9417a7e9ull, 0x0ull);
    c->eip = 0xac2177u; recomp_jump(c, 0x403923u); return;  /* 00ac2177 JMP 0x403923 */
}
void fn_00ac2188(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2188u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac2188 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac218bu, 5u, 0xff9639ade9ull, 0x0ull);
    c->eip = 0xac218bu; recomp_jump(c, 0x425b3du); return;  /* 00ac218b JMP 0x425b3d */
}
void fn_00ac2190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2190u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ac2190 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ac2193u, 5u, 0xff9404c6e9ull, 0x0ull);
    c->eip = 0xac2193u; recomp_jump(c, 0x40265eu); return;  /* 00ac2193 JMP 0x40265e */
}
void fn_00ac2198(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2198u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac2198 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac219bu, 5u, 0xff940472e8ull, 0x0ull);
    {   /* 00ac219b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac21a0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac21a0u);
    s3_instruction(c, 0x00ac21a0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac21a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac21a1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac21a1 RET */
}
void fn_00ac21a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac21a2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac21a2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac21a5u, 5u, 0xff9404b4e9ull, 0x0ull);
    c->eip = 0xac21a5u; recomp_jump(c, 0x40265eu); return;  /* 00ac21a5 JMP 0x40265e */
}
void fn_00ac21aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac21aau, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac21aa PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac21adu, 5u, 0xff940460e8ull, 0x0ull);
    {   /* 00ac21ad CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac21b2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac21b2u);
    s3_instruction(c, 0x00ac21b2u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac21b2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac21b3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac21b3 RET */
}
void fn_00ac21c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac21c0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac21c0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac21c3u, 5u, 0xff940466e9ull, 0x0ull);
    c->eip = 0xac21c3u; recomp_jump(c, 0x40262eu); return;  /* 00ac21c3 JMP 0x40262e */
}
void fn_00ac21c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac21c8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac21c8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac21cbu, 5u, 0xff94048ee9ull, 0x0ull);
    c->eip = 0xac21cbu; recomp_jump(c, 0x40265eu); return;  /* 00ac21cb JMP 0x40265e */
}
void fn_00ac21d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac21d0u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ac21d0 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ac21d3u, 5u, 0xff94174be9ull, 0x0ull);
    c->eip = 0xac21d3u; recomp_jump(c, 0x403923u); return;  /* 00ac21d3 JMP 0x403923 */
}
void fn_00ac21d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac21d8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac21d8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac21dbu, 5u, 0xff941743e9ull, 0x0ull);
    c->eip = 0xac21dbu; recomp_jump(c, 0x403923u); return;  /* 00ac21db JMP 0x403923 */
}
void fn_00ac21e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac21e0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac21e0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac21e3u, 5u, 0xff9411ace9ull, 0x0ull);
    c->eip = 0xac21e3u; recomp_jump(c, 0x403394u); return;  /* 00ac21e3 JMP 0x403394 */
}
void fn_00ac21e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac21e8u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ac21e8 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ac21eeu, 5u, 0xff941730e9ull, 0x0ull);
    c->eip = 0xac21eeu; recomp_jump(c, 0x403923u); return;  /* 00ac21ee JMP 0x403923 */
}
void fn_00ac21f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac21f3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac21f3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac21f6u, 5u, 0xff940463e9ull, 0x0ull);
    c->eip = 0xac21f6u; recomp_jump(c, 0x40265eu); return;  /* 00ac21f6 JMP 0x40265e */
}
void fn_00ac21fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac21fbu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac21fb LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac21feu, 5u, 0xff94045be9ull, 0x0ull);
    c->eip = 0xac21feu; recomp_jump(c, 0x40265eu); return;  /* 00ac21fe JMP 0x40265e */
}
void fn_00ac2203(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2203u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac2203 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac2206u, 5u, 0xff940453e9ull, 0x0ull);
    c->eip = 0xac2206u; recomp_jump(c, 0x40265eu); return;  /* 00ac2206 JMP 0x40265e */
}
void fn_00ac220b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac220bu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ac220b LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac220eu, 5u, 0xff94044be9ull, 0x0ull);
    c->eip = 0xac220eu; recomp_jump(c, 0x40265eu); return;  /* 00ac220e JMP 0x40265e */
}
void fn_00ac2213(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2213u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ac2213 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ac2216u, 5u, 0xff941708e9ull, 0x0ull);
    c->eip = 0xac2216u; recomp_jump(c, 0x403923u); return;  /* 00ac2216 JMP 0x403923 */
}
void fn_00ac221b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac221bu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac221b LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac221eu, 5u, 0xff941700e9ull, 0x0ull);
    c->eip = 0xac221eu; recomp_jump(c, 0x403923u); return;  /* 00ac221e JMP 0x403923 */
}
void fn_00ac2223(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2223u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ac2223 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac2226u, 5u, 0xff941169e9ull, 0x0ull);
    c->eip = 0xac2226u; recomp_jump(c, 0x403394u); return;  /* 00ac2226 JMP 0x403394 */
}
void fn_00ac222b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac222bu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ac222b LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ac2231u, 5u, 0xff9416ede9ull, 0x0ull);
    c->eip = 0xac2231u; recomp_jump(c, 0x403923u); return;  /* 00ac2231 JMP 0x403923 */
}
void fn_00ac2236(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2236u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac2236 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2239u, 5u, 0xff940420e9ull, 0x0ull);
    c->eip = 0xac2239u; recomp_jump(c, 0x40265eu); return;  /* 00ac2239 JMP 0x40265e */
}
void fn_00ac223e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac223eu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac223e LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac2241u, 5u, 0xff940418e9ull, 0x0ull);
    c->eip = 0xac2241u; recomp_jump(c, 0x40265eu); return;  /* 00ac2241 JMP 0x40265e */
}
void fn_00ac2246(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2246u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ac2246 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ac2249u, 5u, 0xff940410e9ull, 0x0ull);
    c->eip = 0xac2249u; recomp_jump(c, 0x40265eu); return;  /* 00ac2249 JMP 0x40265e */
}
void fn_00ac224e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac224eu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ac224e LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac2251u, 5u, 0xff940408e9ull, 0x0ull);
    c->eip = 0xac2251u; recomp_jump(c, 0x40265eu); return;  /* 00ac2251 JMP 0x40265e */
}
void fn_00ac2256(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2256u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ac2256 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac2259u, 5u, 0xff952368e9ull, 0x0ull);
    c->eip = 0xac2259u; recomp_jump(c, 0x4145c6u); return;  /* 00ac2259 JMP 0x4145c6 */
}
void fn_00ac225e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac225eu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ac225e LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ac2261u, 5u, 0xff9416bde9ull, 0x0ull);
    c->eip = 0xac2261u; recomp_jump(c, 0x403923u); return;  /* 00ac2261 JMP 0x403923 */
}
void fn_00ac2266(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2266u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac2266 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac2269u, 5u, 0xff9416b5e9ull, 0x0ull);
    c->eip = 0xac2269u; recomp_jump(c, 0x403923u); return;  /* 00ac2269 JMP 0x403923 */
}
void fn_00ac226e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac226eu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac226e MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac2271u, 5u, 0xff952350e9ull, 0x0ull);
    c->eip = 0xac2271u; recomp_jump(c, 0x4145c6u); return;  /* 00ac2271 JMP 0x4145c6 */
}
void fn_00ac2276(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2276u, 3u, 0x904d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff90u));  /* 00ac2276 MOV ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ac2279u, 5u, 0xff9522bfe9ull, 0x0ull);
    c->eip = 0xac2279u; recomp_jump(c, 0x41453du); return;  /* 00ac2279 JMP 0x41453d */
}
void fn_00ac227e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac227eu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac227e LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac2281u, 5u, 0xff965fa8e9ull, 0x0ull);
    c->eip = 0xac2281u; recomp_jump(c, 0x42822eu); return;  /* 00ac2281 JMP 0x42822e */
}
void fn_00ac2286(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2286u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac2286 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac2289u, 5u, 0xff966395e9ull, 0x0ull);
    c->eip = 0xac2289u; recomp_jump(c, 0x428623u); return;  /* 00ac2289 JMP 0x428623 */
}
void fn_00ac228e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac228eu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ac228e LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ac2291u, 5u, 0xff965f98e9ull, 0x0ull);
    c->eip = 0xac2291u; recomp_jump(c, 0x42822eu); return;  /* 00ac2291 JMP 0x42822e */
}
void fn_00ac2296(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2296u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ac2296 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ac229cu, 5u, 0xff941682e9ull, 0x0ull);
    c->eip = 0xac229cu; recomp_jump(c, 0x403923u); return;  /* 00ac229c JMP 0x403923 */
}
void fn_00ac22a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac22a1u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ac22a1 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ac22a7u, 5u, 0xff941677e9ull, 0x0ull);
    c->eip = 0xac22a7u; recomp_jump(c, 0x403923u); return;  /* 00ac22a7 JMP 0x403923 */
}
void fn_00ac22ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac22acu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ac22ac MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac22afu, 5u, 0xff9410e0e9ull, 0x0ull);
    c->eip = 0xac22afu; recomp_jump(c, 0x403394u); return;  /* 00ac22af JMP 0x403394 */
}
void fn_00ac22b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac22b4u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00ac22b4 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00ac22bau, 5u, 0xff941664e9ull, 0x0ull);
    c->eip = 0xac22bau; recomp_jump(c, 0x403923u); return;  /* 00ac22ba JMP 0x403923 */
}
void fn_00ac22bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac22bfu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac22bf LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac22c2u, 5u, 0xff940367e9ull, 0x0ull);
    c->eip = 0xac22c2u; recomp_jump(c, 0x40262eu); return;  /* 00ac22c2 JMP 0x40262e */
}
void fn_00ac22c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac22c7u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00ac22c7 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac22cau, 5u, 0xff9522f7e9ull, 0x0ull);
    c->eip = 0xac22cau; recomp_jump(c, 0x4145c6u); return;  /* 00ac22ca JMP 0x4145c6 */
}
void fn_00ac22cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac22cfu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac22cf LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac22d2u, 5u, 0xff94164ce9ull, 0x0ull);
    c->eip = 0xac22d2u; recomp_jump(c, 0x403923u); return;  /* 00ac22d2 JMP 0x403923 */
}
void fn_00ac22d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac22d7u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac22d7 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac22dau, 5u, 0xff941644e9ull, 0x0ull);
    c->eip = 0xac22dau; recomp_jump(c, 0x403923u); return;  /* 00ac22da JMP 0x403923 */
}
void fn_00ac22df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac22dfu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac22df LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac22e2u, 5u, 0xff94163ce9ull, 0x0ull);
    c->eip = 0xac22e2u; recomp_jump(c, 0x403923u); return;  /* 00ac22e2 JMP 0x403923 */
}
void fn_00ac22e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac22e7u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ac22e7 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ac22eau, 5u, 0xff941634e9ull, 0x0ull);
    c->eip = 0xac22eau; recomp_jump(c, 0x403923u); return;  /* 00ac22ea JMP 0x403923 */
}
void fn_00ac22ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac22efu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac22ef LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac22f2u, 5u, 0xff94162ce9ull, 0x0ull);
    c->eip = 0xac22f2u; recomp_jump(c, 0x403923u); return;  /* 00ac22f2 JMP 0x403923 */
}
void fn_00ac22f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac22f7u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ac22f7 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ac22fau, 5u, 0xff941624e9ull, 0x0ull);
    c->eip = 0xac22fau; recomp_jump(c, 0x403923u); return;  /* 00ac22fa JMP 0x403923 */
}
void fn_00ac230c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac230cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac230c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac230fu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ac230f ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ac2312u, 5u, 0xffe69f5be9ull, 0x0ull);
    c->eip = 0xac2312u; recomp_jump(c, 0x92c272u); return;  /* 00ac2312 JMP 0x92c272 */
}
void fn_00ac2317(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2317u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac2317 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac231au, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00ac231a ADD ECX,0x5b0 */
        uint32_t a_ = c->r[1], b_ = 0x5b0u;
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
    s3_instruction(c, 0x00ac2320u, 5u, 0xffd654e4e9ull, 0x0ull);
    c->eip = 0xac2320u; recomp_jump(c, 0x827809u); return;  /* 00ac2320 JMP 0x827809 */
}
void fn_00ac2325(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2325u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac2325 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac2328u, 6u, 0x5b4c181ull, 0x0ull);
    {   /* 00ac2328 ADD ECX,0x5b4 */
        uint32_t a_ = c->r[1], b_ = 0x5b4u;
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
    s3_instruction(c, 0x00ac232eu, 5u, 0xffd654cbe9ull, 0x0ull);
    c->eip = 0xac232eu; recomp_jump(c, 0x8277feu); return;  /* 00ac232e JMP 0x8277fe */
}
void fn_00ac2333(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2333u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac2333 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac2336u, 6u, 0x5d0c181ull, 0x0ull);
    {   /* 00ac2336 ADD ECX,0x5d0 */
        uint32_t a_ = c->r[1], b_ = 0x5d0u;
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
    s3_instruction(c, 0x00ac233cu, 5u, 0xffb2690ae9ull, 0x0ull);
    c->eip = 0xac233cu; recomp_jump(c, 0x5e8c4bu); return;  /* 00ac233c JMP 0x5e8c4b */
}
void fn_00ac2341(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2341u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac2341 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac2344u, 6u, 0x5e8c181ull, 0x0ull);
    {   /* 00ac2344 ADD ECX,0x5e8 */
        uint32_t a_ = c->r[1], b_ = 0x5e8u;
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
    s3_instruction(c, 0x00ac234au, 5u, 0xff982c40e9ull, 0x0ull);
    c->eip = 0xac234au; recomp_jump(c, 0x444f8fu); return;  /* 00ac234a JMP 0x444f8f */
}
void fn_00ac234f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac234fu, 5u, 0x82222668ull, 0x0ull);
    {   /* 00ac234f PUSH 0x822226 */
        uint32_t v_ = 0x822226u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac2354u, 2u, 0x66aull, 0x0ull);
    {   /* 00ac2354 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac2356u, 2u, 0x2c6aull, 0x0ull);
    {   /* 00ac2356 PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac2358u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac2358 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac235bu, 5u, 0x5fc05ull, 0x0ull);
    {   /* 00ac235b ADD EAX,0x5fc */
        uint32_t a_ = c->r[0], b_ = 0x5fcu;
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
    s3_instruction(c, 0x00ac2360u, 1u, 0x50ull, 0x0ull);
    {   /* 00ac2360 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac2361u, 5u, 0xfff9ed32e8ull, 0x0ull);
    {   /* 00ac2361 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac2366u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac2366u);
    s3_instruction(c, 0x00ac2366u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac2366 RET */
}
void fn_00ac2367(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2367u, 5u, 0x82228068ull, 0x0ull);
    {   /* 00ac2367 PUSH 0x822280 */
        uint32_t v_ = 0x822280u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac236cu, 2u, 0x46aull, 0x0ull);
    {   /* 00ac236c PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac236eu, 2u, 0x206aull, 0x0ull);
    {   /* 00ac236e PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac2370u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac2370 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac2373u, 5u, 0x71005ull, 0x0ull);
    {   /* 00ac2373 ADD EAX,0x710 */
        uint32_t a_ = c->r[0], b_ = 0x710u;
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
    s3_instruction(c, 0x00ac2378u, 1u, 0x50ull, 0x0ull);
    {   /* 00ac2378 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac2379u, 5u, 0xfff9ed1ae8ull, 0x0ull);
    {   /* 00ac2379 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac237eu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac237eu);
    s3_instruction(c, 0x00ac237eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac237e RET */
}
void fn_00ac237f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac237fu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac237f MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac2382u, 6u, 0x798c181ull, 0x0ull);
    {   /* 00ac2382 ADD ECX,0x798 */
        uint32_t a_ = c->r[1], b_ = 0x798u;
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
    s3_instruction(c, 0x00ac2388u, 5u, 0xffd5ff4de9ull, 0x0ull);
    c->eip = 0xac2388u; recomp_jump(c, 0x8222dau); return;  /* 00ac2388 JMP 0x8222da */
}
void fn_00ac238d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac238du, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac238d MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac2390u, 6u, 0x7c4c181ull, 0x0ull);
    {   /* 00ac2390 ADD ECX,0x7c4 */
        uint32_t a_ = c->r[1], b_ = 0x7c4u;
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
    s3_instruction(c, 0x00ac2396u, 5u, 0xffe24808e9ull, 0x0ull);
    c->eip = 0xac2396u; recomp_jump(c, 0x8e6ba3u); return;  /* 00ac2396 JMP 0x8e6ba3 */
}
void fn_00ac239b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac239bu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac239b MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac239eu, 6u, 0xd10c181ull, 0x0ull);
    {   /* 00ac239e ADD ECX,0xd10 */
        uint32_t a_ = c->r[1], b_ = 0xd10u;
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
    s3_instruction(c, 0x00ac23a4u, 5u, 0xff9b1607e9ull, 0x0ull);
    c->eip = 0xac23a4u; recomp_jump(c, 0x4739b0u); return;  /* 00ac23a4 JMP 0x4739b0 */
}
void fn_00ac23a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac23a9u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac23a9 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac23acu, 6u, 0xd18c181ull, 0x0ull);
    {   /* 00ac23ac ADD ECX,0xd18 */
        uint32_t a_ = c->r[1], b_ = 0xd18u;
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
    s3_instruction(c, 0x00ac23b2u, 5u, 0xff9b15f9e9ull, 0x0ull);
    c->eip = 0xac23b2u; recomp_jump(c, 0x4739b0u); return;  /* 00ac23b2 JMP 0x4739b0 */
}
void fn_00ac23b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac23b7u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac23b7 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac23bau, 6u, 0xd20c181ull, 0x0ull);
    {   /* 00ac23ba ADD ECX,0xd20 */
        uint32_t a_ = c->r[1], b_ = 0xd20u;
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
    s3_instruction(c, 0x00ac23c0u, 5u, 0xff966135e9ull, 0x0ull);
    c->eip = 0xac23c0u; recomp_jump(c, 0x4284fau); return;  /* 00ac23c0 JMP 0x4284fa */
}
void fn_00ac23c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac23c5u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac23c5 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac23c8u, 6u, 0xd28c181ull, 0x0ull);
    {   /* 00ac23c8 ADD ECX,0xd28 */
        uint32_t a_ = c->r[1], b_ = 0xd28u;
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
    s3_instruction(c, 0x00ac23ceu, 5u, 0xff966127e9ull, 0x0ull);
    c->eip = 0xac23ceu; recomp_jump(c, 0x4284fau); return;  /* 00ac23ce JMP 0x4284fa */
}
void fn_00ac23d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac23d3u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac23d3 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac23d6u, 6u, 0xd30c181ull, 0x0ull);
    {   /* 00ac23d6 ADD ECX,0xd30 */
        uint32_t a_ = c->r[1], b_ = 0xd30u;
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
    s3_instruction(c, 0x00ac23dcu, 5u, 0xff952188e9ull, 0x0ull);
    c->eip = 0xac23dcu; recomp_jump(c, 0x414569u); return;  /* 00ac23dc JMP 0x414569 */
}
void fn_00ac23e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac23e1u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac23e1 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac23e4u, 6u, 0xd34c181ull, 0x0ull);
    {   /* 00ac23e4 ADD ECX,0xd34 */
        uint32_t a_ = c->r[1], b_ = 0xd34u;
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
    s3_instruction(c, 0x00ac23eau, 5u, 0xff95217ae9ull, 0x0ull);
    c->eip = 0xac23eau; recomp_jump(c, 0x414569u); return;  /* 00ac23ea JMP 0x414569 */
}
void fn_00ac23ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac23efu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac23ef MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac23f2u, 6u, 0xd38c181ull, 0x0ull);
    {   /* 00ac23f2 ADD ECX,0xd38 */
        uint32_t a_ = c->r[1], b_ = 0xd38u;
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
    s3_instruction(c, 0x00ac23f8u, 5u, 0xff95216ce9ull, 0x0ull);
    c->eip = 0xac23f8u; recomp_jump(c, 0x414569u); return;  /* 00ac23f8 JMP 0x414569 */
}
void fn_00ac23fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac23fdu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac23fd MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac2400u, 6u, 0xd3cc181ull, 0x0ull);
    {   /* 00ac2400 ADD ECX,0xd3c */
        uint32_t a_ = c->r[1], b_ = 0xd3cu;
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
    s3_instruction(c, 0x00ac2406u, 5u, 0xff95215ee9ull, 0x0ull);
    c->eip = 0xac2406u; recomp_jump(c, 0x414569u); return;  /* 00ac2406 JMP 0x414569 */
}
void fn_00ac240b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac240bu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac240b MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac240eu, 6u, 0xd40c181ull, 0x0ull);
    {   /* 00ac240e ADD ECX,0xd40 */
        uint32_t a_ = c->r[1], b_ = 0xd40u;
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
    s3_instruction(c, 0x00ac2414u, 5u, 0xff96607fe9ull, 0x0ull);
    c->eip = 0xac2414u; recomp_jump(c, 0x428498u); return;  /* 00ac2414 JMP 0x428498 */
}
void fn_00ac2419(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2419u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac2419 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac241cu, 6u, 0xd44c181ull, 0x0ull);
    {   /* 00ac241c ADD ECX,0xd44 */
        uint32_t a_ = c->r[1], b_ = 0xd44u;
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
    s3_instruction(c, 0x00ac2422u, 5u, 0xff966071e9ull, 0x0ull);
    c->eip = 0xac2422u; recomp_jump(c, 0x428498u); return;  /* 00ac2422 JMP 0x428498 */
}
void fn_00ac2434(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2434u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac2434 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2437u, 5u, 0xffe69e36e9ull, 0x0ull);
    c->eip = 0xac2437u; recomp_jump(c, 0x92c272u); return;  /* 00ac2437 JMP 0x92c272 */
}
void fn_00ac243c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac243cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac243c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac243fu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00ac243f SUB ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00ac2442u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac2442 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2445u, 5u, 0x5a805ull, 0x0ull);
    {   /* 00ac2445 ADD EAX,0x5a8 */
        uint32_t a_ = c->r[0], b_ = 0x5a8u;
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
    s3_instruction(c, 0x00ac244au, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ac244a NEG ECX */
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
    s3_instruction(c, 0x00ac244cu, 2u, 0xc91bull, 0x0ull);
    {   /* 00ac244c SBB ECX,ECX */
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
    s3_instruction(c, 0x00ac244eu, 2u, 0xc823ull, 0x0ull);
    {   /* 00ac244e AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac2450u, 5u, 0xffd653b4e9ull, 0x0ull);
    c->eip = 0xac2450u; recomp_jump(c, 0x827809u); return;  /* 00ac2450 JMP 0x827809 */
}
void fn_00ac2455(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2455u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac2455 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2458u, 6u, 0x5acc181ull, 0x0ull);
    {   /* 00ac2458 ADD ECX,0x5ac */
        uint32_t a_ = c->r[1], b_ = 0x5acu;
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
    s3_instruction(c, 0x00ac245eu, 5u, 0xffd6539be9ull, 0x0ull);
    c->eip = 0xac245eu; recomp_jump(c, 0x8277feu); return;  /* 00ac245e JMP 0x8277fe */
}
void fn_00ac2463(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2463u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac2463 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2466u, 6u, 0x5c8c181ull, 0x0ull);
    {   /* 00ac2466 ADD ECX,0x5c8 */
        uint32_t a_ = c->r[1], b_ = 0x5c8u;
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
    s3_instruction(c, 0x00ac246cu, 5u, 0xffb267dae9ull, 0x0ull);
    c->eip = 0xac246cu; recomp_jump(c, 0x5e8c4bu); return;  /* 00ac246c JMP 0x5e8c4b */
}
void fn_00ac2471(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2471u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac2471 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2474u, 6u, 0x5e0c181ull, 0x0ull);
    {   /* 00ac2474 ADD ECX,0x5e0 */
        uint32_t a_ = c->r[1], b_ = 0x5e0u;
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
    s3_instruction(c, 0x00ac247au, 5u, 0xff982b10e9ull, 0x0ull);
    c->eip = 0xac247au; recomp_jump(c, 0x444f8fu); return;  /* 00ac247a JMP 0x444f8f */
}
void fn_00ac247f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac247fu, 5u, 0x82222668ull, 0x0ull);
    {   /* 00ac247f PUSH 0x822226 */
        uint32_t v_ = 0x822226u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac2484u, 2u, 0x66aull, 0x0ull);
    {   /* 00ac2484 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac2486u, 2u, 0x2c6aull, 0x0ull);
    {   /* 00ac2486 PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac2488u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac2488 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac248bu, 5u, 0x5f405ull, 0x0ull);
    {   /* 00ac248b ADD EAX,0x5f4 */
        uint32_t a_ = c->r[0], b_ = 0x5f4u;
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
    s3_instruction(c, 0x00ac2490u, 1u, 0x50ull, 0x0ull);
    {   /* 00ac2490 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac2491u, 5u, 0xfff9ec02e8ull, 0x0ull);
    {   /* 00ac2491 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac2496u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac2496u);
    s3_instruction(c, 0x00ac2496u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac2496 RET */
}
void fn_00ac2497(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2497u, 5u, 0x82228068ull, 0x0ull);
    {   /* 00ac2497 PUSH 0x822280 */
        uint32_t v_ = 0x822280u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac249cu, 2u, 0x46aull, 0x0ull);
    {   /* 00ac249c PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac249eu, 2u, 0x206aull, 0x0ull);
    {   /* 00ac249e PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac24a0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac24a0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac24a3u, 5u, 0x70805ull, 0x0ull);
    {   /* 00ac24a3 ADD EAX,0x708 */
        uint32_t a_ = c->r[0], b_ = 0x708u;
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
    s3_instruction(c, 0x00ac24a8u, 1u, 0x50ull, 0x0ull);
    {   /* 00ac24a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac24a9u, 5u, 0xfff9ebeae8ull, 0x0ull);
    {   /* 00ac24a9 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac24aeu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac24aeu);
    s3_instruction(c, 0x00ac24aeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac24ae RET */
}
void fn_00ac24af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac24afu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac24af MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac24b2u, 6u, 0x790c181ull, 0x0ull);
    {   /* 00ac24b2 ADD ECX,0x790 */
        uint32_t a_ = c->r[1], b_ = 0x790u;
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
    s3_instruction(c, 0x00ac24b8u, 5u, 0xffd5fe1de9ull, 0x0ull);
    c->eip = 0xac24b8u; recomp_jump(c, 0x8222dau); return;  /* 00ac24b8 JMP 0x8222da */
}
void fn_00ac24bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac24bdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac24bd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac24c0u, 6u, 0x7bcc181ull, 0x0ull);
    {   /* 00ac24c0 ADD ECX,0x7bc */
        uint32_t a_ = c->r[1], b_ = 0x7bcu;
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
    s3_instruction(c, 0x00ac24c6u, 5u, 0xffe246d8e9ull, 0x0ull);
    c->eip = 0xac24c6u; recomp_jump(c, 0x8e6ba3u); return;  /* 00ac24c6 JMP 0x8e6ba3 */
}
void fn_00ac24cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac24cbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac24cb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac24ceu, 6u, 0xd08c181ull, 0x0ull);
    {   /* 00ac24ce ADD ECX,0xd08 */
        uint32_t a_ = c->r[1], b_ = 0xd08u;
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
    s3_instruction(c, 0x00ac24d4u, 5u, 0xff9b14d7e9ull, 0x0ull);
    c->eip = 0xac24d4u; recomp_jump(c, 0x4739b0u); return;  /* 00ac24d4 JMP 0x4739b0 */
}
void fn_00ac24d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac24d9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac24d9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac24dcu, 6u, 0xd10c181ull, 0x0ull);
    {   /* 00ac24dc ADD ECX,0xd10 */
        uint32_t a_ = c->r[1], b_ = 0xd10u;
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
    s3_instruction(c, 0x00ac24e2u, 5u, 0xff9b14c9e9ull, 0x0ull);
    c->eip = 0xac24e2u; recomp_jump(c, 0x4739b0u); return;  /* 00ac24e2 JMP 0x4739b0 */
}
void fn_00ac24e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac24e7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac24e7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac24eau, 6u, 0xd18c181ull, 0x0ull);
    {   /* 00ac24ea ADD ECX,0xd18 */
        uint32_t a_ = c->r[1], b_ = 0xd18u;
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
    s3_instruction(c, 0x00ac24f0u, 5u, 0xff966005e9ull, 0x0ull);
    c->eip = 0xac24f0u; recomp_jump(c, 0x4284fau); return;  /* 00ac24f0 JMP 0x4284fa */
}
void fn_00ac24f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac24f5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac24f5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac24f8u, 6u, 0xd20c181ull, 0x0ull);
    {   /* 00ac24f8 ADD ECX,0xd20 */
        uint32_t a_ = c->r[1], b_ = 0xd20u;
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
    s3_instruction(c, 0x00ac24feu, 5u, 0xff965ff7e9ull, 0x0ull);
    c->eip = 0xac24feu; recomp_jump(c, 0x4284fau); return;  /* 00ac24fe JMP 0x4284fa */
}
void fn_00ac2503(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2503u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac2503 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2506u, 6u, 0xd28c181ull, 0x0ull);
    {   /* 00ac2506 ADD ECX,0xd28 */
        uint32_t a_ = c->r[1], b_ = 0xd28u;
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
    s3_instruction(c, 0x00ac250cu, 5u, 0xff952058e9ull, 0x0ull);
    c->eip = 0xac250cu; recomp_jump(c, 0x414569u); return;  /* 00ac250c JMP 0x414569 */
}
void fn_00ac2511(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2511u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac2511 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2514u, 6u, 0xd2cc181ull, 0x0ull);
    {   /* 00ac2514 ADD ECX,0xd2c */
        uint32_t a_ = c->r[1], b_ = 0xd2cu;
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
    s3_instruction(c, 0x00ac251au, 5u, 0xff95204ae9ull, 0x0ull);
    c->eip = 0xac251au; recomp_jump(c, 0x414569u); return;  /* 00ac251a JMP 0x414569 */
}
void fn_00ac251f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac251fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac251f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2522u, 6u, 0xd30c181ull, 0x0ull);
    {   /* 00ac2522 ADD ECX,0xd30 */
        uint32_t a_ = c->r[1], b_ = 0xd30u;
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
    s3_instruction(c, 0x00ac2528u, 5u, 0xff95203ce9ull, 0x0ull);
    c->eip = 0xac2528u; recomp_jump(c, 0x414569u); return;  /* 00ac2528 JMP 0x414569 */
}
void fn_00ac252d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac252du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac252d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2530u, 6u, 0xd34c181ull, 0x0ull);
    {   /* 00ac2530 ADD ECX,0xd34 */
        uint32_t a_ = c->r[1], b_ = 0xd34u;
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
    s3_instruction(c, 0x00ac2536u, 5u, 0xff95202ee9ull, 0x0ull);
    c->eip = 0xac2536u; recomp_jump(c, 0x414569u); return;  /* 00ac2536 JMP 0x414569 */
}
void fn_00ac253b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac253bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac253b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac253eu, 6u, 0xd38c181ull, 0x0ull);
    {   /* 00ac253e ADD ECX,0xd38 */
        uint32_t a_ = c->r[1], b_ = 0xd38u;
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
    s3_instruction(c, 0x00ac2544u, 5u, 0xff965f4fe9ull, 0x0ull);
    c->eip = 0xac2544u; recomp_jump(c, 0x428498u); return;  /* 00ac2544 JMP 0x428498 */
}
void fn_00ac2554(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2554u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac2554 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2557u, 5u, 0xff965cd2e9ull, 0x0ull);
    c->eip = 0xac2557u; recomp_jump(c, 0x42822eu); return;  /* 00ac2557 JMP 0x42822e */
}
void fn_00ac255c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac255cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac255c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac255fu, 3u, 0x18c183ull, 0x0ull);
    {   /* 00ac255f ADD ECX,0x18 */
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
    s3_instruction(c, 0x00ac2562u, 5u, 0xff952002e9ull, 0x0ull);
    c->eip = 0xac2562u; recomp_jump(c, 0x414569u); return;  /* 00ac2562 JMP 0x414569 */
}
void fn_00ac2574(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2574u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac2574 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2577u, 5u, 0xff965cb2e9ull, 0x0ull);
    c->eip = 0xac2577u; recomp_jump(c, 0x42822eu); return;  /* 00ac2577 JMP 0x42822e */
}
void fn_00ac257c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac257cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac257c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac257fu, 3u, 0x18c183ull, 0x0ull);
    {   /* 00ac257f ADD ECX,0x18 */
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
    s3_instruction(c, 0x00ac2582u, 5u, 0xff951fe2e9ull, 0x0ull);
    c->eip = 0xac2582u; recomp_jump(c, 0x414569u); return;  /* 00ac2582 JMP 0x414569 */
}
void fn_00ac2594(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2594u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac2594 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2597u, 5u, 0xff965c92e9ull, 0x0ull);
    c->eip = 0xac2597u; recomp_jump(c, 0x42822eu); return;  /* 00ac2597 JMP 0x42822e */
}
void fn_00ac259c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac259cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac259c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac259fu, 3u, 0x18c183ull, 0x0ull);
    {   /* 00ac259f ADD ECX,0x18 */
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
    s3_instruction(c, 0x00ac25a2u, 5u, 0xff951fc2e9ull, 0x0ull);
    c->eip = 0xac25a2u; recomp_jump(c, 0x414569u); return;  /* 00ac25a2 JMP 0x414569 */
}
void fn_00ac25b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac25b4u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00ac25b4 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ac25bau, 5u, 0xff9f3defe9ull, 0x0ull);
    c->eip = 0xac25bau; recomp_jump(c, 0x4b63aeu); return;  /* 00ac25ba JMP 0x4b63ae */
}
void fn_00ac25bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac25bfu, 3u, 0x875ffull, 0x0ull);
    {   /* 00ac25bf PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac25c2u, 5u, 0xff94004be8ull, 0x0ull);
    {   /* 00ac25c2 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac25c7u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac25c7u);
    s3_instruction(c, 0x00ac25c7u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac25c7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac25c8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac25c8 RET */
}
void fn_00ac25c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac25c9u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ac25c9 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac25ccu, 5u, 0xff940041e8ull, 0x0ull);
    {   /* 00ac25cc CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac25d1u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac25d1u);
    s3_instruction(c, 0x00ac25d1u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac25d1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac25d2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac25d2 RET */
}
void fn_00ac25d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac25d3u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac25d3 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac25d6u, 5u, 0xff963562e9ull, 0x0ull);
    c->eip = 0xac25d6u; recomp_jump(c, 0x425b3du); return;  /* 00ac25d6 JMP 0x425b3d */
}
void fn_00ac25db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac25dbu, 3u, 0x875ffull, 0x0ull);
    {   /* 00ac25db PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac25deu, 5u, 0xff94002fe8ull, 0x0ull);
    {   /* 00ac25de CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac25e3u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac25e3u);
    s3_instruction(c, 0x00ac25e3u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac25e3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac25e4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac25e4 RET */
}
void fn_00ac25e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac25e5u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ac25e5 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac25e8u, 5u, 0xff940025e8ull, 0x0ull);
    {   /* 00ac25e8 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac25edu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac25edu);
    s3_instruction(c, 0x00ac25edu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac25ed POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac25eeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac25ee RET */
}
void fn_00ac25ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac25efu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac25ef LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac25f2u, 5u, 0xff94132ce9ull, 0x0ull);
    c->eip = 0xac25f2u; recomp_jump(c, 0x403923u); return;  /* 00ac25f2 JMP 0x403923 */
}
void fn_00ac25f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac25f7u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac25f7 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac25fau, 5u, 0xff941324e9ull, 0x0ull);
    c->eip = 0xac25fau; recomp_jump(c, 0x403923u); return;  /* 00ac25fa JMP 0x403923 */
}
void fn_00ac25ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac25ffu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac25ff MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac2602u, 5u, 0xff940d8de9ull, 0x0ull);
    c->eip = 0xac2602u; recomp_jump(c, 0x403394u); return;  /* 00ac2602 JMP 0x403394 */
}
void fn_00ac2607(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2607u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac2607 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac260au, 5u, 0xff941314e9ull, 0x0ull);
    c->eip = 0xac260au; recomp_jump(c, 0x403923u); return;  /* 00ac260a JMP 0x403923 */
}
void fn_00ac260f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac260fu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac260f LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac2612u, 5u, 0xff94130ce9ull, 0x0ull);
    c->eip = 0xac2612u; recomp_jump(c, 0x403923u); return;  /* 00ac2612 JMP 0x403923 */
}
void fn_00ac2617(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2617u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac2617 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac261au, 5u, 0xff941304e9ull, 0x0ull);
    c->eip = 0xac261au; recomp_jump(c, 0x403923u); return;  /* 00ac261a JMP 0x403923 */
}
void fn_00ac261f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac261fu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac261f MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac2622u, 5u, 0xff940d6de9ull, 0x0ull);
    c->eip = 0xac2622u; recomp_jump(c, 0x403394u); return;  /* 00ac2622 JMP 0x403394 */
}
void fn_00ac2627(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2627u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac2627 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac262au, 5u, 0xff9412f4e9ull, 0x0ull);
    c->eip = 0xac262au; recomp_jump(c, 0x403923u); return;  /* 00ac262a JMP 0x403923 */
}
void fn_00ac262f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac262fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac262f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac2632u, 5u, 0xff9412ece9ull, 0x0ull);
    c->eip = 0xac2632u; recomp_jump(c, 0x403923u); return;  /* 00ac2632 JMP 0x403923 */
}
void fn_00ac2637(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2637u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac2637 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac263au, 5u, 0xff9412e4e9ull, 0x0ull);
    c->eip = 0xac263au; recomp_jump(c, 0x403923u); return;  /* 00ac263a JMP 0x403923 */
}
void fn_00ac263f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac263fu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac263f MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac2642u, 5u, 0xff940d4de9ull, 0x0ull);
    c->eip = 0xac2642u; recomp_jump(c, 0x403394u); return;  /* 00ac2642 JMP 0x403394 */
}
void fn_00ac2647(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2647u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac2647 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac264au, 5u, 0xff9412d4e9ull, 0x0ull);
    c->eip = 0xac264au; recomp_jump(c, 0x403923u); return;  /* 00ac264a JMP 0x403923 */
}
void fn_00ac264f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac264fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac264f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac2652u, 5u, 0xff940007e9ull, 0x0ull);
    c->eip = 0xac2652u; recomp_jump(c, 0x40265eu); return;  /* 00ac2652 JMP 0x40265e */
}
void fn_00ac2657(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2657u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac2657 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac265au, 5u, 0xff9412c4e9ull, 0x0ull);
    c->eip = 0xac265au; recomp_jump(c, 0x403923u); return;  /* 00ac265a JMP 0x403923 */
}
void fn_00ac265f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac265fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ac265f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac2662u, 5u, 0xff940d2de9ull, 0x0ull);
    c->eip = 0xac2662u; recomp_jump(c, 0x403394u); return;  /* 00ac2662 JMP 0x403394 */
}
void fn_00ac2667(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2667u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac2667 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac266au, 5u, 0xff93ffefe9ull, 0x0ull);
    c->eip = 0xac266au; recomp_jump(c, 0x40265eu); return;  /* 00ac266a JMP 0x40265e */
}
void fn_00ac266f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac266fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac266f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac2672u, 5u, 0xff9412ace9ull, 0x0ull);
    c->eip = 0xac2672u; recomp_jump(c, 0x403923u); return;  /* 00ac2672 JMP 0x403923 */
}
void fn_00ac2677(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2677u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ac2677 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac267au, 5u, 0xff940d15e9ull, 0x0ull);
    c->eip = 0xac267au; recomp_jump(c, 0x403394u); return;  /* 00ac267a JMP 0x403394 */
}
void fn_00ac268c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac268cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac268c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac268fu, 5u, 0xffb265b7e9ull, 0x0ull);
    c->eip = 0xac268fu; recomp_jump(c, 0x5e8c4bu); return;  /* 00ac268f JMP 0x5e8c4b */
}
void fn_00ac26a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac26a0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac26a0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac26a3u, 5u, 0xffb265a3e9ull, 0x0ull);
    c->eip = 0xac26a3u; recomp_jump(c, 0x5e8c4bu); return;  /* 00ac26a3 JMP 0x5e8c4b */
}
void fn_00ac26a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac26a8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac26a8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac26abu, 5u, 0xffb2659be9ull, 0x0ull);
    c->eip = 0xac26abu; recomp_jump(c, 0x5e8c4bu); return;  /* 00ac26ab JMP 0x5e8c4b */
}
void fn_00ac26bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac26bcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac26bc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac26bfu, 5u, 0xffb26587e9ull, 0x0ull);
    c->eip = 0xac26bfu; recomp_jump(c, 0x5e8c4bu); return;  /* 00ac26bf JMP 0x5e8c4b */
}
void fn_00ac26d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac26d0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac26d0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac26d3u, 5u, 0xff943c07e9ull, 0x0ull);
    c->eip = 0xac26d3u; recomp_jump(c, 0x4062dfu); return;  /* 00ac26d3 JMP 0x4062df */
}
void fn_00ac26d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac26d8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac26d8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac26dbu, 5u, 0xff943bffe9ull, 0x0ull);
    c->eip = 0xac26dbu; recomp_jump(c, 0x4062dfu); return;  /* 00ac26db JMP 0x4062df */
}
void fn_00ac26e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac26e0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00ac26e0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac26e3u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ac26e3 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac26e6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ac26e6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac26e8u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ac26f6; }  /* 00ac26e8 JE 0xac26f6 */
    s3_instruction(c, 0x00ac26eeu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ac26ee MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac26f1u, 5u, 0xff943be9e9ull, 0x0ull);
    c->eip = 0xac26f1u; recomp_jump(c, 0x4062dfu); return;  /* 00ac26f1 JMP 0x4062df */
L_00ac26f6: ;
    s3_instruction(c, 0x00ac26f6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac26f6 RET */
}
void fn_00ac26f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac26f7u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac26f7 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac26fau, 5u, 0xff943be0e9ull, 0x0ull);
    c->eip = 0xac26fau; recomp_jump(c, 0x4062dfu); return;  /* 00ac26fa JMP 0x4062df */
}
void fn_00ac270c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac270cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac270c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac270fu, 5u, 0xff98287be9ull, 0x0ull);
    c->eip = 0xac270fu; recomp_jump(c, 0x444f8fu); return;  /* 00ac270f JMP 0x444f8f */
}
void fn_00ac2714(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2714u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ac2714 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ac2717u, 5u, 0xff982873e9ull, 0x0ull);
    c->eip = 0xac2717u; recomp_jump(c, 0x444f8fu); return;  /* 00ac2717 JMP 0x444f8f */
}
void fn_00ac271c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac271cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac271c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac271fu, 5u, 0xff98286be9ull, 0x0ull);
    c->eip = 0xac271fu; recomp_jump(c, 0x444f8fu); return;  /* 00ac271f JMP 0x444f8f */
}
void fn_00ac2730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2730u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac2730 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac2733u, 5u, 0xff965eebe9ull, 0x0ull);
    c->eip = 0xac2733u; recomp_jump(c, 0x428623u); return;  /* 00ac2733 JMP 0x428623 */
}
void fn_00ac2738(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2738u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ac2738 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ac273bu, 5u, 0xff98284fe9ull, 0x0ull);
    c->eip = 0xac273bu; recomp_jump(c, 0x444f8fu); return;  /* 00ac273b JMP 0x444f8f */
}
void fn_00ac2740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2740u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac2740 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac2743u, 5u, 0xff982847e9ull, 0x0ull);
    c->eip = 0xac2743u; recomp_jump(c, 0x444f8fu); return;  /* 00ac2743 JMP 0x444f8f */
}
void fn_00ac2748(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2748u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac2748 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac274bu, 5u, 0xff98283fe9ull, 0x0ull);
    c->eip = 0xac274bu; recomp_jump(c, 0x444f8fu); return;  /* 00ac274b JMP 0x444f8f */
}
void fn_00ac275c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac275cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac275c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac275fu, 5u, 0xff98282be9ull, 0x0ull);
    c->eip = 0xac275fu; recomp_jump(c, 0x444f8fu); return;  /* 00ac275f JMP 0x444f8f */
}
void fn_00ac2764(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2764u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac2764 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac2767u, 5u, 0xff943b73e9ull, 0x0ull);
    c->eip = 0xac2767u; recomp_jump(c, 0x4062dfu); return;  /* 00ac2767 JMP 0x4062df */
}
void fn_00ac276c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac276cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac276c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac276fu, 5u, 0xff943b6be9ull, 0x0ull);
    c->eip = 0xac276fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac276f JMP 0x4062df */
}
void fn_00ac2774(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2774u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac2774 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac2777u, 5u, 0xff943b63e9ull, 0x0ull);
    c->eip = 0xac2777u; recomp_jump(c, 0x4062dfu); return;  /* 00ac2777 JMP 0x4062df */
}
void fn_00ac277c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac277cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac277c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac277fu, 5u, 0xff943b5be9ull, 0x0ull);
    c->eip = 0xac277fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac277f JMP 0x4062df */
}
void fn_00ac2784(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2784u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac2784 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac2787u, 5u, 0xff982803e9ull, 0x0ull);
    c->eip = 0xac2787u; recomp_jump(c, 0x444f8fu); return;  /* 00ac2787 JMP 0x444f8f */
}
void fn_00ac278c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac278cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac278c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac278fu, 5u, 0xff943b4be9ull, 0x0ull);
    c->eip = 0xac278fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac278f JMP 0x4062df */
}
void fn_00ac2794(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2794u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac2794 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac2797u, 5u, 0xff943b43e9ull, 0x0ull);
    c->eip = 0xac2797u; recomp_jump(c, 0x4062dfu); return;  /* 00ac2797 JMP 0x4062df */
}
void fn_00ac279c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac279cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac279c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac279fu, 5u, 0xff943b3be9ull, 0x0ull);
    c->eip = 0xac279fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac279f JMP 0x4062df */
}
void fn_00ac27a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac27a4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac27a4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac27a7u, 5u, 0xff943b33e9ull, 0x0ull);
    c->eip = 0xac27a7u; recomp_jump(c, 0x4062dfu); return;  /* 00ac27a7 JMP 0x4062df */
}
void fn_00ac27b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac27b8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac27b8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac27bbu, 5u, 0xff943b1fe9ull, 0x0ull);
    c->eip = 0xac27bbu; recomp_jump(c, 0x4062dfu); return;  /* 00ac27bb JMP 0x4062df */
}
void fn_00ac27c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac27c0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac27c0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac27c3u, 5u, 0xff9827c7e9ull, 0x0ull);
    c->eip = 0xac27c3u; recomp_jump(c, 0x444f8fu); return;  /* 00ac27c3 JMP 0x444f8f */
}
void fn_00ac27c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac27c8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac27c8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac27cbu, 5u, 0xff943b0fe9ull, 0x0ull);
    c->eip = 0xac27cbu; recomp_jump(c, 0x4062dfu); return;  /* 00ac27cb JMP 0x4062df */
}
void fn_00ac27d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac27d0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac27d0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac27d3u, 5u, 0xff943b07e9ull, 0x0ull);
    c->eip = 0xac27d3u; recomp_jump(c, 0x4062dfu); return;  /* 00ac27d3 JMP 0x4062df */
}
void fn_00ac27d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac27d8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac27d8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac27dbu, 5u, 0xff943affe9ull, 0x0ull);
    c->eip = 0xac27dbu; recomp_jump(c, 0x4062dfu); return;  /* 00ac27db JMP 0x4062df */
}
void fn_00ac27ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac27ecu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac27ec LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac27efu, 5u, 0xff951d75e9ull, 0x0ull);
    c->eip = 0xac27efu; recomp_jump(c, 0x414569u); return;  /* 00ac27ef JMP 0x414569 */
}
void fn_00ac27f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac27f4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac27f4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac27f7u, 5u, 0xffb2644fe9ull, 0x0ull);
    c->eip = 0xac27f7u; recomp_jump(c, 0x5e8c4bu); return;  /* 00ac27f7 JMP 0x5e8c4b */
}
void fn_00ac27fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac27fcu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ac27fc LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ac2802u, 5u, 0xff94111ce9ull, 0x0ull);
    c->eip = 0xac2802u; recomp_jump(c, 0x403923u); return;  /* 00ac2802 JMP 0x403923 */
}
void fn_00ac2807(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2807u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ac2807 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ac280au, 5u, 0xff941114e9ull, 0x0ull);
    c->eip = 0xac280au; recomp_jump(c, 0x403923u); return;  /* 00ac280a JMP 0x403923 */
}
void fn_00ac280f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac280fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac280f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2812u, 5u, 0xff940b7de9ull, 0x0ull);
    c->eip = 0xac2812u; recomp_jump(c, 0x403394u); return;  /* 00ac2812 JMP 0x403394 */
}
void fn_00ac2817(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2817u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ac2817 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ac281du, 5u, 0xff941101e9ull, 0x0ull);
    c->eip = 0xac281du; recomp_jump(c, 0x403923u); return;  /* 00ac281d JMP 0x403923 */
}
void fn_00ac2822(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2822u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac2822 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac2825u, 5u, 0xff9410f9e9ull, 0x0ull);
    c->eip = 0xac2825u; recomp_jump(c, 0x403923u); return;  /* 00ac2825 JMP 0x403923 */
}
void fn_00ac282a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac282au, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac282a LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac282du, 5u, 0xff9410f1e9ull, 0x0ull);
    c->eip = 0xac282du; recomp_jump(c, 0x403923u); return;  /* 00ac282d JMP 0x403923 */
}
void fn_00ac2832(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2832u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac2832 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2835u, 5u, 0xff940b5ae9ull, 0x0ull);
    c->eip = 0xac2835u; recomp_jump(c, 0x403394u); return;  /* 00ac2835 JMP 0x403394 */
}
void fn_00ac283a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac283au, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ac283a LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ac2840u, 5u, 0xff9410dee9ull, 0x0ull);
    c->eip = 0xac2840u; recomp_jump(c, 0x403923u); return;  /* 00ac2840 JMP 0x403923 */
}
void fn_00ac2845(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2845u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ac2845 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ac2848u, 5u, 0xff9410d6e9ull, 0x0ull);
    c->eip = 0xac2848u; recomp_jump(c, 0x403923u); return;  /* 00ac2848 JMP 0x403923 */
}
void fn_00ac284d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac284du, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ac284d LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ac2850u, 5u, 0xff9410cee9ull, 0x0ull);
    c->eip = 0xac2850u; recomp_jump(c, 0x403923u); return;  /* 00ac2850 JMP 0x403923 */
}
void fn_00ac2855(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2855u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac2855 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2858u, 5u, 0xff940b37e9ull, 0x0ull);
    c->eip = 0xac2858u; recomp_jump(c, 0x403394u); return;  /* 00ac2858 JMP 0x403394 */
}
void fn_00ac285d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac285du, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ac285d LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ac2863u, 5u, 0xff9410bbe9ull, 0x0ull);
    c->eip = 0xac2863u; recomp_jump(c, 0x403923u); return;  /* 00ac2863 JMP 0x403923 */
}
void fn_00ac2874(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2874u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac2874 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac2877u, 5u, 0xff9659b2e9ull, 0x0ull);
    c->eip = 0xac2877u; recomp_jump(c, 0x42822eu); return;  /* 00ac2877 JMP 0x42822e */
}
void fn_00ac287c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac287cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac287c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac287fu, 5u, 0xff93fddae9ull, 0x0ull);
    c->eip = 0xac287fu; recomp_jump(c, 0x40265eu); return;  /* 00ac287f JMP 0x40265e */
}
void fn_00ac2884(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2884u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ac2884 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ac2887u, 5u, 0xff941097e9ull, 0x0ull);
    c->eip = 0xac2887u; recomp_jump(c, 0x403923u); return;  /* 00ac2887 JMP 0x403923 */
}
void fn_00ac288c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac288cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac288c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac288fu, 5u, 0xff94108fe9ull, 0x0ull);
    c->eip = 0xac288fu; recomp_jump(c, 0x403923u); return;  /* 00ac288f JMP 0x403923 */
}
void fn_00ac2894(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2894u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ac2894 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ac2897u, 5u, 0xff941087e9ull, 0x0ull);
    c->eip = 0xac2897u; recomp_jump(c, 0x403923u); return;  /* 00ac2897 JMP 0x403923 */
}
void fn_00ac28a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac28a8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac28a8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac28abu, 5u, 0xff941073e9ull, 0x0ull);
    c->eip = 0xac28abu; recomp_jump(c, 0x403923u); return;  /* 00ac28ab JMP 0x403923 */
}
void fn_00ac28b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac28b0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac28b0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac28b3u, 5u, 0xff94106be9ull, 0x0ull);
    c->eip = 0xac28b3u; recomp_jump(c, 0x403923u); return;  /* 00ac28b3 JMP 0x403923 */
}
void fn_00ac28b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac28b8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac28b8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac28bbu, 5u, 0xff940ad4e9ull, 0x0ull);
    c->eip = 0xac28bbu; recomp_jump(c, 0x403394u); return;  /* 00ac28bb JMP 0x403394 */
}
void fn_00ac28c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac28c0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac28c0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac28c3u, 5u, 0xff94105be9ull, 0x0ull);
    c->eip = 0xac28c3u; recomp_jump(c, 0x403923u); return;  /* 00ac28c3 JMP 0x403923 */
}
void fn_00ac28d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac28d4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac28d4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac28d7u, 5u, 0xff941047e9ull, 0x0ull);
    c->eip = 0xac28d7u; recomp_jump(c, 0x403923u); return;  /* 00ac28d7 JMP 0x403923 */
}
void fn_00ac28dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac28dcu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac28dc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac28dfu, 5u, 0xff94103fe9ull, 0x0ull);
    c->eip = 0xac28dfu; recomp_jump(c, 0x403923u); return;  /* 00ac28df JMP 0x403923 */
}
void fn_00ac28e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac28e4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac28e4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac28e7u, 5u, 0xff940aa8e9ull, 0x0ull);
    c->eip = 0xac28e7u; recomp_jump(c, 0x403394u); return;  /* 00ac28e7 JMP 0x403394 */
}
void fn_00ac28ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac28ecu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac28ec LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac28efu, 5u, 0xff94102fe9ull, 0x0ull);
    c->eip = 0xac28efu; recomp_jump(c, 0x403923u); return;  /* 00ac28ef JMP 0x403923 */
}
void fn_00ac2900(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2900u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac2900 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac2903u, 5u, 0xff94101be9ull, 0x0ull);
    c->eip = 0xac2903u; recomp_jump(c, 0x403923u); return;  /* 00ac2903 JMP 0x403923 */
}
void fn_00ac2908(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2908u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac2908 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac290bu, 5u, 0xff941013e9ull, 0x0ull);
    c->eip = 0xac290bu; recomp_jump(c, 0x403923u); return;  /* 00ac290b JMP 0x403923 */
}
void fn_00ac2910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2910u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac2910 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac2913u, 5u, 0xff940a7ce9ull, 0x0ull);
    c->eip = 0xac2913u; recomp_jump(c, 0x403394u); return;  /* 00ac2913 JMP 0x403394 */
}
void fn_00ac2918(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2918u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac2918 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac291bu, 5u, 0xff941003e9ull, 0x0ull);
    c->eip = 0xac291bu; recomp_jump(c, 0x403923u); return;  /* 00ac291b JMP 0x403923 */
}
void fn_00ac292c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac292cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac292c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac292fu, 5u, 0xff9658fae9ull, 0x0ull);
    c->eip = 0xac292fu; recomp_jump(c, 0x42822eu); return;  /* 00ac292f JMP 0x42822e */
}
void fn_00ac2934(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2934u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac2934 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2937u, 5u, 0xff93fd22e9ull, 0x0ull);
    c->eip = 0xac2937u; recomp_jump(c, 0x40265eu); return;  /* 00ac2937 JMP 0x40265e */
}
void fn_00ac293c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac293cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac293c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac293fu, 5u, 0xff940fdfe9ull, 0x0ull);
    c->eip = 0xac293fu; recomp_jump(c, 0x403923u); return;  /* 00ac293f JMP 0x403923 */
}
void fn_00ac2944(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2944u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac2944 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac2947u, 5u, 0xff940fd7e9ull, 0x0ull);
    c->eip = 0xac2947u; recomp_jump(c, 0x403923u); return;  /* 00ac2947 JMP 0x403923 */
}
void fn_00ac294c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac294cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac294c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac294fu, 5u, 0xff940fcfe9ull, 0x0ull);
    c->eip = 0xac294fu; recomp_jump(c, 0x403923u); return;  /* 00ac294f JMP 0x403923 */
}
void fn_00ac2960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2960u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac2960 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2963u, 5u, 0xff93fcf6e9ull, 0x0ull);
    c->eip = 0xac2963u; recomp_jump(c, 0x40265eu); return;  /* 00ac2963 JMP 0x40265e */
}
void fn_00ac2968(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2968u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac2968 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac296bu, 5u, 0xff940fb3e9ull, 0x0ull);
    c->eip = 0xac296bu; recomp_jump(c, 0x403923u); return;  /* 00ac296b JMP 0x403923 */
}
void fn_00ac2970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2970u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac2970 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac2973u, 5u, 0xff940fabe9ull, 0x0ull);
    c->eip = 0xac2973u; recomp_jump(c, 0x403923u); return;  /* 00ac2973 JMP 0x403923 */
}
void fn_00ac2978(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2978u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac2978 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac297bu, 5u, 0xff940fa3e9ull, 0x0ull);
    c->eip = 0xac297bu; recomp_jump(c, 0x403923u); return;  /* 00ac297b JMP 0x403923 */
}
void fn_00ac298c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac298cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac298c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac298fu, 5u, 0xff951bd5e9ull, 0x0ull);
    c->eip = 0xac298fu; recomp_jump(c, 0x414569u); return;  /* 00ac298f JMP 0x414569 */
}
void fn_00ac29a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac29a0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac29a0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac29a3u, 5u, 0xff951bc1e9ull, 0x0ull);
    c->eip = 0xac29a3u; recomp_jump(c, 0x414569u); return;  /* 00ac29a3 JMP 0x414569 */
}
void fn_00ac29a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac29a8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac29a8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac29abu, 5u, 0xff940f73e9ull, 0x0ull);
    c->eip = 0xac29abu; recomp_jump(c, 0x403923u); return;  /* 00ac29ab JMP 0x403923 */
}
void fn_00ac29bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac29bcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac29bc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac29bfu, 5u, 0xff96586ae9ull, 0x0ull);
    c->eip = 0xac29bfu; recomp_jump(c, 0x42822eu); return;  /* 00ac29bf JMP 0x42822e */
}
void fn_00ac29c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac29c4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac29c4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac29c7u, 5u, 0xffb2627fe9ull, 0x0ull);
    c->eip = 0xac29c7u; recomp_jump(c, 0x5e8c4bu); return;  /* 00ac29c7 JMP 0x5e8c4b */
}
void fn_00ac29cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac29ccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac29cc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac29cfu, 5u, 0xff96585ae9ull, 0x0ull);
    c->eip = 0xac29cfu; recomp_jump(c, 0x42822eu); return;  /* 00ac29cf JMP 0x42822e */
}
void fn_00ac29e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac29e0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac29e0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac29e3u, 5u, 0xff951b81e9ull, 0x0ull);
    c->eip = 0xac29e3u; recomp_jump(c, 0x414569u); return;  /* 00ac29e3 JMP 0x414569 */
}
void fn_00ac29e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac29e8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac29e8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac29ebu, 5u, 0xff9438efe9ull, 0x0ull);
    c->eip = 0xac29ebu; recomp_jump(c, 0x4062dfu); return;  /* 00ac29eb JMP 0x4062df */
}
void fn_00ac29f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac29f0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac29f0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac29f3u, 5u, 0xff940f2be9ull, 0x0ull);
    c->eip = 0xac29f3u; recomp_jump(c, 0x403923u); return;  /* 00ac29f3 JMP 0x403923 */
}
void fn_00ac29f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac29f8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac29f8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac29fbu, 5u, 0xff940994e9ull, 0x0ull);
    c->eip = 0xac29fbu; recomp_jump(c, 0x403394u); return;  /* 00ac29fb JMP 0x403394 */
}
void fn_00ac2a00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2a00u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac2a00 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac2a03u, 5u, 0xff940f1be9ull, 0x0ull);
    c->eip = 0xac2a03u; recomp_jump(c, 0x403923u); return;  /* 00ac2a03 JMP 0x403923 */
}
void fn_00ac2a08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2a08u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac2a08 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac2a0bu, 5u, 0xff940f13e9ull, 0x0ull);
    c->eip = 0xac2a0bu; recomp_jump(c, 0x403923u); return;  /* 00ac2a0b JMP 0x403923 */
}
void fn_00ac2a10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2a10u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac2a10 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac2a13u, 5u, 0xff94097ce9ull, 0x0ull);
    c->eip = 0xac2a13u; recomp_jump(c, 0x403394u); return;  /* 00ac2a13 JMP 0x403394 */
}
void fn_00ac2a24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2a24u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac2a24 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac2a27u, 5u, 0xff951b3de9ull, 0x0ull);
    c->eip = 0xac2a27u; recomp_jump(c, 0x414569u); return;  /* 00ac2a27 JMP 0x414569 */
}
void fn_00ac2a2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2a2cu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ac2a2c LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ac2a2fu, 5u, 0xff940eefe9ull, 0x0ull);
    c->eip = 0xac2a2fu; recomp_jump(c, 0x403923u); return;  /* 00ac2a2f JMP 0x403923 */
}
void fn_00ac2a34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2a34u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac2a34 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac2a37u, 5u, 0xff9438a3e9ull, 0x0ull);
    c->eip = 0xac2a37u; recomp_jump(c, 0x4062dfu); return;  /* 00ac2a37 JMP 0x4062df */
}
void fn_00ac2a3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2a3cu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ac2a3c LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ac2a42u, 5u, 0xff940edce9ull, 0x0ull);
    c->eip = 0xac2a42u; recomp_jump(c, 0x403923u); return;  /* 00ac2a42 JMP 0x403923 */
}
void fn_00ac2a47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2a47u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ac2a47 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ac2a4du, 5u, 0xff940ed1e9ull, 0x0ull);
    c->eip = 0xac2a4du; recomp_jump(c, 0x403923u); return;  /* 00ac2a4d JMP 0x403923 */
}
void fn_00ac2a52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2a52u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac2a52 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac2a55u, 5u, 0xff94093ae9ull, 0x0ull);
    c->eip = 0xac2a55u; recomp_jump(c, 0x403394u); return;  /* 00ac2a55 JMP 0x403394 */
}
void fn_00ac2a5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2a5au, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac2a5a LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac2a5du, 5u, 0xff940ec1e9ull, 0x0ull);
    c->eip = 0xac2a5du; recomp_jump(c, 0x403923u); return;  /* 00ac2a5d JMP 0x403923 */
}
void fn_00ac2a62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2a62u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac2a62 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac2a65u, 5u, 0xff943875e9ull, 0x0ull);
    c->eip = 0xac2a65u; recomp_jump(c, 0x4062dfu); return;  /* 00ac2a65 JMP 0x4062df */
}
void fn_00ac2a6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2a6au, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac2a6a LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac2a6du, 5u, 0xff940eb1e9ull, 0x0ull);
    c->eip = 0xac2a6du; recomp_jump(c, 0x403923u); return;  /* 00ac2a6d JMP 0x403923 */
}
void fn_00ac2a72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2a72u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ac2a72 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ac2a75u, 5u, 0xff940ea9e9ull, 0x0ull);
    c->eip = 0xac2a75u; recomp_jump(c, 0x403923u); return;  /* 00ac2a75 JMP 0x403923 */
}
void fn_00ac2a7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2a7au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac2a7a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac2a7du, 5u, 0xff940912e9ull, 0x0ull);
    c->eip = 0xac2a7du; recomp_jump(c, 0x403394u); return;  /* 00ac2a7d JMP 0x403394 */
}
void fn_00ac2a82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2a82u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac2a82 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac2a85u, 5u, 0xff940e99e9ull, 0x0ull);
    c->eip = 0xac2a85u; recomp_jump(c, 0x403923u); return;  /* 00ac2a85 JMP 0x403923 */
}
void fn_00ac2a94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2a94u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac2a94 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac2a97u, 5u, 0xff951acde9ull, 0x0ull);
    c->eip = 0xac2a97u; recomp_jump(c, 0x414569u); return;  /* 00ac2a97 JMP 0x414569 */
}
void fn_00ac2a9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2a9cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac2a9c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac2a9fu, 5u, 0xff940e7fe9ull, 0x0ull);
    c->eip = 0xac2a9fu; recomp_jump(c, 0x403923u); return;  /* 00ac2a9f JMP 0x403923 */
}
void fn_00ac2aa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2aa4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac2aa4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac2aa7u, 5u, 0xff940e77e9ull, 0x0ull);
    c->eip = 0xac2aa7u; recomp_jump(c, 0x403923u); return;  /* 00ac2aa7 JMP 0x403923 */
}
void fn_00ac2ab8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2ab8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac2ab8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac2abbu, 5u, 0xff951aa9e9ull, 0x0ull);
    c->eip = 0xac2abbu; recomp_jump(c, 0x414569u); return;  /* 00ac2abb JMP 0x414569 */
}
void fn_00ac2ac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2ac0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac2ac0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac2ac3u, 5u, 0xff940e5be9ull, 0x0ull);
    c->eip = 0xac2ac3u; recomp_jump(c, 0x403923u); return;  /* 00ac2ac3 JMP 0x403923 */
}
void fn_00ac2ac8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2ac8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac2ac8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac2acbu, 5u, 0xff940e53e9ull, 0x0ull);
    c->eip = 0xac2acbu; recomp_jump(c, 0x403923u); return;  /* 00ac2acb JMP 0x403923 */
}
void fn_00ac2adc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2adcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac2adc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac2adfu, 5u, 0xff951a85e9ull, 0x0ull);
    c->eip = 0xac2adfu; recomp_jump(c, 0x414569u); return;  /* 00ac2adf JMP 0x414569 */
}
void fn_00ac2ae4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2ae4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac2ae4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac2ae7u, 5u, 0xff940e37e9ull, 0x0ull);
    c->eip = 0xac2ae7u; recomp_jump(c, 0x403923u); return;  /* 00ac2ae7 JMP 0x403923 */
}
void fn_00ac2aec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2aecu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac2aec LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac2aefu, 5u, 0xff940e2fe9ull, 0x0ull);
    c->eip = 0xac2aefu; recomp_jump(c, 0x403923u); return;  /* 00ac2aef JMP 0x403923 */
}
void fn_00ac2b00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2b00u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00ac2b00 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac2b03u, 5u, 0xff93fb0ae8ull, 0x0ull);
    {   /* 00ac2b03 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac2b08u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac2b08u);
    s3_instruction(c, 0x00ac2b08u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac2b08 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac2b09u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac2b09 RET */
}
void fn_00ac2b0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2b0au, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac2b0a LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac2b0du, 5u, 0xff965b71e9ull, 0x0ull);
    c->eip = 0xac2b0du; recomp_jump(c, 0x428683u); return;  /* 00ac2b0d JMP 0x428683 */
}
void fn_00ac2b12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2b12u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ac2b12 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ac2b15u, 5u, 0xff9437c5e9ull, 0x0ull);
    c->eip = 0xac2b15u; recomp_jump(c, 0x4062dfu); return;  /* 00ac2b15 JMP 0x4062df */
}
void fn_00ac2b1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2b1au, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac2b1a LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac2b1du, 5u, 0xffb26129e9ull, 0x0ull);
    c->eip = 0xac2b1du; recomp_jump(c, 0x5e8c4bu); return;  /* 00ac2b1d JMP 0x5e8c4b */
}
void fn_00ac2b22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2b22u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ac2b22 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ac2b25u, 5u, 0xff951a3fe9ull, 0x0ull);
    c->eip = 0xac2b25u; recomp_jump(c, 0x414569u); return;  /* 00ac2b25 JMP 0x414569 */
}
void fn_00ac2b2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2b2au, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ac2b2a LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ac2b2du, 5u, 0xff93fb2ce9ull, 0x0ull);
    c->eip = 0xac2b2du; recomp_jump(c, 0x40265eu); return;  /* 00ac2b2d JMP 0x40265e */
}
void fn_00ac2b32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2b32u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ac2b32 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac2b35u, 5u, 0xff940de9e9ull, 0x0ull);
    c->eip = 0xac2b35u; recomp_jump(c, 0x403923u); return;  /* 00ac2b35 JMP 0x403923 */
}
void fn_00ac2b3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2b3au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac2b3a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac2b3du, 5u, 0xff940de1e9ull, 0x0ull);
    c->eip = 0xac2b3du; recomp_jump(c, 0x403923u); return;  /* 00ac2b3d JMP 0x403923 */
}
void fn_00ac2b42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2b42u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ac2b42 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac2b45u, 5u, 0xff940dd9e9ull, 0x0ull);
    c->eip = 0xac2b45u; recomp_jump(c, 0x403923u); return;  /* 00ac2b45 JMP 0x403923 */
}
void fn_00ac2b4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2b4au, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac2b4a LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac2b4du, 5u, 0xff93fb0ce9ull, 0x0ull);
    c->eip = 0xac2b4du; recomp_jump(c, 0x40265eu); return;  /* 00ac2b4d JMP 0x40265e */
}
void fn_00ac2b5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2b5cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac2b5c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2b5fu, 5u, 0xff93fafae9ull, 0x0ull);
    c->eip = 0xac2b5fu; recomp_jump(c, 0x40265eu); return;  /* 00ac2b5f JMP 0x40265e */
}
void fn_00ac2b70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2b70u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac2b70 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac2b73u, 5u, 0xff93fae6e9ull, 0x0ull);
    c->eip = 0xac2b73u; recomp_jump(c, 0x40265eu); return;  /* 00ac2b73 JMP 0x40265e */
}
void fn_00ac2b84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2b84u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ac2b84 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ac2b87u, 5u, 0xff93fad2e9ull, 0x0ull);
    c->eip = 0xac2b87u; recomp_jump(c, 0x40265eu); return;  /* 00ac2b87 JMP 0x40265e */
}
void fn_00ac2b98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2b98u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac2b98 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac2b9bu, 5u, 0xff940d83e9ull, 0x0ull);
    c->eip = 0xac2b9bu; recomp_jump(c, 0x403923u); return;  /* 00ac2b9b JMP 0x403923 */
}
void fn_00ac2ba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2ba0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac2ba0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac2ba3u, 5u, 0xff940d7be9ull, 0x0ull);
    c->eip = 0xac2ba3u; recomp_jump(c, 0x403923u); return;  /* 00ac2ba3 JMP 0x403923 */
}
void fn_00ac2ba8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2ba8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac2ba8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac2babu, 5u, 0xff9407e4e9ull, 0x0ull);
    c->eip = 0xac2babu; recomp_jump(c, 0x403394u); return;  /* 00ac2bab JMP 0x403394 */
}
void fn_00ac2bb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2bb0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac2bb0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac2bb3u, 5u, 0xff940d6be9ull, 0x0ull);
    c->eip = 0xac2bb3u; recomp_jump(c, 0x403923u); return;  /* 00ac2bb3 JMP 0x403923 */
}
void fn_00ac2bc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2bc4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac2bc4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac2bc7u, 5u, 0xff965662e9ull, 0x0ull);
    c->eip = 0xac2bc7u; recomp_jump(c, 0x42822eu); return;  /* 00ac2bc7 JMP 0x42822e */
}
void fn_00ac2bd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2bd8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac2bd8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac2bdbu, 5u, 0xff9436ffe9ull, 0x0ull);
    c->eip = 0xac2bdbu; recomp_jump(c, 0x4062dfu); return;  /* 00ac2bdb JMP 0x4062df */
}
void fn_00ac2be0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2be0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac2be0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2be3u, 5u, 0xff9436f7e9ull, 0x0ull);
    c->eip = 0xac2be3u; recomp_jump(c, 0x4062dfu); return;  /* 00ac2be3 JMP 0x4062df */
}
void fn_00ac2bf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2bf4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac2bf4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2bf7u, 5u, 0xff9436e3e9ull, 0x0ull);
    c->eip = 0xac2bf7u; recomp_jump(c, 0x4062dfu); return;  /* 00ac2bf7 JMP 0x4062df */
}
void fn_00ac2bfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2bfcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac2bfc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac2bffu, 5u, 0xff9436dbe9ull, 0x0ull);
    c->eip = 0xac2bffu; recomp_jump(c, 0x4062dfu); return;  /* 00ac2bff JMP 0x4062df */
}
void fn_00ac2c04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2c04u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac2c04 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac2c07u, 5u, 0xff9436d3e9ull, 0x0ull);
    c->eip = 0xac2c07u; recomp_jump(c, 0x4062dfu); return;  /* 00ac2c07 JMP 0x4062df */
}
void fn_00ac2c0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2c0cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac2c0c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac2c0fu, 5u, 0xff9436cbe9ull, 0x0ull);
    c->eip = 0xac2c0fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac2c0f JMP 0x4062df */
}
void fn_00ac2c14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2c14u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac2c14 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac2c17u, 5u, 0xff9436c3e9ull, 0x0ull);
    c->eip = 0xac2c17u; recomp_jump(c, 0x4062dfu); return;  /* 00ac2c17 JMP 0x4062df */
}
void fn_00ac2c1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2c1cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac2c1c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac2c1fu, 5u, 0xff9436bbe9ull, 0x0ull);
    c->eip = 0xac2c1fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac2c1f JMP 0x4062df */
}
void fn_00ac2c30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2c30u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac2c30 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac2c33u, 5u, 0xff961acce9ull, 0x0ull);
    c->eip = 0xac2c33u; recomp_jump(c, 0x424704u); return;  /* 00ac2c33 JMP 0x424704 */
}
void fn_00ac2c44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2c44u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac2c44 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac2c47u, 5u, 0xff943693e9ull, 0x0ull);
    c->eip = 0xac2c47u; recomp_jump(c, 0x4062dfu); return;  /* 00ac2c47 JMP 0x4062df */
}
void fn_00ac2c4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2c4cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac2c4c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2c4fu, 5u, 0xff94368be9ull, 0x0ull);
    c->eip = 0xac2c4fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac2c4f JMP 0x4062df */
}
void fn_00ac2c54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2c54u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac2c54 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac2c57u, 5u, 0xff943683e9ull, 0x0ull);
    c->eip = 0xac2c57u; recomp_jump(c, 0x4062dfu); return;  /* 00ac2c57 JMP 0x4062df */
}
void fn_00ac2c5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2c5cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ac2c5c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ac2c5fu, 5u, 0xff94367be9ull, 0x0ull);
    c->eip = 0xac2c5fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac2c5f JMP 0x4062df */
}
void fn_00ac2c64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2c64u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ac2c64 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ac2c67u, 5u, 0xff943673e9ull, 0x0ull);
    c->eip = 0xac2c67u; recomp_jump(c, 0x4062dfu); return;  /* 00ac2c67 JMP 0x4062df */
}
void fn_00ac2c6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2c6cu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ac2c6c LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ac2c6fu, 5u, 0xff94366be9ull, 0x0ull);
    c->eip = 0xac2c6fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac2c6f JMP 0x4062df */
}
void fn_00ac2c80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2c80u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac2c80 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2c83u, 5u, 0xff943657e9ull, 0x0ull);
    c->eip = 0xac2c83u; recomp_jump(c, 0x4062dfu); return;  /* 00ac2c83 JMP 0x4062df */
}
void fn_00ac2c88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2c88u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac2c88 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac2c8bu, 5u, 0xff94364fe9ull, 0x0ull);
    c->eip = 0xac2c8bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac2c8b JMP 0x4062df */
}
void fn_00ac2c90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2c90u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac2c90 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac2c93u, 5u, 0xff943647e9ull, 0x0ull);
    c->eip = 0xac2c93u; recomp_jump(c, 0x4062dfu); return;  /* 00ac2c93 JMP 0x4062df */
}
void fn_00ac2c98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2c98u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac2c98 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac2c9bu, 5u, 0xff94363fe9ull, 0x0ull);
    c->eip = 0xac2c9bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac2c9b JMP 0x4062df */
}
void fn_00ac2ca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2ca0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac2ca0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac2ca3u, 5u, 0xff943637e9ull, 0x0ull);
    c->eip = 0xac2ca3u; recomp_jump(c, 0x4062dfu); return;  /* 00ac2ca3 JMP 0x4062df */
}
void fn_00ac2ca8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2ca8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac2ca8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac2cabu, 5u, 0xff94362fe9ull, 0x0ull);
    c->eip = 0xac2cabu; recomp_jump(c, 0x4062dfu); return;  /* 00ac2cab JMP 0x4062df */
}
void fn_00ac2cbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2cbcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac2cbc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac2cbfu, 5u, 0xff961a40e9ull, 0x0ull);
    c->eip = 0xac2cbfu; recomp_jump(c, 0x424704u); return;  /* 00ac2cbf JMP 0x424704 */
}
void fn_00ac2cc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2cc4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac2cc4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac2cc7u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ac2cc7 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ac2ccau, 5u, 0xff961754e9ull, 0x0ull);
    c->eip = 0xac2ccau; recomp_jump(c, 0x424423u); return;  /* 00ac2cca JMP 0x424423 */
}
void fn_00ac2ccf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2ccfu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac2ccf MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac2cd2u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00ac2cd2 ADD ECX,0x80 */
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
    s3_instruction(c, 0x00ac2cd8u, 5u, 0xff96581de9ull, 0x0ull);
    c->eip = 0xac2cd8u; recomp_jump(c, 0x4284fau); return;  /* 00ac2cd8 JMP 0x4284fa */
}
void fn_00ac2cdd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2cddu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac2cdd MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac2ce0u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00ac2ce0 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00ac2ce6u, 5u, 0xff96580fe9ull, 0x0ull);
    c->eip = 0xac2ce6u; recomp_jump(c, 0x4284fau); return;  /* 00ac2ce6 JMP 0x4284fa */
}
void fn_00ac2ceb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2cebu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac2ceb MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac2ceeu, 6u, 0x90c181ull, 0x0ull);
    {   /* 00ac2cee ADD ECX,0x90 */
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
    s3_instruction(c, 0x00ac2cf4u, 5u, 0xff965535e9ull, 0x0ull);
    c->eip = 0xac2cf4u; recomp_jump(c, 0x42822eu); return;  /* 00ac2cf4 JMP 0x42822e */
}
void fn_00ac2cf9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2cf9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac2cf9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac2cfcu, 6u, 0x98c181ull, 0x0ull);
    {   /* 00ac2cfc ADD ECX,0x98 */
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
    s3_instruction(c, 0x00ac2d02u, 5u, 0xffe23e9ce9ull, 0x0ull);
    c->eip = 0xac2d02u; recomp_jump(c, 0x8e6ba3u); return;  /* 00ac2d02 JMP 0x8e6ba3 */
}
void fn_00ac2d07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2d07u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac2d07 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac2d0au, 6u, 0x5b4c181ull, 0x0ull);
    {   /* 00ac2d0a ADD ECX,0x5b4 */
        uint32_t a_ = c->r[1], b_ = 0x5b4u;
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
    s3_instruction(c, 0x00ac2d10u, 5u, 0xff9619efe9ull, 0x0ull);
    c->eip = 0xac2d10u; recomp_jump(c, 0x424704u); return;  /* 00ac2d10 JMP 0x424704 */
}
void fn_00ac2d15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2d15u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac2d15 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2d18u, 5u, 0xff93f941e9ull, 0x0ull);
    c->eip = 0xac2d18u; recomp_jump(c, 0x40265eu); return;  /* 00ac2d18 JMP 0x40265e */
}
void fn_00ac2d28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2d28u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac2d28 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2d2bu, 5u, 0xff9616f3e9ull, 0x0ull);
    c->eip = 0xac2d2bu; recomp_jump(c, 0x424423u); return;  /* 00ac2d2b JMP 0x424423 */
}
void fn_00ac2d30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2d30u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac2d30 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2d33u, 3u, 0x78c183ull, 0x0ull);
    {   /* 00ac2d33 ADD ECX,0x78 */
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
    s3_instruction(c, 0x00ac2d36u, 5u, 0xff9657bfe9ull, 0x0ull);
    c->eip = 0xac2d36u; recomp_jump(c, 0x4284fau); return;  /* 00ac2d36 JMP 0x4284fa */
}
void fn_00ac2d3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2d3bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac2d3b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2d3eu, 6u, 0x80c181ull, 0x0ull);
    {   /* 00ac2d3e ADD ECX,0x80 */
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
    s3_instruction(c, 0x00ac2d44u, 5u, 0xff9657b1e9ull, 0x0ull);
    c->eip = 0xac2d44u; recomp_jump(c, 0x4284fau); return;  /* 00ac2d44 JMP 0x4284fa */
}
void fn_00ac2d49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2d49u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac2d49 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2d4cu, 6u, 0x88c181ull, 0x0ull);
    {   /* 00ac2d4c ADD ECX,0x88 */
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
    s3_instruction(c, 0x00ac2d52u, 5u, 0xff9654d7e9ull, 0x0ull);
    c->eip = 0xac2d52u; recomp_jump(c, 0x42822eu); return;  /* 00ac2d52 JMP 0x42822e */
}
void fn_00ac2d57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2d57u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac2d57 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2d5au, 6u, 0x90c181ull, 0x0ull);
    {   /* 00ac2d5a ADD ECX,0x90 */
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
    s3_instruction(c, 0x00ac2d60u, 5u, 0xffe23e3ee9ull, 0x0ull);
    c->eip = 0xac2d60u; recomp_jump(c, 0x8e6ba3u); return;  /* 00ac2d60 JMP 0x8e6ba3 */
}
void fn_00ac2d70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2d70u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac2d70 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac2d73u, 5u, 0xff962dc5e9ull, 0x0ull);
    c->eip = 0xac2d73u; recomp_jump(c, 0x425b3du); return;  /* 00ac2d73 JMP 0x425b3d */
}
void fn_00ac2d78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2d78u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac2d78 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2d7bu, 5u, 0xff93f8dee9ull, 0x0ull);
    c->eip = 0xac2d7bu; recomp_jump(c, 0x40265eu); return;  /* 00ac2d7b JMP 0x40265e */
}
void fn_00ac2d80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2d80u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac2d80 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac2d83u, 5u, 0xff93f88ae8ull, 0x0ull);
    {   /* 00ac2d83 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac2d88u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac2d88u);
    s3_instruction(c, 0x00ac2d88u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac2d88 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac2d89u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac2d89 RET */
}
void fn_00ac2d8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2d8au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac2d8a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2d8du, 5u, 0xff93f8cce9ull, 0x0ull);
    c->eip = 0xac2d8du; recomp_jump(c, 0x40265eu); return;  /* 00ac2d8d JMP 0x40265e */
}
void fn_00ac2d92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2d92u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ac2d92 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac2d95u, 5u, 0xff93f878e8ull, 0x0ull);
    {   /* 00ac2d95 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac2d9au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac2d9au);
    s3_instruction(c, 0x00ac2d9au, 1u, 0x59ull, 0x0ull);
    {   /* 00ac2d9a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac2d9bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac2d9b RET */
}
void fn_00ac2da8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2da8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac2da8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac2dabu, 5u, 0xff9517b9e9ull, 0x0ull);
    c->eip = 0xac2dabu; recomp_jump(c, 0x414569u); return;  /* 00ac2dab JMP 0x414569 */
}
void fn_00ac2db0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2db0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac2db0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2db3u, 5u, 0xff943527e9ull, 0x0ull);
    c->eip = 0xac2db3u; recomp_jump(c, 0x4062dfu); return;  /* 00ac2db3 JMP 0x4062df */
}
void fn_00ac2db8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2db8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac2db8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac2dbbu, 5u, 0xff9517a9e9ull, 0x0ull);
    c->eip = 0xac2dbbu; recomp_jump(c, 0x414569u); return;  /* 00ac2dbb JMP 0x414569 */
}
void fn_00ac2dcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2dccu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac2dcc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2dcfu, 5u, 0xff94350be9ull, 0x0ull);
    c->eip = 0xac2dcfu; recomp_jump(c, 0x4062dfu); return;  /* 00ac2dcf JMP 0x4062df */
}
void fn_00ac2dd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2dd4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac2dd4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac2dd7u, 5u, 0xff943503e9ull, 0x0ull);
    c->eip = 0xac2dd7u; recomp_jump(c, 0x4062dfu); return;  /* 00ac2dd7 JMP 0x4062df */
}
void fn_00ac2ddc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2ddcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac2ddc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac2ddfu, 5u, 0xff9434fbe9ull, 0x0ull);
    c->eip = 0xac2ddfu; recomp_jump(c, 0x4062dfu); return;  /* 00ac2ddf JMP 0x4062df */
}
void fn_00ac2de4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2de4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac2de4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac2de7u, 5u, 0xff9434f3e9ull, 0x0ull);
    c->eip = 0xac2de7u; recomp_jump(c, 0x4062dfu); return;  /* 00ac2de7 JMP 0x4062df */
}
void fn_00ac2dec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2decu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac2dec LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac2defu, 5u, 0xff9434ebe9ull, 0x0ull);
    c->eip = 0xac2defu; recomp_jump(c, 0x4062dfu); return;  /* 00ac2def JMP 0x4062df */
}
void fn_00ac2df4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2df4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac2df4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac2df7u, 5u, 0xff9434e3e9ull, 0x0ull);
    c->eip = 0xac2df7u; recomp_jump(c, 0x4062dfu); return;  /* 00ac2df7 JMP 0x4062df */
}
void fn_00ac2dfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2dfcu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac2dfc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac2dffu, 5u, 0xff9434dbe9ull, 0x0ull);
    c->eip = 0xac2dffu; recomp_jump(c, 0x4062dfu); return;  /* 00ac2dff JMP 0x4062df */
}
void fn_00ac2e10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2e10u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac2e10 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac2e13u, 5u, 0xff9618ece9ull, 0x0ull);
    c->eip = 0xac2e13u; recomp_jump(c, 0x424704u); return;  /* 00ac2e13 JMP 0x424704 */
}
void fn_00ac2e18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2e18u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac2e18 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac2e1bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ac2e1b ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ac2e1eu, 5u, 0xff961600e9ull, 0x0ull);
    c->eip = 0xac2e1eu; recomp_jump(c, 0x424423u); return;  /* 00ac2e1e JMP 0x424423 */
}
void fn_00ac2e23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2e23u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac2e23 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac2e26u, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00ac2e26 ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00ac2e2cu, 5u, 0xff9656c9e9ull, 0x0ull);
    c->eip = 0xac2e2cu; recomp_jump(c, 0x4284fau); return;  /* 00ac2e2c JMP 0x4284fa */
}
void fn_00ac2e31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2e31u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac2e31 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac2e34u, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00ac2e34 ADD ECX,0xa8 */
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
    s3_instruction(c, 0x00ac2e3au, 5u, 0xff9656bbe9ull, 0x0ull);
    c->eip = 0xac2e3au; recomp_jump(c, 0x4284fau); return;  /* 00ac2e3a JMP 0x4284fa */
}
void fn_00ac2e3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2e3fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac2e3f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac2e42u, 6u, 0xb0c181ull, 0x0ull);
    {   /* 00ac2e42 ADD ECX,0xb0 */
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
    s3_instruction(c, 0x00ac2e48u, 5u, 0xff9653e1e9ull, 0x0ull);
    c->eip = 0xac2e48u; recomp_jump(c, 0x42822eu); return;  /* 00ac2e48 JMP 0x42822e */
}
void fn_00ac2e4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2e4du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac2e4d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac2e50u, 6u, 0xb8c181ull, 0x0ull);
    {   /* 00ac2e50 ADD ECX,0xb8 */
        uint32_t a_ = c->r[1], b_ = 0xb8u;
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
    s3_instruction(c, 0x00ac2e56u, 5u, 0xff95170ee9ull, 0x0ull);
    c->eip = 0xac2e56u; recomp_jump(c, 0x414569u); return;  /* 00ac2e56 JMP 0x414569 */
}
void fn_00ac2e5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2e5bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac2e5b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac2e5eu, 6u, 0xbcc181ull, 0x0ull);
    {   /* 00ac2e5e ADD ECX,0xbc */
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
    s3_instruction(c, 0x00ac2e64u, 5u, 0xff951700e9ull, 0x0ull);
    c->eip = 0xac2e64u; recomp_jump(c, 0x414569u); return;  /* 00ac2e64 JMP 0x414569 */
}
void fn_00ac2e69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2e69u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac2e69 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac2e6cu, 6u, 0xd4c181ull, 0x0ull);
    {   /* 00ac2e6c ADD ECX,0xd4 */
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
    s3_instruction(c, 0x00ac2e72u, 5u, 0xffe23d2ce9ull, 0x0ull);
    c->eip = 0xac2e72u; recomp_jump(c, 0x8e6ba3u); return;  /* 00ac2e72 JMP 0x8e6ba3 */
}
void fn_00ac2e77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2e77u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac2e77 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac2e7au, 6u, 0x5e8c181ull, 0x0ull);
    {   /* 00ac2e7a ADD ECX,0x5e8 */
        uint32_t a_ = c->r[1], b_ = 0x5e8u;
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
    s3_instruction(c, 0x00ac2e80u, 5u, 0xff96187fe9ull, 0x0ull);
    c->eip = 0xac2e80u; recomp_jump(c, 0x424704u); return;  /* 00ac2e80 JMP 0x424704 */
}
void fn_00ac2e85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2e85u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac2e85 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac2e88u, 6u, 0x5f8c181ull, 0x0ull);
    {   /* 00ac2e88 ADD ECX,0x5f8 */
        uint32_t a_ = c->r[1], b_ = 0x5f8u;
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
    s3_instruction(c, 0x00ac2e8eu, 5u, 0xff961871e9ull, 0x0ull);
    c->eip = 0xac2e8eu; recomp_jump(c, 0x424704u); return;  /* 00ac2e8e JMP 0x424704 */
}
void fn_00ac2e93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2e93u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac2e93 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2e96u, 5u, 0xff93f7c3e9ull, 0x0ull);
    c->eip = 0xac2e96u; recomp_jump(c, 0x40265eu); return;  /* 00ac2e96 JMP 0x40265e */
}
void fn_00ac2ea8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2ea8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac2ea8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2eabu, 5u, 0xff961573e9ull, 0x0ull);
    c->eip = 0xac2eabu; recomp_jump(c, 0x424423u); return;  /* 00ac2eab JMP 0x424423 */
}
void fn_00ac2eb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2eb0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac2eb0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2eb3u, 6u, 0x98c181ull, 0x0ull);
    {   /* 00ac2eb3 ADD ECX,0x98 */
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
    s3_instruction(c, 0x00ac2eb9u, 5u, 0xff96563ce9ull, 0x0ull);
    c->eip = 0xac2eb9u; recomp_jump(c, 0x4284fau); return;  /* 00ac2eb9 JMP 0x4284fa */
}
void fn_00ac2ebe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2ebeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac2ebe MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2ec1u, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00ac2ec1 ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00ac2ec7u, 5u, 0xff96562ee9ull, 0x0ull);
    c->eip = 0xac2ec7u; recomp_jump(c, 0x4284fau); return;  /* 00ac2ec7 JMP 0x4284fa */
}
void fn_00ac2ecc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2eccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac2ecc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2ecfu, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00ac2ecf ADD ECX,0xa8 */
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
    s3_instruction(c, 0x00ac2ed5u, 5u, 0xff965354e9ull, 0x0ull);
    c->eip = 0xac2ed5u; recomp_jump(c, 0x42822eu); return;  /* 00ac2ed5 JMP 0x42822e */
}
void fn_00ac2eda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2edau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac2eda MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2eddu, 6u, 0xb0c181ull, 0x0ull);
    {   /* 00ac2edd ADD ECX,0xb0 */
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
    s3_instruction(c, 0x00ac2ee3u, 5u, 0xff951681e9ull, 0x0ull);
    c->eip = 0xac2ee3u; recomp_jump(c, 0x414569u); return;  /* 00ac2ee3 JMP 0x414569 */
}
void fn_00ac2ee8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2ee8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac2ee8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2eebu, 6u, 0xb4c181ull, 0x0ull);
    {   /* 00ac2eeb ADD ECX,0xb4 */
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
    s3_instruction(c, 0x00ac2ef1u, 5u, 0xff951673e9ull, 0x0ull);
    c->eip = 0xac2ef1u; recomp_jump(c, 0x414569u); return;  /* 00ac2ef1 JMP 0x414569 */
}
void fn_00ac2ef6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2ef6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac2ef6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2ef9u, 6u, 0xccc181ull, 0x0ull);
    {   /* 00ac2ef9 ADD ECX,0xcc */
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
    s3_instruction(c, 0x00ac2effu, 5u, 0xffe23c9fe9ull, 0x0ull);
    c->eip = 0xac2effu; recomp_jump(c, 0x8e6ba3u); return;  /* 00ac2eff JMP 0x8e6ba3 */
}
void fn_00ac2f04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2f04u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac2f04 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2f07u, 6u, 0x5e0c181ull, 0x0ull);
    {   /* 00ac2f07 ADD ECX,0x5e0 */
        uint32_t a_ = c->r[1], b_ = 0x5e0u;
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
    s3_instruction(c, 0x00ac2f0du, 5u, 0xff9617f2e9ull, 0x0ull);
    c->eip = 0xac2f0du; recomp_jump(c, 0x424704u); return;  /* 00ac2f0d JMP 0x424704 */
}
void fn_00ac2f1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2f1cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac2f1c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac2f1fu, 5u, 0xff962c19e9ull, 0x0ull);
    c->eip = 0xac2f1fu; recomp_jump(c, 0x425b3du); return;  /* 00ac2f1f JMP 0x425b3d */
}
void fn_00ac2f24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2f24u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac2f24 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac2f27u, 5u, 0xff93f732e9ull, 0x0ull);
    c->eip = 0xac2f27u; recomp_jump(c, 0x40265eu); return;  /* 00ac2f27 JMP 0x40265e */
}
void fn_00ac2f2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2f2cu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ac2f2c PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac2f2fu, 5u, 0xff93f6dee8ull, 0x0ull);
    {   /* 00ac2f2f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac2f34u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac2f34u);
    s3_instruction(c, 0x00ac2f34u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac2f34 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac2f35u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac2f35 RET */
}
void fn_00ac2f36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2f36u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac2f36 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac2f39u, 5u, 0xff93f720e9ull, 0x0ull);
    c->eip = 0xac2f39u; recomp_jump(c, 0x40265eu); return;  /* 00ac2f39 JMP 0x40265e */
}
void fn_00ac2f3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2f3eu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ac2f3e PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac2f41u, 5u, 0xff93f6cce8ull, 0x0ull);
    {   /* 00ac2f41 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac2f46u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac2f46u);
    s3_instruction(c, 0x00ac2f46u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac2f46 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac2f47u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac2f47 RET */
}
void fn_00ac2f48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2f48u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ac2f48 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ac2f4bu, 5u, 0xff9409d3e9ull, 0x0ull);
    c->eip = 0xac2f4bu; recomp_jump(c, 0x403923u); return;  /* 00ac2f4b JMP 0x403923 */
}
void fn_00ac2f50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2f50u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ac2f50 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac2f53u, 5u, 0xff9409cbe9ull, 0x0ull);
    c->eip = 0xac2f53u; recomp_jump(c, 0x403923u); return;  /* 00ac2f53 JMP 0x403923 */
}
void fn_00ac2f58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2f58u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac2f58 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac2f5bu, 5u, 0xff940434e9ull, 0x0ull);
    c->eip = 0xac2f5bu; recomp_jump(c, 0x403394u); return;  /* 00ac2f5b JMP 0x403394 */
}
void fn_00ac2f60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2f60u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ac2f60 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ac2f63u, 5u, 0xff9409bbe9ull, 0x0ull);
    c->eip = 0xac2f63u; recomp_jump(c, 0x403923u); return;  /* 00ac2f63 JMP 0x403923 */
}
void fn_00ac2f68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2f68u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ac2f68 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac2f6bu, 5u, 0xff9409b3e9ull, 0x0ull);
    c->eip = 0xac2f6bu; recomp_jump(c, 0x403923u); return;  /* 00ac2f6b JMP 0x403923 */
}
void fn_00ac2f70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2f70u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ac2f70 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ac2f73u, 5u, 0xff9409abe9ull, 0x0ull);
    c->eip = 0xac2f73u; recomp_jump(c, 0x403923u); return;  /* 00ac2f73 JMP 0x403923 */
}
void fn_00ac2f78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2f78u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac2f78 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac2f7bu, 5u, 0xff940414e9ull, 0x0ull);
    c->eip = 0xac2f7bu; recomp_jump(c, 0x403394u); return;  /* 00ac2f7b JMP 0x403394 */
}
void fn_00ac2f80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2f80u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ac2f80 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ac2f83u, 5u, 0xff94099be9ull, 0x0ull);
    c->eip = 0xac2f83u; recomp_jump(c, 0x403923u); return;  /* 00ac2f83 JMP 0x403923 */
}
void fn_00ac2f88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2f88u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac2f88 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2f8bu, 5u, 0xff9515d9e9ull, 0x0ull);
    c->eip = 0xac2f8bu; recomp_jump(c, 0x414569u); return;  /* 00ac2f8b JMP 0x414569 */
}
void fn_00ac2f90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2f90u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ac2f90 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ac2f93u, 5u, 0xff94098be9ull, 0x0ull);
    c->eip = 0xac2f93u; recomp_jump(c, 0x403923u); return;  /* 00ac2f93 JMP 0x403923 */
}
void fn_00ac2fa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2fa4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac2fa4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac2fa7u, 5u, 0xff9515bde9ull, 0x0ull);
    c->eip = 0xac2fa7u; recomp_jump(c, 0x414569u); return;  /* 00ac2fa7 JMP 0x414569 */
}
void fn_00ac2fac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2facu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac2fac MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2fafu, 5u, 0xff9515b5e9ull, 0x0ull);
    c->eip = 0xac2fafu; recomp_jump(c, 0x414569u); return;  /* 00ac2faf JMP 0x414569 */
}
void fn_00ac2fc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2fc0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac2fc0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac2fc3u, 5u, 0xff96173ce9ull, 0x0ull);
    c->eip = 0xac2fc3u; recomp_jump(c, 0x424704u); return;  /* 00ac2fc3 JMP 0x424704 */
}
void fn_00ac2fd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2fd4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac2fd4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac2fd7u, 5u, 0xff943303e9ull, 0x0ull);
    c->eip = 0xac2fd7u; recomp_jump(c, 0x4062dfu); return;  /* 00ac2fd7 JMP 0x4062df */
}
void fn_00ac2fdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2fdcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac2fdc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac2fdfu, 5u, 0xff9432fbe9ull, 0x0ull);
    c->eip = 0xac2fdfu; recomp_jump(c, 0x4062dfu); return;  /* 00ac2fdf JMP 0x4062df */
}
void fn_00ac2fe4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2fe4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac2fe4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac2fe7u, 5u, 0xff9432f3e9ull, 0x0ull);
    c->eip = 0xac2fe7u; recomp_jump(c, 0x4062dfu); return;  /* 00ac2fe7 JMP 0x4062df */
}
void fn_00ac2fec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2fecu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ac2fec MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac2fefu, 5u, 0xff9515d2e9ull, 0x0ull);
    c->eip = 0xac2fefu; recomp_jump(c, 0x4145c6u); return;  /* 00ac2fef JMP 0x4145c6 */
}
void fn_00ac2ff4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2ff4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac2ff4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac2ff7u, 5u, 0xff9515cae9ull, 0x0ull);
    c->eip = 0xac2ff7u; recomp_jump(c, 0x4145c6u); return;  /* 00ac2ff7 JMP 0x4145c6 */
}
void fn_00ac2ffc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac2ffcu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac2ffc MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac2fffu, 5u, 0xff951539e9ull, 0x0ull);
    c->eip = 0xac2fffu; recomp_jump(c, 0x41453du); return;  /* 00ac2fff JMP 0x41453d */
}
void fn_00ac3004(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3004u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac3004 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac3007u, 5u, 0xff93f652e9ull, 0x0ull);
    c->eip = 0xac3007u; recomp_jump(c, 0x40265eu); return;  /* 00ac3007 JMP 0x40265e */
}
void fn_00ac3018(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3018u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac3018 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac301bu, 5u, 0xff9432bfe9ull, 0x0ull);
    c->eip = 0xac301bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac301b JMP 0x4062df */
}
void fn_00ac3020(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3020u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac3020 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac3023u, 5u, 0xff9432b7e9ull, 0x0ull);
    c->eip = 0xac3023u; recomp_jump(c, 0x4062dfu); return;  /* 00ac3023 JMP 0x4062df */
}
void fn_00ac3028(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3028u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac3028 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac302bu, 5u, 0xff9432afe9ull, 0x0ull);
    c->eip = 0xac302bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac302b JMP 0x4062df */
}
void fn_00ac3030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3030u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac3030 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac3033u, 5u, 0xff9432a7e9ull, 0x0ull);
    c->eip = 0xac3033u; recomp_jump(c, 0x4062dfu); return;  /* 00ac3033 JMP 0x4062df */
}
void fn_00ac3038(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3038u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac3038 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac303bu, 5u, 0xff94329fe9ull, 0x0ull);
    c->eip = 0xac303bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac303b JMP 0x4062df */
}
void fn_00ac3040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3040u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac3040 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac3043u, 5u, 0xff943297e9ull, 0x0ull);
    c->eip = 0xac3043u; recomp_jump(c, 0x4062dfu); return;  /* 00ac3043 JMP 0x4062df */
}
void fn_00ac3054(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3054u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac3054 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac3057u, 5u, 0xff95150de9ull, 0x0ull);
    c->eip = 0xac3057u; recomp_jump(c, 0x414569u); return;  /* 00ac3057 JMP 0x414569 */
}
void fn_00ac305c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac305cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac305c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac305fu, 5u, 0xff9408bfe9ull, 0x0ull);
    c->eip = 0xac305fu; recomp_jump(c, 0x403923u); return;  /* 00ac305f JMP 0x403923 */
}
void fn_00ac3064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3064u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac3064 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac3067u, 5u, 0xff9408b7e9ull, 0x0ull);
    c->eip = 0xac3067u; recomp_jump(c, 0x403923u); return;  /* 00ac3067 JMP 0x403923 */
}
void fn_00ac306c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac306cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac306c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac306fu, 5u, 0xff9408afe9ull, 0x0ull);
    c->eip = 0xac306fu; recomp_jump(c, 0x403923u); return;  /* 00ac306f JMP 0x403923 */
}
void fn_00ac3080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3080u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac3080 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac3083u, 5u, 0xff95153ee9ull, 0x0ull);
    c->eip = 0xac3083u; recomp_jump(c, 0x4145c6u); return;  /* 00ac3083 JMP 0x4145c6 */
}
void fn_00ac3088(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3088u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac3088 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac308bu, 5u, 0xff951536e9ull, 0x0ull);
    c->eip = 0xac308bu; recomp_jump(c, 0x4145c6u); return;  /* 00ac308b JMP 0x4145c6 */
}
void fn_00ac3090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3090u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac3090 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac3093u, 5u, 0xff9514a5e9ull, 0x0ull);
    c->eip = 0xac3093u; recomp_jump(c, 0x41453du); return;  /* 00ac3093 JMP 0x41453d */
}
void fn_00ac30a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac30a4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac30a4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac30a7u, 5u, 0xff961658e9ull, 0x0ull);
    c->eip = 0xac30a7u; recomp_jump(c, 0x424704u); return;  /* 00ac30a7 JMP 0x424704 */
}
void fn_00ac30ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac30acu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac30ac MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac30afu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ac30af ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ac30b2u, 5u, 0xff96136ce9ull, 0x0ull);
    c->eip = 0xac30b2u; recomp_jump(c, 0x424423u); return;  /* 00ac30b2 JMP 0x424423 */
}
void fn_00ac30b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac30b7u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac30b7 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac30bau, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00ac30ba ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00ac30c0u, 5u, 0xff99414fe9ull, 0x0ull);
    c->eip = 0xac30c0u; recomp_jump(c, 0x457214u); return;  /* 00ac30c0 JMP 0x457214 */
}
void fn_00ac30c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac30c5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac30c5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac30c8u, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00ac30c8 ADD ECX,0xa4 */
        uint32_t a_ = c->r[1], b_ = 0xa4u;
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
    s3_instruction(c, 0x00ac30ceu, 5u, 0xffe23ad0e9ull, 0x0ull);
    c->eip = 0xac30ceu; recomp_jump(c, 0x8e6ba3u); return;  /* 00ac30ce JMP 0x8e6ba3 */
}
void fn_00ac30d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac30d3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac30d3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac30d6u, 6u, 0x5c8c181ull, 0x0ull);
    {   /* 00ac30d6 ADD ECX,0x5c8 */
        uint32_t a_ = c->r[1], b_ = 0x5c8u;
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
    s3_instruction(c, 0x00ac30dcu, 5u, 0xff951488e9ull, 0x0ull);
    c->eip = 0xac30dcu; recomp_jump(c, 0x414569u); return;  /* 00ac30dc JMP 0x414569 */
}
void fn_00ac30e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac30e1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac30e1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac30e4u, 6u, 0x5ccc181ull, 0x0ull);
    {   /* 00ac30e4 ADD ECX,0x5cc */
        uint32_t a_ = c->r[1], b_ = 0x5ccu;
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
    s3_instruction(c, 0x00ac30eau, 5u, 0xff95147ae9ull, 0x0ull);
    c->eip = 0xac30eau; recomp_jump(c, 0x414569u); return;  /* 00ac30ea JMP 0x414569 */
}
void fn_00ac30ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac30efu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac30ef MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac30f2u, 6u, 0x5d0c181ull, 0x0ull);
    {   /* 00ac30f2 ADD ECX,0x5d0 */
        uint32_t a_ = c->r[1], b_ = 0x5d0u;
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
    s3_instruction(c, 0x00ac30f8u, 5u, 0xff95146ce9ull, 0x0ull);
    c->eip = 0xac30f8u; recomp_jump(c, 0x414569u); return;  /* 00ac30f8 JMP 0x414569 */
}
void fn_00ac30fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac30fdu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac30fd MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac3100u, 6u, 0x5d4c181ull, 0x0ull);
    {   /* 00ac3100 ADD ECX,0x5d4 */
        uint32_t a_ = c->r[1], b_ = 0x5d4u;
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
    s3_instruction(c, 0x00ac3106u, 5u, 0xff9eee5fe9ull, 0x0ull);
    c->eip = 0xac3106u; recomp_jump(c, 0x4b1f6au); return;  /* 00ac3106 JMP 0x4b1f6a */
}
void fn_00ac310b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac310bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac310b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac310eu, 6u, 0x5e0c181ull, 0x0ull);
    {   /* 00ac310e ADD ECX,0x5e0 */
        uint32_t a_ = c->r[1], b_ = 0x5e0u;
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
    s3_instruction(c, 0x00ac3114u, 5u, 0xff9653e1e9ull, 0x0ull);
    c->eip = 0xac3114u; recomp_jump(c, 0x4284fau); return;  /* 00ac3114 JMP 0x4284fa */
}
void fn_00ac3119(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3119u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac3119 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac311cu, 6u, 0x5e8c181ull, 0x0ull);
    {   /* 00ac311c ADD ECX,0x5e8 */
        uint32_t a_ = c->r[1], b_ = 0x5e8u;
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
    s3_instruction(c, 0x00ac3122u, 5u, 0xff9653d3e9ull, 0x0ull);
    c->eip = 0xac3122u; recomp_jump(c, 0x4284fau); return;  /* 00ac3122 JMP 0x4284fa */
}
void fn_00ac3127(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3127u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac3127 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac312au, 6u, 0x5f0c181ull, 0x0ull);
    {   /* 00ac312a ADD ECX,0x5f0 */
        uint32_t a_ = c->r[1], b_ = 0x5f0u;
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
    s3_instruction(c, 0x00ac3130u, 5u, 0xff9650f9e9ull, 0x0ull);
    c->eip = 0xac3130u; recomp_jump(c, 0x42822eu); return;  /* 00ac3130 JMP 0x42822e */
}
void fn_00ac3135(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3135u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac3135 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac3138u, 6u, 0x5f8c181ull, 0x0ull);
    {   /* 00ac3138 ADD ECX,0x5f8 */
        uint32_t a_ = c->r[1], b_ = 0x5f8u;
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
    s3_instruction(c, 0x00ac313eu, 5u, 0xff9650ebe9ull, 0x0ull);
    c->eip = 0xac313eu; recomp_jump(c, 0x42822eu); return;  /* 00ac313e JMP 0x42822e */
}
void fn_00ac3143(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3143u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac3143 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac3146u, 6u, 0x600c181ull, 0x0ull);
    {   /* 00ac3146 ADD ECX,0x600 */
        uint32_t a_ = c->r[1], b_ = 0x600u;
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
    s3_instruction(c, 0x00ac314cu, 5u, 0xff9615b3e9ull, 0x0ull);
    c->eip = 0xac314cu; recomp_jump(c, 0x424704u); return;  /* 00ac314c JMP 0x424704 */
}
void fn_00ac3151(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3151u, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00ac3151 LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00ac3154u, 5u, 0xff93f505e9ull, 0x0ull);
    c->eip = 0xac3154u; recomp_jump(c, 0x40265eu); return;  /* 00ac3154 JMP 0x40265e */
}
void fn_00ac3159(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3159u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac3159 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac315cu, 5u, 0xff93f4fde9ull, 0x0ull);
    c->eip = 0xac315cu; recomp_jump(c, 0x40265eu); return;  /* 00ac315c JMP 0x40265e */
}
void fn_00ac316c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac316cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac316c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac316fu, 5u, 0xff9612afe9ull, 0x0ull);
    c->eip = 0xac316fu; recomp_jump(c, 0x424423u); return;  /* 00ac316f JMP 0x424423 */
}
void fn_00ac3174(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3174u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac3174 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac3177u, 6u, 0x98c181ull, 0x0ull);
    {   /* 00ac3177 ADD ECX,0x98 */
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
    s3_instruction(c, 0x00ac317du, 5u, 0xff994092e9ull, 0x0ull);
    c->eip = 0xac317du; recomp_jump(c, 0x457214u); return;  /* 00ac317d JMP 0x457214 */
}
void fn_00ac3182(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3182u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac3182 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac3185u, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00ac3185 ADD ECX,0x9c */
        uint32_t a_ = c->r[1], b_ = 0x9cu;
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
    s3_instruction(c, 0x00ac318bu, 5u, 0xffe23a13e9ull, 0x0ull);
    c->eip = 0xac318bu; recomp_jump(c, 0x8e6ba3u); return;  /* 00ac318b JMP 0x8e6ba3 */
}
void fn_00ac3190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3190u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac3190 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac3193u, 6u, 0x5c0c181ull, 0x0ull);
    {   /* 00ac3193 ADD ECX,0x5c0 */
        uint32_t a_ = c->r[1], b_ = 0x5c0u;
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
    s3_instruction(c, 0x00ac3199u, 5u, 0xff9513cbe9ull, 0x0ull);
    c->eip = 0xac3199u; recomp_jump(c, 0x414569u); return;  /* 00ac3199 JMP 0x414569 */
}
void fn_00ac319e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac319eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac319e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac31a1u, 6u, 0x5c4c181ull, 0x0ull);
    {   /* 00ac31a1 ADD ECX,0x5c4 */
        uint32_t a_ = c->r[1], b_ = 0x5c4u;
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
    s3_instruction(c, 0x00ac31a7u, 5u, 0xff9513bde9ull, 0x0ull);
    c->eip = 0xac31a7u; recomp_jump(c, 0x414569u); return;  /* 00ac31a7 JMP 0x414569 */
}
void fn_00ac31ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac31acu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac31ac MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac31afu, 6u, 0x5c8c181ull, 0x0ull);
    {   /* 00ac31af ADD ECX,0x5c8 */
        uint32_t a_ = c->r[1], b_ = 0x5c8u;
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
    s3_instruction(c, 0x00ac31b5u, 5u, 0xff9513afe9ull, 0x0ull);
    c->eip = 0xac31b5u; recomp_jump(c, 0x414569u); return;  /* 00ac31b5 JMP 0x414569 */
}
void fn_00ac31ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac31bau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac31ba MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac31bdu, 6u, 0x5ccc181ull, 0x0ull);
    {   /* 00ac31bd ADD ECX,0x5cc */
        uint32_t a_ = c->r[1], b_ = 0x5ccu;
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
    s3_instruction(c, 0x00ac31c3u, 5u, 0xff9eeda2e9ull, 0x0ull);
    c->eip = 0xac31c3u; recomp_jump(c, 0x4b1f6au); return;  /* 00ac31c3 JMP 0x4b1f6a */
}
void fn_00ac31c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac31c8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac31c8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac31cbu, 6u, 0x5d8c181ull, 0x0ull);
    {   /* 00ac31cb ADD ECX,0x5d8 */
        uint32_t a_ = c->r[1], b_ = 0x5d8u;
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
    s3_instruction(c, 0x00ac31d1u, 5u, 0xff965324e9ull, 0x0ull);
    c->eip = 0xac31d1u; recomp_jump(c, 0x4284fau); return;  /* 00ac31d1 JMP 0x4284fa */
}
void fn_00ac31d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac31d6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac31d6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac31d9u, 6u, 0x5e0c181ull, 0x0ull);
    {   /* 00ac31d9 ADD ECX,0x5e0 */
        uint32_t a_ = c->r[1], b_ = 0x5e0u;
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
    s3_instruction(c, 0x00ac31dfu, 5u, 0xff965316e9ull, 0x0ull);
    c->eip = 0xac31dfu; recomp_jump(c, 0x4284fau); return;  /* 00ac31df JMP 0x4284fa */
}
void fn_00ac31e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac31e4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac31e4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac31e7u, 6u, 0x5e8c181ull, 0x0ull);
    {   /* 00ac31e7 ADD ECX,0x5e8 */
        uint32_t a_ = c->r[1], b_ = 0x5e8u;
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
    s3_instruction(c, 0x00ac31edu, 5u, 0xff96503ce9ull, 0x0ull);
    c->eip = 0xac31edu; recomp_jump(c, 0x42822eu); return;  /* 00ac31ed JMP 0x42822e */
}
void fn_00ac31f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac31f2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac31f2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac31f5u, 6u, 0x5f0c181ull, 0x0ull);
    {   /* 00ac31f5 ADD ECX,0x5f0 */
        uint32_t a_ = c->r[1], b_ = 0x5f0u;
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
    s3_instruction(c, 0x00ac31fbu, 5u, 0xff96502ee9ull, 0x0ull);
    c->eip = 0xac31fbu; recomp_jump(c, 0x42822eu); return;  /* 00ac31fb JMP 0x42822e */
}
void fn_00ac320c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac320cu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ac320c LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ac3212u, 5u, 0xff94070ce9ull, 0x0ull);
    c->eip = 0xac3212u; recomp_jump(c, 0x403923u); return;  /* 00ac3212 JMP 0x403923 */
}
void fn_00ac3217(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3217u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ac3217 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ac321du, 5u, 0xff940701e9ull, 0x0ull);
    c->eip = 0xac321du; recomp_jump(c, 0x403923u); return;  /* 00ac321d JMP 0x403923 */
}
void fn_00ac3222(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3222u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac3222 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac3225u, 5u, 0xff94016ae9ull, 0x0ull);
    c->eip = 0xac3225u; recomp_jump(c, 0x403394u); return;  /* 00ac3225 JMP 0x403394 */
}
void fn_00ac322a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac322au, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ac322a LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ac3230u, 5u, 0xff9406eee9ull, 0x0ull);
    c->eip = 0xac3230u; recomp_jump(c, 0x403923u); return;  /* 00ac3230 JMP 0x403923 */
}
void fn_00ac3235(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3235u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac3235 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac3238u, 5u, 0xff93f3f1e9ull, 0x0ull);
    c->eip = 0xac3238u; recomp_jump(c, 0x40262eu); return;  /* 00ac3238 JMP 0x40262e */
}
void fn_00ac323d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac323du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac323d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac3240u, 5u, 0xff94014fe9ull, 0x0ull);
    c->eip = 0xac3240u; recomp_jump(c, 0x403394u); return;  /* 00ac3240 JMP 0x403394 */
}
void fn_00ac3245(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3245u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac3245 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac3248u, 5u, 0xff9406d6e9ull, 0x0ull);
    c->eip = 0xac3248u; recomp_jump(c, 0x403923u); return;  /* 00ac3248 JMP 0x403923 */
}
void fn_00ac324d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac324du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac324d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac3250u, 5u, 0xff93f3d9e9ull, 0x0ull);
    c->eip = 0xac3250u; recomp_jump(c, 0x40262eu); return;  /* 00ac3250 JMP 0x40262e */
}
void fn_00ac3255(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3255u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac3255 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac3258u, 5u, 0xff940137e9ull, 0x0ull);
    c->eip = 0xac3258u; recomp_jump(c, 0x403394u); return;  /* 00ac3258 JMP 0x403394 */
}
void fn_00ac325d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac325du, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac325d LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac3260u, 5u, 0xff9406bee9ull, 0x0ull);
    c->eip = 0xac3260u; recomp_jump(c, 0x403923u); return;  /* 00ac3260 JMP 0x403923 */
}
void fn_00ac3265(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3265u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ac3265 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ac3268u, 5u, 0xff9628d0e9ull, 0x0ull);
    c->eip = 0xac3268u; recomp_jump(c, 0x425b3du); return;  /* 00ac3268 JMP 0x425b3d */
}
void fn_00ac326d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac326du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac326d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac3270u, 5u, 0xff93f3e9e9ull, 0x0ull);
    c->eip = 0xac3270u; recomp_jump(c, 0x40265eu); return;  /* 00ac3270 JMP 0x40265e */
}
void fn_00ac3275(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3275u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ac3275 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac3278u, 5u, 0xff93f395e8ull, 0x0ull);
    {   /* 00ac3278 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac327du);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac327du);
    s3_instruction(c, 0x00ac327du, 1u, 0x59ull, 0x0ull);
    {   /* 00ac327d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac327eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac327e RET */
}
void fn_00ac327f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac327fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac327f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac3282u, 5u, 0xff93f3d7e9ull, 0x0ull);
    c->eip = 0xac3282u; recomp_jump(c, 0x40265eu); return;  /* 00ac3282 JMP 0x40265e */
}
void fn_00ac3287(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3287u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ac3287 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac328au, 5u, 0xff93f383e8ull, 0x0ull);
    {   /* 00ac328a CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac328fu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac328fu);
    s3_instruction(c, 0x00ac328fu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac328f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac3290u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac3290 RET */
}
void fn_00ac3291(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3291u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac3291 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac3294u, 5u, 0xff94068ae9ull, 0x0ull);
    c->eip = 0xac3294u; recomp_jump(c, 0x403923u); return;  /* 00ac3294 JMP 0x403923 */
}
void fn_00ac3299(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3299u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac3299 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac329cu, 5u, 0xff940682e9ull, 0x0ull);
    c->eip = 0xac329cu; recomp_jump(c, 0x403923u); return;  /* 00ac329c JMP 0x403923 */
}
void fn_00ac32a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac32a1u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac32a1 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac32a4u, 5u, 0xff9400ebe9ull, 0x0ull);
    c->eip = 0xac32a4u; recomp_jump(c, 0x403394u); return;  /* 00ac32a4 JMP 0x403394 */
}
void fn_00ac32a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac32a9u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ac32a9 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ac32acu, 5u, 0xff940672e9ull, 0x0ull);
    c->eip = 0xac32acu; recomp_jump(c, 0x403923u); return;  /* 00ac32ac JMP 0x403923 */
}
void fn_00ac32b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac32b1u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac32b1 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac32b4u, 5u, 0xff94066ae9ull, 0x0ull);
    c->eip = 0xac32b4u; recomp_jump(c, 0x403923u); return;  /* 00ac32b4 JMP 0x403923 */
}
void fn_00ac32b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac32b9u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac32b9 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac32bcu, 5u, 0xff940662e9ull, 0x0ull);
    c->eip = 0xac32bcu; recomp_jump(c, 0x403923u); return;  /* 00ac32bc JMP 0x403923 */
}
void fn_00ac32c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac32c1u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac32c1 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac32c4u, 5u, 0xff9400cbe9ull, 0x0ull);
    c->eip = 0xac32c4u; recomp_jump(c, 0x403394u); return;  /* 00ac32c4 JMP 0x403394 */
}
void fn_00ac32c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac32c9u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ac32c9 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ac32ccu, 5u, 0xff940652e9ull, 0x0ull);
    c->eip = 0xac32ccu; recomp_jump(c, 0x403923u); return;  /* 00ac32cc JMP 0x403923 */
}
void fn_00ac32d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac32d1u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac32d1 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac32d4u, 5u, 0xff943006e9ull, 0x0ull);
    c->eip = 0xac32d4u; recomp_jump(c, 0x4062dfu); return;  /* 00ac32d4 JMP 0x4062df */
}
void fn_00ac32d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac32d9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac32d9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac32dcu, 5u, 0xff942ffee9ull, 0x0ull);
    c->eip = 0xac32dcu; recomp_jump(c, 0x4062dfu); return;  /* 00ac32dc JMP 0x4062df */
}
void fn_00ac32e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac32e1u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac32e1 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac32e4u, 5u, 0xff94063ae9ull, 0x0ull);
    c->eip = 0xac32e4u; recomp_jump(c, 0x403923u); return;  /* 00ac32e4 JMP 0x403923 */
}
void fn_00ac32e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac32e9u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac32e9 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac32ecu, 5u, 0xff940632e9ull, 0x0ull);
    c->eip = 0xac32ecu; recomp_jump(c, 0x403923u); return;  /* 00ac32ec JMP 0x403923 */
}
void fn_00ac32f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac32f1u, 3u, 0x8c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff8cu));  /* 00ac32f1 MOV ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ac32f4u, 5u, 0xff94009be9ull, 0x0ull);
    c->eip = 0xac32f4u; recomp_jump(c, 0x403394u); return;  /* 00ac32f4 JMP 0x403394 */
}
void fn_00ac32f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac32f9u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ac32f9 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ac32fcu, 5u, 0xff940622e9ull, 0x0ull);
    c->eip = 0xac32fcu; recomp_jump(c, 0x403923u); return;  /* 00ac32fc JMP 0x403923 */
}
void fn_00ac3301(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3301u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac3301 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac3304u, 5u, 0xff951260e9ull, 0x0ull);
    c->eip = 0xac3304u; recomp_jump(c, 0x414569u); return;  /* 00ac3304 JMP 0x414569 */
}
void fn_00ac3314(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3314u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac3314 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac3317u, 5u, 0xff95124de9ull, 0x0ull);
    c->eip = 0xac3317u; recomp_jump(c, 0x414569u); return;  /* 00ac3317 JMP 0x414569 */
}
void fn_00ac331c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac331cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac331c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac331fu, 5u, 0xff9405ffe9ull, 0x0ull);
    c->eip = 0xac331fu; recomp_jump(c, 0x403923u); return;  /* 00ac331f JMP 0x403923 */
}
void fn_00ac3324(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3324u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac3324 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac3327u, 5u, 0xff95123de9ull, 0x0ull);
    c->eip = 0xac3327u; recomp_jump(c, 0x414569u); return;  /* 00ac3327 JMP 0x414569 */
}
void fn_00ac332c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac332cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac332c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac332fu, 5u, 0xff951235e9ull, 0x0ull);
    c->eip = 0xac332fu; recomp_jump(c, 0x414569u); return;  /* 00ac332f JMP 0x414569 */
}
void fn_00ac3334(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3334u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac3334 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac3337u, 5u, 0xffd6abf8e9ull, 0x0ull);
    c->eip = 0xac3337u; recomp_jump(c, 0x82df34u); return;  /* 00ac3337 JMP 0x82df34 */
}
void fn_00ac333c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac333cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac333c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac333fu, 5u, 0xff942f9be9ull, 0x0ull);
    c->eip = 0xac333fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac333f JMP 0x4062df */
}
void fn_00ac3344(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3344u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac3344 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac3347u, 5u, 0xff942f93e9ull, 0x0ull);
    c->eip = 0xac3347u; recomp_jump(c, 0x4062dfu); return;  /* 00ac3347 JMP 0x4062df */
}
void fn_00ac334c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac334cu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ac334c PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac334fu, 5u, 0xff93f2bee8ull, 0x0ull);
    {   /* 00ac334f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac3354u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac3354u);
    s3_instruction(c, 0x00ac3354u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac3354 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac3355u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac3355 RET */
}
void fn_00ac3356(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3356u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ac3356 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac3359u, 5u, 0xff93f2b4e8ull, 0x0ull);
    {   /* 00ac3359 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac335eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac335eu);
    s3_instruction(c, 0x00ac335eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac335e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac335fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac335f RET */
}
void fn_00ac336c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac336cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac336c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac336fu, 5u, 0xff9511f5e9ull, 0x0ull);
    c->eip = 0xac336fu; recomp_jump(c, 0x414569u); return;  /* 00ac336f JMP 0x414569 */
}
void fn_00ac3374(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3374u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac3374 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac3377u, 5u, 0xff9405a7e9ull, 0x0ull);
    c->eip = 0xac3377u; recomp_jump(c, 0x403923u); return;  /* 00ac3377 JMP 0x403923 */
}
void fn_00ac337c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac337cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac337c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac337fu, 5u, 0xff94059fe9ull, 0x0ull);
    c->eip = 0xac337fu; recomp_jump(c, 0x403923u); return;  /* 00ac337f JMP 0x403923 */
}
void fn_00ac3390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3390u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac3390 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac3393u, 5u, 0xff9511d1e9ull, 0x0ull);
    c->eip = 0xac3393u; recomp_jump(c, 0x414569u); return;  /* 00ac3393 JMP 0x414569 */
}
void fn_00ac3398(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3398u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ac3398 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ac339eu, 5u, 0xff940580e9ull, 0x0ull);
    c->eip = 0xac339eu; recomp_jump(c, 0x403923u); return;  /* 00ac339e JMP 0x403923 */
}
void fn_00ac33a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac33a3u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac33a3 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac33a6u, 5u, 0xff940578e9ull, 0x0ull);
    c->eip = 0xac33a6u; recomp_jump(c, 0x403923u); return;  /* 00ac33a6 JMP 0x403923 */
}
void fn_00ac33ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac33abu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac33ab LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac33aeu, 5u, 0xff940570e9ull, 0x0ull);
    c->eip = 0xac33aeu; recomp_jump(c, 0x403923u); return;  /* 00ac33ae JMP 0x403923 */
}
void fn_00ac33b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac33b3u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ac33b3 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ac33b6u, 5u, 0xff940568e9ull, 0x0ull);
    c->eip = 0xac33b6u; recomp_jump(c, 0x403923u); return;  /* 00ac33b6 JMP 0x403923 */
}
void fn_00ac33bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac33bbu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac33bb LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac33beu, 5u, 0xff940560e9ull, 0x0ull);
    c->eip = 0xac33beu; recomp_jump(c, 0x403923u); return;  /* 00ac33be JMP 0x403923 */
}
void fn_00ac33c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac33c3u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ac33c3 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ac33c6u, 5u, 0xff940558e9ull, 0x0ull);
    c->eip = 0xac33c6u; recomp_jump(c, 0x403923u); return;  /* 00ac33c6 JMP 0x403923 */
}
void fn_00ac33cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac33cbu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ac33cb LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ac33ceu, 5u, 0xff940550e9ull, 0x0ull);
    c->eip = 0xac33ceu; recomp_jump(c, 0x403923u); return;  /* 00ac33ce JMP 0x403923 */
}
void fn_00ac33d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac33d3u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ac33d3 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ac33d9u, 5u, 0xff940545e9ull, 0x0ull);
    c->eip = 0xac33d9u; recomp_jump(c, 0x403923u); return;  /* 00ac33d9 JMP 0x403923 */
}
void fn_00ac33e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac33e8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac33e8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac33ebu, 5u, 0xff9511d6e9ull, 0x0ull);
    c->eip = 0xac33ebu; recomp_jump(c, 0x4145c6u); return;  /* 00ac33eb JMP 0x4145c6 */
}
void fn_00ac33f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac33f0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac33f0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac33f3u, 5u, 0xff9511cee9ull, 0x0ull);
    c->eip = 0xac33f3u; recomp_jump(c, 0x4145c6u); return;  /* 00ac33f3 JMP 0x4145c6 */
}
void fn_00ac33f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac33f8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac33f8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac33fbu, 5u, 0xff95113de9ull, 0x0ull);
    c->eip = 0xac33fbu; recomp_jump(c, 0x41453du); return;  /* 00ac33fb JMP 0x41453d */
}
void fn_00ac340c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac340cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ac340c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ac340fu, 5u, 0xff942ecbe9ull, 0x0ull);
    c->eip = 0xac340fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac340f JMP 0x4062df */
}
void fn_00ac3414(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3414u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac3414 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac3417u, 5u, 0xff942ec3e9ull, 0x0ull);
    c->eip = 0xac3417u; recomp_jump(c, 0x4062dfu); return;  /* 00ac3417 JMP 0x4062df */
}
void fn_00ac341c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac341cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac341c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac341fu, 5u, 0xff942ebbe9ull, 0x0ull);
    c->eip = 0xac341fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac341f JMP 0x4062df */
}
void fn_00ac3424(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3424u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac3424 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac3427u, 5u, 0xff9404f7e9ull, 0x0ull);
    c->eip = 0xac3427u; recomp_jump(c, 0x403923u); return;  /* 00ac3427 JMP 0x403923 */
}
void fn_00ac342c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac342cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ac342c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ac342fu, 5u, 0xff9404efe9ull, 0x0ull);
    c->eip = 0xac342fu; recomp_jump(c, 0x403923u); return;  /* 00ac342f JMP 0x403923 */
}
void fn_00ac3434(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3434u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac3434 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac3437u, 5u, 0xff93ff58e9ull, 0x0ull);
    c->eip = 0xac3437u; recomp_jump(c, 0x403394u); return;  /* 00ac3437 JMP 0x403394 */
}
void fn_00ac343c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac343cu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ac343c LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ac3442u, 5u, 0xff9404dce9ull, 0x0ull);
    c->eip = 0xac3442u; recomp_jump(c, 0x403923u); return;  /* 00ac3442 JMP 0x403923 */
}
void fn_00ac3447(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3447u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac3447 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac344au, 5u, 0xff93f1dfe9ull, 0x0ull);
    c->eip = 0xac344au; recomp_jump(c, 0x40262eu); return;  /* 00ac344a JMP 0x40262e */
}
void fn_00ac344f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac344fu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac344f LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac3452u, 5u, 0xff942e88e9ull, 0x0ull);
    c->eip = 0xac3452u; recomp_jump(c, 0x4062dfu); return;  /* 00ac3452 JMP 0x4062df */
}
void fn_00ac3457(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3457u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac3457 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac345au, 5u, 0xff93ff35e9ull, 0x0ull);
    c->eip = 0xac345au; recomp_jump(c, 0x403394u); return;  /* 00ac345a JMP 0x403394 */
}
void fn_00ac345f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac345fu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac345f LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac3462u, 5u, 0xff9404bce9ull, 0x0ull);
    c->eip = 0xac3462u; recomp_jump(c, 0x403923u); return;  /* 00ac3462 JMP 0x403923 */
}
void fn_00ac3467(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3467u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac3467 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac346au, 5u, 0xff93f1bfe9ull, 0x0ull);
    c->eip = 0xac346au; recomp_jump(c, 0x40262eu); return;  /* 00ac346a JMP 0x40262e */
}
void fn_00ac346f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac346fu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac346f LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac3472u, 5u, 0xff942e68e9ull, 0x0ull);
    c->eip = 0xac3472u; recomp_jump(c, 0x4062dfu); return;  /* 00ac3472 JMP 0x4062df */
}
void fn_00ac3477(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3477u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ac3477 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac347au, 5u, 0xff93ff15e9ull, 0x0ull);
    c->eip = 0xac347au; recomp_jump(c, 0x403394u); return;  /* 00ac347a JMP 0x403394 */
}
void fn_00ac347f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac347fu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ac347f LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ac3482u, 5u, 0xff94049ce9ull, 0x0ull);
    c->eip = 0xac3482u; recomp_jump(c, 0x403923u); return;  /* 00ac3482 JMP 0x403923 */
}
void fn_00ac3487(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3487u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac3487 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac348au, 5u, 0xff93f19fe9ull, 0x0ull);
    c->eip = 0xac348au; recomp_jump(c, 0x40262eu); return;  /* 00ac348a JMP 0x40262e */
}
void fn_00ac348f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac348fu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ac348f MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac3492u, 5u, 0xff93fefde9ull, 0x0ull);
    c->eip = 0xac3492u; recomp_jump(c, 0x403394u); return;  /* 00ac3492 JMP 0x403394 */
}
void fn_00ac3497(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3497u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ac3497 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ac349du, 5u, 0xff940481e9ull, 0x0ull);
    c->eip = 0xac349du; recomp_jump(c, 0x403923u); return;  /* 00ac349d JMP 0x403923 */
}
void fn_00ac34a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac34a2u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac34a2 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac34a5u, 5u, 0xff942e35e9ull, 0x0ull);
    c->eip = 0xac34a5u; recomp_jump(c, 0x4062dfu); return;  /* 00ac34a5 JMP 0x4062df */
}
void fn_00ac34aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac34aau, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac34aa LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac34adu, 5u, 0xff942e2de9ull, 0x0ull);
    c->eip = 0xac34adu; recomp_jump(c, 0x4062dfu); return;  /* 00ac34ad JMP 0x4062df */
}
void fn_00ac34b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac34b2u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ac34b2 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ac34b5u, 5u, 0xff942e25e9ull, 0x0ull);
    c->eip = 0xac34b5u; recomp_jump(c, 0x4062dfu); return;  /* 00ac34b5 JMP 0x4062df */
}
void fn_00ac34ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac34bau, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ac34ba LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ac34bdu, 5u, 0xff940461e9ull, 0x0ull);
    c->eip = 0xac34bdu; recomp_jump(c, 0x403923u); return;  /* 00ac34bd JMP 0x403923 */
}
void fn_00ac34c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac34c2u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac34c2 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac34c5u, 5u, 0xff940459e9ull, 0x0ull);
    c->eip = 0xac34c5u; recomp_jump(c, 0x403923u); return;  /* 00ac34c5 JMP 0x403923 */
}
void fn_00ac34ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac34cau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac34ca MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac34cdu, 5u, 0xff93fec2e9ull, 0x0ull);
    c->eip = 0xac34cdu; recomp_jump(c, 0x403394u); return;  /* 00ac34cd JMP 0x403394 */
}
void fn_00ac34d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac34d2u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ac34d2 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ac34d8u, 5u, 0xff940446e9ull, 0x0ull);
    c->eip = 0xac34d8u; recomp_jump(c, 0x403923u); return;  /* 00ac34d8 JMP 0x403923 */
}
void fn_00ac34dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac34ddu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac34dd LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac34e0u, 5u, 0xff93f149e9ull, 0x0ull);
    c->eip = 0xac34e0u; recomp_jump(c, 0x40262eu); return;  /* 00ac34e0 JMP 0x40262e */
}
void fn_00ac34e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac34e5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac34e5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac34e8u, 5u, 0xff942df2e9ull, 0x0ull);
    c->eip = 0xac34e8u; recomp_jump(c, 0x4062dfu); return;  /* 00ac34e8 JMP 0x4062df */
}
void fn_00ac34ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac34edu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac34ed MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac34f0u, 5u, 0xff93fe9fe9ull, 0x0ull);
    c->eip = 0xac34f0u; recomp_jump(c, 0x403394u); return;  /* 00ac34f0 JMP 0x403394 */
}
void fn_00ac34f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac34f5u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ac34f5 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ac34f8u, 5u, 0xff940426e9ull, 0x0ull);
    c->eip = 0xac34f8u; recomp_jump(c, 0x403923u); return;  /* 00ac34f8 JMP 0x403923 */
}
void fn_00ac34fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac34fdu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac34fd LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac3500u, 5u, 0xff93f129e9ull, 0x0ull);
    c->eip = 0xac3500u; recomp_jump(c, 0x40262eu); return;  /* 00ac3500 JMP 0x40262e */
}
void fn_00ac3505(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3505u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac3505 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac3508u, 5u, 0xff942dd2e9ull, 0x0ull);
    c->eip = 0xac3508u; recomp_jump(c, 0x4062dfu); return;  /* 00ac3508 JMP 0x4062df */
}
void fn_00ac350d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac350du, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ac350d MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac3510u, 5u, 0xff93fe7fe9ull, 0x0ull);
    c->eip = 0xac3510u; recomp_jump(c, 0x403394u); return;  /* 00ac3510 JMP 0x403394 */
}
void fn_00ac3515(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3515u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac3515 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac3518u, 5u, 0xff940406e9ull, 0x0ull);
    c->eip = 0xac3518u; recomp_jump(c, 0x403923u); return;  /* 00ac3518 JMP 0x403923 */
}
void fn_00ac351d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac351du, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac351d LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac3520u, 5u, 0xff93f109e9ull, 0x0ull);
    c->eip = 0xac3520u; recomp_jump(c, 0x40262eu); return;  /* 00ac3520 JMP 0x40262e */
}
void fn_00ac3525(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3525u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ac3525 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac3528u, 5u, 0xff93fe67e9ull, 0x0ull);
    c->eip = 0xac3528u; recomp_jump(c, 0x403394u); return;  /* 00ac3528 JMP 0x403394 */
}
void fn_00ac352d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac352du, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ac352d LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ac3533u, 5u, 0xff9403ebe9ull, 0x0ull);
    c->eip = 0xac3533u; recomp_jump(c, 0x403923u); return;  /* 00ac3533 JMP 0x403923 */
}
void fn_00ac3544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3544u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac3544 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac3547u, 5u, 0xff95107ae9ull, 0x0ull);
    c->eip = 0xac3547u; recomp_jump(c, 0x4145c6u); return;  /* 00ac3547 JMP 0x4145c6 */
}
void fn_00ac354c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac354cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac354c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac354fu, 5u, 0xff951072e9ull, 0x0ull);
    c->eip = 0xac354fu; recomp_jump(c, 0x4145c6u); return;  /* 00ac354f JMP 0x4145c6 */
}
void fn_00ac3554(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3554u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac3554 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac3557u, 5u, 0xff950fe1e9ull, 0x0ull);
    c->eip = 0xac3557u; recomp_jump(c, 0x41453du); return;  /* 00ac3557 JMP 0x41453d */
}
void fn_00ac355c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac355cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac355c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac355fu, 5u, 0xff951062e9ull, 0x0ull);
    c->eip = 0xac355fu; recomp_jump(c, 0x4145c6u); return;  /* 00ac355f JMP 0x4145c6 */
}
void fn_00ac3564(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3564u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac3564 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac3567u, 5u, 0xff95105ae9ull, 0x0ull);
    c->eip = 0xac3567u; recomp_jump(c, 0x4145c6u); return;  /* 00ac3567 JMP 0x4145c6 */
}
void fn_00ac356c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac356cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac356c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac356fu, 5u, 0xff950fc9e9ull, 0x0ull);
    c->eip = 0xac356fu; recomp_jump(c, 0x41453du); return;  /* 00ac356f JMP 0x41453d */
}
void fn_00ac3574(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3574u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac3574 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac3577u, 5u, 0xff93f0e2e9ull, 0x0ull);
    c->eip = 0xac3577u; recomp_jump(c, 0x40265eu); return;  /* 00ac3577 JMP 0x40265e */
}
void fn_00ac3588(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3588u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ac3588 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ac358bu, 5u, 0xff964c9ee9ull, 0x0ull);
    c->eip = 0xac358bu; recomp_jump(c, 0x42822eu); return;  /* 00ac358b JMP 0x42822e */
}
void fn_00ac3590(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3590u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac3590 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac3593u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ac3593 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ac3596u, 5u, 0xffa2a4b0e9ull, 0x0ull);
    c->eip = 0xac3596u; recomp_jump(c, 0x4eda4bu); return;  /* 00ac3596 JMP 0x4eda4b */
}
void fn_00ac359b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac359bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac359b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac359eu, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00ac359e ADD ECX,0x7c */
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
    s3_instruction(c, 0x00ac35a1u, 5u, 0xff964f54e9ull, 0x0ull);
    c->eip = 0xac35a1u; recomp_jump(c, 0x4284fau); return;  /* 00ac35a1 JMP 0x4284fa */
}
void fn_00ac35a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac35a6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac35a6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac35a9u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00ac35a9 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00ac35afu, 5u, 0xffe235efe9ull, 0x0ull);
    c->eip = 0xac35afu; recomp_jump(c, 0x8e6ba3u); return;  /* 00ac35af JMP 0x8e6ba3 */
}
void fn_00ac35b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac35b4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac35b4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac35b7u, 6u, 0x59cc181ull, 0x0ull);
    {   /* 00ac35b7 ADD ECX,0x59c */
        uint32_t a_ = c->r[1], b_ = 0x59cu;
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
    s3_instruction(c, 0x00ac35bdu, 5u, 0xff964c6ce9ull, 0x0ull);
    c->eip = 0xac35bdu; recomp_jump(c, 0x42822eu); return;  /* 00ac35bd JMP 0x42822e */
}
void fn_00ac35c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac35c2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac35c2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac35c5u, 5u, 0xff93f094e9ull, 0x0ull);
    c->eip = 0xac35c5u; recomp_jump(c, 0x40265eu); return;  /* 00ac35c5 JMP 0x40265e */
}
void fn_00ac35ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac35cau, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ac35ca LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ac35cdu, 5u, 0xff93f08ce9ull, 0x0ull);
    c->eip = 0xac35cdu; recomp_jump(c, 0x40265eu); return;  /* 00ac35cd JMP 0x40265e */
}
void fn_00ac35dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac35dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac35dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac35dfu, 5u, 0xffa2a467e9ull, 0x0ull);
    c->eip = 0xac35dfu; recomp_jump(c, 0x4eda4bu); return;  /* 00ac35df JMP 0x4eda4b */
}
void fn_00ac35e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac35e4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac35e4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac35e7u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00ac35e7 ADD ECX,0x74 */
        uint32_t a_ = c->r[1], b_ = 0x74u;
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
    s3_instruction(c, 0x00ac35eau, 5u, 0xff964f0be9ull, 0x0ull);
    c->eip = 0xac35eau; recomp_jump(c, 0x4284fau); return;  /* 00ac35ea JMP 0x4284fa */
}
void fn_00ac35ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac35efu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac35ef MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac35f2u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00ac35f2 ADD ECX,0x80 */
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
    s3_instruction(c, 0x00ac35f8u, 5u, 0xffe235a6e9ull, 0x0ull);
    c->eip = 0xac35f8u; recomp_jump(c, 0x8e6ba3u); return;  /* 00ac35f8 JMP 0x8e6ba3 */
}
void fn_00ac3608(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3608u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac3608 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac360bu, 5u, 0xff96252de9ull, 0x0ull);
    c->eip = 0xac360bu; recomp_jump(c, 0x425b3du); return;  /* 00ac360b JMP 0x425b3d */
}
void fn_00ac3610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3610u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac3610 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac3613u, 5u, 0xff93f046e9ull, 0x0ull);
    c->eip = 0xac3613u; recomp_jump(c, 0x40265eu); return;  /* 00ac3613 JMP 0x40265e */
}
void fn_00ac3618(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3618u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac3618 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac361bu, 5u, 0xff93eff2e8ull, 0x0ull);
    {   /* 00ac361b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac3620u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac3620u);
    s3_instruction(c, 0x00ac3620u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac3620 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac3621u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac3621 RET */
}
void fn_00ac3622(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3622u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac3622 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac3625u, 5u, 0xff950f9ce9ull, 0x0ull);
    c->eip = 0xac3625u; recomp_jump(c, 0x4145c6u); return;  /* 00ac3625 JMP 0x4145c6 */
}
void fn_00ac362a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac362au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac362a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac362du, 5u, 0xff950f94e9ull, 0x0ull);
    c->eip = 0xac362du; recomp_jump(c, 0x4145c6u); return;  /* 00ac362d JMP 0x4145c6 */
}
void fn_00ac3632(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3632u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac3632 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac3635u, 5u, 0xff950f03e9ull, 0x0ull);
    c->eip = 0xac3635u; recomp_jump(c, 0x41453du); return;  /* 00ac3635 JMP 0x41453d */
}
void fn_00ac363a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac363au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac363a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac363du, 5u, 0xff93f01ce9ull, 0x0ull);
    c->eip = 0xac363du; recomp_jump(c, 0x40265eu); return;  /* 00ac363d JMP 0x40265e */
}
void fn_00ac3642(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3642u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac3642 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac3645u, 5u, 0xff93f014e9ull, 0x0ull);
    c->eip = 0xac3645u; recomp_jump(c, 0x40265eu); return;  /* 00ac3645 JMP 0x40265e */
}
void fn_00ac3654(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3654u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac3654 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac3657u, 5u, 0xff950f0de9ull, 0x0ull);
    c->eip = 0xac3657u; recomp_jump(c, 0x414569u); return;  /* 00ac3657 JMP 0x414569 */
}
void fn_00ac365c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac365cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac365c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac365fu, 5u, 0xff950f05e9ull, 0x0ull);
    c->eip = 0xac365fu; recomp_jump(c, 0x414569u); return;  /* 00ac365f JMP 0x414569 */
}
void fn_00ac3670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3670u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac3670 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac3673u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ac3673 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ac3676u, 5u, 0xff960da8e9ull, 0x0ull);
    c->eip = 0xac3676u; recomp_jump(c, 0x424423u); return;  /* 00ac3676 JMP 0x424423 */
}
void fn_00ac367b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac367bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac367b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac367eu, 6u, 0x90c181ull, 0x0ull);
    {   /* 00ac367e ADD ECX,0x90 */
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
    s3_instruction(c, 0x00ac3684u, 5u, 0xff964ba5e9ull, 0x0ull);
    c->eip = 0xac3684u; recomp_jump(c, 0x42822eu); return;  /* 00ac3684 JMP 0x42822e */
}
void fn_00ac3689(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3689u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac3689 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac368cu, 6u, 0x98c181ull, 0x0ull);
    {   /* 00ac368c ADD ECX,0x98 */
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
    s3_instruction(c, 0x00ac3692u, 5u, 0xffe2350ce9ull, 0x0ull);
    c->eip = 0xac3692u; recomp_jump(c, 0x8e6ba3u); return;  /* 00ac3692 JMP 0x8e6ba3 */
}
void fn_00ac3697(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3697u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac3697 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac369au, 6u, 0x5acc181ull, 0x0ull);
    {   /* 00ac369a ADD ECX,0x5ac */
        uint32_t a_ = c->r[1], b_ = 0x5acu;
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
    s3_instruction(c, 0x00ac36a0u, 5u, 0xff964e55e9ull, 0x0ull);
    c->eip = 0xac36a0u; recomp_jump(c, 0x4284fau); return;  /* 00ac36a0 JMP 0x4284fa */
}
void fn_00ac36a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac36a5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac36a5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac36a8u, 6u, 0x5b4c181ull, 0x0ull);
    {   /* 00ac36a8 ADD ECX,0x5b4 */
        uint32_t a_ = c->r[1], b_ = 0x5b4u;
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
    s3_instruction(c, 0x00ac36aeu, 5u, 0xff964e47e9ull, 0x0ull);
    c->eip = 0xac36aeu; recomp_jump(c, 0x4284fau); return;  /* 00ac36ae JMP 0x4284fa */
}
void fn_00ac36b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac36b3u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac36b3 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac36b6u, 5u, 0xff93efa3e9ull, 0x0ull);
    c->eip = 0xac36b6u; recomp_jump(c, 0x40265eu); return;  /* 00ac36b6 JMP 0x40265e */
}
void fn_00ac36c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac36c8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac36c8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac36cbu, 5u, 0xff960d53e9ull, 0x0ull);
    c->eip = 0xac36cbu; recomp_jump(c, 0x424423u); return;  /* 00ac36cb JMP 0x424423 */
}
void fn_00ac36d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac36d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac36d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac36d3u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00ac36d3 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00ac36d9u, 5u, 0xff964b50e9ull, 0x0ull);
    c->eip = 0xac36d9u; recomp_jump(c, 0x42822eu); return;  /* 00ac36d9 JMP 0x42822e */
}
void fn_00ac36de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac36deu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac36de MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac36e1u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00ac36e1 ADD ECX,0x90 */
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
    s3_instruction(c, 0x00ac36e7u, 5u, 0xffe234b7e9ull, 0x0ull);
    c->eip = 0xac36e7u; recomp_jump(c, 0x8e6ba3u); return;  /* 00ac36e7 JMP 0x8e6ba3 */
}
void fn_00ac36ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac36ecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac36ec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac36efu, 6u, 0x5a4c181ull, 0x0ull);
    {   /* 00ac36ef ADD ECX,0x5a4 */
        uint32_t a_ = c->r[1], b_ = 0x5a4u;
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
    s3_instruction(c, 0x00ac36f5u, 5u, 0xff964e00e9ull, 0x0ull);
    c->eip = 0xac36f5u; recomp_jump(c, 0x4284fau); return;  /* 00ac36f5 JMP 0x4284fa */
}
void fn_00ac3704(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3704u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac3704 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac3707u, 5u, 0xff962431e9ull, 0x0ull);
    c->eip = 0xac3707u; recomp_jump(c, 0x425b3du); return;  /* 00ac3707 JMP 0x425b3d */
}
void fn_00ac370c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac370cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac370c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac370fu, 5u, 0xff93ef4ae9ull, 0x0ull);
    c->eip = 0xac370fu; recomp_jump(c, 0x40265eu); return;  /* 00ac370f JMP 0x40265e */
}
void fn_00ac3714(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3714u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac3714 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac3717u, 5u, 0xff93eef6e8ull, 0x0ull);
    {   /* 00ac3717 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac371cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac371cu);
    s3_instruction(c, 0x00ac371cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac371c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac371du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac371d RET */
}
void fn_00ac371e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac371eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac371e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac3721u, 5u, 0xff93ef38e9ull, 0x0ull);
    c->eip = 0xac3721u; recomp_jump(c, 0x40265eu); return;  /* 00ac3721 JMP 0x40265e */
}
void fn_00ac3726(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3726u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ac3726 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac3729u, 5u, 0xff93eee4e8ull, 0x0ull);
    {   /* 00ac3729 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac372eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac372eu);
    s3_instruction(c, 0x00ac372eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac372e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac372fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac372f RET */
}
void fn_00ac373c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac373cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac373c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac373fu, 5u, 0xff950e25e9ull, 0x0ull);
    c->eip = 0xac373fu; recomp_jump(c, 0x414569u); return;  /* 00ac373f JMP 0x414569 */
}
void fn_00ac3744(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3744u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac3744 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac3747u, 5u, 0xff950e1de9ull, 0x0ull);
    c->eip = 0xac3747u; recomp_jump(c, 0x414569u); return;  /* 00ac3747 JMP 0x414569 */
}
void fn_00ac3758(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3758u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac3758 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac375bu, 5u, 0xff960fa4e9ull, 0x0ull);
    c->eip = 0xac375bu; recomp_jump(c, 0x424704u); return;  /* 00ac375b JMP 0x424704 */
}
void fn_00ac3760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3760u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac3760 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac3763u, 5u, 0xff93eef6e9ull, 0x0ull);
    c->eip = 0xac3763u; recomp_jump(c, 0x40265eu); return;  /* 00ac3763 JMP 0x40265e */
}
void fn_00ac3768(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3768u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac3768 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac376bu, 5u, 0xff942b6fe9ull, 0x0ull);
    c->eip = 0xac376bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac376b JMP 0x4062df */
}
void fn_00ac377c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac377cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac377c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac377fu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ac377f ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ac3782u, 5u, 0xffe68aebe9ull, 0x0ull);
    c->eip = 0xac3782u; recomp_jump(c, 0x92c272u); return;  /* 00ac3782 JMP 0x92c272 */
}
void fn_00ac3787(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3787u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac3787 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac378au, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00ac378a ADD ECX,0x5b0 */
        uint32_t a_ = c->r[1], b_ = 0x5b0u;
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
    s3_instruction(c, 0x00ac3790u, 5u, 0xffd735d6e9ull, 0x0ull);
    c->eip = 0xac3790u; recomp_jump(c, 0x836d6bu); return;  /* 00ac3790 JMP 0x836d6b */
}
void fn_00ac3795(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3795u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac3795 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac3798u, 6u, 0xc64c181ull, 0x0ull);
    {   /* 00ac3798 ADD ECX,0xc64 */
        uint32_t a_ = c->r[1], b_ = 0xc64u;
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
    s3_instruction(c, 0x00ac379eu, 5u, 0xff964d57e9ull, 0x0ull);
    c->eip = 0xac379eu; recomp_jump(c, 0x4284fau); return;  /* 00ac379e JMP 0x4284fa */
}
void fn_00ac37a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac37a3u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac37a3 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac37a6u, 6u, 0xc6cc181ull, 0x0ull);
    {   /* 00ac37a6 ADD ECX,0xc6c */
        uint32_t a_ = c->r[1], b_ = 0xc6cu;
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
    s3_instruction(c, 0x00ac37acu, 5u, 0xff964d49e9ull, 0x0ull);
    c->eip = 0xac37acu; recomp_jump(c, 0x4284fau); return;  /* 00ac37ac JMP 0x4284fa */
}
void fn_00ac37b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac37b1u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac37b1 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac37b4u, 6u, 0xc74c181ull, 0x0ull);
    {   /* 00ac37b4 ADD ECX,0xc74 */
        uint32_t a_ = c->r[1], b_ = 0xc74u;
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
    s3_instruction(c, 0x00ac37bau, 5u, 0xff964d3be9ull, 0x0ull);
    c->eip = 0xac37bau; recomp_jump(c, 0x4284fau); return;  /* 00ac37ba JMP 0x4284fa */
}
void fn_00ac37bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac37bfu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac37bf MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac37c2u, 6u, 0xc7cc181ull, 0x0ull);
    {   /* 00ac37c2 ADD ECX,0xc7c */
        uint32_t a_ = c->r[1], b_ = 0xc7cu;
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
    s3_instruction(c, 0x00ac37c8u, 5u, 0xff964d2de9ull, 0x0ull);
    c->eip = 0xac37c8u; recomp_jump(c, 0x4284fau); return;  /* 00ac37c8 JMP 0x4284fa */
}
void fn_00ac37cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac37cdu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac37cd MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac37d0u, 6u, 0xc84c181ull, 0x0ull);
    {   /* 00ac37d0 ADD ECX,0xc84 */
        uint32_t a_ = c->r[1], b_ = 0xc84u;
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
    s3_instruction(c, 0x00ac37d6u, 5u, 0xff964d1fe9ull, 0x0ull);
    c->eip = 0xac37d6u; recomp_jump(c, 0x4284fau); return;  /* 00ac37d6 JMP 0x4284fa */
}
void fn_00ac37db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac37dbu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac37db MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac37deu, 6u, 0xc8cc181ull, 0x0ull);
    {   /* 00ac37de ADD ECX,0xc8c */
        uint32_t a_ = c->r[1], b_ = 0xc8cu;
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
    s3_instruction(c, 0x00ac37e4u, 5u, 0xff964d11e9ull, 0x0ull);
    c->eip = 0xac37e4u; recomp_jump(c, 0x4284fau); return;  /* 00ac37e4 JMP 0x4284fa */
}
void fn_00ac37e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac37e9u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac37e9 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac37ecu, 6u, 0xc94c181ull, 0x0ull);
    {   /* 00ac37ec ADD ECX,0xc94 */
        uint32_t a_ = c->r[1], b_ = 0xc94u;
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
    s3_instruction(c, 0x00ac37f2u, 5u, 0xff93ee37e9ull, 0x0ull);
    c->eip = 0xac37f2u; recomp_jump(c, 0x40262eu); return;  /* 00ac37f2 JMP 0x40262e */
}
void fn_00ac37f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac37f7u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac37f7 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac37fau, 6u, 0xc98c181ull, 0x0ull);
    {   /* 00ac37fa ADD ECX,0xc98 */
        uint32_t a_ = c->r[1], b_ = 0xc98u;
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
    s3_instruction(c, 0x00ac3800u, 5u, 0xff93ee29e9ull, 0x0ull);
    c->eip = 0xac3800u; recomp_jump(c, 0x40262eu); return;  /* 00ac3800 JMP 0x40262e */
}
void fn_00ac3805(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3805u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac3805 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac3808u, 6u, 0xc9cc181ull, 0x0ull);
    {   /* 00ac3808 ADD ECX,0xc9c */
        uint32_t a_ = c->r[1], b_ = 0xc9cu;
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
    s3_instruction(c, 0x00ac380eu, 5u, 0xff950db3e9ull, 0x0ull);
    c->eip = 0xac380eu; recomp_jump(c, 0x4145c6u); return;  /* 00ac380e JMP 0x4145c6 */
}
void fn_00ac3813(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3813u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac3813 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac3816u, 6u, 0xca0c181ull, 0x0ull);
    {   /* 00ac3816 ADD ECX,0xca0 */
        uint32_t a_ = c->r[1], b_ = 0xca0u;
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
    s3_instruction(c, 0x00ac381cu, 5u, 0xff950da5e9ull, 0x0ull);
    c->eip = 0xac381cu; recomp_jump(c, 0x4145c6u); return;  /* 00ac381c JMP 0x4145c6 */
}
void fn_00ac3821(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3821u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac3821 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac3824u, 6u, 0xca4c181ull, 0x0ull);
    {   /* 00ac3824 ADD ECX,0xca4 */
        uint32_t a_ = c->r[1], b_ = 0xca4u;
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
    s3_instruction(c, 0x00ac382au, 5u, 0xff950d97e9ull, 0x0ull);
    c->eip = 0xac382au; recomp_jump(c, 0x4145c6u); return;  /* 00ac382a JMP 0x4145c6 */
}
void fn_00ac382f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac382fu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac382f LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac3832u, 5u, 0xff9400ece9ull, 0x0ull);
    c->eip = 0xac3832u; recomp_jump(c, 0x403923u); return;  /* 00ac3832 JMP 0x403923 */
}
void fn_00ac3837(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3837u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac3837 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac383au, 5u, 0xff9400e4e9ull, 0x0ull);
    c->eip = 0xac383au; recomp_jump(c, 0x403923u); return;  /* 00ac383a JMP 0x403923 */
}
void fn_00ac383f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac383fu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac383f MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac3842u, 5u, 0xff93fb4de9ull, 0x0ull);
    c->eip = 0xac3842u; recomp_jump(c, 0x403394u); return;  /* 00ac3842 JMP 0x403394 */
}
void fn_00ac3847(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3847u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac3847 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac384au, 5u, 0xff9400d4e9ull, 0x0ull);
    c->eip = 0xac384au; recomp_jump(c, 0x403923u); return;  /* 00ac384a JMP 0x403923 */
}
void fn_00ac385c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac385cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac385c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac385fu, 5u, 0xffe68a0ee9ull, 0x0ull);
    c->eip = 0xac385fu; recomp_jump(c, 0x92c272u); return;  /* 00ac385f JMP 0x92c272 */
}
void fn_00ac3864(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3864u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac3864 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac3867u, 3u, 0x8e983ull, 0x0ull);
    {   /* 00ac3867 SUB ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00ac386au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac386a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac386du, 5u, 0x5a805ull, 0x0ull);
    {   /* 00ac386d ADD EAX,0x5a8 */
        uint32_t a_ = c->r[0], b_ = 0x5a8u;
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
    s3_instruction(c, 0x00ac3872u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ac3872 NEG ECX */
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
    s3_instruction(c, 0x00ac3874u, 2u, 0xc91bull, 0x0ull);
    {   /* 00ac3874 SBB ECX,ECX */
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
    s3_instruction(c, 0x00ac3876u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ac3876 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac3878u, 5u, 0xffd734eee9ull, 0x0ull);
    c->eip = 0xac3878u; recomp_jump(c, 0x836d6bu); return;  /* 00ac3878 JMP 0x836d6b */
}
void fn_00ac387d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac387du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac387d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac3880u, 6u, 0xc5cc181ull, 0x0ull);
    {   /* 00ac3880 ADD ECX,0xc5c */
        uint32_t a_ = c->r[1], b_ = 0xc5cu;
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
    s3_instruction(c, 0x00ac3886u, 5u, 0xff964c6fe9ull, 0x0ull);
    c->eip = 0xac3886u; recomp_jump(c, 0x4284fau); return;  /* 00ac3886 JMP 0x4284fa */
}
void fn_00ac388b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac388bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac388b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac388eu, 6u, 0xc64c181ull, 0x0ull);
    {   /* 00ac388e ADD ECX,0xc64 */
        uint32_t a_ = c->r[1], b_ = 0xc64u;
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
    s3_instruction(c, 0x00ac3894u, 5u, 0xff964c61e9ull, 0x0ull);
    c->eip = 0xac3894u; recomp_jump(c, 0x4284fau); return;  /* 00ac3894 JMP 0x4284fa */
}
void fn_00ac3899(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3899u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac3899 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac389cu, 6u, 0xc6cc181ull, 0x0ull);
    {   /* 00ac389c ADD ECX,0xc6c */
        uint32_t a_ = c->r[1], b_ = 0xc6cu;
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
    s3_instruction(c, 0x00ac38a2u, 5u, 0xff964c53e9ull, 0x0ull);
    c->eip = 0xac38a2u; recomp_jump(c, 0x4284fau); return;  /* 00ac38a2 JMP 0x4284fa */
}
void fn_00ac38a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac38a7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac38a7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac38aau, 6u, 0xc74c181ull, 0x0ull);
    {   /* 00ac38aa ADD ECX,0xc74 */
        uint32_t a_ = c->r[1], b_ = 0xc74u;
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
    s3_instruction(c, 0x00ac38b0u, 5u, 0xff964c45e9ull, 0x0ull);
    c->eip = 0xac38b0u; recomp_jump(c, 0x4284fau); return;  /* 00ac38b0 JMP 0x4284fa */
}
void fn_00ac38b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac38b5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac38b5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac38b8u, 6u, 0xc7cc181ull, 0x0ull);
    {   /* 00ac38b8 ADD ECX,0xc7c */
        uint32_t a_ = c->r[1], b_ = 0xc7cu;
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
    s3_instruction(c, 0x00ac38beu, 5u, 0xff964c37e9ull, 0x0ull);
    c->eip = 0xac38beu; recomp_jump(c, 0x4284fau); return;  /* 00ac38be JMP 0x4284fa */
}
void fn_00ac38c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac38c3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac38c3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac38c6u, 6u, 0xc84c181ull, 0x0ull);
    {   /* 00ac38c6 ADD ECX,0xc84 */
        uint32_t a_ = c->r[1], b_ = 0xc84u;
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
    s3_instruction(c, 0x00ac38ccu, 5u, 0xff964c29e9ull, 0x0ull);
    c->eip = 0xac38ccu; recomp_jump(c, 0x4284fau); return;  /* 00ac38cc JMP 0x4284fa */
}
void fn_00ac38d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac38d1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac38d1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac38d4u, 6u, 0xc8cc181ull, 0x0ull);
    {   /* 00ac38d4 ADD ECX,0xc8c */
        uint32_t a_ = c->r[1], b_ = 0xc8cu;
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
    s3_instruction(c, 0x00ac38dau, 5u, 0xff93ed4fe9ull, 0x0ull);
    c->eip = 0xac38dau; recomp_jump(c, 0x40262eu); return;  /* 00ac38da JMP 0x40262e */
}
void fn_00ac38df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac38dfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac38df MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac38e2u, 6u, 0xc90c181ull, 0x0ull);
    {   /* 00ac38e2 ADD ECX,0xc90 */
        uint32_t a_ = c->r[1], b_ = 0xc90u;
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
    s3_instruction(c, 0x00ac38e8u, 5u, 0xff93ed41e9ull, 0x0ull);
    c->eip = 0xac38e8u; recomp_jump(c, 0x40262eu); return;  /* 00ac38e8 JMP 0x40262e */
}
void fn_00ac38ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac38edu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac38ed MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac38f0u, 6u, 0xc94c181ull, 0x0ull);
    {   /* 00ac38f0 ADD ECX,0xc94 */
        uint32_t a_ = c->r[1], b_ = 0xc94u;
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
    s3_instruction(c, 0x00ac38f6u, 5u, 0xff950ccbe9ull, 0x0ull);
    c->eip = 0xac38f6u; recomp_jump(c, 0x4145c6u); return;  /* 00ac38f6 JMP 0x4145c6 */
}
void fn_00ac38fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac38fbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac38fb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac38feu, 6u, 0xc98c181ull, 0x0ull);
    {   /* 00ac38fe ADD ECX,0xc98 */
        uint32_t a_ = c->r[1], b_ = 0xc98u;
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
    s3_instruction(c, 0x00ac3904u, 5u, 0xff950cbde9ull, 0x0ull);
    c->eip = 0xac3904u; recomp_jump(c, 0x4145c6u); return;  /* 00ac3904 JMP 0x4145c6 */
}
void fn_00ac3909(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3909u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac3909 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac390cu, 6u, 0xc9cc181ull, 0x0ull);
    {   /* 00ac390c ADD ECX,0xc9c */
        uint32_t a_ = c->r[1], b_ = 0xc9cu;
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
    s3_instruction(c, 0x00ac3912u, 5u, 0xff950cafe9ull, 0x0ull);
    c->eip = 0xac3912u; recomp_jump(c, 0x4145c6u); return;  /* 00ac3912 JMP 0x4145c6 */
}
void fn_00ac3924(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3924u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac3924 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac3927u, 5u, 0xff962211e9ull, 0x0ull);
    c->eip = 0xac3927u; recomp_jump(c, 0x425b3du); return;  /* 00ac3927 JMP 0x425b3d */
}
void fn_00ac392c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac392cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac392c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac392fu, 5u, 0xff93ed2ae9ull, 0x0ull);
    c->eip = 0xac392fu; recomp_jump(c, 0x40265eu); return;  /* 00ac392f JMP 0x40265e */
}
void fn_00ac3934(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3934u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ac3934 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac3937u, 5u, 0xff93ecd6e8ull, 0x0ull);
    {   /* 00ac3937 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac393cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac393cu);
    s3_instruction(c, 0x00ac393cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac393c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac393du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac393d RET */
}
void fn_00ac393e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac393eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac393e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac3941u, 5u, 0xff93ed18e9ull, 0x0ull);
    c->eip = 0xac3941u; recomp_jump(c, 0x40265eu); return;  /* 00ac3941 JMP 0x40265e */
}
void fn_00ac3946(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3946u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ac3946 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac3949u, 5u, 0xff93ecc4e8ull, 0x0ull);
    {   /* 00ac3949 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac394eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac394eu);
    s3_instruction(c, 0x00ac394eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac394e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac394fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac394f RET */
}
void fn_00ac3950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3950u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac3950 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac3953u, 5u, 0xff93ed06e9ull, 0x0ull);
    c->eip = 0xac3953u; recomp_jump(c, 0x40265eu); return;  /* 00ac3953 JMP 0x40265e */
}
void fn_00ac3958(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3958u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ac3958 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac395bu, 5u, 0xff93ecb2e8ull, 0x0ull);
    {   /* 00ac395b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac3960u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac3960u);
    s3_instruction(c, 0x00ac3960u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac3960 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac3961u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac3961 RET */
}
void fn_00ac3962(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3962u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac3962 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac3965u, 5u, 0xff93ecf4e9ull, 0x0ull);
    c->eip = 0xac3965u; recomp_jump(c, 0x40265eu); return;  /* 00ac3965 JMP 0x40265e */
}
void fn_00ac396a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac396au, 3u, 0x875ffull, 0x0ull);
    {   /* 00ac396a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac396du, 5u, 0xff93eca0e8ull, 0x0ull);
    {   /* 00ac396d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac3972u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac3972u);
    s3_instruction(c, 0x00ac3972u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac3972 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac3973u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac3973 RET */
}
void fn_00ac3974(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3974u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac3974 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac3977u, 5u, 0xff93ece2e9ull, 0x0ull);
    c->eip = 0xac3977u; recomp_jump(c, 0x40265eu); return;  /* 00ac3977 JMP 0x40265e */
}
void fn_00ac397c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac397cu, 3u, 0x875ffull, 0x0ull);
    {   /* 00ac397c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac397fu, 5u, 0xff93ec8ee8ull, 0x0ull);
    {   /* 00ac397f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac3984u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac3984u);
    s3_instruction(c, 0x00ac3984u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac3984 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac3985u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac3985 RET */
}
void fn_00ac3986(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3986u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac3986 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac3989u, 5u, 0xff93ff95e9ull, 0x0ull);
    c->eip = 0xac3989u; recomp_jump(c, 0x403923u); return;  /* 00ac3989 JMP 0x403923 */
}
void fn_00ac398e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac398eu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac398e LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac3991u, 5u, 0xff93ff8de9ull, 0x0ull);
    c->eip = 0xac3991u; recomp_jump(c, 0x403923u); return;  /* 00ac3991 JMP 0x403923 */
}
void fn_00ac3996(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3996u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac3996 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac3999u, 5u, 0xff93f9f6e9ull, 0x0ull);
    c->eip = 0xac3999u; recomp_jump(c, 0x403394u); return;  /* 00ac3999 JMP 0x403394 */
}
void fn_00ac399e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac399eu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ac399e LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ac39a1u, 5u, 0xff93ff7de9ull, 0x0ull);
    c->eip = 0xac39a1u; recomp_jump(c, 0x403923u); return;  /* 00ac39a1 JMP 0x403923 */
}
void fn_00ac39a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac39a6u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac39a6 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac39a9u, 5u, 0xff93ff75e9ull, 0x0ull);
    c->eip = 0xac39a9u; recomp_jump(c, 0x403923u); return;  /* 00ac39a9 JMP 0x403923 */
}
void fn_00ac39ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac39aeu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac39ae LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac39b1u, 5u, 0xff93ff6de9ull, 0x0ull);
    c->eip = 0xac39b1u; recomp_jump(c, 0x403923u); return;  /* 00ac39b1 JMP 0x403923 */
}
void fn_00ac39b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac39b6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac39b6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac39b9u, 5u, 0xff950c08e9ull, 0x0ull);
    c->eip = 0xac39b9u; recomp_jump(c, 0x4145c6u); return;  /* 00ac39b9 JMP 0x4145c6 */
}
void fn_00ac39be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac39beu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac39be LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac39c1u, 5u, 0xff93ff5de9ull, 0x0ull);
    c->eip = 0xac39c1u; recomp_jump(c, 0x403923u); return;  /* 00ac39c1 JMP 0x403923 */
}
void fn_00ac39c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac39c6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac39c6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac39c9u, 5u, 0xff950bf8e9ull, 0x0ull);
    c->eip = 0xac39c9u; recomp_jump(c, 0x4145c6u); return;  /* 00ac39c9 JMP 0x4145c6 */
}
void fn_00ac39ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac39ceu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac39ce LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac39d1u, 5u, 0xff93ff4de9ull, 0x0ull);
    c->eip = 0xac39d1u; recomp_jump(c, 0x403923u); return;  /* 00ac39d1 JMP 0x403923 */
}
void fn_00ac39d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac39d6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac39d6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac39d9u, 5u, 0xff950b8be9ull, 0x0ull);
    c->eip = 0xac39d9u; recomp_jump(c, 0x414569u); return;  /* 00ac39d9 JMP 0x414569 */
}
void fn_00ac39de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac39deu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac39de LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac39e1u, 5u, 0xff93ec78e9ull, 0x0ull);
    c->eip = 0xac39e1u; recomp_jump(c, 0x40265eu); return;  /* 00ac39e1 JMP 0x40265e */
}
void fn_00ac39e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac39e6u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac39e6 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac39e9u, 5u, 0xff93ff35e9ull, 0x0ull);
    c->eip = 0xac39e9u; recomp_jump(c, 0x403923u); return;  /* 00ac39e9 JMP 0x403923 */
}
void fn_00ac39ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac39eeu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac39ee LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac39f1u, 5u, 0xff93ff2de9ull, 0x0ull);
    c->eip = 0xac39f1u; recomp_jump(c, 0x403923u); return;  /* 00ac39f1 JMP 0x403923 */
}
void fn_00ac39f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac39f6u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ac39f6 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ac39f9u, 5u, 0xff93ff25e9ull, 0x0ull);
    c->eip = 0xac39f9u; recomp_jump(c, 0x403923u); return;  /* 00ac39f9 JMP 0x403923 */
}
void fn_00ac39fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac39feu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ac39fe LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ac3a01u, 5u, 0xff93ff1de9ull, 0x0ull);
    c->eip = 0xac3a01u; recomp_jump(c, 0x403923u); return;  /* 00ac3a01 JMP 0x403923 */
}
void fn_00ac3a06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3a06u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ac3a06 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ac3a09u, 5u, 0xff93ff15e9ull, 0x0ull);
    c->eip = 0xac3a09u; recomp_jump(c, 0x403923u); return;  /* 00ac3a09 JMP 0x403923 */
}
void fn_00ac3a0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3a0eu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac3a0e LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac3a11u, 5u, 0xff93ff0de9ull, 0x0ull);
    c->eip = 0xac3a11u; recomp_jump(c, 0x403923u); return;  /* 00ac3a11 JMP 0x403923 */
}
void fn_00ac3a16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3a16u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac3a16 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac3a19u, 5u, 0xff93ff05e9ull, 0x0ull);
    c->eip = 0xac3a19u; recomp_jump(c, 0x403923u); return;  /* 00ac3a19 JMP 0x403923 */
}
void fn_00ac3a1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3a1eu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ac3a1e LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ac3a21u, 5u, 0xff93fefde9ull, 0x0ull);
    c->eip = 0xac3a21u; recomp_jump(c, 0x403923u); return;  /* 00ac3a21 JMP 0x403923 */
}
void fn_00ac3a26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3a26u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ac3a26 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ac3a29u, 5u, 0xff93fef5e9ull, 0x0ull);
    c->eip = 0xac3a29u; recomp_jump(c, 0x403923u); return;  /* 00ac3a29 JMP 0x403923 */
}
void fn_00ac3a2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3a2eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac3a2e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac3a31u, 5u, 0xff950b90e9ull, 0x0ull);
    c->eip = 0xac3a31u; recomp_jump(c, 0x4145c6u); return;  /* 00ac3a31 JMP 0x4145c6 */
}
void fn_00ac3a36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3a36u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ac3a36 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ac3a39u, 5u, 0xff93fee5e9ull, 0x0ull);
    c->eip = 0xac3a39u; recomp_jump(c, 0x403923u); return;  /* 00ac3a39 JMP 0x403923 */
}
void fn_00ac3a3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3a3eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac3a3e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac3a41u, 5u, 0xff950b80e9ull, 0x0ull);
    c->eip = 0xac3a41u; recomp_jump(c, 0x4145c6u); return;  /* 00ac3a41 JMP 0x4145c6 */
}
void fn_00ac3a46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3a46u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ac3a46 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ac3a49u, 5u, 0xff93fed5e9ull, 0x0ull);
    c->eip = 0xac3a49u; recomp_jump(c, 0x403923u); return;  /* 00ac3a49 JMP 0x403923 */
}
void fn_00ac3a4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3a4eu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ac3a4e LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ac3a51u, 5u, 0xff93fecde9ull, 0x0ull);
    c->eip = 0xac3a51u; recomp_jump(c, 0x403923u); return;  /* 00ac3a51 JMP 0x403923 */
}
void fn_00ac3a56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3a56u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ac3a56 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ac3a59u, 5u, 0xff93fec5e9ull, 0x0ull);
    c->eip = 0xac3a59u; recomp_jump(c, 0x403923u); return;  /* 00ac3a59 JMP 0x403923 */
}
void fn_00ac3a5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3a5eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac3a5e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac3a61u, 5u, 0xff950b60e9ull, 0x0ull);
    c->eip = 0xac3a61u; recomp_jump(c, 0x4145c6u); return;  /* 00ac3a61 JMP 0x4145c6 */
}
void fn_00ac3a66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3a66u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ac3a66 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ac3a69u, 5u, 0xff93feb5e9ull, 0x0ull);
    c->eip = 0xac3a69u; recomp_jump(c, 0x403923u); return;  /* 00ac3a69 JMP 0x403923 */
}
void fn_00ac3a6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3a6eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac3a6e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac3a71u, 5u, 0xff950b50e9ull, 0x0ull);
    c->eip = 0xac3a71u; recomp_jump(c, 0x4145c6u); return;  /* 00ac3a71 JMP 0x4145c6 */
}
void fn_00ac3a76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3a76u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ac3a76 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ac3a79u, 5u, 0xff93fea5e9ull, 0x0ull);
    c->eip = 0xac3a79u; recomp_jump(c, 0x403923u); return;  /* 00ac3a79 JMP 0x403923 */
}
void fn_00ac3a7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3a7eu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ac3a7e LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ac3a81u, 5u, 0xff93fe9de9ull, 0x0ull);
    c->eip = 0xac3a81u; recomp_jump(c, 0x403923u); return;  /* 00ac3a81 JMP 0x403923 */
}
void fn_00ac3a90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3a90u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ac3a90 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac3a93u, 5u, 0xff93eb7ae8ull, 0x0ull);
    {   /* 00ac3a93 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac3a98u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac3a98u);
    s3_instruction(c, 0x00ac3a98u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac3a98 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac3a99u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac3a99 RET */
}
void fn_00ac3a9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3a9au, 3u, 0x875ffull, 0x0ull);
    {   /* 00ac3a9a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac3a9du, 5u, 0xff93eb70e8ull, 0x0ull);
    {   /* 00ac3a9d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac3aa2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac3aa2u);
    s3_instruction(c, 0x00ac3aa2u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac3aa2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac3aa3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac3aa3 RET */
}
void fn_00ac3ab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3ab0u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ac3ab0 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac3ab3u, 5u, 0xff93eb5ae8ull, 0x0ull);
    {   /* 00ac3ab3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac3ab8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac3ab8u);
    s3_instruction(c, 0x00ac3ab8u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac3ab8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac3ab9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac3ab9 RET */
}
void fn_00ac3aba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3abau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac3aba LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac3abdu, 5u, 0xffd732fee9ull, 0x0ull);
    c->eip = 0xac3abdu; recomp_jump(c, 0x836dc0u); return;  /* 00ac3abd JMP 0x836dc0 */
}
void fn_00ac3acc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3accu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac3acc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac3acfu, 5u, 0xff96475ae9ull, 0x0ull);
    c->eip = 0xac3acfu; recomp_jump(c, 0x42822eu); return;  /* 00ac3acf JMP 0x42822e */
}
void fn_00ac3ad4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3ad4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac3ad4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac3ad7u, 5u, 0xffadf68de9ull, 0x0ull);
    c->eip = 0xac3ad7u; recomp_jump(c, 0x5a3169u); return;  /* 00ac3ad7 JMP 0x5a3169 */
}
void fn_00ac3ae8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3ae8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac3ae8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac3aebu, 5u, 0xff93fe33e9ull, 0x0ull);
    c->eip = 0xac3aebu; recomp_jump(c, 0x403923u); return;  /* 00ac3aeb JMP 0x403923 */
}
void fn_00ac3af0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3af0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac3af0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac3af3u, 5u, 0xff93fe2be9ull, 0x0ull);
    c->eip = 0xac3af3u; recomp_jump(c, 0x403923u); return;  /* 00ac3af3 JMP 0x403923 */
}
void fn_00ac3b04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3b04u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac3b04 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac3b07u, 5u, 0xff93fe17e9ull, 0x0ull);
    c->eip = 0xac3b07u; recomp_jump(c, 0x403923u); return;  /* 00ac3b07 JMP 0x403923 */
}
void fn_00ac3b18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3b18u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac3b18 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac3b1bu, 5u, 0xff950a49e9ull, 0x0ull);
    c->eip = 0xac3b1bu; recomp_jump(c, 0x414569u); return;  /* 00ac3b1b JMP 0x414569 */
}
void fn_00ac3b20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3b20u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac3b20 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac3b23u, 5u, 0xff93eb36e9ull, 0x0ull);
    c->eip = 0xac3b23u; recomp_jump(c, 0x40265eu); return;  /* 00ac3b23 JMP 0x40265e */
}
void fn_00ac3b28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3b28u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac3b28 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac3b2bu, 5u, 0xff93fdf3e9ull, 0x0ull);
    c->eip = 0xac3b2bu; recomp_jump(c, 0x403923u); return;  /* 00ac3b2b JMP 0x403923 */
}
void fn_00ac3b30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3b30u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ac3b30 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ac3b33u, 5u, 0xff93fdebe9ull, 0x0ull);
    c->eip = 0xac3b33u; recomp_jump(c, 0x403923u); return;  /* 00ac3b33 JMP 0x403923 */
}
void fn_00ac3b38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3b38u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac3b38 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac3b3bu, 5u, 0xff94279fe9ull, 0x0ull);
    c->eip = 0xac3b3bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac3b3b JMP 0x4062df */
}
void fn_00ac3b40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3b40u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac3b40 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac3b43u, 5u, 0xff942797e9ull, 0x0ull);
    c->eip = 0xac3b43u; recomp_jump(c, 0x4062dfu); return;  /* 00ac3b43 JMP 0x4062df */
}
void fn_00ac3b48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3b48u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ac3b48 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac3b4bu, 5u, 0xff93f844e9ull, 0x0ull);
    c->eip = 0xac3b4bu; recomp_jump(c, 0x403394u); return;  /* 00ac3b4b JMP 0x403394 */
}
void fn_00ac3b50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3b50u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ac3b50 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ac3b53u, 5u, 0xff93fdcbe9ull, 0x0ull);
    c->eip = 0xac3b53u; recomp_jump(c, 0x403923u); return;  /* 00ac3b53 JMP 0x403923 */
}
void fn_00ac3b58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3b58u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac3b58 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac3b5bu, 5u, 0xff950a09e9ull, 0x0ull);
    c->eip = 0xac3b5bu; recomp_jump(c, 0x414569u); return;  /* 00ac3b5b JMP 0x414569 */
}
void fn_00ac3b60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3b60u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac3b60 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac3b63u, 5u, 0xff93fdbbe9ull, 0x0ull);
    c->eip = 0xac3b63u; recomp_jump(c, 0x403923u); return;  /* 00ac3b63 JMP 0x403923 */
}
void fn_00ac3b68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3b68u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ac3b68 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ac3b6bu, 5u, 0xff93fdb3e9ull, 0x0ull);
    c->eip = 0xac3b6bu; recomp_jump(c, 0x403923u); return;  /* 00ac3b6b JMP 0x403923 */
}
void fn_00ac3b70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3b70u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ac3b70 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ac3b76u, 5u, 0xff93fda8e9ull, 0x0ull);
    c->eip = 0xac3b76u; recomp_jump(c, 0x403923u); return;  /* 00ac3b76 JMP 0x403923 */
}
void fn_00ac3b7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3b7bu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ac3b7b LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ac3b7eu, 5u, 0xff93fda0e9ull, 0x0ull);
    c->eip = 0xac3b7eu; recomp_jump(c, 0x403923u); return;  /* 00ac3b7e JMP 0x403923 */
}
void fn_00ac3b83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3b83u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ac3b83 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ac3b86u, 5u, 0xff93fd98e9ull, 0x0ull);
    c->eip = 0xac3b86u; recomp_jump(c, 0x403923u); return;  /* 00ac3b86 JMP 0x403923 */
}
void fn_00ac3b8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3b8bu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac3b8b LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac3b8eu, 5u, 0xff93fd90e9ull, 0x0ull);
    c->eip = 0xac3b8eu; recomp_jump(c, 0x403923u); return;  /* 00ac3b8e JMP 0x403923 */
}
void fn_00ac3ba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3ba0u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ac3ba0 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ac3ba6u, 5u, 0xff93fd78e9ull, 0x0ull);
    c->eip = 0xac3ba6u; recomp_jump(c, 0x403923u); return;  /* 00ac3ba6 JMP 0x403923 */
}
void fn_00ac3bab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3babu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac3bab LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac3baeu, 5u, 0xff9509b6e9ull, 0x0ull);
    c->eip = 0xac3baeu; recomp_jump(c, 0x414569u); return;  /* 00ac3bae JMP 0x414569 */
}
void fn_00ac3bb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3bb3u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac3bb3 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac3bb6u, 5u, 0xff942724e9ull, 0x0ull);
    c->eip = 0xac3bb6u; recomp_jump(c, 0x4062dfu); return;  /* 00ac3bb6 JMP 0x4062df */
}
void fn_00ac3bbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3bbbu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac3bbb LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac3bbeu, 5u, 0xff94271ce9ull, 0x0ull);
    c->eip = 0xac3bbeu; recomp_jump(c, 0x4062dfu); return;  /* 00ac3bbe JMP 0x4062df */
}
void fn_00ac3bc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3bc3u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac3bc3 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac3bc6u, 5u, 0xff93f7c9e9ull, 0x0ull);
    c->eip = 0xac3bc6u; recomp_jump(c, 0x403394u); return;  /* 00ac3bc6 JMP 0x403394 */
}
void fn_00ac3bcb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3bcbu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ac3bcb LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ac3bd1u, 5u, 0xff93fd4de9ull, 0x0ull);
    c->eip = 0xac3bd1u; recomp_jump(c, 0x403923u); return;  /* 00ac3bd1 JMP 0x403923 */
}
void fn_00ac3bd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3bd6u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac3bd6 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac3bd9u, 5u, 0xff95098be9ull, 0x0ull);
    c->eip = 0xac3bd9u; recomp_jump(c, 0x414569u); return;  /* 00ac3bd9 JMP 0x414569 */
}
void fn_00ac3bde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3bdeu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ac3bde LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ac3be1u, 5u, 0xff93fd3de9ull, 0x0ull);
    c->eip = 0xac3be1u; recomp_jump(c, 0x403923u); return;  /* 00ac3be1 JMP 0x403923 */
}
void fn_00ac3be6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3be6u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac3be6 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac3be9u, 5u, 0xff93fd35e9ull, 0x0ull);
    c->eip = 0xac3be9u; recomp_jump(c, 0x403923u); return;  /* 00ac3be9 JMP 0x403923 */
}
void fn_00ac3bee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3beeu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ac3bee LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ac3bf1u, 5u, 0xff93fd2de9ull, 0x0ull);
    c->eip = 0xac3bf1u; recomp_jump(c, 0x403923u); return;  /* 00ac3bf1 JMP 0x403923 */
}
void fn_00ac3bf6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3bf6u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ac3bf6 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ac3bf9u, 5u, 0xff93fd25e9ull, 0x0ull);
    c->eip = 0xac3bf9u; recomp_jump(c, 0x403923u); return;  /* 00ac3bf9 JMP 0x403923 */
}
void fn_00ac3c08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3c08u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac3c08 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac3c0bu, 5u, 0xff950959e9ull, 0x0ull);
    c->eip = 0xac3c0bu; recomp_jump(c, 0x414569u); return;  /* 00ac3c0b JMP 0x414569 */
}
void fn_00ac3c10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3c10u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac3c10 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac3c13u, 5u, 0xff93ea46e9ull, 0x0ull);
    c->eip = 0xac3c13u; recomp_jump(c, 0x40265eu); return;  /* 00ac3c13 JMP 0x40265e */
}
void fn_00ac3c18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3c18u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac3c18 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac3c1bu, 5u, 0xff93fd03e9ull, 0x0ull);
    c->eip = 0xac3c1bu; recomp_jump(c, 0x403923u); return;  /* 00ac3c1b JMP 0x403923 */
}
void fn_00ac3c20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3c20u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ac3c20 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ac3c26u, 5u, 0xff93fcf8e9ull, 0x0ull);
    c->eip = 0xac3c26u; recomp_jump(c, 0x403923u); return;  /* 00ac3c26 JMP 0x403923 */
}
void fn_00ac3c2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3c2bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac3c2b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac3c2eu, 5u, 0xff950936e9ull, 0x0ull);
    c->eip = 0xac3c2eu; recomp_jump(c, 0x414569u); return;  /* 00ac3c2e JMP 0x414569 */
}
void fn_00ac3c33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3c33u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ac3c33 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac3c36u, 5u, 0xff95092ee9ull, 0x0ull);
    c->eip = 0xac3c36u; recomp_jump(c, 0x414569u); return;  /* 00ac3c36 JMP 0x414569 */
}
void fn_00ac3c3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3c3bu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac3c3b LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac3c3eu, 5u, 0xff93fce0e9ull, 0x0ull);
    c->eip = 0xac3c3eu; recomp_jump(c, 0x403923u); return;  /* 00ac3c3e JMP 0x403923 */
}
void fn_00ac3c43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3c43u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac3c43 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac3c46u, 5u, 0xff942694e9ull, 0x0ull);
    c->eip = 0xac3c46u; recomp_jump(c, 0x4062dfu); return;  /* 00ac3c46 JMP 0x4062df */
}
void fn_00ac3c4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3c4bu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ac3c4b LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ac3c4eu, 5u, 0xff94268ce9ull, 0x0ull);
    c->eip = 0xac3c4eu; recomp_jump(c, 0x4062dfu); return;  /* 00ac3c4e JMP 0x4062df */
}
void fn_00ac3c53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3c53u, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00ac3c53 LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00ac3c59u, 5u, 0xff93fcc5e9ull, 0x0ull);
    c->eip = 0xac3c59u; recomp_jump(c, 0x403923u); return;  /* 00ac3c59 JMP 0x403923 */
}
void fn_00ac3c5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3c5eu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ac3c5e LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ac3c64u, 5u, 0xff93fcbae9ull, 0x0ull);
    c->eip = 0xac3c64u; recomp_jump(c, 0x403923u); return;  /* 00ac3c64 JMP 0x403923 */
}
void fn_00ac3c69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3c69u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ac3c69 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac3c6cu, 5u, 0xff93f723e9ull, 0x0ull);
    c->eip = 0xac3c6cu; recomp_jump(c, 0x403394u); return;  /* 00ac3c6c JMP 0x403394 */
}
void fn_00ac3c71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3c71u, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00ac3c71 LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00ac3c77u, 5u, 0xff93fca7e9ull, 0x0ull);
    c->eip = 0xac3c77u; recomp_jump(c, 0x403923u); return;  /* 00ac3c77 JMP 0x403923 */
}
void fn_00ac3c7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3c7cu, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00ac3c7c LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00ac3c82u, 5u, 0xff93fc9ce9ull, 0x0ull);
    c->eip = 0xac3c82u; recomp_jump(c, 0x403923u); return;  /* 00ac3c82 JMP 0x403923 */
}
void fn_00ac3c87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3c87u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac3c87 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac3c8au, 5u, 0xff942650e9ull, 0x0ull);
    c->eip = 0xac3c8au; recomp_jump(c, 0x4062dfu); return;  /* 00ac3c8a JMP 0x4062df */
}
void fn_00ac3c8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3c8fu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac3c8f LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac3c92u, 5u, 0xff942648e9ull, 0x0ull);
    c->eip = 0xac3c92u; recomp_jump(c, 0x4062dfu); return;  /* 00ac3c92 JMP 0x4062df */
}
void fn_00ac3c97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3c97u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ac3c97 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac3c9au, 5u, 0xff93f6f5e9ull, 0x0ull);
    c->eip = 0xac3c9au; recomp_jump(c, 0x403394u); return;  /* 00ac3c9a JMP 0x403394 */
}
void fn_00ac3c9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3c9fu, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00ac3c9f LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00ac3ca5u, 5u, 0xff93fc79e9ull, 0x0ull);
    c->eip = 0xac3ca5u; recomp_jump(c, 0x403923u); return;  /* 00ac3ca5 JMP 0x403923 */
}
void fn_00ac3caa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3caau, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ac3caa LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ac3cadu, 5u, 0xff93fc71e9ull, 0x0ull);
    c->eip = 0xac3cadu; recomp_jump(c, 0x403923u); return;  /* 00ac3cad JMP 0x403923 */
}
void fn_00ac3cb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3cb2u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ac3cb2 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ac3cb8u, 5u, 0xff93fc66e9ull, 0x0ull);
    c->eip = 0xac3cb8u; recomp_jump(c, 0x403923u); return;  /* 00ac3cb8 JMP 0x403923 */
}
void fn_00ac3cbd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3cbdu, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00ac3cbd LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00ac3cc3u, 5u, 0xff93fc5be9ull, 0x0ull);
    c->eip = 0xac3cc3u; recomp_jump(c, 0x403923u); return;  /* 00ac3cc3 JMP 0x403923 */
}
void fn_00ac3cc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3cc8u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ac3cc8 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac3ccbu, 5u, 0xff950899e9ull, 0x0ull);
    c->eip = 0xac3ccbu; recomp_jump(c, 0x414569u); return;  /* 00ac3ccb JMP 0x414569 */
}
void fn_00ac3cd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3cd0u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ac3cd0 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ac3cd6u, 5u, 0xff93fc48e9ull, 0x0ull);
    c->eip = 0xac3cd6u; recomp_jump(c, 0x403923u); return;  /* 00ac3cd6 JMP 0x403923 */
}
void fn_00ac3cdb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3cdbu, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00ac3cdb LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00ac3ce1u, 5u, 0xff93fc3de9ull, 0x0ull);
    c->eip = 0xac3ce1u; recomp_jump(c, 0x403923u); return;  /* 00ac3ce1 JMP 0x403923 */
}
void fn_00ac3ce6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3ce6u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ac3ce6 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ac3ce9u, 5u, 0xff93fc35e9ull, 0x0ull);
    c->eip = 0xac3ce9u; recomp_jump(c, 0x403923u); return;  /* 00ac3ce9 JMP 0x403923 */
}
void fn_00ac3cee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3ceeu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ac3cee LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ac3cf4u, 5u, 0xff93fc2ae9ull, 0x0ull);
    c->eip = 0xac3cf4u; recomp_jump(c, 0x403923u); return;  /* 00ac3cf4 JMP 0x403923 */
}
void fn_00ac3cf9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3cf9u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00ac3cf9 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00ac3cffu, 5u, 0xff93fc1fe9ull, 0x0ull);
    c->eip = 0xac3cffu; recomp_jump(c, 0x403923u); return;  /* 00ac3cff JMP 0x403923 */
}
void fn_00ac3d04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3d04u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ac3d04 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ac3d0au, 5u, 0xff93fc14e9ull, 0x0ull);
    c->eip = 0xac3d0au; recomp_jump(c, 0x403923u); return;  /* 00ac3d0a JMP 0x403923 */
}
void fn_00ac3d1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3d1cu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ac3d1c LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ac3d22u, 5u, 0xff93fbfce9ull, 0x0ull);
    c->eip = 0xac3d22u; recomp_jump(c, 0x403923u); return;  /* 00ac3d22 JMP 0x403923 */
}
void fn_00ac3d27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3d27u, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 00ac3d27 LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00ac3d2du, 5u, 0xff93fbf1e9ull, 0x0ull);
    c->eip = 0xac3d2du; recomp_jump(c, 0x403923u); return;  /* 00ac3d2d JMP 0x403923 */
}
void fn_00ac3d32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3d32u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac3d32 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac3d35u, 5u, 0xff95088ce9ull, 0x0ull);
    c->eip = 0xac3d35u; recomp_jump(c, 0x4145c6u); return;  /* 00ac3d35 JMP 0x4145c6 */
}
void fn_00ac3d3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3d3au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac3d3a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac3d3du, 5u, 0xff950884e9ull, 0x0ull);
    c->eip = 0xac3d3du; recomp_jump(c, 0x4145c6u); return;  /* 00ac3d3d JMP 0x4145c6 */
}
void fn_00ac3d42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3d42u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ac3d42 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ac3d45u, 5u, 0xff93fbd9e9ull, 0x0ull);
    c->eip = 0xac3d45u; recomp_jump(c, 0x403923u); return;  /* 00ac3d45 JMP 0x403923 */
}
void fn_00ac3d4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3d4au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac3d4a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac3d4du, 5u, 0xff950817e9ull, 0x0ull);
    c->eip = 0xac3d4du; recomp_jump(c, 0x414569u); return;  /* 00ac3d4d JMP 0x414569 */
}
void fn_00ac3d52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3d52u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac3d52 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac3d55u, 5u, 0xff942585e9ull, 0x0ull);
    c->eip = 0xac3d55u; recomp_jump(c, 0x4062dfu); return;  /* 00ac3d55 JMP 0x4062df */
}
void fn_00ac3d5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3d5au, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ac3d5a LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ac3d5du, 5u, 0xff94257de9ull, 0x0ull);
    c->eip = 0xac3d5du; recomp_jump(c, 0x4062dfu); return;  /* 00ac3d5d JMP 0x4062df */
}
void fn_00ac3d62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3d62u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00ac3d62 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00ac3d68u, 5u, 0xff93fbb6e9ull, 0x0ull);
    c->eip = 0xac3d68u; recomp_jump(c, 0x403923u); return;  /* 00ac3d68 JMP 0x403923 */
}
void fn_00ac3d6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3d6du, 6u, 0xfffffdbc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdbcu);  /* 00ac3d6d LEA ECX,dword ptr [EBP + -0x244] */
    s3_instruction(c, 0x00ac3d73u, 5u, 0xff93fbabe9ull, 0x0ull);
    c->eip = 0xac3d73u; recomp_jump(c, 0x403923u); return;  /* 00ac3d73 JMP 0x403923 */
}
void fn_00ac3d78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3d78u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ac3d78 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac3d7bu, 5u, 0xff93f614e9ull, 0x0ull);
    c->eip = 0xac3d7bu; recomp_jump(c, 0x403394u); return;  /* 00ac3d7b JMP 0x403394 */
}
void fn_00ac3d80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3d80u, 6u, 0xfffffd9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd9cu);  /* 00ac3d80 LEA ECX,dword ptr [EBP + -0x264] */
    s3_instruction(c, 0x00ac3d86u, 5u, 0xff93fb98e9ull, 0x0ull);
    c->eip = 0xac3d86u; recomp_jump(c, 0x403923u); return;  /* 00ac3d86 JMP 0x403923 */
}
void fn_00ac3d8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3d8bu, 6u, 0xfffffe1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe1cu);  /* 00ac3d8b LEA ECX,dword ptr [EBP + -0x1e4] */
    s3_instruction(c, 0x00ac3d91u, 5u, 0xff93fb8de9ull, 0x0ull);
    c->eip = 0xac3d91u; recomp_jump(c, 0x403923u); return;  /* 00ac3d91 JMP 0x403923 */
}
void fn_00ac3d96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3d96u, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 00ac3d96 LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00ac3d9cu, 5u, 0xff93fb82e9ull, 0x0ull);
    c->eip = 0xac3d9cu; recomp_jump(c, 0x403923u); return;  /* 00ac3d9c JMP 0x403923 */
}
void fn_00ac3da1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3da1u, 6u, 0xfffffdec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdecu);  /* 00ac3da1 LEA ECX,dword ptr [EBP + -0x214] */
    s3_instruction(c, 0x00ac3da7u, 5u, 0xff93fb77e9ull, 0x0ull);
    c->eip = 0xac3da7u; recomp_jump(c, 0x403923u); return;  /* 00ac3da7 JMP 0x403923 */
}
void fn_00ac3dac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3dacu, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00ac3dac LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00ac3db2u, 5u, 0xff93fb6ce9ull, 0x0ull);
    c->eip = 0xac3db2u; recomp_jump(c, 0x403923u); return;  /* 00ac3db2 JMP 0x403923 */
}
void fn_00ac3db7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3db7u, 6u, 0xfffffe3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe3cu);  /* 00ac3db7 LEA ECX,dword ptr [EBP + -0x1c4] */
    s3_instruction(c, 0x00ac3dbdu, 5u, 0xff93fb61e9ull, 0x0ull);
    c->eip = 0xac3dbdu; recomp_jump(c, 0x403923u); return;  /* 00ac3dbd JMP 0x403923 */
}
void fn_00ac3dc2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3dc2u, 6u, 0xfffffdcc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdccu);  /* 00ac3dc2 LEA ECX,dword ptr [EBP + -0x234] */
    s3_instruction(c, 0x00ac3dc8u, 5u, 0xff93fb56e9ull, 0x0ull);
    c->eip = 0xac3dc8u; recomp_jump(c, 0x403923u); return;  /* 00ac3dc8 JMP 0x403923 */
}
void fn_00ac3dcd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3dcdu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ac3dcd LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ac3dd3u, 5u, 0xff93fb4be9ull, 0x0ull);
    c->eip = 0xac3dd3u; recomp_jump(c, 0x403923u); return;  /* 00ac3dd3 JMP 0x403923 */
}
void fn_00ac3dd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3dd8u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00ac3dd8 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac3ddbu, 5u, 0xff93e832e8ull, 0x0ull);
    {   /* 00ac3ddb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac3de0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac3de0u);
    s3_instruction(c, 0x00ac3de0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac3de0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac3de1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac3de1 RET */
}
void fn_00ac3de2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3de2u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac3de2 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac3de5u, 5u, 0xff9424f5e9ull, 0x0ull);
    c->eip = 0xac3de5u; recomp_jump(c, 0x4062dfu); return;  /* 00ac3de5 JMP 0x4062df */
}
void fn_00ac3dea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3deau, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac3dea LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac3dedu, 5u, 0xff9424ede9ull, 0x0ull);
    c->eip = 0xac3dedu; recomp_jump(c, 0x4062dfu); return;  /* 00ac3ded JMP 0x4062df */
}
void fn_00ac3df2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3df2u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ac3df2 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac3df5u, 5u, 0xff93f59ae9ull, 0x0ull);
    c->eip = 0xac3df5u; recomp_jump(c, 0x403394u); return;  /* 00ac3df5 JMP 0x403394 */
}
void fn_00ac3dfa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3dfau, 6u, 0xfffffd5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd5cu);  /* 00ac3dfa LEA ECX,dword ptr [EBP + -0x2a4] */
    s3_instruction(c, 0x00ac3e00u, 5u, 0xff93fb1ee9ull, 0x0ull);
    c->eip = 0xac3e00u; recomp_jump(c, 0x403923u); return;  /* 00ac3e00 JMP 0x403923 */
}
void fn_00ac3e05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3e05u, 6u, 0xfffffe7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe7cu);  /* 00ac3e05 LEA ECX,dword ptr [EBP + -0x184] */
    s3_instruction(c, 0x00ac3e0bu, 5u, 0xff93fb13e9ull, 0x0ull);
    c->eip = 0xac3e0bu; recomp_jump(c, 0x403923u); return;  /* 00ac3e0b JMP 0x403923 */
}
void fn_00ac3e10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3e10u, 6u, 0xfffffdac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdacu);  /* 00ac3e10 LEA ECX,dword ptr [EBP + -0x254] */
    s3_instruction(c, 0x00ac3e16u, 5u, 0xff93fb08e9ull, 0x0ull);
    c->eip = 0xac3e16u; recomp_jump(c, 0x403923u); return;  /* 00ac3e16 JMP 0x403923 */
}
void fn_00ac3e1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3e1bu, 6u, 0xfffffe9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe9cu);  /* 00ac3e1b LEA ECX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x00ac3e21u, 5u, 0xff93fafde9ull, 0x0ull);
    c->eip = 0xac3e21u; recomp_jump(c, 0x403923u); return;  /* 00ac3e21 JMP 0x403923 */
}
void fn_00ac3e26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3e26u, 6u, 0xfffffdfc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdfcu);  /* 00ac3e26 LEA ECX,dword ptr [EBP + -0x204] */
    s3_instruction(c, 0x00ac3e2cu, 5u, 0xff93faf2e9ull, 0x0ull);
    c->eip = 0xac3e2cu; recomp_jump(c, 0x403923u); return;  /* 00ac3e2c JMP 0x403923 */
}
void fn_00ac3e31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3e31u, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 00ac3e31 LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00ac3e37u, 5u, 0xff93fae7e9ull, 0x0ull);
    c->eip = 0xac3e37u; recomp_jump(c, 0x403923u); return;  /* 00ac3e37 JMP 0x403923 */
}
void fn_00ac3e3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3e3cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ac3e3c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ac3e3fu, 5u, 0xff93fadfe9ull, 0x0ull);
    c->eip = 0xac3e3fu; recomp_jump(c, 0x403923u); return;  /* 00ac3e3f JMP 0x403923 */
}
void fn_00ac3e44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3e44u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ac3e44 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ac3e47u, 5u, 0xff93fad7e9ull, 0x0ull);
    c->eip = 0xac3e47u; recomp_jump(c, 0x403923u); return;  /* 00ac3e47 JMP 0x403923 */
}
void fn_00ac3e4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3e4cu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00ac3e4c PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac3e4fu, 5u, 0xff93e7bee8ull, 0x0ull);
    {   /* 00ac3e4f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac3e54u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac3e54u);
    s3_instruction(c, 0x00ac3e54u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac3e54 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac3e55u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac3e55 RET */
}
void fn_00ac3e56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3e56u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00ac3e56 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00ac3e5cu, 5u, 0xff93fac2e9ull, 0x0ull);
    c->eip = 0xac3e5cu; recomp_jump(c, 0x403923u); return;  /* 00ac3e5c JMP 0x403923 */
}
void fn_00ac3e61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3e61u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00ac3e61 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00ac3e67u, 5u, 0xff93fab7e9ull, 0x0ull);
    c->eip = 0xac3e67u; recomp_jump(c, 0x403923u); return;  /* 00ac3e67 JMP 0x403923 */
}
void fn_00ac3e6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3e6cu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ac3e6c LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ac3e72u, 5u, 0xff93faace9ull, 0x0ull);
    c->eip = 0xac3e72u; recomp_jump(c, 0x403923u); return;  /* 00ac3e72 JMP 0x403923 */
}
void fn_00ac3e77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3e77u, 6u, 0xfffffe5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe5cu);  /* 00ac3e77 LEA ECX,dword ptr [EBP + -0x1a4] */
    s3_instruction(c, 0x00ac3e7du, 5u, 0xff93faa1e9ull, 0x0ull);
    c->eip = 0xac3e7du; recomp_jump(c, 0x403923u); return;  /* 00ac3e7d JMP 0x403923 */
}
void fn_00ac3e82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3e82u, 6u, 0xfffffddc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffddcu);  /* 00ac3e82 LEA ECX,dword ptr [EBP + -0x224] */
    s3_instruction(c, 0x00ac3e88u, 5u, 0xff93fa96e9ull, 0x0ull);
    c->eip = 0xac3e88u; recomp_jump(c, 0x403923u); return;  /* 00ac3e88 JMP 0x403923 */
}
void fn_00ac3e8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3e8du, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00ac3e8d LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00ac3e93u, 5u, 0xff93fa8be9ull, 0x0ull);
    c->eip = 0xac3e93u; recomp_jump(c, 0x403923u); return;  /* 00ac3e93 JMP 0x403923 */
}
void fn_00ac3e98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3e98u, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00ac3e98 LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00ac3e9eu, 5u, 0xff93fa80e9ull, 0x0ull);
    c->eip = 0xac3e9eu; recomp_jump(c, 0x403923u); return;  /* 00ac3e9e JMP 0x403923 */
}
void fn_00ac3ea3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3ea3u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00ac3ea3 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac3ea6u, 5u, 0xff93e767e8ull, 0x0ull);
    {   /* 00ac3ea6 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac3eabu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac3eabu);
    s3_instruction(c, 0x00ac3eabu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac3eab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac3eacu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac3eac RET */
}
void fn_00ac3ead(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3eadu, 6u, 0xfffffe4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe4cu);  /* 00ac3ead LEA ECX,dword ptr [EBP + -0x1b4] */
    s3_instruction(c, 0x00ac3eb3u, 5u, 0xff93fa6be9ull, 0x0ull);
    c->eip = 0xac3eb3u; recomp_jump(c, 0x403923u); return;  /* 00ac3eb3 JMP 0x403923 */
}
void fn_00ac3eb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3eb8u, 6u, 0xfffffe6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe6cu);  /* 00ac3eb8 LEA ECX,dword ptr [EBP + -0x194] */
    s3_instruction(c, 0x00ac3ebeu, 5u, 0xff93fa60e9ull, 0x0ull);
    c->eip = 0xac3ebeu; recomp_jump(c, 0x403923u); return;  /* 00ac3ebe JMP 0x403923 */
}
void fn_00ac3ec3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3ec3u, 6u, 0xfffffe8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe8cu);  /* 00ac3ec3 LEA ECX,dword ptr [EBP + -0x174] */
    s3_instruction(c, 0x00ac3ec9u, 5u, 0xff93fa55e9ull, 0x0ull);
    c->eip = 0xac3ec9u; recomp_jump(c, 0x403923u); return;  /* 00ac3ec9 JMP 0x403923 */
}
void fn_00ac3ece(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3eceu, 6u, 0xfffffeac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeacu);  /* 00ac3ece LEA ECX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x00ac3ed4u, 5u, 0xff93fa4ae9ull, 0x0ull);
    c->eip = 0xac3ed4u; recomp_jump(c, 0x403923u); return;  /* 00ac3ed4 JMP 0x403923 */
}
void fn_00ac3ed9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3ed9u, 6u, 0xfffffecc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeccu);  /* 00ac3ed9 LEA ECX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00ac3edfu, 5u, 0xff93fa3fe9ull, 0x0ull);
    c->eip = 0xac3edfu; recomp_jump(c, 0x403923u); return;  /* 00ac3edf JMP 0x403923 */
}
void fn_00ac3ee4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3ee4u, 6u, 0xfffffe0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe0cu);  /* 00ac3ee4 LEA ECX,dword ptr [EBP + -0x1f4] */
    s3_instruction(c, 0x00ac3eeau, 5u, 0xff93fa34e9ull, 0x0ull);
    c->eip = 0xac3eeau; recomp_jump(c, 0x403923u); return;  /* 00ac3eea JMP 0x403923 */
}
void fn_00ac3eef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3eefu, 6u, 0xfffffe2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe2cu);  /* 00ac3eef LEA ECX,dword ptr [EBP + -0x1d4] */
    s3_instruction(c, 0x00ac3ef5u, 5u, 0xff93fa29e9ull, 0x0ull);
    c->eip = 0xac3ef5u; recomp_jump(c, 0x403923u); return;  /* 00ac3ef5 JMP 0x403923 */
}
void fn_00ac3efa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3efau, 3u, 0xc75ffull, 0x0ull);
    {   /* 00ac3efa PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac3efdu, 5u, 0xff93e710e8ull, 0x0ull);
    {   /* 00ac3efd CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac3f02u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac3f02u);
    s3_instruction(c, 0x00ac3f02u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac3f02 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac3f03u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac3f03 RET */
}
void fn_00ac3f04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3f04u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ac3f04 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ac3f07u, 5u, 0xff93e752e9ull, 0x0ull);
    c->eip = 0xac3f07u; recomp_jump(c, 0x40265eu); return;  /* 00ac3f07 JMP 0x40265e */
}
void fn_00ac3f18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3f18u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ac3f18 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac3f1bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ac3f1b ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ac3f1eu, 5u, 0xffa29b28e9ull, 0x0ull);
    c->eip = 0xac3f1eu; recomp_jump(c, 0x4eda4bu); return;  /* 00ac3f1e JMP 0x4eda4b */
}
void fn_00ac3f23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3f23u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ac3f23 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac3f26u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00ac3f26 ADD ECX,0x80 */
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
    s3_instruction(c, 0x00ac3f2cu, 5u, 0xff9645c9e9ull, 0x0ull);
    c->eip = 0xac3f2cu; recomp_jump(c, 0x4284fau); return;  /* 00ac3f2c JMP 0x4284fa */
}
void fn_00ac3f31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3f31u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ac3f31 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac3f34u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00ac3f34 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00ac3f3au, 5u, 0xff9645bbe9ull, 0x0ull);
    c->eip = 0xac3f3au; recomp_jump(c, 0x4284fau); return;  /* 00ac3f3a JMP 0x4284fa */
}
void fn_00ac3f3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3f3fu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ac3f3f MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac3f42u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00ac3f42 ADD ECX,0x90 */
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
    s3_instruction(c, 0x00ac3f48u, 5u, 0xffe22c56e9ull, 0x0ull);
    c->eip = 0xac3f48u; recomp_jump(c, 0x8e6ba3u); return;  /* 00ac3f48 JMP 0x8e6ba3 */
}
void fn_00ac3f4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3f4du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac3f4d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac3f50u, 5u, 0xff93e709e9ull, 0x0ull);
    c->eip = 0xac3f50u; recomp_jump(c, 0x40265eu); return;  /* 00ac3f50 JMP 0x40265e */
}
void fn_00ac3f55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3f55u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac3f55 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac3f58u, 5u, 0xff93e701e9ull, 0x0ull);
    c->eip = 0xac3f58u; recomp_jump(c, 0x40265eu); return;  /* 00ac3f58 JMP 0x40265e */
}
void fn_00ac3f5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3f5du, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac3f5d LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac3f60u, 5u, 0xff950661e9ull, 0x0ull);
    c->eip = 0xac3f60u; recomp_jump(c, 0x4145c6u); return;  /* 00ac3f60 JMP 0x4145c6 */
}
void fn_00ac3f65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3f65u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac3f65 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac3f68u, 5u, 0xff950659e9ull, 0x0ull);
    c->eip = 0xac3f68u; recomp_jump(c, 0x4145c6u); return;  /* 00ac3f68 JMP 0x4145c6 */
}
void fn_00ac3f78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3f78u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac3f78 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac3f7bu, 5u, 0xffa29acbe9ull, 0x0ull);
    c->eip = 0xac3f7bu; recomp_jump(c, 0x4eda4bu); return;  /* 00ac3f7b JMP 0x4eda4b */
}
void fn_00ac3f80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3f80u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac3f80 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac3f83u, 3u, 0x78c183ull, 0x0ull);
    {   /* 00ac3f83 ADD ECX,0x78 */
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
    s3_instruction(c, 0x00ac3f86u, 5u, 0xff96456fe9ull, 0x0ull);
    c->eip = 0xac3f86u; recomp_jump(c, 0x4284fau); return;  /* 00ac3f86 JMP 0x4284fa */
}
void fn_00ac3f8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3f8bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac3f8b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac3f8eu, 6u, 0x80c181ull, 0x0ull);
    {   /* 00ac3f8e ADD ECX,0x80 */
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
    s3_instruction(c, 0x00ac3f94u, 5u, 0xff964561e9ull, 0x0ull);
    c->eip = 0xac3f94u; recomp_jump(c, 0x4284fau); return;  /* 00ac3f94 JMP 0x4284fa */
}
void fn_00ac3fa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3fa4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac3fa4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac3fa7u, 5u, 0xff961b91e9ull, 0x0ull);
    c->eip = 0xac3fa7u; recomp_jump(c, 0x425b3du); return;  /* 00ac3fa7 JMP 0x425b3d */
}
void fn_00ac3fac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3facu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac3fac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac3fafu, 5u, 0xff93e6aae9ull, 0x0ull);
    c->eip = 0xac3fafu; recomp_jump(c, 0x40265eu); return;  /* 00ac3faf JMP 0x40265e */
}
void fn_00ac3fb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3fb4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac3fb4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac3fb7u, 5u, 0xff93e656e8ull, 0x0ull);
    {   /* 00ac3fb7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac3fbcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac3fbcu);
    s3_instruction(c, 0x00ac3fbcu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac3fbc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac3fbdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac3fbd RET */
}
void fn_00ac3fbe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3fbeu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac3fbe LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac3fc1u, 5u, 0xff93e698e9ull, 0x0ull);
    c->eip = 0xac3fc1u; recomp_jump(c, 0x40265eu); return;  /* 00ac3fc1 JMP 0x40265e */
}
void fn_00ac3fc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3fc6u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ac3fc6 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac3fc9u, 5u, 0xff93e644e8ull, 0x0ull);
    {   /* 00ac3fc9 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac3fceu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac3fceu);
    s3_instruction(c, 0x00ac3fceu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac3fce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac3fcfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac3fcf RET */
}
void fn_00ac3fdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3fdcu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ac3fdc LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ac3fdfu, 5u, 0xff9422fbe9ull, 0x0ull);
    c->eip = 0xac3fdfu; recomp_jump(c, 0x4062dfu); return;  /* 00ac3fdf JMP 0x4062df */
}
void fn_00ac3fe4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3fe4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac3fe4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac3fe7u, 5u, 0xff9422f3e9ull, 0x0ull);
    c->eip = 0xac3fe7u; recomp_jump(c, 0x4062dfu); return;  /* 00ac3fe7 JMP 0x4062df */
}
void fn_00ac3ff8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac3ff8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac3ff8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac3ffbu, 5u, 0xff9644fae9ull, 0x0ull);
    c->eip = 0xac3ffbu; recomp_jump(c, 0x4284fau); return;  /* 00ac3ffb JMP 0x4284fa */
}
void fn_00ac4000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4000u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac4000 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac4003u, 5u, 0xff93f91be9ull, 0x0ull);
    c->eip = 0xac4003u; recomp_jump(c, 0x403923u); return;  /* 00ac4003 JMP 0x403923 */
}
void fn_00ac4008(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4008u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac4008 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac400bu, 5u, 0xff93f384e9ull, 0x0ull);
    c->eip = 0xac400bu; recomp_jump(c, 0x403394u); return;  /* 00ac400b JMP 0x403394 */
}
void fn_00ac4010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4010u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac4010 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac4013u, 5u, 0xff964480e9ull, 0x0ull);
    c->eip = 0xac4013u; recomp_jump(c, 0x428498u); return;  /* 00ac4013 JMP 0x428498 */
}
void fn_00ac4024(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4024u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac4024 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4027u, 5u, 0xff93e5e6e8ull, 0x0ull);
    {   /* 00ac4027 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac402cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac402cu);
    s3_instruction(c, 0x00ac402cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac402c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac402du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac402d RET */
}
void fn_00ac402e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac402eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac402e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac4031u, 5u, 0xffd72d8fe9ull, 0x0ull);
    c->eip = 0xac4031u; recomp_jump(c, 0x836dc5u); return;  /* 00ac4031 JMP 0x836dc5 */
}
void fn_00ac4040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4040u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4040 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4043u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ac4043 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ac4046u, 5u, 0xffa29a00e9ull, 0x0ull);
    c->eip = 0xac4046u; recomp_jump(c, 0x4eda4bu); return;  /* 00ac4046 JMP 0x4eda4b */
}
void fn_00ac404b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac404bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac404b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac404eu, 3u, 0x7dc183ull, 0x0ull);
    {   /* 00ac404e ADD ECX,0x7d */
        uint32_t a_ = c->r[1], b_ = 0x7du;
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
    s3_instruction(c, 0x00ac4051u, 5u, 0xffd766d4e9ull, 0x0ull);
    c->eip = 0xac4051u; recomp_jump(c, 0x83a72au); return;  /* 00ac4051 JMP 0x83a72a */
}
void fn_00ac4056(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4056u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4056 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4059u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00ac4059 ADD ECX,0x80 */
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
    s3_instruction(c, 0x00ac405fu, 5u, 0xff964496e9ull, 0x0ull);
    c->eip = 0xac405fu; recomp_jump(c, 0x4284fau); return;  /* 00ac405f JMP 0x4284fa */
}
void fn_00ac4064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4064u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4064 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4067u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00ac4067 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00ac406du, 5u, 0xff964488e9ull, 0x0ull);
    c->eip = 0xac406du; recomp_jump(c, 0x4284fau); return;  /* 00ac406d JMP 0x4284fa */
}
void fn_00ac4072(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4072u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4072 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4075u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00ac4075 ADD ECX,0x90 */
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
    s3_instruction(c, 0x00ac407bu, 5u, 0xff96447ae9ull, 0x0ull);
    c->eip = 0xac407bu; recomp_jump(c, 0x4284fau); return;  /* 00ac407b JMP 0x4284fa */
}
void fn_00ac4080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4080u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4080 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4083u, 6u, 0x98c181ull, 0x0ull);
    {   /* 00ac4083 ADD ECX,0x98 */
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
    s3_instruction(c, 0x00ac4089u, 5u, 0xff96446ce9ull, 0x0ull);
    c->eip = 0xac4089u; recomp_jump(c, 0x4284fau); return;  /* 00ac4089 JMP 0x4284fa */
}
void fn_00ac408e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac408eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac408e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4091u, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00ac4091 ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00ac4097u, 5u, 0xff9af8b5e9ull, 0x0ull);
    c->eip = 0xac4097u; recomp_jump(c, 0x473951u); return;  /* 00ac4097 JMP 0x473951 */
}
void fn_00ac409c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac409cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac409c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac409fu, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00ac409f ADD ECX,0xa8 */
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
    s3_instruction(c, 0x00ac40a5u, 5u, 0xff9644e8e9ull, 0x0ull);
    c->eip = 0xac40a5u; recomp_jump(c, 0x428592u); return;  /* 00ac40a5 JMP 0x428592 */
}
void fn_00ac40aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac40aau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac40aa MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac40adu, 6u, 0xe0c181ull, 0x0ull);
    {   /* 00ac40ad ADD ECX,0xe0 */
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
    s3_instruction(c, 0x00ac40b3u, 5u, 0xff9504b1e9ull, 0x0ull);
    c->eip = 0xac40b3u; recomp_jump(c, 0x414569u); return;  /* 00ac40b3 JMP 0x414569 */
}
void fn_00ac40b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac40b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac40b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac40bbu, 6u, 0xe4c181ull, 0x0ull);
    {   /* 00ac40bb ADD ECX,0xe4 */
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
    s3_instruction(c, 0x00ac40c1u, 5u, 0xff9643d2e9ull, 0x0ull);
    c->eip = 0xac40c1u; recomp_jump(c, 0x428498u); return;  /* 00ac40c1 JMP 0x428498 */
}
void fn_00ac40c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac40c6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac40c6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac40c9u, 6u, 0xe8c181ull, 0x0ull);
    {   /* 00ac40c9 ADD ECX,0xe8 */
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
    s3_instruction(c, 0x00ac40cfu, 5u, 0xff9643c4e9ull, 0x0ull);
    c->eip = 0xac40cfu; recomp_jump(c, 0x428498u); return;  /* 00ac40cf JMP 0x428498 */
}
void fn_00ac40d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac40d4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac40d4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac40d7u, 6u, 0xecc181ull, 0x0ull);
    {   /* 00ac40d7 ADD ECX,0xec */
        uint32_t a_ = c->r[1], b_ = 0xecu;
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
    s3_instruction(c, 0x00ac40ddu, 5u, 0xff9643b6e9ull, 0x0ull);
    c->eip = 0xac40ddu; recomp_jump(c, 0x428498u); return;  /* 00ac40dd JMP 0x428498 */
}
void fn_00ac40e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac40e2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac40e2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac40e5u, 5u, 0xff93e574e9ull, 0x0ull);
    c->eip = 0xac40e5u; recomp_jump(c, 0x40265eu); return;  /* 00ac40e5 JMP 0x40265e */
}
void fn_00ac40f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac40f4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac40f4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac40f7u, 5u, 0xffa2994fe9ull, 0x0ull);
    c->eip = 0xac40f7u; recomp_jump(c, 0x4eda4bu); return;  /* 00ac40f7 JMP 0x4eda4b */
}
void fn_00ac40fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac40fcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac40fc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac40ffu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00ac40ff SUB ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00ac4102u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4102 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4105u, 3u, 0x75c083ull, 0x0ull);
    {   /* 00ac4105 ADD EAX,0x75 */
        uint32_t a_ = c->r[0], b_ = 0x75u;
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
    s3_instruction(c, 0x00ac4108u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ac4108 NEG ECX */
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
    s3_instruction(c, 0x00ac410au, 2u, 0xc91bull, 0x0ull);
    {   /* 00ac410a SBB ECX,ECX */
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
    s3_instruction(c, 0x00ac410cu, 2u, 0xc823ull, 0x0ull);
    {   /* 00ac410c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac410eu, 5u, 0xffd76617e9ull, 0x0ull);
    c->eip = 0xac410eu; recomp_jump(c, 0x83a72au); return;  /* 00ac410e JMP 0x83a72a */
}
void fn_00ac4113(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4113u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4113 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4116u, 3u, 0x78c183ull, 0x0ull);
    {   /* 00ac4116 ADD ECX,0x78 */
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
    s3_instruction(c, 0x00ac4119u, 5u, 0xff9643dce9ull, 0x0ull);
    c->eip = 0xac4119u; recomp_jump(c, 0x4284fau); return;  /* 00ac4119 JMP 0x4284fa */
}
void fn_00ac411e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac411eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac411e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4121u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00ac4121 ADD ECX,0x80 */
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
    s3_instruction(c, 0x00ac4127u, 5u, 0xff9643cee9ull, 0x0ull);
    c->eip = 0xac4127u; recomp_jump(c, 0x4284fau); return;  /* 00ac4127 JMP 0x4284fa */
}
void fn_00ac412c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac412cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac412c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac412fu, 6u, 0x88c181ull, 0x0ull);
    {   /* 00ac412f ADD ECX,0x88 */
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
    s3_instruction(c, 0x00ac4135u, 5u, 0xff9643c0e9ull, 0x0ull);
    c->eip = 0xac4135u; recomp_jump(c, 0x4284fau); return;  /* 00ac4135 JMP 0x4284fa */
}
void fn_00ac413a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac413au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac413a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac413du, 6u, 0x90c181ull, 0x0ull);
    {   /* 00ac413d ADD ECX,0x90 */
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
    s3_instruction(c, 0x00ac4143u, 5u, 0xff9643b2e9ull, 0x0ull);
    c->eip = 0xac4143u; recomp_jump(c, 0x4284fau); return;  /* 00ac4143 JMP 0x4284fa */
}
void fn_00ac4148(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4148u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4148 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac414bu, 6u, 0x98c181ull, 0x0ull);
    {   /* 00ac414b ADD ECX,0x98 */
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
    s3_instruction(c, 0x00ac4151u, 5u, 0xff9af7fbe9ull, 0x0ull);
    c->eip = 0xac4151u; recomp_jump(c, 0x473951u); return;  /* 00ac4151 JMP 0x473951 */
}
void fn_00ac4156(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4156u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4156 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4159u, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00ac4159 ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00ac415fu, 5u, 0xff96442ee9ull, 0x0ull);
    c->eip = 0xac415fu; recomp_jump(c, 0x428592u); return;  /* 00ac415f JMP 0x428592 */
}
void fn_00ac4164(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4164u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4164 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4167u, 6u, 0xd8c181ull, 0x0ull);
    {   /* 00ac4167 ADD ECX,0xd8 */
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
    s3_instruction(c, 0x00ac416du, 5u, 0xff9503f7e9ull, 0x0ull);
    c->eip = 0xac416du; recomp_jump(c, 0x414569u); return;  /* 00ac416d JMP 0x414569 */
}
void fn_00ac4172(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4172u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4172 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4175u, 6u, 0xdcc181ull, 0x0ull);
    {   /* 00ac4175 ADD ECX,0xdc */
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
    s3_instruction(c, 0x00ac417bu, 5u, 0xff964318e9ull, 0x0ull);
    c->eip = 0xac417bu; recomp_jump(c, 0x428498u); return;  /* 00ac417b JMP 0x428498 */
}
void fn_00ac4180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4180u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4180 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4183u, 6u, 0xe0c181ull, 0x0ull);
    {   /* 00ac4183 ADD ECX,0xe0 */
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
    s3_instruction(c, 0x00ac4189u, 5u, 0xff96430ae9ull, 0x0ull);
    c->eip = 0xac4189u; recomp_jump(c, 0x428498u); return;  /* 00ac4189 JMP 0x428498 */
}
void fn_00ac4198(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4198u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ac4198 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ac419bu, 5u, 0xff93f783e9ull, 0x0ull);
    c->eip = 0xac419bu; recomp_jump(c, 0x403923u); return;  /* 00ac419b JMP 0x403923 */
}
void fn_00ac41a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac41a0u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ac41a0 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ac41a3u, 5u, 0xff93f77be9ull, 0x0ull);
    c->eip = 0xac41a3u; recomp_jump(c, 0x403923u); return;  /* 00ac41a3 JMP 0x403923 */
}
void fn_00ac41a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac41a8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac41a8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac41abu, 5u, 0xff93f1e4e9ull, 0x0ull);
    c->eip = 0xac41abu; recomp_jump(c, 0x403394u); return;  /* 00ac41ab JMP 0x403394 */
}
void fn_00ac41b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac41b0u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ac41b0 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ac41b6u, 5u, 0xff93f768e9ull, 0x0ull);
    c->eip = 0xac41b6u; recomp_jump(c, 0x403923u); return;  /* 00ac41b6 JMP 0x403923 */
}
void fn_00ac41bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac41bbu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac41bb LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac41beu, 5u, 0xff96197ae9ull, 0x0ull);
    c->eip = 0xac41beu; recomp_jump(c, 0x425b3du); return;  /* 00ac41be JMP 0x425b3d */
}
void fn_00ac41c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac41c3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac41c3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac41c6u, 5u, 0xff93e493e9ull, 0x0ull);
    c->eip = 0xac41c6u; recomp_jump(c, 0x40265eu); return;  /* 00ac41c6 JMP 0x40265e */
}
void fn_00ac41cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac41cbu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ac41cb PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac41ceu, 5u, 0xff93e43fe8ull, 0x0ull);
    {   /* 00ac41ce CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac41d3u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac41d3u);
    s3_instruction(c, 0x00ac41d3u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac41d3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac41d4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac41d4 RET */
}
void fn_00ac41d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac41d5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac41d5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac41d8u, 5u, 0xff93e481e9ull, 0x0ull);
    c->eip = 0xac41d8u; recomp_jump(c, 0x40265eu); return;  /* 00ac41d8 JMP 0x40265e */
}
void fn_00ac41dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac41ddu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac41dd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac41e0u, 5u, 0xff93e479e9ull, 0x0ull);
    c->eip = 0xac41e0u; recomp_jump(c, 0x40265eu); return;  /* 00ac41e0 JMP 0x40265e */
}
void fn_00ac41e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac41e5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac41e5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac41e8u, 5u, 0xff93e471e9ull, 0x0ull);
    c->eip = 0xac41e8u; recomp_jump(c, 0x40265eu); return;  /* 00ac41e8 JMP 0x40265e */
}
void fn_00ac41ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac41edu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ac41ed PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac41f0u, 5u, 0xff93e41de8ull, 0x0ull);
    {   /* 00ac41f0 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac41f5u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac41f5u);
    s3_instruction(c, 0x00ac41f5u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac41f5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac41f6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac41f6 RET */
}
void fn_00ac41f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac41f7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac41f7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac41fau, 5u, 0xff93e45fe9ull, 0x0ull);
    c->eip = 0xac41fau; recomp_jump(c, 0x40265eu); return;  /* 00ac41fa JMP 0x40265e */
}
void fn_00ac41ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac41ffu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac41ff LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4202u, 5u, 0xff93e457e9ull, 0x0ull);
    c->eip = 0xac4202u; recomp_jump(c, 0x40265eu); return;  /* 00ac4202 JMP 0x40265e */
}
void fn_00ac4207(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4207u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ac4207 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac420au, 5u, 0xff93e403e8ull, 0x0ull);
    {   /* 00ac420a CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac420fu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac420fu);
    s3_instruction(c, 0x00ac420fu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac420f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac4210u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac4210 RET */
}
void fn_00ac4211(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4211u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac4211 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4214u, 5u, 0xff93e445e9ull, 0x0ull);
    c->eip = 0xac4214u; recomp_jump(c, 0x40265eu); return;  /* 00ac4214 JMP 0x40265e */
}
void fn_00ac4219(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4219u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac4219 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac421cu, 5u, 0xff93e43de9ull, 0x0ull);
    c->eip = 0xac421cu; recomp_jump(c, 0x40265eu); return;  /* 00ac421c JMP 0x40265e */
}
void fn_00ac4221(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4221u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ac4221 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4224u, 5u, 0xff93e3e9e8ull, 0x0ull);
    {   /* 00ac4224 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac4229u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac4229u);
    s3_instruction(c, 0x00ac4229u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac4229 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac422au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac422a RET */
}
void fn_00ac422b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac422bu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ac422b PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac422eu, 5u, 0xff93e3dfe8ull, 0x0ull);
    {   /* 00ac422e CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac4233u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac4233u);
    s3_instruction(c, 0x00ac4233u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac4233 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac4234u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac4234 RET */
}
void fn_00ac4235(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4235u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac4235 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac4238u, 5u, 0xff9ad919e9ull, 0x0ull);
    c->eip = 0xac4238u; recomp_jump(c, 0x471b56u); return;  /* 00ac4238 JMP 0x471b56 */
}
void fn_00ac423d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac423du, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ac423d PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac4240u, 5u, 0xff93e3cde8ull, 0x0ull);
    {   /* 00ac4240 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac4245u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac4245u);
    s3_instruction(c, 0x00ac4245u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac4245 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac4246u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac4246 RET */
}
void fn_00ac4254(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4254u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac4254 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac4257u, 5u, 0xff95030de9ull, 0x0ull);
    c->eip = 0xac4257u; recomp_jump(c, 0x414569u); return;  /* 00ac4257 JMP 0x414569 */
}
void fn_00ac425c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac425cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac425c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac425fu, 5u, 0xff94207be9ull, 0x0ull);
    c->eip = 0xac425fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac425f JMP 0x4062df */
}
void fn_00ac4264(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4264u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac4264 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac4267u, 5u, 0xff942073e9ull, 0x0ull);
    c->eip = 0xac4267u; recomp_jump(c, 0x4062dfu); return;  /* 00ac4267 JMP 0x4062df */
}
void fn_00ac426c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac426cu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ac426c LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ac426fu, 5u, 0xff93f6afe9ull, 0x0ull);
    c->eip = 0xac426fu; recomp_jump(c, 0x403923u); return;  /* 00ac426f JMP 0x403923 */
}
void fn_00ac4274(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4274u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00ac4274 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac4277u, 5u, 0xff93f118e9ull, 0x0ull);
    c->eip = 0xac4277u; recomp_jump(c, 0x403394u); return;  /* 00ac4277 JMP 0x403394 */
}
void fn_00ac427c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac427cu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac427c LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac427fu, 5u, 0xff93f69fe9ull, 0x0ull);
    c->eip = 0xac427fu; recomp_jump(c, 0x403923u); return;  /* 00ac427f JMP 0x403923 */
}
void fn_00ac4284(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4284u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ac4284 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ac4287u, 5u, 0xff93f697e9ull, 0x0ull);
    c->eip = 0xac4287u; recomp_jump(c, 0x403923u); return;  /* 00ac4287 JMP 0x403923 */
}
void fn_00ac428c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac428cu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00ac428c MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac428fu, 5u, 0xff93f100e9ull, 0x0ull);
    c->eip = 0xac428fu; recomp_jump(c, 0x403394u); return;  /* 00ac428f JMP 0x403394 */
}
void fn_00ac4294(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4294u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ac4294 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ac429au, 5u, 0xff93f684e9ull, 0x0ull);
    c->eip = 0xac429au; recomp_jump(c, 0x403923u); return;  /* 00ac429a JMP 0x403923 */
}
void fn_00ac429f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac429fu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac429f LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac42a2u, 5u, 0xff942038e9ull, 0x0ull);
    c->eip = 0xac42a2u; recomp_jump(c, 0x4062dfu); return;  /* 00ac42a2 JMP 0x4062df */
}
void fn_00ac42a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac42a7u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac42a7 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac42aau, 5u, 0xff942030e9ull, 0x0ull);
    c->eip = 0xac42aau; recomp_jump(c, 0x4062dfu); return;  /* 00ac42aa JMP 0x4062df */
}
void fn_00ac42af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac42afu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ac42af LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ac42b2u, 5u, 0xff93f66ce9ull, 0x0ull);
    c->eip = 0xac42b2u; recomp_jump(c, 0x403923u); return;  /* 00ac42b2 JMP 0x403923 */
}
void fn_00ac42b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac42b7u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac42b7 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac42bau, 5u, 0xff93f664e9ull, 0x0ull);
    c->eip = 0xac42bau; recomp_jump(c, 0x403923u); return;  /* 00ac42ba JMP 0x403923 */
}
void fn_00ac42bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac42bfu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ac42bf MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac42c2u, 5u, 0xff93f0cde9ull, 0x0ull);
    c->eip = 0xac42c2u; recomp_jump(c, 0x403394u); return;  /* 00ac42c2 JMP 0x403394 */
}
void fn_00ac42c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac42c7u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ac42c7 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ac42cau, 5u, 0xff93f654e9ull, 0x0ull);
    c->eip = 0xac42cau; recomp_jump(c, 0x403923u); return;  /* 00ac42ca JMP 0x403923 */
}
void fn_00ac42cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac42cfu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac42cf LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac42d2u, 5u, 0xff93f64ce9ull, 0x0ull);
    c->eip = 0xac42d2u; recomp_jump(c, 0x403923u); return;  /* 00ac42d2 JMP 0x403923 */
}
void fn_00ac42d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac42d7u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ac42d7 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac42dau, 5u, 0xff93f0b5e9ull, 0x0ull);
    c->eip = 0xac42dau; recomp_jump(c, 0x403394u); return;  /* 00ac42da JMP 0x403394 */
}
void fn_00ac42ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac42ecu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac42ec LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac42efu, 5u, 0xff941febe9ull, 0x0ull);
    c->eip = 0xac42efu; recomp_jump(c, 0x4062dfu); return;  /* 00ac42ef JMP 0x4062df */
}
void fn_00ac42f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac42f4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac42f4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac42f7u, 5u, 0xff941fe3e9ull, 0x0ull);
    c->eip = 0xac42f7u; recomp_jump(c, 0x4062dfu); return;  /* 00ac42f7 JMP 0x4062df */
}
void fn_00ac42fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac42fcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac42fc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac42ffu, 5u, 0xff941fdbe9ull, 0x0ull);
    c->eip = 0xac42ffu; recomp_jump(c, 0x4062dfu); return;  /* 00ac42ff JMP 0x4062df */
}
void fn_00ac4304(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4304u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac4304 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac4307u, 5u, 0xff941fd3e9ull, 0x0ull);
    c->eip = 0xac4307u; recomp_jump(c, 0x4062dfu); return;  /* 00ac4307 JMP 0x4062df */
}
void fn_00ac4318(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4318u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac4318 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac431bu, 5u, 0xff941fbfe9ull, 0x0ull);
    c->eip = 0xac431bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac431b JMP 0x4062df */
}
void fn_00ac4320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4320u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac4320 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac4323u, 5u, 0xff941fb7e9ull, 0x0ull);
    c->eip = 0xac4323u; recomp_jump(c, 0x4062dfu); return;  /* 00ac4323 JMP 0x4062df */
}
void fn_00ac4328(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4328u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac4328 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac432bu, 5u, 0xff941fafe9ull, 0x0ull);
    c->eip = 0xac432bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac432b JMP 0x4062df */
}
void fn_00ac4330(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4330u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac4330 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac4333u, 5u, 0xff941fa7e9ull, 0x0ull);
    c->eip = 0xac4333u; recomp_jump(c, 0x4062dfu); return;  /* 00ac4333 JMP 0x4062df */
}
void fn_00ac4344(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4344u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac4344 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4347u, 5u, 0xff941f93e9ull, 0x0ull);
    c->eip = 0xac4347u; recomp_jump(c, 0x4062dfu); return;  /* 00ac4347 JMP 0x4062df */
}
void fn_00ac434c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac434cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac434c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac434fu, 5u, 0xff941f8be9ull, 0x0ull);
    c->eip = 0xac434fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac434f JMP 0x4062df */
}
void fn_00ac4354(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4354u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac4354 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac4357u, 5u, 0xff941f83e9ull, 0x0ull);
    c->eip = 0xac4357u; recomp_jump(c, 0x4062dfu); return;  /* 00ac4357 JMP 0x4062df */
}
void fn_00ac435c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac435cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac435c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac435fu, 5u, 0xff941f7be9ull, 0x0ull);
    c->eip = 0xac435fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac435f JMP 0x4062df */
}
void fn_00ac4364(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4364u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac4364 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac4367u, 5u, 0xff941f73e9ull, 0x0ull);
    c->eip = 0xac4367u; recomp_jump(c, 0x4062dfu); return;  /* 00ac4367 JMP 0x4062df */
}
void fn_00ac436c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac436cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac436c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac436fu, 5u, 0xff941f6be9ull, 0x0ull);
    c->eip = 0xac436fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac436f JMP 0x4062df */
}
void fn_00ac4380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4380u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac4380 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4383u, 5u, 0xff941f57e9ull, 0x0ull);
    c->eip = 0xac4383u; recomp_jump(c, 0x4062dfu); return;  /* 00ac4383 JMP 0x4062df */
}
void fn_00ac4394(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4394u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac4394 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac4397u, 5u, 0xffd811cfe9ull, 0x0ull);
    c->eip = 0xac4397u; recomp_jump(c, 0x84556bu); return;  /* 00ac4397 JMP 0x84556b */
}
void fn_00ac439c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac439cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac439c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac439fu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ac439f ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ac43a2u, 5u, 0xfff1a091e9ull, 0x0ull);
    c->eip = 0xac43a2u; recomp_jump(c, 0x9de438u); return;  /* 00ac43a2 JMP 0x9de438 */
}
void fn_00ac43a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac43a7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac43a7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac43aau, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ac43aa ADD ECX,0x6c */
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
    s3_instruction(c, 0x00ac43adu, 5u, 0xffd811b1e9ull, 0x0ull);
    c->eip = 0xac43adu; recomp_jump(c, 0x845563u); return;  /* 00ac43ad JMP 0x845563 */
}
void fn_00ac43b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac43b2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac43b2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac43b5u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ac43b5 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00ac43b8u, 5u, 0xffd811aee9ull, 0x0ull);
    c->eip = 0xac43b8u; recomp_jump(c, 0x84556bu); return;  /* 00ac43b8 JMP 0x84556b */
}
void fn_00ac43bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac43bdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac43bd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac43c0u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00ac43c0 ADD ECX,0x74 */
        uint32_t a_ = c->r[1], b_ = 0x74u;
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
    s3_instruction(c, 0x00ac43c3u, 5u, 0xffd811dae9ull, 0x0ull);
    c->eip = 0xac43c3u; recomp_jump(c, 0x8455a2u); return;  /* 00ac43c3 JMP 0x8455a2 */
}
void fn_00ac43c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac43c8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac43c8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac43cbu, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00ac43cb ADD ECX,0x7c */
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
    s3_instruction(c, 0x00ac43ceu, 5u, 0xff964127e9ull, 0x0ull);
    c->eip = 0xac43ceu; recomp_jump(c, 0x4284fau); return;  /* 00ac43ce JMP 0x4284fa */
}
void fn_00ac43d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac43d3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac43d3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac43d6u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00ac43d6 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00ac43dcu, 5u, 0xff964119e9ull, 0x0ull);
    c->eip = 0xac43dcu; recomp_jump(c, 0x4284fau); return;  /* 00ac43dc JMP 0x4284fa */
}
void fn_00ac43e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac43e1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac43e1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac43e4u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00ac43e4 ADD ECX,0x8c */
        uint32_t a_ = c->r[1], b_ = 0x8cu;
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
    s3_instruction(c, 0x00ac43eau, 5u, 0xff96410be9ull, 0x0ull);
    c->eip = 0xac43eau; recomp_jump(c, 0x4284fau); return;  /* 00ac43ea JMP 0x4284fa */
}
void fn_00ac43ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac43efu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac43ef MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac43f2u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00ac43f2 ADD ECX,0x94 */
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
    s3_instruction(c, 0x00ac43f8u, 5u, 0xff964195e9ull, 0x0ull);
    c->eip = 0xac43f8u; recomp_jump(c, 0x428592u); return;  /* 00ac43f8 JMP 0x428592 */
}
void fn_00ac43fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac43fdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac43fd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4400u, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00ac4400 ADD ECX,0xa4 */
        uint32_t a_ = c->r[1], b_ = 0xa4u;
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
    s3_instruction(c, 0x00ac4406u, 5u, 0xff93e223e9ull, 0x0ull);
    c->eip = 0xac4406u; recomp_jump(c, 0x40262eu); return;  /* 00ac4406 JMP 0x40262e */
}
void fn_00ac440b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac440bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac440b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac440eu, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00ac440e ADD ECX,0xa8 */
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
    s3_instruction(c, 0x00ac4414u, 5u, 0xff9501ade9ull, 0x0ull);
    c->eip = 0xac4414u; recomp_jump(c, 0x4145c6u); return;  /* 00ac4414 JMP 0x4145c6 */
}
void fn_00ac4419(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4419u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4419 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac441cu, 6u, 0xacc181ull, 0x0ull);
    {   /* 00ac441c ADD ECX,0xac */
        uint32_t a_ = c->r[1], b_ = 0xacu;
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
    s3_instruction(c, 0x00ac4422u, 5u, 0xff95019fe9ull, 0x0ull);
    c->eip = 0xac4422u; recomp_jump(c, 0x4145c6u); return;  /* 00ac4422 JMP 0x4145c6 */
}
void fn_00ac4427(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4427u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4427 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac442au, 6u, 0xb0c181ull, 0x0ull);
    {   /* 00ac442a ADD ECX,0xb0 */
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
    s3_instruction(c, 0x00ac4430u, 5u, 0xff950134e9ull, 0x0ull);
    c->eip = 0xac4430u; recomp_jump(c, 0x414569u); return;  /* 00ac4430 JMP 0x414569 */
}
void fn_00ac4435(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4435u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4435 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4438u, 6u, 0xb4c181ull, 0x0ull);
    {   /* 00ac4438 ADD ECX,0xb4 */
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
    s3_instruction(c, 0x00ac443eu, 5u, 0xff964055e9ull, 0x0ull);
    c->eip = 0xac443eu; recomp_jump(c, 0x428498u); return;  /* 00ac443e JMP 0x428498 */
}
void fn_00ac4443(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4443u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4443 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4446u, 6u, 0xb8c181ull, 0x0ull);
    {   /* 00ac4446 ADD ECX,0xb8 */
        uint32_t a_ = c->r[1], b_ = 0xb8u;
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
    s3_instruction(c, 0x00ac444cu, 5u, 0xff964047e9ull, 0x0ull);
    c->eip = 0xac444cu; recomp_jump(c, 0x428498u); return;  /* 00ac444c JMP 0x428498 */
}
void fn_00ac4451(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4451u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4451 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4454u, 6u, 0xc0c181ull, 0x0ull);
    {   /* 00ac4454 ADD ECX,0xc0 */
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
    s3_instruction(c, 0x00ac445au, 5u, 0xff950167e9ull, 0x0ull);
    c->eip = 0xac445au; recomp_jump(c, 0x4145c6u); return;  /* 00ac445a JMP 0x4145c6 */
}
void fn_00ac445f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac445fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac445f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4462u, 6u, 0xc4c181ull, 0x0ull);
    {   /* 00ac4462 ADD ECX,0xc4 */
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
    s3_instruction(c, 0x00ac4468u, 5u, 0xffe22736e9ull, 0x0ull);
    c->eip = 0xac4468u; recomp_jump(c, 0x8e6ba3u); return;  /* 00ac4468 JMP 0x8e6ba3 */
}
void fn_00ac4478(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4478u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4478 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac447bu, 5u, 0xfff19fb8e9ull, 0x0ull);
    c->eip = 0xac447bu; recomp_jump(c, 0x9de438u); return;  /* 00ac447b JMP 0x9de438 */
}
void fn_00ac4480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4480u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4480 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4483u, 3u, 0x8e983ull, 0x0ull);
    {   /* 00ac4483 SUB ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00ac4486u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4486 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4489u, 3u, 0x64c083ull, 0x0ull);
    {   /* 00ac4489 ADD EAX,0x64 */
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
    s3_instruction(c, 0x00ac448cu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ac448c NEG ECX */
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
    s3_instruction(c, 0x00ac448eu, 2u, 0xc91bull, 0x0ull);
    {   /* 00ac448e SBB ECX,ECX */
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
    s3_instruction(c, 0x00ac4490u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ac4490 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac4492u, 5u, 0xffd810cce9ull, 0x0ull);
    c->eip = 0xac4492u; recomp_jump(c, 0x845563u); return;  /* 00ac4492 JMP 0x845563 */
}
void fn_00ac4497(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4497u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4497 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac449au, 3u, 0x64c183ull, 0x0ull);
    {   /* 00ac449a ADD ECX,0x64 */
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
    s3_instruction(c, 0x00ac449du, 5u, 0xffd810c9e9ull, 0x0ull);
    c->eip = 0xac449du; recomp_jump(c, 0x84556bu); return;  /* 00ac449d JMP 0x84556b */
}
void fn_00ac44a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac44a2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac44a2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac44a5u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ac44a5 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00ac44a8u, 5u, 0xffd810f5e9ull, 0x0ull);
    c->eip = 0xac44a8u; recomp_jump(c, 0x8455a2u); return;  /* 00ac44a8 JMP 0x8455a2 */
}
void fn_00ac44ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac44adu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac44ad MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac44b0u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00ac44b0 ADD ECX,0x74 */
        uint32_t a_ = c->r[1], b_ = 0x74u;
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
    s3_instruction(c, 0x00ac44b3u, 5u, 0xff964042e9ull, 0x0ull);
    c->eip = 0xac44b3u; recomp_jump(c, 0x4284fau); return;  /* 00ac44b3 JMP 0x4284fa */
}
void fn_00ac44b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac44b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac44b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac44bbu, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00ac44bb ADD ECX,0x7c */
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
    s3_instruction(c, 0x00ac44beu, 5u, 0xff964037e9ull, 0x0ull);
    c->eip = 0xac44beu; recomp_jump(c, 0x4284fau); return;  /* 00ac44be JMP 0x4284fa */
}
void fn_00ac44c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac44c3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac44c3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac44c6u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00ac44c6 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00ac44ccu, 5u, 0xff964029e9ull, 0x0ull);
    c->eip = 0xac44ccu; recomp_jump(c, 0x4284fau); return;  /* 00ac44cc JMP 0x4284fa */
}
void fn_00ac44d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac44d1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac44d1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac44d4u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00ac44d4 ADD ECX,0x8c */
        uint32_t a_ = c->r[1], b_ = 0x8cu;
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
    s3_instruction(c, 0x00ac44dau, 5u, 0xff9640b3e9ull, 0x0ull);
    c->eip = 0xac44dau; recomp_jump(c, 0x428592u); return;  /* 00ac44da JMP 0x428592 */
}
void fn_00ac44df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac44dfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac44df MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac44e2u, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00ac44e2 ADD ECX,0x9c */
        uint32_t a_ = c->r[1], b_ = 0x9cu;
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
    s3_instruction(c, 0x00ac44e8u, 5u, 0xff93e141e9ull, 0x0ull);
    c->eip = 0xac44e8u; recomp_jump(c, 0x40262eu); return;  /* 00ac44e8 JMP 0x40262e */
}
void fn_00ac44ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac44edu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac44ed MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac44f0u, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00ac44f0 ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00ac44f6u, 5u, 0xff9500cbe9ull, 0x0ull);
    c->eip = 0xac44f6u; recomp_jump(c, 0x4145c6u); return;  /* 00ac44f6 JMP 0x4145c6 */
}
void fn_00ac44fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac44fbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac44fb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac44feu, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00ac44fe ADD ECX,0xa4 */
        uint32_t a_ = c->r[1], b_ = 0xa4u;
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
    s3_instruction(c, 0x00ac4504u, 5u, 0xff9500bde9ull, 0x0ull);
    c->eip = 0xac4504u; recomp_jump(c, 0x4145c6u); return;  /* 00ac4504 JMP 0x4145c6 */
}
void fn_00ac4509(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4509u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4509 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac450cu, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00ac450c ADD ECX,0xa8 */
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
    s3_instruction(c, 0x00ac4512u, 5u, 0xff950052e9ull, 0x0ull);
    c->eip = 0xac4512u; recomp_jump(c, 0x414569u); return;  /* 00ac4512 JMP 0x414569 */
}
void fn_00ac4517(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4517u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4517 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac451au, 6u, 0xacc181ull, 0x0ull);
    {   /* 00ac451a ADD ECX,0xac */
        uint32_t a_ = c->r[1], b_ = 0xacu;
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
    s3_instruction(c, 0x00ac4520u, 5u, 0xff963f73e9ull, 0x0ull);
    c->eip = 0xac4520u; recomp_jump(c, 0x428498u); return;  /* 00ac4520 JMP 0x428498 */
}
void fn_00ac4525(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4525u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4525 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4528u, 6u, 0xb0c181ull, 0x0ull);
    {   /* 00ac4528 ADD ECX,0xb0 */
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
    s3_instruction(c, 0x00ac452eu, 5u, 0xff963f65e9ull, 0x0ull);
    c->eip = 0xac452eu; recomp_jump(c, 0x428498u); return;  /* 00ac452e JMP 0x428498 */
}
void fn_00ac4533(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4533u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac4533 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4536u, 6u, 0xb8c181ull, 0x0ull);
    {   /* 00ac4536 ADD ECX,0xb8 */
        uint32_t a_ = c->r[1], b_ = 0xb8u;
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
    s3_instruction(c, 0x00ac453cu, 5u, 0xff950085e9ull, 0x0ull);
    c->eip = 0xac453cu; recomp_jump(c, 0x4145c6u); return;  /* 00ac453c JMP 0x4145c6 */
}
void fn_00ac454c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac454cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ac454c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ac454fu, 5u, 0xff93f3cfe9ull, 0x0ull);
    c->eip = 0xac454fu; recomp_jump(c, 0x403923u); return;  /* 00ac454f JMP 0x403923 */
}
void fn_00ac4554(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4554u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ac4554 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac4557u, 5u, 0xff93f3c7e9ull, 0x0ull);
    c->eip = 0xac4557u; recomp_jump(c, 0x403923u); return;  /* 00ac4557 JMP 0x403923 */
}
void fn_00ac455c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac455cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac455c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac455fu, 5u, 0xff93ee30e9ull, 0x0ull);
    c->eip = 0xac455fu; recomp_jump(c, 0x403394u); return;  /* 00ac455f JMP 0x403394 */
}
void fn_00ac4564(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4564u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ac4564 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ac4567u, 5u, 0xff93f3b7e9ull, 0x0ull);
    c->eip = 0xac4567u; recomp_jump(c, 0x403923u); return;  /* 00ac4567 JMP 0x403923 */
}
void fn_00ac456c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac456cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ac456c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac456fu, 5u, 0xff93f3afe9ull, 0x0ull);
    c->eip = 0xac456fu; recomp_jump(c, 0x403923u); return;  /* 00ac456f JMP 0x403923 */
}
void fn_00ac4574(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4574u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ac4574 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ac4577u, 5u, 0xff93f3a7e9ull, 0x0ull);
    c->eip = 0xac4577u; recomp_jump(c, 0x403923u); return;  /* 00ac4577 JMP 0x403923 */
}
void fn_00ac457c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac457cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac457c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac457fu, 5u, 0xff93ee10e9ull, 0x0ull);
    c->eip = 0xac457fu; recomp_jump(c, 0x403394u); return;  /* 00ac457f JMP 0x403394 */
}
void fn_00ac4584(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4584u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ac4584 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ac4587u, 5u, 0xff93f397e9ull, 0x0ull);
    c->eip = 0xac4587u; recomp_jump(c, 0x403923u); return;  /* 00ac4587 JMP 0x403923 */
}
void fn_00ac458c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac458cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac458c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac458fu, 5u, 0xff93e0cae9ull, 0x0ull);
    c->eip = 0xac458fu; recomp_jump(c, 0x40265eu); return;  /* 00ac458f JMP 0x40265e */
}
void fn_00ac4594(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac4594u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac4594 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac4597u, 5u, 0xff93e0c2e9ull, 0x0ull);
    c->eip = 0xac4597u; recomp_jump(c, 0x40265eu); return;  /* 00ac4597 JMP 0x40265e */
}
