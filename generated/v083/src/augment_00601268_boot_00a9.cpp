#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a9234e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9234eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9234e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a92351u, 5u, 0xff973f89e9ull, 0x0ull);
    c->eip = 0xa92351u; recomp_jump(c, 0x4062dfu); return;  /* 00a92351 JMP 0x4062df */
}
void fn_00a9239a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9239au, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00a9239a LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00a923a0u, 5u, 0xff9702b9e9ull, 0x0ull);
    c->eip = 0xa923a0u; recomp_jump(c, 0x40265eu); return;  /* 00a923a0 JMP 0x40265e */
}
void fn_00a92468(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92468u, 3u, 0xc875ffull, 0x0ull);
    {   /* 00a92468 PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9246bu, 5u, 0xff9701a2e8ull, 0x0ull);
    {   /* 00a9246b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa92470u);
        CALL_FN(00402612);
    }
    s3_verify_return(c, 0x00a92470u);
    s3_instruction(c, 0x00a92470u, 1u, 0x59ull, 0x0ull);
    {   /* 00a92470 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a92471u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a92471 RET */
}
void fn_00a925d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a925d8u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a925d8 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a925dbu, 5u, 0xff971343e9ull, 0x0ull);
    c->eip = 0xa925dbu; recomp_jump(c, 0x403923u); return;  /* 00a925db JMP 0x403923 */
}
void fn_00a926cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a926cbu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a926cb LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a926ceu, 5u, 0xff96ff5be9ull, 0x0ull);
    c->eip = 0xa926ceu; recomp_jump(c, 0x40262eu); return;  /* 00a926ce JMP 0x40262e */
}
void fn_00a92888(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92888u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a92888 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9288bu, 5u, 0xff96fdcee9ull, 0x0ull);
    c->eip = 0xa9288bu; recomp_jump(c, 0x40265eu); return;  /* 00a9288b JMP 0x40265e */
}
void fn_00a92934(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92934u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a92934 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a92937u, 5u, 0xff970fe7e9ull, 0x0ull);
    c->eip = 0xa92937u; recomp_jump(c, 0x403923u); return;  /* 00a92937 JMP 0x403923 */
}
void fn_00a92954(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92954u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a92954 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a92957u, 5u, 0xff970fc7e9ull, 0x0ull);
    c->eip = 0xa92957u; recomp_jump(c, 0x403923u); return;  /* 00a92957 JMP 0x403923 */
}
void fn_00a9298c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9298cu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a9298c LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a9298fu, 5u, 0xff970f8fe9ull, 0x0ull);
    c->eip = 0xa9298fu; recomp_jump(c, 0x403923u); return;  /* 00a9298f JMP 0x403923 */
}
void fn_00a92a0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92a0fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a92a0f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a92a12u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a92a12 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a92a15u, 5u, 0xff981b23e9ull, 0x0ull);
    c->eip = 0xa92a15u; recomp_jump(c, 0x41453du); return;  /* 00a92a15 JMP 0x41453d */
}
void fn_00a92a38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92a38u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a92a38 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a92a3bu, 5u, 0xff981afde9ull, 0x0ull);
    c->eip = 0xa92a3bu; recomp_jump(c, 0x41453du); return;  /* 00a92a3b JMP 0x41453d */
}
void fn_00a92ae6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92ae6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a92ae6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a92ae9u, 5u, 0xff9708a6e9ull, 0x0ull);
    c->eip = 0xa92ae9u; recomp_jump(c, 0x403394u); return;  /* 00a92ae9 JMP 0x403394 */
}
void fn_00a92b09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92b09u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00a92b09 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00a92b0fu, 5u, 0xff970e0fe9ull, 0x0ull);
    c->eip = 0xa92b0fu; recomp_jump(c, 0x403923u); return;  /* 00a92b0f JMP 0x403923 */
}
void fn_00a92b2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92b2au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a92b2a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a92b2du, 5u, 0xff970862e9ull, 0x0ull);
    c->eip = 0xa92b2du; recomp_jump(c, 0x403394u); return;  /* 00a92b2d JMP 0x403394 */
}
void fn_00a92b3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92b3du, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00a92b3d LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a92b43u, 5u, 0xff96fad9e9ull, 0x0ull);
    c->eip = 0xa92b43u; recomp_jump(c, 0x402621u); return;  /* 00a92b43 JMP 0x402621 */
}
void fn_00a92b98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92b98u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a92b98 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a92b9bu, 5u, 0xff970d83e9ull, 0x0ull);
    c->eip = 0xa92b9bu; recomp_jump(c, 0x403923u); return;  /* 00a92b9b JMP 0x403923 */
}
void fn_00a92bb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92bb8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a92bb8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a92bbbu, 5u, 0xff970d63e9ull, 0x0ull);
    c->eip = 0xa92bbbu; recomp_jump(c, 0x403923u); return;  /* 00a92bbb JMP 0x403923 */
}
void fn_00a92d20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92d20u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a92d20 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a92d23u, 5u, 0xffb34c4de9ull, 0x0ull);
    TAIL_FN(005c7975); return;  /* 00a92d23 JMP 0x5c7975 */
}
void fn_00a92db4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92db4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a92db4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a92db7u, 5u, 0xff96f8a2e9ull, 0x0ull);
    c->eip = 0xa92db7u; recomp_jump(c, 0x40265eu); return;  /* 00a92db7 JMP 0x40265e */
}
void fn_00a92f9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92f9cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a92f9c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a92f9fu, 5u, 0xffb48c86e9ull, 0x0ull);
    c->eip = 0xa92f9fu; recomp_jump(c, 0x5dbc2au); return;  /* 00a92f9f JMP 0x5dbc2a */
}
void fn_00a92fb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92fb0u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a92fb0 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a92fb3u, 5u, 0xff97096be9ull, 0x0ull);
    c->eip = 0xa92fb3u; recomp_jump(c, 0x403923u); return;  /* 00a92fb3 JMP 0x403923 */
}
void fn_00a92fb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92fb8u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a92fb8 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a92fbbu, 5u, 0xff970963e9ull, 0x0ull);
    c->eip = 0xa92fbbu; recomp_jump(c, 0x403923u); return;  /* 00a92fbb JMP 0x403923 */
}
void fn_00a92fc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92fc0u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a92fc0 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a92fc3u, 5u, 0xff9703cce9ull, 0x0ull);
    c->eip = 0xa92fc3u; recomp_jump(c, 0x403394u); return;  /* 00a92fc3 JMP 0x403394 */
}
void fn_00a92fd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92fd8u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a92fd8 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a92fdbu, 5u, 0xff9703b4e9ull, 0x0ull);
    c->eip = 0xa92fdbu; recomp_jump(c, 0x403394u); return;  /* 00a92fdb JMP 0x403394 */
}
void fn_00a9311e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9311eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a9311e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93121u, 5u, 0xff97026ee9ull, 0x0ull);
    c->eip = 0xa93121u; recomp_jump(c, 0x403394u); return;  /* 00a93121 JMP 0x403394 */
}
