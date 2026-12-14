#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a984e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a984e4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a984e4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a984e7u, 5u, 0xff96b437e9ull, 0x0ull);
    c->eip = 0xa984e7u; recomp_jump(c, 0x403923u); return;  /* 00a984e7 JMP 0x403923 */
}
void fn_00a984ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a984ecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a984ec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a984efu, 5u, 0xff96aea0e9ull, 0x0ull);
    c->eip = 0xa984efu; recomp_jump(c, 0x403394u); return;  /* 00a984ef JMP 0x403394 */
}
void fn_00a984f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a984f4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a984f4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a984f7u, 5u, 0xff96b427e9ull, 0x0ull);
    c->eip = 0xa984f7u; recomp_jump(c, 0x403923u); return;  /* 00a984f7 JMP 0x403923 */
}
void fn_00a984fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a984fcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a984fc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a984ffu, 5u, 0xff96ae90e9ull, 0x0ull);
    c->eip = 0xa984ffu; recomp_jump(c, 0x403394u); return;  /* 00a984ff JMP 0x403394 */
}
void fn_00a98504(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98504u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a98504 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a98507u, 5u, 0xff96b417e9ull, 0x0ull);
    c->eip = 0xa98507u; recomp_jump(c, 0x403923u); return;  /* 00a98507 JMP 0x403923 */
}
void fn_00a9850c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9850cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9850c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9850fu, 5u, 0xff96b40fe9ull, 0x0ull);
    c->eip = 0xa9850fu; recomp_jump(c, 0x403923u); return;  /* 00a9850f JMP 0x403923 */
}
void fn_00a98514(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98514u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a98514 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a98517u, 5u, 0xff96b407e9ull, 0x0ull);
    c->eip = 0xa98517u; recomp_jump(c, 0x403923u); return;  /* 00a98517 JMP 0x403923 */
}
void fn_00a9851c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9851cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9851c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9851fu, 5u, 0xff96ae70e9ull, 0x0ull);
    c->eip = 0xa9851fu; recomp_jump(c, 0x403394u); return;  /* 00a9851f JMP 0x403394 */
}
void fn_00a98524(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98524u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a98524 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a98527u, 5u, 0xff96b3f7e9ull, 0x0ull);
    c->eip = 0xa98527u; recomp_jump(c, 0x403923u); return;  /* 00a98527 JMP 0x403923 */
}
void fn_00a9852c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9852cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9852c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9852fu, 5u, 0xff96ae60e9ull, 0x0ull);
    c->eip = 0xa9852fu; recomp_jump(c, 0x403394u); return;  /* 00a9852f JMP 0x403394 */
}
void fn_00a98534(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98534u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a98534 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a98537u, 5u, 0xff96b3e7e9ull, 0x0ull);
    c->eip = 0xa98537u; recomp_jump(c, 0x403923u); return;  /* 00a98537 JMP 0x403923 */
}
void fn_00a9853c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9853cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9853c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9853fu, 5u, 0xff96b3dfe9ull, 0x0ull);
    c->eip = 0xa9853fu; recomp_jump(c, 0x403923u); return;  /* 00a9853f JMP 0x403923 */
}
void fn_00a98544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98544u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a98544 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a98547u, 5u, 0xff96b3d7e9ull, 0x0ull);
    c->eip = 0xa98547u; recomp_jump(c, 0x403923u); return;  /* 00a98547 JMP 0x403923 */
}
void fn_00a9854c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9854cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9854c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9854fu, 5u, 0xff96ae40e9ull, 0x0ull);
    c->eip = 0xa9854fu; recomp_jump(c, 0x403394u); return;  /* 00a9854f JMP 0x403394 */
}
void fn_00a98554(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98554u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a98554 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a98557u, 5u, 0xff96b3c7e9ull, 0x0ull);
    c->eip = 0xa98557u; recomp_jump(c, 0x403923u); return;  /* 00a98557 JMP 0x403923 */
}
void fn_00a9855c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9855cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9855c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9855fu, 5u, 0xff96b3bfe9ull, 0x0ull);
    c->eip = 0xa9855fu; recomp_jump(c, 0x403923u); return;  /* 00a9855f JMP 0x403923 */
}
void fn_00a98564(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98564u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a98564 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a98567u, 5u, 0xff96ae28e9ull, 0x0ull);
    c->eip = 0xa98567u; recomp_jump(c, 0x403394u); return;  /* 00a98567 JMP 0x403394 */
}
void fn_00a9856c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9856cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9856c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9856fu, 5u, 0xff96b3afe9ull, 0x0ull);
    c->eip = 0xa9856fu; recomp_jump(c, 0x403923u); return;  /* 00a9856f JMP 0x403923 */
}
void fn_00a98574(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98574u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a98574 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a98577u, 5u, 0xff96b3a7e9ull, 0x0ull);
    c->eip = 0xa98577u; recomp_jump(c, 0x403923u); return;  /* 00a98577 JMP 0x403923 */
}
void fn_00a9857c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9857cu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a9857c MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a9857fu, 5u, 0xff96ae10e9ull, 0x0ull);
    c->eip = 0xa9857fu; recomp_jump(c, 0x403394u); return;  /* 00a9857f JMP 0x403394 */
}
void fn_00a98584(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98584u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a98584 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a98587u, 5u, 0xff96b397e9ull, 0x0ull);
    c->eip = 0xa98587u; recomp_jump(c, 0x403923u); return;  /* 00a98587 JMP 0x403923 */
}
void fn_00a9858c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9858cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9858c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9858fu, 5u, 0xff96b38fe9ull, 0x0ull);
    c->eip = 0xa9858fu; recomp_jump(c, 0x403923u); return;  /* 00a9858f JMP 0x403923 */
}
void fn_00a98594(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98594u, 3u, 0xac458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffacu));  /* 00a98594 MOV EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a98597u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a98597 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9859au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a9859a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9859cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a985aa; }  /* 00a9859c JE 0xa985aa */
    s3_instruction(c, 0x00a985a2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a985a2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a985a5u, 5u, 0xff97c01ce9ull, 0x0ull);
    c->eip = 0xa985a5u; recomp_jump(c, 0x4145c6u); return;  /* 00a985a5 JMP 0x4145c6 */
L_00a985aa: ;
    s3_instruction(c, 0x00a985aau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a985aa RET */
}
void fn_00a985b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a985b8u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a985b8 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a985bbu, 5u, 0xff96b363e9ull, 0x0ull);
    c->eip = 0xa985bbu; recomp_jump(c, 0x403923u); return;  /* 00a985bb JMP 0x403923 */
}
void fn_00a985c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a985c0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a985c0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a985c3u, 5u, 0xff97bfa1e9ull, 0x0ull);
    c->eip = 0xa985c3u; recomp_jump(c, 0x414569u); return;  /* 00a985c3 JMP 0x414569 */
}
void fn_00a985c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a985c8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a985c8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a985cbu, 5u, 0xff96b353e9ull, 0x0ull);
    c->eip = 0xa985cbu; recomp_jump(c, 0x403923u); return;  /* 00a985cb JMP 0x403923 */
}
void fn_00a985d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a985d0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a985d0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a985d3u, 5u, 0xff96b34be9ull, 0x0ull);
    c->eip = 0xa985d3u; recomp_jump(c, 0x403923u); return;  /* 00a985d3 JMP 0x403923 */
}
void fn_00a985d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a985d8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a985d8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a985dbu, 5u, 0xff98feb8e9ull, 0x0ull);
    c->eip = 0xa985dbu; recomp_jump(c, 0x428498u); return;  /* 00a985db JMP 0x428498 */
}
void fn_00a985e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a985e0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a985e0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a985e3u, 5u, 0xff96adace9ull, 0x0ull);
    c->eip = 0xa985e3u; recomp_jump(c, 0x403394u); return;  /* 00a985e3 JMP 0x403394 */
}
void fn_00a985e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a985e8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a985e8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a985ebu, 5u, 0xff96b333e9ull, 0x0ull);
    c->eip = 0xa985ebu; recomp_jump(c, 0x403923u); return;  /* 00a985eb JMP 0x403923 */
}
void fn_00a985f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a985f0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a985f0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a985f3u, 5u, 0xff96b32be9ull, 0x0ull);
    c->eip = 0xa985f3u; recomp_jump(c, 0x403923u); return;  /* 00a985f3 JMP 0x403923 */
}
void fn_00a98604(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98604u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98604 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98607u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a98607 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a9860au, 5u, 0xffa872e2e9ull, 0x0ull);
    c->eip = 0xa9860au; recomp_jump(c, 0x51f8f1u); return;  /* 00a9860a JMP 0x51f8f1 */
}
void fn_00a9860f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9860fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9860f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98612u, 6u, 0xd4c181ull, 0x0ull);
    {   /* 00a98612 ADD ECX,0xd4 */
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
    s3_instruction(c, 0x00a98618u, 5u, 0xffb72a26e9ull, 0x0ull);
    c->eip = 0xa98618u; recomp_jump(c, 0x60b043u); return;  /* 00a98618 JMP 0x60b043 */
}
void fn_00a9861d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9861du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9861d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98620u, 6u, 0xe0c181ull, 0x0ull);
    {   /* 00a98620 ADD ECX,0xe0 */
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
    s3_instruction(c, 0x00a98626u, 5u, 0xff97bf9be9ull, 0x0ull);
    c->eip = 0xa98626u; recomp_jump(c, 0x4145c6u); return;  /* 00a98626 JMP 0x4145c6 */
}
void fn_00a9862b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9862bu, 5u, 0x4145c668ull, 0x0ull);
    {   /* 00a9862b PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98630u, 2u, 0x26aull, 0x0ull);
    {   /* 00a98630 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98632u, 2u, 0x46aull, 0x0ull);
    {   /* 00a98632 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98634u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98634 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98637u, 5u, 0xe805ull, 0x0ull);
    {   /* 00a98637 ADD EAX,0xe8 */
        uint32_t a_ = c->r[0], b_ = 0xe8u;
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
    s3_instruction(c, 0x00a9863cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a9863c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9863du, 5u, 0xfffc8a56e8ull, 0x0ull);
    {   /* 00a9863d CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa98642u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a98642u);
    s3_instruction(c, 0x00a98642u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a98642 RET */
}
void fn_00a98650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98650u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98650 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98653u, 5u, 0xffa87299e9ull, 0x0ull);
    c->eip = 0xa98653u; recomp_jump(c, 0x51f8f1u); return;  /* 00a98653 JMP 0x51f8f1 */
}
void fn_00a98658(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98658u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98658 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9865bu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00a9865b SUB ECX,0x8 */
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
    s3_instruction(c, 0x00a9865eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9865e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98661u, 5u, 0xcc05ull, 0x0ull);
    {   /* 00a98661 ADD EAX,0xcc */
        uint32_t a_ = c->r[0], b_ = 0xccu;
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
    s3_instruction(c, 0x00a98666u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a98666 NEG ECX */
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
    s3_instruction(c, 0x00a98668u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a98668 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a9866au, 2u, 0xc823ull, 0x0ull);
    {   /* 00a9866a AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9866cu, 5u, 0xffb729d2e9ull, 0x0ull);
    c->eip = 0xa9866cu; recomp_jump(c, 0x60b043u); return;  /* 00a9866c JMP 0x60b043 */
}
void fn_00a98671(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98671u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98671 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98674u, 6u, 0xd8c181ull, 0x0ull);
    {   /* 00a98674 ADD ECX,0xd8 */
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
    s3_instruction(c, 0x00a9867au, 5u, 0xff97bf47e9ull, 0x0ull);
    c->eip = 0xa9867au; recomp_jump(c, 0x4145c6u); return;  /* 00a9867a JMP 0x4145c6 */
}
void fn_00a9868c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9868cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9868c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9868fu, 5u, 0xff97bed5e9ull, 0x0ull);
    c->eip = 0xa9868fu; recomp_jump(c, 0x414569u); return;  /* 00a9868f JMP 0x414569 */
}
void fn_00a98694(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98694u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a98694 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a98697u, 5u, 0xff969fc2e9ull, 0x0ull);
    c->eip = 0xa98697u; recomp_jump(c, 0x40265eu); return;  /* 00a98697 JMP 0x40265e */
}
void fn_00a9869c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9869cu, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00a9869c LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00a986a2u, 5u, 0xff96b27ce9ull, 0x0ull);
    c->eip = 0xa986a2u; recomp_jump(c, 0x403923u); return;  /* 00a986a2 JMP 0x403923 */
}
void fn_00a986a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a986a7u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00a986a7 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00a986adu, 5u, 0xff96b271e9ull, 0x0ull);
    c->eip = 0xa986adu; recomp_jump(c, 0x403923u); return;  /* 00a986ad JMP 0x403923 */
}
void fn_00a986b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a986b2u, 3u, 0xa84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa8u));  /* 00a986b2 MOV ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a986b5u, 5u, 0xff96acdae9ull, 0x0ull);
    c->eip = 0xa986b5u; recomp_jump(c, 0x403394u); return;  /* 00a986b5 JMP 0x403394 */
}
void fn_00a986ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a986bau, 6u, 0xffffff048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 00a986ba LEA ECX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x00a986c0u, 5u, 0xff96b25ee9ull, 0x0ull);
    c->eip = 0xa986c0u; recomp_jump(c, 0x403923u); return;  /* 00a986c0 JMP 0x403923 */
}
void fn_00a986c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a986c5u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a986c5 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a986cbu, 5u, 0xff97be99e9ull, 0x0ull);
    c->eip = 0xa986cbu; recomp_jump(c, 0x414569u); return;  /* 00a986cb JMP 0x414569 */
}
void fn_00a986d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a986d0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a986d0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a986d3u, 5u, 0xff96b24be9ull, 0x0ull);
    c->eip = 0xa986d3u; recomp_jump(c, 0x403923u); return;  /* 00a986d3 JMP 0x403923 */
}
void fn_00a986d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a986d8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a986d8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a986dbu, 5u, 0xff98fdb8e9ull, 0x0ull);
    c->eip = 0xa986dbu; recomp_jump(c, 0x428498u); return;  /* 00a986db JMP 0x428498 */
}
void fn_00a986e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a986e0u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a986e0 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a986e3u, 5u, 0xff96dbf7e9ull, 0x0ull);
    c->eip = 0xa986e3u; recomp_jump(c, 0x4062dfu); return;  /* 00a986e3 JMP 0x4062df */
}
void fn_00a986e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a986e8u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a986e8 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a986ebu, 5u, 0xff96b233e9ull, 0x0ull);
    c->eip = 0xa986ebu; recomp_jump(c, 0x403923u); return;  /* 00a986eb JMP 0x403923 */
}
void fn_00a986f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a986f0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a986f0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a986f3u, 5u, 0xff96b22be9ull, 0x0ull);
    c->eip = 0xa986f3u; recomp_jump(c, 0x403923u); return;  /* 00a986f3 JMP 0x403923 */
}
void fn_00a986f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a986f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a986f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a986fbu, 5u, 0xff96ac94e9ull, 0x0ull);
    c->eip = 0xa986fbu; recomp_jump(c, 0x403394u); return;  /* 00a986fb JMP 0x403394 */
}
void fn_00a98700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98700u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a98700 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a98703u, 5u, 0xff96b21be9ull, 0x0ull);
    c->eip = 0xa98703u; recomp_jump(c, 0x403923u); return;  /* 00a98703 JMP 0x403923 */
}
void fn_00a98708(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98708u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a98708 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9870bu, 5u, 0xff96b213e9ull, 0x0ull);
    c->eip = 0xa9870bu; recomp_jump(c, 0x403923u); return;  /* 00a9870b JMP 0x403923 */
}
void fn_00a98710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98710u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98710 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98713u, 5u, 0xff96ac7ce9ull, 0x0ull);
    c->eip = 0xa98713u; recomp_jump(c, 0x403394u); return;  /* 00a98713 JMP 0x403394 */
}
void fn_00a98718(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98718u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a98718 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9871bu, 5u, 0xff96b203e9ull, 0x0ull);
    c->eip = 0xa9871bu; recomp_jump(c, 0x403923u); return;  /* 00a9871b JMP 0x403923 */
}
void fn_00a98720(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98720u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a98720 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a98723u, 5u, 0xff96b1fbe9ull, 0x0ull);
    c->eip = 0xa98723u; recomp_jump(c, 0x403923u); return;  /* 00a98723 JMP 0x403923 */
}
void fn_00a98728(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98728u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98728 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9872bu, 5u, 0xff96ac64e9ull, 0x0ull);
    c->eip = 0xa9872bu; recomp_jump(c, 0x403394u); return;  /* 00a9872b JMP 0x403394 */
}
void fn_00a98730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98730u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a98730 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a98733u, 5u, 0xff96b1ebe9ull, 0x0ull);
    c->eip = 0xa98733u; recomp_jump(c, 0x403923u); return;  /* 00a98733 JMP 0x403923 */
}
void fn_00a98738(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98738u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a98738 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9873bu, 5u, 0xff96b1e3e9ull, 0x0ull);
    c->eip = 0xa9873bu; recomp_jump(c, 0x403923u); return;  /* 00a9873b JMP 0x403923 */
}
void fn_00a98740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98740u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98740 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98743u, 5u, 0xff96ac4ce9ull, 0x0ull);
    c->eip = 0xa98743u; recomp_jump(c, 0x403394u); return;  /* 00a98743 JMP 0x403394 */
}
void fn_00a98748(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98748u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a98748 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9874bu, 5u, 0xff96b1d3e9ull, 0x0ull);
    c->eip = 0xa9874bu; recomp_jump(c, 0x403923u); return;  /* 00a9874b JMP 0x403923 */
}
void fn_00a98750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98750u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a98750 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a98753u, 5u, 0xff96b1cbe9ull, 0x0ull);
    c->eip = 0xa98753u; recomp_jump(c, 0x403923u); return;  /* 00a98753 JMP 0x403923 */
}
void fn_00a98758(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98758u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98758 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9875bu, 5u, 0xff96ac34e9ull, 0x0ull);
    c->eip = 0xa9875bu; recomp_jump(c, 0x403394u); return;  /* 00a9875b JMP 0x403394 */
}
void fn_00a98760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98760u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a98760 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a98763u, 5u, 0xff96b1bbe9ull, 0x0ull);
    c->eip = 0xa98763u; recomp_jump(c, 0x403923u); return;  /* 00a98763 JMP 0x403923 */
}
void fn_00a98768(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98768u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a98768 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9876bu, 5u, 0xff96b1b3e9ull, 0x0ull);
    c->eip = 0xa9876bu; recomp_jump(c, 0x403923u); return;  /* 00a9876b JMP 0x403923 */
}
void fn_00a98770(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98770u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98770 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98773u, 5u, 0xff96ac1ce9ull, 0x0ull);
    c->eip = 0xa98773u; recomp_jump(c, 0x403394u); return;  /* 00a98773 JMP 0x403394 */
}
void fn_00a98778(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98778u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a98778 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9877bu, 5u, 0xff96b1a3e9ull, 0x0ull);
    c->eip = 0xa9877bu; recomp_jump(c, 0x403923u); return;  /* 00a9877b JMP 0x403923 */
}
void fn_00a98780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98780u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a98780 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a98783u, 5u, 0xff96b19be9ull, 0x0ull);
    c->eip = 0xa98783u; recomp_jump(c, 0x403923u); return;  /* 00a98783 JMP 0x403923 */
}
void fn_00a98788(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98788u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98788 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9878bu, 5u, 0xff96ac04e9ull, 0x0ull);
    c->eip = 0xa9878bu; recomp_jump(c, 0x403394u); return;  /* 00a9878b JMP 0x403394 */
}
void fn_00a98790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98790u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a98790 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a98793u, 5u, 0xff96b18be9ull, 0x0ull);
    c->eip = 0xa98793u; recomp_jump(c, 0x403923u); return;  /* 00a98793 JMP 0x403923 */
}
void fn_00a98798(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98798u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a98798 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9879bu, 5u, 0xff96b183e9ull, 0x0ull);
    c->eip = 0xa9879bu; recomp_jump(c, 0x403923u); return;  /* 00a9879b JMP 0x403923 */
}
void fn_00a987a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a987a0u, 3u, 0xa84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa8u));  /* 00a987a0 MOV ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a987a3u, 5u, 0xff96abece9ull, 0x0ull);
    c->eip = 0xa987a3u; recomp_jump(c, 0x403394u); return;  /* 00a987a3 JMP 0x403394 */
}
void fn_00a987a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a987a8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a987a8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a987abu, 5u, 0xff969eaee9ull, 0x0ull);
    c->eip = 0xa987abu; recomp_jump(c, 0x40265eu); return;  /* 00a987ab JMP 0x40265e */
}
void fn_00a987b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a987b0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a987b0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a987b3u, 5u, 0xff969ea6e9ull, 0x0ull);
    c->eip = 0xa987b3u; recomp_jump(c, 0x40265eu); return;  /* 00a987b3 JMP 0x40265e */
}
void fn_00a987b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a987b8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a987b8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a987bbu, 5u, 0xff96b163e9ull, 0x0ull);
    c->eip = 0xa987bbu; recomp_jump(c, 0x403923u); return;  /* 00a987bb JMP 0x403923 */
}
void fn_00a987c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a987c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a987c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a987c3u, 5u, 0xff96abcce9ull, 0x0ull);
    c->eip = 0xa987c3u; recomp_jump(c, 0x403394u); return;  /* 00a987c3 JMP 0x403394 */
}
void fn_00a987c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a987c8u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a987c8 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a987cbu, 5u, 0xff96b153e9ull, 0x0ull);
    c->eip = 0xa987cbu; recomp_jump(c, 0x403923u); return;  /* 00a987cb JMP 0x403923 */
}
void fn_00a987d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a987d0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a987d0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a987d3u, 5u, 0xff96b14be9ull, 0x0ull);
    c->eip = 0xa987d3u; recomp_jump(c, 0x403923u); return;  /* 00a987d3 JMP 0x403923 */
}
void fn_00a987d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a987d8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a987d8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a987dbu, 5u, 0xff96abb4e9ull, 0x0ull);
    c->eip = 0xa987dbu; recomp_jump(c, 0x403394u); return;  /* 00a987db JMP 0x403394 */
}
void fn_00a987e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a987e0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a987e0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a987e3u, 5u, 0xff96b13be9ull, 0x0ull);
    c->eip = 0xa987e3u; recomp_jump(c, 0x403923u); return;  /* 00a987e3 JMP 0x403923 */
}
void fn_00a987e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a987e8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a987e8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a987ebu, 5u, 0xff96aba4e9ull, 0x0ull);
    c->eip = 0xa987ebu; recomp_jump(c, 0x403394u); return;  /* 00a987eb JMP 0x403394 */
}
void fn_00a987f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a987f0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a987f0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a987f3u, 5u, 0xff96b12be9ull, 0x0ull);
    c->eip = 0xa987f3u; recomp_jump(c, 0x403923u); return;  /* 00a987f3 JMP 0x403923 */
}
void fn_00a987f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a987f8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a987f8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a987fbu, 5u, 0xff96b123e9ull, 0x0ull);
    c->eip = 0xa987fbu; recomp_jump(c, 0x403923u); return;  /* 00a987fb JMP 0x403923 */
}
void fn_00a98800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98800u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98800 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98803u, 5u, 0xff96ab8ce9ull, 0x0ull);
    c->eip = 0xa98803u; recomp_jump(c, 0x403394u); return;  /* 00a98803 JMP 0x403394 */
}
void fn_00a98808(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98808u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a98808 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9880bu, 5u, 0xff969e4ee9ull, 0x0ull);
    c->eip = 0xa9880bu; recomp_jump(c, 0x40265eu); return;  /* 00a9880b JMP 0x40265e */
}
void fn_00a98810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98810u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a98810 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a98816u, 5u, 0xff96b108e9ull, 0x0ull);
    c->eip = 0xa98816u; recomp_jump(c, 0x403923u); return;  /* 00a98816 JMP 0x403923 */
}
void fn_00a9881b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9881bu, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00a9881b LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00a98821u, 5u, 0xff96b0fde9ull, 0x0ull);
    c->eip = 0xa98821u; recomp_jump(c, 0x403923u); return;  /* 00a98821 JMP 0x403923 */
}
void fn_00a98826(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98826u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98826 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98829u, 5u, 0xff96ab66e9ull, 0x0ull);
    c->eip = 0xa98829u; recomp_jump(c, 0x403394u); return;  /* 00a98829 JMP 0x403394 */
}
void fn_00a9882e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9882eu, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00a9882e LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00a98834u, 5u, 0xff96b0eae9ull, 0x0ull);
    c->eip = 0xa98834u; recomp_jump(c, 0x403923u); return;  /* 00a98834 JMP 0x403923 */
}
void fn_00a98839(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98839u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a98839 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a9883cu, 5u, 0xff97bd28e9ull, 0x0ull);
    c->eip = 0xa9883cu; recomp_jump(c, 0x414569u); return;  /* 00a9883c JMP 0x414569 */
}
void fn_00a98841(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98841u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a98841 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a98844u, 5u, 0xff96b0dae9ull, 0x0ull);
    c->eip = 0xa98844u; recomp_jump(c, 0x403923u); return;  /* 00a98844 JMP 0x403923 */
}
void fn_00a98849(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98849u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a98849 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9884cu, 5u, 0xff969e0de9ull, 0x0ull);
    c->eip = 0xa9884cu; recomp_jump(c, 0x40265eu); return;  /* 00a9884c JMP 0x40265e */
}
void fn_00a98851(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98851u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a98851 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a98854u, 5u, 0xff96b0cae9ull, 0x0ull);
    c->eip = 0xa98854u; recomp_jump(c, 0x403923u); return;  /* 00a98854 JMP 0x403923 */
}
void fn_00a98859(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98859u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98859 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9885cu, 5u, 0xff96ab33e9ull, 0x0ull);
    c->eip = 0xa9885cu; recomp_jump(c, 0x403394u); return;  /* 00a9885c JMP 0x403394 */
}
void fn_00a98861(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98861u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a98861 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a98864u, 5u, 0xff96b0bae9ull, 0x0ull);
    c->eip = 0xa98864u; recomp_jump(c, 0x403923u); return;  /* 00a98864 JMP 0x403923 */
}
void fn_00a98869(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98869u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a98869 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a9886cu, 5u, 0xff96b0b2e9ull, 0x0ull);
    c->eip = 0xa9886cu; recomp_jump(c, 0x403923u); return;  /* 00a9886c JMP 0x403923 */
}
void fn_00a98871(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98871u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98871 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98874u, 5u, 0xff96ab1be9ull, 0x0ull);
    c->eip = 0xa98874u; recomp_jump(c, 0x403394u); return;  /* 00a98874 JMP 0x403394 */
}
void fn_00a98879(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98879u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a98879 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a9887cu, 5u, 0xff96b0a2e9ull, 0x0ull);
    c->eip = 0xa9887cu; recomp_jump(c, 0x403923u); return;  /* 00a9887c JMP 0x403923 */
}
void fn_00a98881(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98881u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98881 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98884u, 5u, 0xff96ab0be9ull, 0x0ull);
    c->eip = 0xa98884u; recomp_jump(c, 0x403394u); return;  /* 00a98884 JMP 0x403394 */
}
void fn_00a98889(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98889u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a98889 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a9888cu, 5u, 0xff96b092e9ull, 0x0ull);
    c->eip = 0xa9888cu; recomp_jump(c, 0x403923u); return;  /* 00a9888c JMP 0x403923 */
}
void fn_00a98891(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98891u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a98891 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a98894u, 5u, 0xff96b08ae9ull, 0x0ull);
    c->eip = 0xa98894u; recomp_jump(c, 0x403923u); return;  /* 00a98894 JMP 0x403923 */
}
void fn_00a98899(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98899u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98899 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9889cu, 5u, 0xff96aaf3e9ull, 0x0ull);
    c->eip = 0xa9889cu; recomp_jump(c, 0x403394u); return;  /* 00a9889c JMP 0x403394 */
}
void fn_00a988a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a988a1u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a988a1 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a988a4u, 5u, 0xff969db5e9ull, 0x0ull);
    c->eip = 0xa988a4u; recomp_jump(c, 0x40265eu); return;  /* 00a988a4 JMP 0x40265e */
}
void fn_00a988a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a988a9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a988a9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a988acu, 5u, 0xff969dade9ull, 0x0ull);
    c->eip = 0xa988acu; recomp_jump(c, 0x40265eu); return;  /* 00a988ac JMP 0x40265e */
}
void fn_00a988b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a988b1u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a988b1 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a988b4u, 5u, 0xff969da5e9ull, 0x0ull);
    c->eip = 0xa988b4u; recomp_jump(c, 0x40265eu); return;  /* 00a988b4 JMP 0x40265e */
}
void fn_00a988b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a988b9u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a988b9 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a988bcu, 5u, 0xff96b062e9ull, 0x0ull);
    c->eip = 0xa988bcu; recomp_jump(c, 0x403923u); return;  /* 00a988bc JMP 0x403923 */
}
void fn_00a988c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a988c1u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a988c1 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a988c4u, 5u, 0xff96b05ae9ull, 0x0ull);
    c->eip = 0xa988c4u; recomp_jump(c, 0x403923u); return;  /* 00a988c4 JMP 0x403923 */
}
void fn_00a988c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a988c9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a988c9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a988ccu, 5u, 0xff96aac3e9ull, 0x0ull);
    c->eip = 0xa988ccu; recomp_jump(c, 0x403394u); return;  /* 00a988cc JMP 0x403394 */
}
void fn_00a988d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a988d1u, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 00a988d1 LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x00a988d7u, 5u, 0xff96b047e9ull, 0x0ull);
    c->eip = 0xa988d7u; recomp_jump(c, 0x403923u); return;  /* 00a988d7 JMP 0x403923 */
}
void fn_00a988dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a988dcu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a988dc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a988dfu, 5u, 0xff97bc85e9ull, 0x0ull);
    c->eip = 0xa988dfu; recomp_jump(c, 0x414569u); return;  /* 00a988df JMP 0x414569 */
}
void fn_00a988e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a988e4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a988e4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a988e7u, 5u, 0xff96b037e9ull, 0x0ull);
    c->eip = 0xa988e7u; recomp_jump(c, 0x403923u); return;  /* 00a988e7 JMP 0x403923 */
}
void fn_00a988ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a988ecu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a988ec LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a988efu, 5u, 0xff969d6ae9ull, 0x0ull);
    c->eip = 0xa988efu; recomp_jump(c, 0x40265eu); return;  /* 00a988ef JMP 0x40265e */
}
void fn_00a988f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a988f4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a988f4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a988f7u, 5u, 0xff96b027e9ull, 0x0ull);
    c->eip = 0xa988f7u; recomp_jump(c, 0x403923u); return;  /* 00a988f7 JMP 0x403923 */
}
void fn_00a988fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a988fcu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a988fc LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a988ffu, 5u, 0xff96b01fe9ull, 0x0ull);
    c->eip = 0xa988ffu; recomp_jump(c, 0x403923u); return;  /* 00a988ff JMP 0x403923 */
}
void fn_00a98904(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98904u, 3u, 0xb04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb0u));  /* 00a98904 MOV ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a98907u, 5u, 0xff96aa88e9ull, 0x0ull);
    c->eip = 0xa98907u; recomp_jump(c, 0x403394u); return;  /* 00a98907 JMP 0x403394 */
}
void fn_00a9890c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9890cu, 6u, 0xfffffef48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef4u);  /* 00a9890c LEA ECX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x00a98912u, 5u, 0xff96b00ce9ull, 0x0ull);
    c->eip = 0xa98912u; recomp_jump(c, 0x403923u); return;  /* 00a98912 JMP 0x403923 */
}
void fn_00a98917(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98917u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a98917 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9891au, 5u, 0xff96b004e9ull, 0x0ull);
    c->eip = 0xa9891au; recomp_jump(c, 0x403923u); return;  /* 00a9891a JMP 0x403923 */
}
void fn_00a9892c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9892cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9892c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9892fu, 5u, 0xff969d2ae9ull, 0x0ull);
    c->eip = 0xa9892fu; recomp_jump(c, 0x40265eu); return;  /* 00a9892f JMP 0x40265e */
}
void fn_00a98934(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98934u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a98934 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a98937u, 5u, 0xff969d22e9ull, 0x0ull);
    c->eip = 0xa98937u; recomp_jump(c, 0x40265eu); return;  /* 00a98937 JMP 0x40265e */
}
void fn_00a9893c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9893cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9893c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9893fu, 5u, 0xff97bc82e9ull, 0x0ull);
    c->eip = 0xa9893fu; recomp_jump(c, 0x4145c6u); return;  /* 00a9893f JMP 0x4145c6 */
}
void fn_00a98944(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98944u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a98944 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a98947u, 5u, 0xff97bc7ae9ull, 0x0ull);
    c->eip = 0xa98947u; recomp_jump(c, 0x4145c6u); return;  /* 00a98947 JMP 0x4145c6 */
}
void fn_00a9894c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9894cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9894c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9894fu, 5u, 0xff97bbe9e9ull, 0x0ull);
    c->eip = 0xa9894fu; recomp_jump(c, 0x41453du); return;  /* 00a9894f JMP 0x41453d */
}
void fn_00a98954(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98954u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a98954 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a98957u, 5u, 0xff96afc7e9ull, 0x0ull);
    c->eip = 0xa98957u; recomp_jump(c, 0x403923u); return;  /* 00a98957 JMP 0x403923 */
}
void fn_00a9895c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9895cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9895c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9895fu, 5u, 0xff96afbfe9ull, 0x0ull);
    c->eip = 0xa9895fu; recomp_jump(c, 0x403923u); return;  /* 00a9895f JMP 0x403923 */
}
void fn_00a98964(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98964u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a98964 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a98967u, 5u, 0xff969cf2e9ull, 0x0ull);
    c->eip = 0xa98967u; recomp_jump(c, 0x40265eu); return;  /* 00a98967 JMP 0x40265e */
}
void fn_00a98978(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98978u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98978 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9897bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a9897b ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a9897eu, 5u, 0xfff45ab5e9ull, 0x0ull);
    c->eip = 0xa9897eu; recomp_jump(c, 0x9de438u); return;  /* 00a9897e JMP 0x9de438 */
}
void fn_00a98983(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98983u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98983 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98986u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00a98986 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00a98989u, 5u, 0xffb726bde9ull, 0x0ull);
    c->eip = 0xa98989u; recomp_jump(c, 0x60b04bu); return;  /* 00a98989 JMP 0x60b04b */
}
void fn_00a9898e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9898eu, 5u, 0x4285dc68ull, 0x0ull);
    {   /* 00a9898e PUSH 0x4285dc */
        uint32_t v_ = 0x4285dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98993u, 2u, 0x36aull, 0x0ull);
    {   /* 00a98993 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98995u, 2u, 0x86aull, 0x0ull);
    {   /* 00a98995 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98997u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98997 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9899au, 5u, 0xac05ull, 0x0ull);
    {   /* 00a9899a ADD EAX,0xac */
        uint32_t a_ = c->r[0], b_ = 0xacu;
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
    s3_instruction(c, 0x00a9899fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a9899f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a989a0u, 5u, 0xfffc86f3e8ull, 0x0ull);
    {   /* 00a989a0 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa989a5u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a989a5u);
    s3_instruction(c, 0x00a989a5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a989a5 RET */
}
void fn_00a989a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a989a6u, 5u, 0x4145c668ull, 0x0ull);
    {   /* 00a989a6 PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a989abu, 2u, 0x36aull, 0x0ull);
    {   /* 00a989ab PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a989adu, 2u, 0x46aull, 0x0ull);
    {   /* 00a989ad PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a989afu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a989af MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a989b2u, 5u, 0xc405ull, 0x0ull);
    {   /* 00a989b2 ADD EAX,0xc4 */
        uint32_t a_ = c->r[0], b_ = 0xc4u;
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
    s3_instruction(c, 0x00a989b7u, 1u, 0x50ull, 0x0ull);
    {   /* 00a989b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a989b8u, 5u, 0xfffc86dbe8ull, 0x0ull);
    {   /* 00a989b8 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa989bdu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a989bdu);
    s3_instruction(c, 0x00a989bdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a989bd RET */
}
void fn_00a989be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a989beu, 5u, 0x4145c668ull, 0x0ull);
    {   /* 00a989be PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a989c3u, 2u, 0x36aull, 0x0ull);
    {   /* 00a989c3 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a989c5u, 2u, 0x46aull, 0x0ull);
    {   /* 00a989c5 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a989c7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a989c7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a989cau, 5u, 0xd005ull, 0x0ull);
    {   /* 00a989ca ADD EAX,0xd0 */
        uint32_t a_ = c->r[0], b_ = 0xd0u;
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
    s3_instruction(c, 0x00a989cfu, 1u, 0x50ull, 0x0ull);
    {   /* 00a989cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a989d0u, 5u, 0xfffc86c3e8ull, 0x0ull);
    {   /* 00a989d0 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa989d5u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a989d5u);
    s3_instruction(c, 0x00a989d5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a989d5 RET */
}
void fn_00a989d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a989d6u, 5u, 0x4145c668ull, 0x0ull);
    {   /* 00a989d6 PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a989dbu, 2u, 0x36aull, 0x0ull);
    {   /* 00a989db PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a989ddu, 2u, 0x46aull, 0x0ull);
    {   /* 00a989dd PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a989dfu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a989df MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a989e2u, 5u, 0xdc05ull, 0x0ull);
    {   /* 00a989e2 ADD EAX,0xdc */
        uint32_t a_ = c->r[0], b_ = 0xdcu;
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
    s3_instruction(c, 0x00a989e7u, 1u, 0x50ull, 0x0ull);
    {   /* 00a989e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a989e8u, 5u, 0xfffc86abe8ull, 0x0ull);
    {   /* 00a989e8 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa989edu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a989edu);
    s3_instruction(c, 0x00a989edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a989ed RET */
}
void fn_00a989ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a989eeu, 5u, 0x4145c668ull, 0x0ull);
    {   /* 00a989ee PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a989f3u, 2u, 0x36aull, 0x0ull);
    {   /* 00a989f3 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a989f5u, 2u, 0x46aull, 0x0ull);
    {   /* 00a989f5 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a989f7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a989f7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a989fau, 5u, 0xe805ull, 0x0ull);
    {   /* 00a989fa ADD EAX,0xe8 */
        uint32_t a_ = c->r[0], b_ = 0xe8u;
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
    s3_instruction(c, 0x00a989ffu, 1u, 0x50ull, 0x0ull);
    {   /* 00a989ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98a00u, 5u, 0xfffc8693e8ull, 0x0ull);
    {   /* 00a98a00 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa98a05u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a98a05u);
    s3_instruction(c, 0x00a98a05u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a98a05 RET */
}
void fn_00a98a06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98a06u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98a06 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98a09u, 6u, 0xf4c181ull, 0x0ull);
    {   /* 00a98a09 ADD ECX,0xf4 */
        uint32_t a_ = c->r[1], b_ = 0xf4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a98a0fu, 5u, 0xff97bbb2e9ull, 0x0ull);
    c->eip = 0xa98a0fu; recomp_jump(c, 0x4145c6u); return;  /* 00a98a0f JMP 0x4145c6 */
}
void fn_00a98a14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98a14u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98a14 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98a17u, 6u, 0xf8c181ull, 0x0ull);
    {   /* 00a98a17 ADD ECX,0xf8 */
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
    s3_instruction(c, 0x00a98a1du, 5u, 0xff97bba4e9ull, 0x0ull);
    c->eip = 0xa98a1du; recomp_jump(c, 0x4145c6u); return;  /* 00a98a1d JMP 0x4145c6 */
}
void fn_00a98a22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98a22u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98a22 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98a25u, 6u, 0xfcc181ull, 0x0ull);
    {   /* 00a98a25 ADD ECX,0xfc */
        uint32_t a_ = c->r[1], b_ = 0xfcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a98a2bu, 5u, 0xff97bb96e9ull, 0x0ull);
    c->eip = 0xa98a2bu; recomp_jump(c, 0x4145c6u); return;  /* 00a98a2b JMP 0x4145c6 */
}
void fn_00a98a30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98a30u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98a30 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98a33u, 6u, 0x100c181ull, 0x0ull);
    {   /* 00a98a33 ADD ECX,0x100 */
        uint32_t a_ = c->r[1], b_ = 0x100u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a98a39u, 5u, 0xff97bb88e9ull, 0x0ull);
    c->eip = 0xa98a39u; recomp_jump(c, 0x4145c6u); return;  /* 00a98a39 JMP 0x4145c6 */
}
void fn_00a98a3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98a3eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98a3e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98a41u, 6u, 0x104c181ull, 0x0ull);
    {   /* 00a98a41 ADD ECX,0x104 */
        uint32_t a_ = c->r[1], b_ = 0x104u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a98a47u, 5u, 0xff97bb7ae9ull, 0x0ull);
    c->eip = 0xa98a47u; recomp_jump(c, 0x4145c6u); return;  /* 00a98a47 JMP 0x4145c6 */
}
void fn_00a98a4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98a4cu, 5u, 0x42849868ull, 0x0ull);
    {   /* 00a98a4c PUSH 0x428498 */
        uint32_t v_ = 0x428498u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98a51u, 2u, 0x26aull, 0x0ull);
    {   /* 00a98a51 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98a53u, 2u, 0x46aull, 0x0ull);
    {   /* 00a98a53 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98a55u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98a55 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98a58u, 5u, 0x10c05ull, 0x0ull);
    {   /* 00a98a58 ADD EAX,0x10c */
        uint32_t a_ = c->r[0], b_ = 0x10cu;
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
    s3_instruction(c, 0x00a98a5du, 1u, 0x50ull, 0x0ull);
    {   /* 00a98a5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98a5eu, 5u, 0xfffc8635e8ull, 0x0ull);
    {   /* 00a98a5e CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa98a63u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a98a63u);
    s3_instruction(c, 0x00a98a63u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a98a63 RET */
}
void fn_00a98a64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98a64u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00a98a64 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98a69u, 2u, 0x66aull, 0x0ull);
    {   /* 00a98a69 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98a6bu, 2u, 0x46aull, 0x0ull);
    {   /* 00a98a6b PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98a6du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98a6d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98a70u, 5u, 0x11405ull, 0x0ull);
    {   /* 00a98a70 ADD EAX,0x114 */
        uint32_t a_ = c->r[0], b_ = 0x114u;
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
    s3_instruction(c, 0x00a98a75u, 1u, 0x50ull, 0x0ull);
    {   /* 00a98a75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98a76u, 5u, 0xfffc861de8ull, 0x0ull);
    {   /* 00a98a76 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa98a7bu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a98a7bu);
    s3_instruction(c, 0x00a98a7bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a98a7b RET */
}
void fn_00a98a88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98a88u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98a88 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98a8bu, 5u, 0xfff459a8e9ull, 0x0ull);
    c->eip = 0xa98a8bu; recomp_jump(c, 0x9de438u); return;  /* 00a98a8b JMP 0x9de438 */
}
void fn_00a98a90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98a90u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98a90 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98a93u, 3u, 0x8e983ull, 0x0ull);
    {   /* 00a98a93 SUB ECX,0x8 */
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
    s3_instruction(c, 0x00a98a96u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98a96 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98a99u, 3u, 0x64c083ull, 0x0ull);
    {   /* 00a98a99 ADD EAX,0x64 */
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
    s3_instruction(c, 0x00a98a9cu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a98a9c NEG ECX */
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
    s3_instruction(c, 0x00a98a9eu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a98a9e SBB ECX,ECX */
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
    s3_instruction(c, 0x00a98aa0u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a98aa0 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a98aa2u, 5u, 0xffb725a4e9ull, 0x0ull);
    c->eip = 0xa98aa2u; recomp_jump(c, 0x60b04bu); return;  /* 00a98aa2 JMP 0x60b04b */
}
void fn_00a98aa7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98aa7u, 5u, 0x4285dc68ull, 0x0ull);
    {   /* 00a98aa7 PUSH 0x4285dc */
        uint32_t v_ = 0x4285dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98aacu, 2u, 0x36aull, 0x0ull);
    {   /* 00a98aac PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98aaeu, 2u, 0x86aull, 0x0ull);
    {   /* 00a98aae PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98ab0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98ab0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98ab3u, 5u, 0xa405ull, 0x0ull);
    {   /* 00a98ab3 ADD EAX,0xa4 */
        uint32_t a_ = c->r[0], b_ = 0xa4u;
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
    s3_instruction(c, 0x00a98ab8u, 1u, 0x50ull, 0x0ull);
    {   /* 00a98ab8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98ab9u, 5u, 0xfffc85dae8ull, 0x0ull);
    {   /* 00a98ab9 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa98abeu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a98abeu);
    s3_instruction(c, 0x00a98abeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a98abe RET */
}
void fn_00a98abf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98abfu, 5u, 0x4145c668ull, 0x0ull);
    {   /* 00a98abf PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98ac4u, 2u, 0x36aull, 0x0ull);
    {   /* 00a98ac4 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98ac6u, 2u, 0x46aull, 0x0ull);
    {   /* 00a98ac6 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98ac8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98ac8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98acbu, 5u, 0xbc05ull, 0x0ull);
    {   /* 00a98acb ADD EAX,0xbc */
        uint32_t a_ = c->r[0], b_ = 0xbcu;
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
    s3_instruction(c, 0x00a98ad0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a98ad0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98ad1u, 5u, 0xfffc85c2e8ull, 0x0ull);
    {   /* 00a98ad1 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa98ad6u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a98ad6u);
    s3_instruction(c, 0x00a98ad6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a98ad6 RET */
}
void fn_00a98ad7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98ad7u, 5u, 0x4145c668ull, 0x0ull);
    {   /* 00a98ad7 PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98adcu, 2u, 0x36aull, 0x0ull);
    {   /* 00a98adc PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98adeu, 2u, 0x46aull, 0x0ull);
    {   /* 00a98ade PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98ae0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98ae0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98ae3u, 5u, 0xc805ull, 0x0ull);
    {   /* 00a98ae3 ADD EAX,0xc8 */
        uint32_t a_ = c->r[0], b_ = 0xc8u;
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
    s3_instruction(c, 0x00a98ae8u, 1u, 0x50ull, 0x0ull);
    {   /* 00a98ae8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98ae9u, 5u, 0xfffc85aae8ull, 0x0ull);
    {   /* 00a98ae9 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa98aeeu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a98aeeu);
    s3_instruction(c, 0x00a98aeeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a98aee RET */
}
void fn_00a98aef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98aefu, 5u, 0x4145c668ull, 0x0ull);
    {   /* 00a98aef PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98af4u, 2u, 0x36aull, 0x0ull);
    {   /* 00a98af4 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98af6u, 2u, 0x46aull, 0x0ull);
    {   /* 00a98af6 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98af8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98af8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98afbu, 5u, 0xd405ull, 0x0ull);
    {   /* 00a98afb ADD EAX,0xd4 */
        uint32_t a_ = c->r[0], b_ = 0xd4u;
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
    s3_instruction(c, 0x00a98b00u, 1u, 0x50ull, 0x0ull);
    {   /* 00a98b00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98b01u, 5u, 0xfffc8592e8ull, 0x0ull);
    {   /* 00a98b01 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa98b06u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a98b06u);
    s3_instruction(c, 0x00a98b06u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a98b06 RET */
}
void fn_00a98b07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98b07u, 5u, 0x4145c668ull, 0x0ull);
    {   /* 00a98b07 PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98b0cu, 2u, 0x36aull, 0x0ull);
    {   /* 00a98b0c PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98b0eu, 2u, 0x46aull, 0x0ull);
    {   /* 00a98b0e PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98b10u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98b10 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98b13u, 5u, 0xe005ull, 0x0ull);
    {   /* 00a98b13 ADD EAX,0xe0 */
        uint32_t a_ = c->r[0], b_ = 0xe0u;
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
    s3_instruction(c, 0x00a98b18u, 1u, 0x50ull, 0x0ull);
    {   /* 00a98b18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98b19u, 5u, 0xfffc857ae8ull, 0x0ull);
    {   /* 00a98b19 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa98b1eu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a98b1eu);
    s3_instruction(c, 0x00a98b1eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a98b1e RET */
}
void fn_00a98b1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98b1fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98b1f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98b22u, 6u, 0xecc181ull, 0x0ull);
    {   /* 00a98b22 ADD ECX,0xec */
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
    s3_instruction(c, 0x00a98b28u, 5u, 0xff97ba99e9ull, 0x0ull);
    c->eip = 0xa98b28u; recomp_jump(c, 0x4145c6u); return;  /* 00a98b28 JMP 0x4145c6 */
}
void fn_00a98b2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98b2du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98b2d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98b30u, 6u, 0xf0c181ull, 0x0ull);
    {   /* 00a98b30 ADD ECX,0xf0 */
        uint32_t a_ = c->r[1], b_ = 0xf0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a98b36u, 5u, 0xff97ba8be9ull, 0x0ull);
    c->eip = 0xa98b36u; recomp_jump(c, 0x4145c6u); return;  /* 00a98b36 JMP 0x4145c6 */
}
void fn_00a98b3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98b3bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98b3b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98b3eu, 6u, 0xf4c181ull, 0x0ull);
    {   /* 00a98b3e ADD ECX,0xf4 */
        uint32_t a_ = c->r[1], b_ = 0xf4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a98b44u, 5u, 0xff97ba7de9ull, 0x0ull);
    c->eip = 0xa98b44u; recomp_jump(c, 0x4145c6u); return;  /* 00a98b44 JMP 0x4145c6 */
}
void fn_00a98b49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98b49u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98b49 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98b4cu, 6u, 0xf8c181ull, 0x0ull);
    {   /* 00a98b4c ADD ECX,0xf8 */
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
    s3_instruction(c, 0x00a98b52u, 5u, 0xff97ba6fe9ull, 0x0ull);
    c->eip = 0xa98b52u; recomp_jump(c, 0x4145c6u); return;  /* 00a98b52 JMP 0x4145c6 */
}
void fn_00a98b57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98b57u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98b57 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98b5au, 6u, 0xfcc181ull, 0x0ull);
    {   /* 00a98b5a ADD ECX,0xfc */
        uint32_t a_ = c->r[1], b_ = 0xfcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a98b60u, 5u, 0xff97ba61e9ull, 0x0ull);
    c->eip = 0xa98b60u; recomp_jump(c, 0x4145c6u); return;  /* 00a98b60 JMP 0x4145c6 */
}
void fn_00a98b65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98b65u, 5u, 0x42849868ull, 0x0ull);
    {   /* 00a98b65 PUSH 0x428498 */
        uint32_t v_ = 0x428498u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98b6au, 2u, 0x26aull, 0x0ull);
    {   /* 00a98b6a PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98b6cu, 2u, 0x46aull, 0x0ull);
    {   /* 00a98b6c PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98b6eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98b6e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98b71u, 5u, 0x10405ull, 0x0ull);
    {   /* 00a98b71 ADD EAX,0x104 */
        uint32_t a_ = c->r[0], b_ = 0x104u;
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
    s3_instruction(c, 0x00a98b76u, 1u, 0x50ull, 0x0ull);
    {   /* 00a98b76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a98b77u, 5u, 0xfffc851ce8ull, 0x0ull);
    {   /* 00a98b77 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa98b7cu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a98b7cu);
    s3_instruction(c, 0x00a98b7cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a98b7c RET */
}
void fn_00a98b88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98b88u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a98b88 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a98b8bu, 5u, 0xff96ad93e9ull, 0x0ull);
    c->eip = 0xa98b8bu; recomp_jump(c, 0x403923u); return;  /* 00a98b8b JMP 0x403923 */
}
void fn_00a98b90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98b90u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a98b90 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a98b96u, 5u, 0xff96ad88e9ull, 0x0ull);
    c->eip = 0xa98b96u; recomp_jump(c, 0x403923u); return;  /* 00a98b96 JMP 0x403923 */
}
void fn_00a98b9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98b9bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a98b9b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a98b9eu, 5u, 0xff96a7f1e9ull, 0x0ull);
    c->eip = 0xa98b9eu; recomp_jump(c, 0x403394u); return;  /* 00a98b9e JMP 0x403394 */
}
void fn_00a98ba3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98ba3u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a98ba3 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a98ba9u, 5u, 0xff96ad75e9ull, 0x0ull);
    c->eip = 0xa98ba9u; recomp_jump(c, 0x403923u); return;  /* 00a98ba9 JMP 0x403923 */
}
void fn_00a98bae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98baeu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a98bae LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a98bb1u, 5u, 0xff969a78e9ull, 0x0ull);
    c->eip = 0xa98bb1u; recomp_jump(c, 0x40262eu); return;  /* 00a98bb1 JMP 0x40262e */
}
void fn_00a98bb6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98bb6u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a98bb6 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a98bb9u, 5u, 0xff96a7d6e9ull, 0x0ull);
    c->eip = 0xa98bb9u; recomp_jump(c, 0x403394u); return;  /* 00a98bb9 JMP 0x403394 */
}
void fn_00a98bbe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98bbeu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a98bbe LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a98bc1u, 5u, 0xff96ad5de9ull, 0x0ull);
    c->eip = 0xa98bc1u; recomp_jump(c, 0x403923u); return;  /* 00a98bc1 JMP 0x403923 */
}
void fn_00a98bc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98bc6u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a98bc6 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a98bc9u, 5u, 0xff969a60e9ull, 0x0ull);
    c->eip = 0xa98bc9u; recomp_jump(c, 0x40262eu); return;  /* 00a98bc9 JMP 0x40262e */
}
void fn_00a98bce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98bceu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a98bce MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a98bd1u, 5u, 0xff96a7bee9ull, 0x0ull);
    c->eip = 0xa98bd1u; recomp_jump(c, 0x403394u); return;  /* 00a98bd1 JMP 0x403394 */
}
void fn_00a98bd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98bd6u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a98bd6 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a98bd9u, 5u, 0xff96ad45e9ull, 0x0ull);
    c->eip = 0xa98bd9u; recomp_jump(c, 0x403923u); return;  /* 00a98bd9 JMP 0x403923 */
}
void fn_00a98bde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98bdeu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a98bde LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a98be1u, 5u, 0xff969a78e9ull, 0x0ull);
    c->eip = 0xa98be1u; recomp_jump(c, 0x40265eu); return;  /* 00a98be1 JMP 0x40265e */
}
void fn_00a98be6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98be6u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a98be6 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a98be9u, 5u, 0xff96ad35e9ull, 0x0ull);
    c->eip = 0xa98be9u; recomp_jump(c, 0x403923u); return;  /* 00a98be9 JMP 0x403923 */
}
void fn_00a98bee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98beeu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a98bee MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a98bf1u, 5u, 0xff96a79ee9ull, 0x0ull);
    c->eip = 0xa98bf1u; recomp_jump(c, 0x403394u); return;  /* 00a98bf1 JMP 0x403394 */
}
void fn_00a98bf6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98bf6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a98bf6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a98bf9u, 5u, 0xff969a60e9ull, 0x0ull);
    c->eip = 0xa98bf9u; recomp_jump(c, 0x40265eu); return;  /* 00a98bf9 JMP 0x40265e */
}
void fn_00a98bfe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98bfeu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a98bfe LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a98c01u, 5u, 0xff96ad1de9ull, 0x0ull);
    c->eip = 0xa98c01u; recomp_jump(c, 0x403923u); return;  /* 00a98c01 JMP 0x403923 */
}
void fn_00a98c06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98c06u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a98c06 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a98c09u, 5u, 0xff96a786e9ull, 0x0ull);
    c->eip = 0xa98c09u; recomp_jump(c, 0x403394u); return;  /* 00a98c09 JMP 0x403394 */
}
void fn_00a98c0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98c0eu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a98c0e MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a98c11u, 5u, 0xff97b9b0e9ull, 0x0ull);
    c->eip = 0xa98c11u; recomp_jump(c, 0x4145c6u); return;  /* 00a98c11 JMP 0x4145c6 */
}
void fn_00a98c16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98c16u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a98c16 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a98c19u, 5u, 0xff97b91fe9ull, 0x0ull);
    c->eip = 0xa98c19u; recomp_jump(c, 0x41453du); return;  /* 00a98c19 JMP 0x41453d */
}
void fn_00a98c1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98c1eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a98c1e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a98c21u, 5u, 0xff969a38e9ull, 0x0ull);
    c->eip = 0xa98c21u; recomp_jump(c, 0x40265eu); return;  /* 00a98c21 JMP 0x40265e */
}
void fn_00a98c26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98c26u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a98c26 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a98c29u, 5u, 0xff969a30e9ull, 0x0ull);
    c->eip = 0xa98c29u; recomp_jump(c, 0x40265eu); return;  /* 00a98c29 JMP 0x40265e */
}
void fn_00a98c2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98c2eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a98c2e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a98c31u, 5u, 0xff97b907e9ull, 0x0ull);
    c->eip = 0xa98c31u; recomp_jump(c, 0x41453du); return;  /* 00a98c31 JMP 0x41453d */
}
void fn_00a98c36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98c36u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a98c36 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a98c39u, 5u, 0xff97b988e9ull, 0x0ull);
    c->eip = 0xa98c39u; recomp_jump(c, 0x4145c6u); return;  /* 00a98c39 JMP 0x4145c6 */
}
void fn_00a98c3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98c3eu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a98c3e MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a98c41u, 5u, 0xff97b8f7e9ull, 0x0ull);
    c->eip = 0xa98c41u; recomp_jump(c, 0x41453du); return;  /* 00a98c41 JMP 0x41453d */
}
void fn_00a98c46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98c46u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a98c46 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a98c49u, 5u, 0xff969a10e9ull, 0x0ull);
    c->eip = 0xa98c49u; recomp_jump(c, 0x40265eu); return;  /* 00a98c49 JMP 0x40265e */
}
void fn_00a98c4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98c4eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a98c4e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a98c51u, 5u, 0xff969a08e9ull, 0x0ull);
    c->eip = 0xa98c51u; recomp_jump(c, 0x40265eu); return;  /* 00a98c51 JMP 0x40265e */
}
void fn_00a98c56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98c56u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a98c56 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a98c59u, 5u, 0xff97b8dfe9ull, 0x0ull);
    c->eip = 0xa98c59u; recomp_jump(c, 0x41453du); return;  /* 00a98c59 JMP 0x41453d */
}
void fn_00a98c5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98c5eu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a98c5e MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a98c61u, 5u, 0xff97b960e9ull, 0x0ull);
    c->eip = 0xa98c61u; recomp_jump(c, 0x4145c6u); return;  /* 00a98c61 JMP 0x4145c6 */
}
void fn_00a98c66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98c66u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a98c66 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a98c69u, 5u, 0xff97b8cfe9ull, 0x0ull);
    c->eip = 0xa98c69u; recomp_jump(c, 0x41453du); return;  /* 00a98c69 JMP 0x41453d */
}
void fn_00a98c6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98c6eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a98c6e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a98c71u, 5u, 0xff9699e8e9ull, 0x0ull);
    c->eip = 0xa98c71u; recomp_jump(c, 0x40265eu); return;  /* 00a98c71 JMP 0x40265e */
}
void fn_00a98c76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98c76u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a98c76 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a98c79u, 5u, 0xff9699e0e9ull, 0x0ull);
    c->eip = 0xa98c79u; recomp_jump(c, 0x40265eu); return;  /* 00a98c79 JMP 0x40265e */
}
void fn_00a98c7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98c7eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a98c7e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a98c81u, 5u, 0xff97b8b7e9ull, 0x0ull);
    c->eip = 0xa98c81u; recomp_jump(c, 0x41453du); return;  /* 00a98c81 JMP 0x41453d */
}
void fn_00a98c86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98c86u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a98c86 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a98c89u, 5u, 0xff97b938e9ull, 0x0ull);
    c->eip = 0xa98c89u; recomp_jump(c, 0x4145c6u); return;  /* 00a98c89 JMP 0x4145c6 */
}
void fn_00a98c8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98c8eu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a98c8e MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a98c91u, 5u, 0xff97b8a7e9ull, 0x0ull);
    c->eip = 0xa98c91u; recomp_jump(c, 0x41453du); return;  /* 00a98c91 JMP 0x41453d */
}
void fn_00a98c96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98c96u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a98c96 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a98c99u, 5u, 0xff9699c0e9ull, 0x0ull);
    c->eip = 0xa98c99u; recomp_jump(c, 0x40265eu); return;  /* 00a98c99 JMP 0x40265e */
}
void fn_00a98c9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98c9eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a98c9e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a98ca1u, 5u, 0xff9699b8e9ull, 0x0ull);
    c->eip = 0xa98ca1u; recomp_jump(c, 0x40265eu); return;  /* 00a98ca1 JMP 0x40265e */
}
void fn_00a98ca6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98ca6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a98ca6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a98ca9u, 5u, 0xff97b88fe9ull, 0x0ull);
    c->eip = 0xa98ca9u; recomp_jump(c, 0x41453du); return;  /* 00a98ca9 JMP 0x41453d */
}
void fn_00a98cae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98caeu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a98cae LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a98cb1u, 5u, 0xff97b910e9ull, 0x0ull);
    c->eip = 0xa98cb1u; recomp_jump(c, 0x4145c6u); return;  /* 00a98cb1 JMP 0x4145c6 */
}
void fn_00a98cb6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98cb6u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a98cb6 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a98cb9u, 5u, 0xff96ac65e9ull, 0x0ull);
    c->eip = 0xa98cb9u; recomp_jump(c, 0x403923u); return;  /* 00a98cb9 JMP 0x403923 */
}
void fn_00a98cbe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98cbeu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a98cbe LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a98cc1u, 5u, 0xff96ac5de9ull, 0x0ull);
    c->eip = 0xa98cc1u; recomp_jump(c, 0x403923u); return;  /* 00a98cc1 JMP 0x403923 */
}
void fn_00a98cc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98cc6u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a98cc6 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a98cc9u, 5u, 0xff96ac55e9ull, 0x0ull);
    c->eip = 0xa98cc9u; recomp_jump(c, 0x403923u); return;  /* 00a98cc9 JMP 0x403923 */
}
void fn_00a98cce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98cceu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a98cce LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a98cd1u, 5u, 0xff97b893e9ull, 0x0ull);
    c->eip = 0xa98cd1u; recomp_jump(c, 0x414569u); return;  /* 00a98cd1 JMP 0x414569 */
}
void fn_00a98cd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98cd6u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a98cd6 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a98cd9u, 5u, 0xff96ac45e9ull, 0x0ull);
    c->eip = 0xa98cd9u; recomp_jump(c, 0x403923u); return;  /* 00a98cd9 JMP 0x403923 */
}
void fn_00a98cde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98cdeu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a98cde LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a98ce1u, 5u, 0xff96ac3de9ull, 0x0ull);
    c->eip = 0xa98ce1u; recomp_jump(c, 0x403923u); return;  /* 00a98ce1 JMP 0x403923 */
}
void fn_00a98ce6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98ce6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a98ce6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a98ce9u, 5u, 0xff98f7aae9ull, 0x0ull);
    c->eip = 0xa98ce9u; recomp_jump(c, 0x428498u); return;  /* 00a98ce9 JMP 0x428498 */
}
void fn_00a98cee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98ceeu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a98cee MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a98cf1u, 5u, 0xff96a69ee9ull, 0x0ull);
    c->eip = 0xa98cf1u; recomp_jump(c, 0x403394u); return;  /* 00a98cf1 JMP 0x403394 */
}
void fn_00a98d00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98d00u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a98d00 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a98d03u, 5u, 0xff96ac1be9ull, 0x0ull);
    c->eip = 0xa98d03u; recomp_jump(c, 0x403923u); return;  /* 00a98d03 JMP 0x403923 */
}
void fn_00a98d08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98d08u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a98d08 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a98d0bu, 5u, 0xff96ac13e9ull, 0x0ull);
    c->eip = 0xa98d0bu; recomp_jump(c, 0x403923u); return;  /* 00a98d0b JMP 0x403923 */
}
void fn_00a98d10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98d10u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a98d10 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a98d13u, 5u, 0xff97b825e9ull, 0x0ull);
    c->eip = 0xa98d13u; recomp_jump(c, 0x41453du); return;  /* 00a98d13 JMP 0x41453d */
}
void fn_00a98d24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98d24u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a98d24 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a98d27u, 5u, 0xff97b811e9ull, 0x0ull);
    c->eip = 0xa98d27u; recomp_jump(c, 0x41453du); return;  /* 00a98d27 JMP 0x41453d */
}
void fn_00a98d2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98d2cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a98d2c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a98d2fu, 5u, 0xff97b809e9ull, 0x0ull);
    c->eip = 0xa98d2fu; recomp_jump(c, 0x41453du); return;  /* 00a98d2f JMP 0x41453d */
}
void fn_00a98d34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98d34u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a98d34 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a98d37u, 5u, 0xff97b801e9ull, 0x0ull);
    c->eip = 0xa98d37u; recomp_jump(c, 0x41453du); return;  /* 00a98d37 JMP 0x41453d */
}
void fn_00a98d3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98d3cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a98d3c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a98d3fu, 5u, 0xff97b7f9e9ull, 0x0ull);
    c->eip = 0xa98d3fu; recomp_jump(c, 0x41453du); return;  /* 00a98d3f JMP 0x41453d */
}
void fn_00a98d44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98d44u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a98d44 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a98d47u, 5u, 0xff97b7f1e9ull, 0x0ull);
    c->eip = 0xa98d47u; recomp_jump(c, 0x41453du); return;  /* 00a98d47 JMP 0x41453d */
}
void fn_00a98d4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98d4cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a98d4c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a98d4fu, 5u, 0xff97b7e9e9ull, 0x0ull);
    c->eip = 0xa98d4fu; recomp_jump(c, 0x41453du); return;  /* 00a98d4f JMP 0x41453d */
}
void fn_00a98d54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98d54u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a98d54 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a98d57u, 5u, 0xff97b7e1e9ull, 0x0ull);
    c->eip = 0xa98d57u; recomp_jump(c, 0x41453du); return;  /* 00a98d57 JMP 0x41453d */
}
void fn_00a98d5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98d5cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a98d5c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a98d5fu, 5u, 0xff97b7d9e9ull, 0x0ull);
    c->eip = 0xa98d5fu; recomp_jump(c, 0x41453du); return;  /* 00a98d5f JMP 0x41453d */
}
void fn_00a98d64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98d64u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a98d64 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a98d67u, 5u, 0xff97b7d1e9ull, 0x0ull);
    c->eip = 0xa98d67u; recomp_jump(c, 0x41453du); return;  /* 00a98d67 JMP 0x41453d */
}
void fn_00a98d6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98d6cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a98d6c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a98d6fu, 5u, 0xff97b7c9e9ull, 0x0ull);
    c->eip = 0xa98d6fu; recomp_jump(c, 0x41453du); return;  /* 00a98d6f JMP 0x41453d */
}
void fn_00a98d74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98d74u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a98d74 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a98d77u, 5u, 0xff97b7c1e9ull, 0x0ull);
    c->eip = 0xa98d77u; recomp_jump(c, 0x41453du); return;  /* 00a98d77 JMP 0x41453d */
}
void fn_00a98d7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98d7cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a98d7c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a98d7fu, 5u, 0xff97b7b9e9ull, 0x0ull);
    c->eip = 0xa98d7fu; recomp_jump(c, 0x41453du); return;  /* 00a98d7f JMP 0x41453d */
}
void fn_00a98d90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98d90u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a98d90 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a98d93u, 5u, 0xff97b82ee9ull, 0x0ull);
    c->eip = 0xa98d93u; recomp_jump(c, 0x4145c6u); return;  /* 00a98d93 JMP 0x4145c6 */
}
void fn_00a98d98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98d98u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a98d98 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a98d9bu, 5u, 0xff97b826e9ull, 0x0ull);
    c->eip = 0xa98d9bu; recomp_jump(c, 0x4145c6u); return;  /* 00a98d9b JMP 0x4145c6 */
}
void fn_00a98dac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98dacu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a98dac LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a98dafu, 5u, 0xff96ab6fe9ull, 0x0ull);
    c->eip = 0xa98dafu; recomp_jump(c, 0x403923u); return;  /* 00a98daf JMP 0x403923 */
}
void fn_00a98db4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98db4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a98db4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98db7u, 5u, 0xff97b7ade9ull, 0x0ull);
    c->eip = 0xa98db7u; recomp_jump(c, 0x414569u); return;  /* 00a98db7 JMP 0x414569 */
}
void fn_00a98dbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98dbcu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a98dbc LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a98dbfu, 5u, 0xff96ab5fe9ull, 0x0ull);
    c->eip = 0xa98dbfu; recomp_jump(c, 0x403923u); return;  /* 00a98dbf JMP 0x403923 */
}
void fn_00a98dc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98dc4u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a98dc4 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a98dc7u, 5u, 0xff96a5c8e9ull, 0x0ull);
    c->eip = 0xa98dc7u; recomp_jump(c, 0x403394u); return;  /* 00a98dc7 JMP 0x403394 */
}
void fn_00a98dcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98dccu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a98dcc LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a98dcfu, 5u, 0xff96ab4fe9ull, 0x0ull);
    c->eip = 0xa98dcfu; recomp_jump(c, 0x403923u); return;  /* 00a98dcf JMP 0x403923 */
}
void fn_00a98dd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98dd4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a98dd4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a98dd7u, 5u, 0xff96ab47e9ull, 0x0ull);
    c->eip = 0xa98dd7u; recomp_jump(c, 0x403923u); return;  /* 00a98dd7 JMP 0x403923 */
}
void fn_00a98ddc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98ddcu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a98ddc LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a98ddfu, 5u, 0xff96ab3fe9ull, 0x0ull);
    c->eip = 0xa98ddfu; recomp_jump(c, 0x403923u); return;  /* 00a98ddf JMP 0x403923 */
}
void fn_00a98de4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98de4u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a98de4 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a98de7u, 5u, 0xff96ab37e9ull, 0x0ull);
    c->eip = 0xa98de7u; recomp_jump(c, 0x403923u); return;  /* 00a98de7 JMP 0x403923 */
}
void fn_00a98dec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98decu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a98dec LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a98defu, 5u, 0xff96ab2fe9ull, 0x0ull);
    c->eip = 0xa98defu; recomp_jump(c, 0x403923u); return;  /* 00a98def JMP 0x403923 */
}
void fn_00a98df4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98df4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a98df4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a98df7u, 5u, 0xff96a598e9ull, 0x0ull);
    c->eip = 0xa98df7u; recomp_jump(c, 0x403394u); return;  /* 00a98df7 JMP 0x403394 */
}
void fn_00a98e08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98e08u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a98e08 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a98e0eu, 5u, 0xff96ab10e9ull, 0x0ull);
    c->eip = 0xa98e0eu; recomp_jump(c, 0x403923u); return;  /* 00a98e0e JMP 0x403923 */
}
void fn_00a98e13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98e13u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a98e13 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a98e19u, 5u, 0xff96ab05e9ull, 0x0ull);
    c->eip = 0xa98e19u; recomp_jump(c, 0x403923u); return;  /* 00a98e19 JMP 0x403923 */
}
void fn_00a98e1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98e1eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a98e1e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a98e21u, 5u, 0xff97b7a0e9ull, 0x0ull);
    c->eip = 0xa98e21u; recomp_jump(c, 0x4145c6u); return;  /* 00a98e21 JMP 0x4145c6 */
}
void fn_00a98e26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98e26u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a98e26 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a98e29u, 5u, 0xff97b798e9ull, 0x0ull);
    c->eip = 0xa98e29u; recomp_jump(c, 0x4145c6u); return;  /* 00a98e29 JMP 0x4145c6 */
}
void fn_00a98e2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98e2eu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a98e2e LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a98e31u, 5u, 0xff96aaede9ull, 0x0ull);
    c->eip = 0xa98e31u; recomp_jump(c, 0x403923u); return;  /* 00a98e31 JMP 0x403923 */
}
void fn_00a98e36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98e36u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a98e36 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a98e39u, 5u, 0xff97b788e9ull, 0x0ull);
    c->eip = 0xa98e39u; recomp_jump(c, 0x4145c6u); return;  /* 00a98e39 JMP 0x4145c6 */
}
void fn_00a98e3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98e3eu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a98e3e LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a98e41u, 5u, 0xff96aadde9ull, 0x0ull);
    c->eip = 0xa98e41u; recomp_jump(c, 0x403923u); return;  /* 00a98e41 JMP 0x403923 */
}
void fn_00a98e46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98e46u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a98e46 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a98e49u, 5u, 0xff96aad5e9ull, 0x0ull);
    c->eip = 0xa98e49u; recomp_jump(c, 0x403923u); return;  /* 00a98e49 JMP 0x403923 */
}
void fn_00a98e4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98e4eu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a98e4e LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a98e51u, 5u, 0xff96aacde9ull, 0x0ull);
    c->eip = 0xa98e51u; recomp_jump(c, 0x403923u); return;  /* 00a98e51 JMP 0x403923 */
}
void fn_00a98e56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98e56u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a98e56 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a98e59u, 5u, 0xff96aac5e9ull, 0x0ull);
    c->eip = 0xa98e59u; recomp_jump(c, 0x403923u); return;  /* 00a98e59 JMP 0x403923 */
}
void fn_00a98e5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98e5eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a98e5e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a98e61u, 5u, 0xff97b703e9ull, 0x0ull);
    c->eip = 0xa98e61u; recomp_jump(c, 0x414569u); return;  /* 00a98e61 JMP 0x414569 */
}
void fn_00a98e66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98e66u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a98e66 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a98e69u, 5u, 0xff96aab5e9ull, 0x0ull);
    c->eip = 0xa98e69u; recomp_jump(c, 0x403923u); return;  /* 00a98e69 JMP 0x403923 */
}
void fn_00a98e6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98e6eu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a98e6e LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a98e71u, 5u, 0xff96aaade9ull, 0x0ull);
    c->eip = 0xa98e71u; recomp_jump(c, 0x403923u); return;  /* 00a98e71 JMP 0x403923 */
}
void fn_00a98e76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98e76u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98e76 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98e79u, 5u, 0xff96a516e9ull, 0x0ull);
    c->eip = 0xa98e79u; recomp_jump(c, 0x403394u); return;  /* 00a98e79 JMP 0x403394 */
}
void fn_00a98e7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98e7eu, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00a98e7e LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a98e84u, 5u, 0xff96aa9ae9ull, 0x0ull);
    c->eip = 0xa98e84u; recomp_jump(c, 0x403923u); return;  /* 00a98e84 JMP 0x403923 */
}
void fn_00a98e89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98e89u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a98e89 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a98e8cu, 5u, 0xff96979de9ull, 0x0ull);
    c->eip = 0xa98e8cu; recomp_jump(c, 0x40262eu); return;  /* 00a98e8c JMP 0x40262e */
}
void fn_00a98e91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98e91u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a98e91 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a98e94u, 5u, 0xff97b6d0e9ull, 0x0ull);
    c->eip = 0xa98e94u; recomp_jump(c, 0x414569u); return;  /* 00a98e94 JMP 0x414569 */
}
void fn_00a98e99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98e99u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a98e99 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a98e9cu, 5u, 0xff97b6c8e9ull, 0x0ull);
    c->eip = 0xa98e9cu; recomp_jump(c, 0x414569u); return;  /* 00a98e9c JMP 0x414569 */
}
void fn_00a98ea1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98ea1u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a98ea1 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a98ea4u, 5u, 0xff96a4ebe9ull, 0x0ull);
    c->eip = 0xa98ea4u; recomp_jump(c, 0x403394u); return;  /* 00a98ea4 JMP 0x403394 */
}
void fn_00a98ea9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98ea9u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a98ea9 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a98eacu, 5u, 0xff96aa72e9ull, 0x0ull);
    c->eip = 0xa98eacu; recomp_jump(c, 0x403923u); return;  /* 00a98eac JMP 0x403923 */
}
void fn_00a98eb1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98eb1u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a98eb1 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a98eb4u, 5u, 0xff96aa6ae9ull, 0x0ull);
    c->eip = 0xa98eb4u; recomp_jump(c, 0x403923u); return;  /* 00a98eb4 JMP 0x403923 */
}
void fn_00a98eb9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98eb9u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a98eb9 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a98ebcu, 5u, 0xff96a4d3e9ull, 0x0ull);
    c->eip = 0xa98ebcu; recomp_jump(c, 0x403394u); return;  /* 00a98ebc JMP 0x403394 */
}
void fn_00a98ec1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98ec1u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a98ec1 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a98ec4u, 5u, 0xff96aa5ae9ull, 0x0ull);
    c->eip = 0xa98ec4u; recomp_jump(c, 0x403923u); return;  /* 00a98ec4 JMP 0x403923 */
}
void fn_00a98ec9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98ec9u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a98ec9 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a98eccu, 5u, 0xff96aa52e9ull, 0x0ull);
    c->eip = 0xa98eccu; recomp_jump(c, 0x403923u); return;  /* 00a98ecc JMP 0x403923 */
}
void fn_00a98ed1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98ed1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98ed1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98ed4u, 5u, 0xff96a4bbe9ull, 0x0ull);
    c->eip = 0xa98ed4u; recomp_jump(c, 0x403394u); return;  /* 00a98ed4 JMP 0x403394 */
}
void fn_00a98ed9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98ed9u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a98ed9 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a98edcu, 5u, 0xff96aa42e9ull, 0x0ull);
    c->eip = 0xa98edcu; recomp_jump(c, 0x403923u); return;  /* 00a98edc JMP 0x403923 */
}
void fn_00a98ee1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98ee1u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a98ee1 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a98ee4u, 5u, 0xff96aa3ae9ull, 0x0ull);
    c->eip = 0xa98ee4u; recomp_jump(c, 0x403923u); return;  /* 00a98ee4 JMP 0x403923 */
}
void fn_00a98ee9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98ee9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98ee9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98eecu, 5u, 0xff96a4a3e9ull, 0x0ull);
    c->eip = 0xa98eecu; recomp_jump(c, 0x403394u); return;  /* 00a98eec JMP 0x403394 */
}
void fn_00a98ef1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98ef1u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a98ef1 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a98ef4u, 5u, 0xff96aa2ae9ull, 0x0ull);
    c->eip = 0xa98ef4u; recomp_jump(c, 0x403923u); return;  /* 00a98ef4 JMP 0x403923 */
}
void fn_00a98ef9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98ef9u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a98ef9 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a98efcu, 5u, 0xff96aa22e9ull, 0x0ull);
    c->eip = 0xa98efcu; recomp_jump(c, 0x403923u); return;  /* 00a98efc JMP 0x403923 */
}
void fn_00a98f01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98f01u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98f01 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98f04u, 5u, 0xff96a48be9ull, 0x0ull);
    c->eip = 0xa98f04u; recomp_jump(c, 0x403394u); return;  /* 00a98f04 JMP 0x403394 */
}
void fn_00a98f09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98f09u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a98f09 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a98f0cu, 5u, 0xff96aa12e9ull, 0x0ull);
    c->eip = 0xa98f0cu; recomp_jump(c, 0x403923u); return;  /* 00a98f0c JMP 0x403923 */
}
void fn_00a98f11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98f11u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98f11 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98f14u, 5u, 0xff96a47be9ull, 0x0ull);
    c->eip = 0xa98f14u; recomp_jump(c, 0x403394u); return;  /* 00a98f14 JMP 0x403394 */
}
void fn_00a98f19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98f19u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a98f19 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a98f1cu, 5u, 0xff96aa02e9ull, 0x0ull);
    c->eip = 0xa98f1cu; recomp_jump(c, 0x403923u); return;  /* 00a98f1c JMP 0x403923 */
}
void fn_00a98f21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98f21u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a98f21 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a98f24u, 5u, 0xff96a9fae9ull, 0x0ull);
    c->eip = 0xa98f24u; recomp_jump(c, 0x403923u); return;  /* 00a98f24 JMP 0x403923 */
}
void fn_00a98f29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98f29u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a98f29 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a98f2cu, 5u, 0xff96a9f2e9ull, 0x0ull);
    c->eip = 0xa98f2cu; recomp_jump(c, 0x403923u); return;  /* 00a98f2c JMP 0x403923 */
}
void fn_00a98f31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98f31u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98f31 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98f34u, 5u, 0xff96a45be9ull, 0x0ull);
    c->eip = 0xa98f34u; recomp_jump(c, 0x403394u); return;  /* 00a98f34 JMP 0x403394 */
}
void fn_00a98f39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98f39u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a98f39 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a98f3cu, 5u, 0xff96a9e2e9ull, 0x0ull);
    c->eip = 0xa98f3cu; recomp_jump(c, 0x403923u); return;  /* 00a98f3c JMP 0x403923 */
}
void fn_00a98f41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98f41u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98f41 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98f44u, 5u, 0xff96a44be9ull, 0x0ull);
    c->eip = 0xa98f44u; recomp_jump(c, 0x403394u); return;  /* 00a98f44 JMP 0x403394 */
}
void fn_00a98f49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98f49u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a98f49 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a98f4cu, 5u, 0xff96a9d2e9ull, 0x0ull);
    c->eip = 0xa98f4cu; recomp_jump(c, 0x403923u); return;  /* 00a98f4c JMP 0x403923 */
}
void fn_00a98f51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98f51u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a98f51 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a98f54u, 5u, 0xff96a9cae9ull, 0x0ull);
    c->eip = 0xa98f54u; recomp_jump(c, 0x403923u); return;  /* 00a98f54 JMP 0x403923 */
}
void fn_00a98f59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98f59u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a98f59 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a98f5cu, 5u, 0xff96a9c2e9ull, 0x0ull);
    c->eip = 0xa98f5cu; recomp_jump(c, 0x403923u); return;  /* 00a98f5c JMP 0x403923 */
}
void fn_00a98f61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98f61u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a98f61 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98f64u, 5u, 0xff96a42be9ull, 0x0ull);
    c->eip = 0xa98f64u; recomp_jump(c, 0x403394u); return;  /* 00a98f64 JMP 0x403394 */
}
void fn_00a98f69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98f69u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a98f69 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a98f6cu, 5u, 0xff96a9b2e9ull, 0x0ull);
    c->eip = 0xa98f6cu; recomp_jump(c, 0x403923u); return;  /* 00a98f6c JMP 0x403923 */
}
void fn_00a98f71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98f71u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a98f71 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a98f74u, 5u, 0xff96a9aae9ull, 0x0ull);
    c->eip = 0xa98f74u; recomp_jump(c, 0x403923u); return;  /* 00a98f74 JMP 0x403923 */
}
void fn_00a98f79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98f79u, 3u, 0xb4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb4u));  /* 00a98f79 MOV EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a98f7cu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a98f7c AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a98f7fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a98f7f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a98f81u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a98f8f; }  /* 00a98f81 JE 0xa98f8f */
    s3_instruction(c, 0x00a98f87u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a98f87 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a98f8au, 5u, 0xff97b637e9ull, 0x0ull);
    c->eip = 0xa98f8au; recomp_jump(c, 0x4145c6u); return;  /* 00a98f8a JMP 0x4145c6 */
L_00a98f8f: ;
    s3_instruction(c, 0x00a98f8fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a98f8f RET */
}
void fn_00a98f9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98f9cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a98f9c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a98f9fu, 5u, 0xff97b622e9ull, 0x0ull);
    c->eip = 0xa98f9fu; recomp_jump(c, 0x4145c6u); return;  /* 00a98f9f JMP 0x4145c6 */
}
void fn_00a98fa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98fa4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a98fa4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a98fa7u, 5u, 0xff97b61ae9ull, 0x0ull);
    c->eip = 0xa98fa7u; recomp_jump(c, 0x4145c6u); return;  /* 00a98fa7 JMP 0x4145c6 */
}
void fn_00a98fac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98facu, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a98fac MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a98fafu, 5u, 0xff97b612e9ull, 0x0ull);
    c->eip = 0xa98fafu; recomp_jump(c, 0x4145c6u); return;  /* 00a98faf JMP 0x4145c6 */
}
void fn_00a98fb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98fb4u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a98fb4 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a98fb7u, 5u, 0xff97b581e9ull, 0x0ull);
    c->eip = 0xa98fb7u; recomp_jump(c, 0x41453du); return;  /* 00a98fb7 JMP 0x41453d */
}
void fn_00a98fbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98fbcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a98fbc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a98fbfu, 5u, 0xff96a3d0e9ull, 0x0ull);
    c->eip = 0xa98fbfu; recomp_jump(c, 0x403394u); return;  /* 00a98fbf JMP 0x403394 */
}
void fn_00a98fc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98fc4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a98fc4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a98fc7u, 5u, 0xff96a957e9ull, 0x0ull);
    c->eip = 0xa98fc7u; recomp_jump(c, 0x403923u); return;  /* 00a98fc7 JMP 0x403923 */
}
void fn_00a98fcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98fccu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a98fcc LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a98fcfu, 5u, 0xff96a94fe9ull, 0x0ull);
    c->eip = 0xa98fcfu; recomp_jump(c, 0x403923u); return;  /* 00a98fcf JMP 0x403923 */
}
void fn_00a98fd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98fd4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a98fd4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a98fd7u, 5u, 0xff97b5eae9ull, 0x0ull);
    c->eip = 0xa98fd7u; recomp_jump(c, 0x4145c6u); return;  /* 00a98fd7 JMP 0x4145c6 */
}
void fn_00a98fdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98fdcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a98fdc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a98fdfu, 5u, 0xff97b5e2e9ull, 0x0ull);
    c->eip = 0xa98fdfu; recomp_jump(c, 0x4145c6u); return;  /* 00a98fdf JMP 0x4145c6 */
}
void fn_00a98fe4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98fe4u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a98fe4 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a98fe7u, 5u, 0xff97b5dae9ull, 0x0ull);
    c->eip = 0xa98fe7u; recomp_jump(c, 0x4145c6u); return;  /* 00a98fe7 JMP 0x4145c6 */
}
void fn_00a98fec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98fecu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a98fec MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a98fefu, 5u, 0xff97b549e9ull, 0x0ull);
    c->eip = 0xa98fefu; recomp_jump(c, 0x41453du); return;  /* 00a98fef JMP 0x41453d */
}
void fn_00a98ff4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98ff4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a98ff4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a98ff7u, 5u, 0xff96a398e9ull, 0x0ull);
    c->eip = 0xa98ff7u; recomp_jump(c, 0x403394u); return;  /* 00a98ff7 JMP 0x403394 */
}
void fn_00a98ffc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a98ffcu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a98ffc MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a98fffu, 5u, 0xff97b5c2e9ull, 0x0ull);
    c->eip = 0xa98fffu; recomp_jump(c, 0x4145c6u); return;  /* 00a98fff JMP 0x4145c6 */
}
void fn_00a99004(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99004u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a99004 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a99007u, 5u, 0xff97b5bae9ull, 0x0ull);
    c->eip = 0xa99007u; recomp_jump(c, 0x4145c6u); return;  /* 00a99007 JMP 0x4145c6 */
}
void fn_00a9900c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9900cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9900c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9900fu, 5u, 0xff97b529e9ull, 0x0ull);
    c->eip = 0xa9900fu; recomp_jump(c, 0x41453du); return;  /* 00a9900f JMP 0x41453d */
}
void fn_00a99014(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99014u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a99014 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a99017u, 5u, 0xff96a907e9ull, 0x0ull);
    c->eip = 0xa99017u; recomp_jump(c, 0x403923u); return;  /* 00a99017 JMP 0x403923 */
}
void fn_00a9901c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9901cu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a9901c MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9901fu, 5u, 0xff96a370e9ull, 0x0ull);
    c->eip = 0xa9901fu; recomp_jump(c, 0x403394u); return;  /* 00a9901f JMP 0x403394 */
}
void fn_00a99024(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99024u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a99024 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a99027u, 5u, 0xff96a8f7e9ull, 0x0ull);
    c->eip = 0xa99027u; recomp_jump(c, 0x403923u); return;  /* 00a99027 JMP 0x403923 */
}
void fn_00a9902c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9902cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9902c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9902fu, 5u, 0xff96a8efe9ull, 0x0ull);
    c->eip = 0xa9902fu; recomp_jump(c, 0x403923u); return;  /* 00a9902f JMP 0x403923 */
}
void fn_00a99034(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99034u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a99034 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a99037u, 5u, 0xff97b58ae9ull, 0x0ull);
    c->eip = 0xa99037u; recomp_jump(c, 0x4145c6u); return;  /* 00a99037 JMP 0x4145c6 */
}
void fn_00a9903c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9903cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9903c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9903fu, 5u, 0xff96a8dfe9ull, 0x0ull);
    c->eip = 0xa9903fu; recomp_jump(c, 0x403923u); return;  /* 00a9903f JMP 0x403923 */
}
void fn_00a99044(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99044u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a99044 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a99047u, 5u, 0xff97b57ae9ull, 0x0ull);
    c->eip = 0xa99047u; recomp_jump(c, 0x4145c6u); return;  /* 00a99047 JMP 0x4145c6 */
}
void fn_00a9904c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9904cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9904c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9904fu, 5u, 0xff96a8cfe9ull, 0x0ull);
    c->eip = 0xa9904fu; recomp_jump(c, 0x403923u); return;  /* 00a9904f JMP 0x403923 */
}
void fn_00a99054(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99054u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a99054 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a99057u, 5u, 0xff96a8c7e9ull, 0x0ull);
    c->eip = 0xa99057u; recomp_jump(c, 0x403923u); return;  /* 00a99057 JMP 0x403923 */
}
void fn_00a9905c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9905cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9905c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9905fu, 5u, 0xff96a8bfe9ull, 0x0ull);
    c->eip = 0xa9905fu; recomp_jump(c, 0x403923u); return;  /* 00a9905f JMP 0x403923 */
}
void fn_00a99064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99064u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a99064 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a99067u, 5u, 0xff97b55ae9ull, 0x0ull);
    c->eip = 0xa99067u; recomp_jump(c, 0x4145c6u); return;  /* 00a99067 JMP 0x4145c6 */
}
void fn_00a9906c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9906cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9906c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9906fu, 5u, 0xff97b552e9ull, 0x0ull);
    c->eip = 0xa9906fu; recomp_jump(c, 0x4145c6u); return;  /* 00a9906f JMP 0x4145c6 */
}
void fn_00a99074(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99074u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a99074 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a99077u, 5u, 0xff97b54ae9ull, 0x0ull);
    c->eip = 0xa99077u; recomp_jump(c, 0x4145c6u); return;  /* 00a99077 JMP 0x4145c6 */
}
void fn_00a99088(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99088u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a99088 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9908bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a9908b ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a9908eu, 5u, 0xffa8685ee9ull, 0x0ull);
    c->eip = 0xa9908eu; recomp_jump(c, 0x51f8f1u); return;  /* 00a9908e JMP 0x51f8f1 */
}
void fn_00a99093(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99093u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a99093 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a99096u, 6u, 0xd4c181ull, 0x0ull);
    {   /* 00a99096 ADD ECX,0xd4 */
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
    s3_instruction(c, 0x00a9909cu, 5u, 0xffb71fb2e9ull, 0x0ull);
    c->eip = 0xa9909cu; recomp_jump(c, 0x60b053u); return;  /* 00a9909c JMP 0x60b053 */
}
void fn_00a990a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a990a1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a990a1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a990a4u, 6u, 0xdcc181ull, 0x0ull);
    {   /* 00a990a4 ADD ECX,0xdc */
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
    s3_instruction(c, 0x00a990aau, 5u, 0xff97b517e9ull, 0x0ull);
    c->eip = 0xa990aau; recomp_jump(c, 0x4145c6u); return;  /* 00a990aa JMP 0x4145c6 */
}
void fn_00a990af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a990afu, 5u, 0x4145c668ull, 0x0ull);
    {   /* 00a990af PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a990b4u, 2u, 0x26aull, 0x0ull);
    {   /* 00a990b4 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a990b6u, 2u, 0x46aull, 0x0ull);
    {   /* 00a990b6 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a990b8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a990b8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a990bbu, 5u, 0xe405ull, 0x0ull);
    {   /* 00a990bb ADD EAX,0xe4 */
        uint32_t a_ = c->r[0], b_ = 0xe4u;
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
    s3_instruction(c, 0x00a990c0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a990c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a990c1u, 5u, 0xfffc7fd2e8ull, 0x0ull);
    {   /* 00a990c1 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa990c6u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a990c6u);
    s3_instruction(c, 0x00a990c6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a990c6 RET */
}
void fn_00a990d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a990d4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a990d4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a990d7u, 5u, 0xffa86815e9ull, 0x0ull);
    c->eip = 0xa990d7u; recomp_jump(c, 0x51f8f1u); return;  /* 00a990d7 JMP 0x51f8f1 */
}
void fn_00a990dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a990dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a990dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a990dfu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00a990df SUB ECX,0x8 */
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
    s3_instruction(c, 0x00a990e2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a990e2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a990e5u, 5u, 0xcc05ull, 0x0ull);
    {   /* 00a990e5 ADD EAX,0xcc */
        uint32_t a_ = c->r[0], b_ = 0xccu;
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
    s3_instruction(c, 0x00a990eau, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a990ea NEG ECX */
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
    s3_instruction(c, 0x00a990ecu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a990ec SBB ECX,ECX */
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
    s3_instruction(c, 0x00a990eeu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a990ee AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a990f0u, 5u, 0xffb71f5ee9ull, 0x0ull);
    c->eip = 0xa990f0u; recomp_jump(c, 0x60b053u); return;  /* 00a990f0 JMP 0x60b053 */
}
void fn_00a990f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a990f5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a990f5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a990f8u, 6u, 0xd4c181ull, 0x0ull);
    {   /* 00a990f8 ADD ECX,0xd4 */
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
    s3_instruction(c, 0x00a990feu, 5u, 0xff97b4c3e9ull, 0x0ull);
    c->eip = 0xa990feu; recomp_jump(c, 0x4145c6u); return;  /* 00a990fe JMP 0x4145c6 */
}
void fn_00a99110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99110u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a99110 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a99113u, 5u, 0xff97b451e9ull, 0x0ull);
    c->eip = 0xa99113u; recomp_jump(c, 0x414569u); return;  /* 00a99113 JMP 0x414569 */
}
void fn_00a99118(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99118u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a99118 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9911bu, 5u, 0xff98f378e9ull, 0x0ull);
    c->eip = 0xa9911bu; recomp_jump(c, 0x428498u); return;  /* 00a9911b JMP 0x428498 */
}
void fn_00a99120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99120u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a99120 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a99123u, 5u, 0xff96a7fbe9ull, 0x0ull);
    c->eip = 0xa99123u; recomp_jump(c, 0x403923u); return;  /* 00a99123 JMP 0x403923 */
}
void fn_00a99128(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99128u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a99128 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9912bu, 5u, 0xff96a7f3e9ull, 0x0ull);
    c->eip = 0xa9912bu; recomp_jump(c, 0x403923u); return;  /* 00a9912b JMP 0x403923 */
}
void fn_00a99130(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99130u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a99130 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a99133u, 5u, 0xff96d1a7e9ull, 0x0ull);
    c->eip = 0xa99133u; recomp_jump(c, 0x4062dfu); return;  /* 00a99133 JMP 0x4062df */
}
void fn_00a99138(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99138u, 3u, 0xb04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb0u));  /* 00a99138 MOV ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9913bu, 5u, 0xff96a254e9ull, 0x0ull);
    c->eip = 0xa9913bu; recomp_jump(c, 0x403394u); return;  /* 00a9913b JMP 0x403394 */
}
void fn_00a99140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99140u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a99140 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a99143u, 5u, 0xff96d197e9ull, 0x0ull);
    c->eip = 0xa99143u; recomp_jump(c, 0x4062dfu); return;  /* 00a99143 JMP 0x4062df */
}
void fn_00a99148(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99148u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a99148 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9914bu, 5u, 0xff96a7d3e9ull, 0x0ull);
    c->eip = 0xa9914bu; recomp_jump(c, 0x403923u); return;  /* 00a9914b JMP 0x403923 */
}
void fn_00a99150(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99150u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a99150 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a99153u, 5u, 0xff96a7cbe9ull, 0x0ull);
    c->eip = 0xa99153u; recomp_jump(c, 0x403923u); return;  /* 00a99153 JMP 0x403923 */
}
void fn_00a99158(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99158u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a99158 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9915bu, 5u, 0xff96a234e9ull, 0x0ull);
    c->eip = 0xa9915bu; recomp_jump(c, 0x403394u); return;  /* 00a9915b JMP 0x403394 */
}
void fn_00a99160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99160u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a99160 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a99163u, 5u, 0xff96a7bbe9ull, 0x0ull);
    c->eip = 0xa99163u; recomp_jump(c, 0x403923u); return;  /* 00a99163 JMP 0x403923 */
}
void fn_00a99168(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99168u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a99168 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9916bu, 5u, 0xff96a7b3e9ull, 0x0ull);
    c->eip = 0xa9916bu; recomp_jump(c, 0x403923u); return;  /* 00a9916b JMP 0x403923 */
}
void fn_00a99170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99170u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a99170 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a99173u, 5u, 0xff96a21ce9ull, 0x0ull);
    c->eip = 0xa99173u; recomp_jump(c, 0x403394u); return;  /* 00a99173 JMP 0x403394 */
}
void fn_00a99178(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99178u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a99178 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9917bu, 5u, 0xff96a7a3e9ull, 0x0ull);
    c->eip = 0xa9917bu; recomp_jump(c, 0x403923u); return;  /* 00a9917b JMP 0x403923 */
}
void fn_00a99180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99180u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a99180 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a99183u, 5u, 0xff96a79be9ull, 0x0ull);
    c->eip = 0xa99183u; recomp_jump(c, 0x403923u); return;  /* 00a99183 JMP 0x403923 */
}
void fn_00a99188(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99188u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a99188 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9918bu, 5u, 0xff96a204e9ull, 0x0ull);
    c->eip = 0xa9918bu; recomp_jump(c, 0x403394u); return;  /* 00a9918b JMP 0x403394 */
}
void fn_00a99190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99190u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a99190 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a99193u, 5u, 0xff96a78be9ull, 0x0ull);
    c->eip = 0xa99193u; recomp_jump(c, 0x403923u); return;  /* 00a99193 JMP 0x403923 */
}
void fn_00a99198(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99198u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a99198 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9919bu, 5u, 0xff96a783e9ull, 0x0ull);
    c->eip = 0xa9919bu; recomp_jump(c, 0x403923u); return;  /* 00a9919b JMP 0x403923 */
}
void fn_00a991a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a991a0u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a991a0 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a991a3u, 5u, 0xff96a1ece9ull, 0x0ull);
    c->eip = 0xa991a3u; recomp_jump(c, 0x403394u); return;  /* 00a991a3 JMP 0x403394 */
}
void fn_00a991a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a991a8u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a991a8 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a991abu, 5u, 0xff96a773e9ull, 0x0ull);
    c->eip = 0xa991abu; recomp_jump(c, 0x403923u); return;  /* 00a991ab JMP 0x403923 */
}
void fn_00a991b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a991b0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a991b0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a991b3u, 5u, 0xff96a76be9ull, 0x0ull);
    c->eip = 0xa991b3u; recomp_jump(c, 0x403923u); return;  /* 00a991b3 JMP 0x403923 */
}
void fn_00a991b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a991b8u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a991b8 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a991bbu, 5u, 0xff96a1d4e9ull, 0x0ull);
    c->eip = 0xa991bbu; recomp_jump(c, 0x403394u); return;  /* 00a991bb JMP 0x403394 */
}
void fn_00a991c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a991c0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a991c0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a991c3u, 5u, 0xff96a75be9ull, 0x0ull);
    c->eip = 0xa991c3u; recomp_jump(c, 0x403923u); return;  /* 00a991c3 JMP 0x403923 */
}
void fn_00a991c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a991c8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a991c8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a991cbu, 5u, 0xff96a753e9ull, 0x0ull);
    c->eip = 0xa991cbu; recomp_jump(c, 0x403923u); return;  /* 00a991cb JMP 0x403923 */
}
void fn_00a991d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a991d0u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a991d0 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a991d3u, 5u, 0xff96a1bce9ull, 0x0ull);
    c->eip = 0xa991d3u; recomp_jump(c, 0x403394u); return;  /* 00a991d3 JMP 0x403394 */
}
void fn_00a991d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a991d8u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a991d8 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a991dbu, 5u, 0xff96a743e9ull, 0x0ull);
    c->eip = 0xa991dbu; recomp_jump(c, 0x403923u); return;  /* 00a991db JMP 0x403923 */
}
void fn_00a991e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a991e0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a991e0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a991e3u, 5u, 0xff96a73be9ull, 0x0ull);
    c->eip = 0xa991e3u; recomp_jump(c, 0x403923u); return;  /* 00a991e3 JMP 0x403923 */
}
void fn_00a991e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a991e8u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a991e8 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a991ebu, 5u, 0xff96a1a4e9ull, 0x0ull);
    c->eip = 0xa991ebu; recomp_jump(c, 0x403394u); return;  /* 00a991eb JMP 0x403394 */
}
void fn_00a991f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a991f0u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a991f0 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a991f3u, 5u, 0xff96d0e7e9ull, 0x0ull);
    c->eip = 0xa991f3u; recomp_jump(c, 0x4062dfu); return;  /* 00a991f3 JMP 0x4062df */
}
void fn_00a991f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a991f8u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a991f8 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a991fbu, 5u, 0xff96a723e9ull, 0x0ull);
    c->eip = 0xa991fbu; recomp_jump(c, 0x403923u); return;  /* 00a991fb JMP 0x403923 */
}
void fn_00a99200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99200u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a99200 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a99203u, 5u, 0xff96a71be9ull, 0x0ull);
    c->eip = 0xa99203u; recomp_jump(c, 0x403923u); return;  /* 00a99203 JMP 0x403923 */
}
void fn_00a99208(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99208u, 3u, 0xb04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb0u));  /* 00a99208 MOV ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9920bu, 5u, 0xff96a184e9ull, 0x0ull);
    c->eip = 0xa9920bu; recomp_jump(c, 0x403394u); return;  /* 00a9920b JMP 0x403394 */
}
void fn_00a99210(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99210u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a99210 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a99213u, 5u, 0xff96a70be9ull, 0x0ull);
    c->eip = 0xa99213u; recomp_jump(c, 0x403923u); return;  /* 00a99213 JMP 0x403923 */
}
void fn_00a99218(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99218u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a99218 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9921bu, 5u, 0xff96a703e9ull, 0x0ull);
    c->eip = 0xa9921bu; recomp_jump(c, 0x403923u); return;  /* 00a9921b JMP 0x403923 */
}
void fn_00a99220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99220u, 3u, 0xb04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb0u));  /* 00a99220 MOV ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a99223u, 5u, 0xff96a16ce9ull, 0x0ull);
    c->eip = 0xa99223u; recomp_jump(c, 0x403394u); return;  /* 00a99223 JMP 0x403394 */
}
void fn_00a99228(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99228u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a99228 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9922bu, 5u, 0xff96a6f3e9ull, 0x0ull);
    c->eip = 0xa9922bu; recomp_jump(c, 0x403923u); return;  /* 00a9922b JMP 0x403923 */
}
void fn_00a99230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99230u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a99230 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a99233u, 5u, 0xff96a6ebe9ull, 0x0ull);
    c->eip = 0xa99233u; recomp_jump(c, 0x403923u); return;  /* 00a99233 JMP 0x403923 */
}
void fn_00a99238(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99238u, 3u, 0xb04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb0u));  /* 00a99238 MOV ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9923bu, 5u, 0xff96a154e9ull, 0x0ull);
    c->eip = 0xa9923bu; recomp_jump(c, 0x403394u); return;  /* 00a9923b JMP 0x403394 */
}
void fn_00a99240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99240u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a99240 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a99243u, 5u, 0xff96a6dbe9ull, 0x0ull);
    c->eip = 0xa99243u; recomp_jump(c, 0x403923u); return;  /* 00a99243 JMP 0x403923 */
}
void fn_00a99248(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99248u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a99248 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9924bu, 5u, 0xff97b319e9ull, 0x0ull);
    c->eip = 0xa9924bu; recomp_jump(c, 0x414569u); return;  /* 00a9924b JMP 0x414569 */
}
void fn_00a99250(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99250u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a99250 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a99253u, 5u, 0xff96a6cbe9ull, 0x0ull);
    c->eip = 0xa99253u; recomp_jump(c, 0x403923u); return;  /* 00a99253 JMP 0x403923 */
}
void fn_00a99258(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99258u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a99258 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9925bu, 5u, 0xff9693fee9ull, 0x0ull);
    c->eip = 0xa9925bu; recomp_jump(c, 0x40265eu); return;  /* 00a9925b JMP 0x40265e */
}
void fn_00a99260(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99260u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a99260 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a99263u, 5u, 0xff9693f6e9ull, 0x0ull);
    c->eip = 0xa99263u; recomp_jump(c, 0x40265eu); return;  /* 00a99263 JMP 0x40265e */
}
void fn_00a99268(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99268u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a99268 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9926bu, 5u, 0xff96a6b3e9ull, 0x0ull);
    c->eip = 0xa9926bu; recomp_jump(c, 0x403923u); return;  /* 00a9926b JMP 0x403923 */
}
void fn_00a99270(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99270u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a99270 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a99273u, 5u, 0xff96a11ce9ull, 0x0ull);
    c->eip = 0xa99273u; recomp_jump(c, 0x403394u); return;  /* 00a99273 JMP 0x403394 */
}
void fn_00a99278(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99278u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a99278 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9927bu, 5u, 0xff96a6a3e9ull, 0x0ull);
    c->eip = 0xa9927bu; recomp_jump(c, 0x403923u); return;  /* 00a9927b JMP 0x403923 */
}
void fn_00a99280(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99280u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a99280 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a99283u, 5u, 0xff96a69be9ull, 0x0ull);
    c->eip = 0xa99283u; recomp_jump(c, 0x403923u); return;  /* 00a99283 JMP 0x403923 */
}
void fn_00a99288(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99288u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a99288 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9928bu, 5u, 0xff96a104e9ull, 0x0ull);
    c->eip = 0xa9928bu; recomp_jump(c, 0x403394u); return;  /* 00a9928b JMP 0x403394 */
}
void fn_00a99290(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99290u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a99290 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a99293u, 5u, 0xff96a68be9ull, 0x0ull);
    c->eip = 0xa99293u; recomp_jump(c, 0x403923u); return;  /* 00a99293 JMP 0x403923 */
}
void fn_00a99298(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99298u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a99298 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9929bu, 5u, 0xff96a0f4e9ull, 0x0ull);
    c->eip = 0xa9929bu; recomp_jump(c, 0x403394u); return;  /* 00a9929b JMP 0x403394 */
}
void fn_00a992a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a992a0u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a992a0 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a992a6u, 5u, 0xff96a678e9ull, 0x0ull);
    c->eip = 0xa992a6u; recomp_jump(c, 0x403923u); return;  /* 00a992a6 JMP 0x403923 */
}
void fn_00a992ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a992abu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a992ab LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a992b1u, 5u, 0xff96a66de9ull, 0x0ull);
    c->eip = 0xa992b1u; recomp_jump(c, 0x403923u); return;  /* 00a992b1 JMP 0x403923 */
}
void fn_00a992b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a992b6u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a992b6 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a992b9u, 5u, 0xff96a0d6e9ull, 0x0ull);
    c->eip = 0xa992b9u; recomp_jump(c, 0x403394u); return;  /* 00a992b9 JMP 0x403394 */
}
void fn_00a992be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a992beu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a992be LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a992c1u, 5u, 0xff969398e9ull, 0x0ull);
    c->eip = 0xa992c1u; recomp_jump(c, 0x40265eu); return;  /* 00a992c1 JMP 0x40265e */
}
void fn_00a992c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a992c6u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a992c6 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a992ccu, 5u, 0xff96a652e9ull, 0x0ull);
    c->eip = 0xa992ccu; recomp_jump(c, 0x403923u); return;  /* 00a992cc JMP 0x403923 */
}
void fn_00a992d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a992d1u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a992d1 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a992d7u, 5u, 0xff96a647e9ull, 0x0ull);
    c->eip = 0xa992d7u; recomp_jump(c, 0x403923u); return;  /* 00a992d7 JMP 0x403923 */
}
void fn_00a992dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a992dcu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a992dc MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a992dfu, 5u, 0xff96a0b0e9ull, 0x0ull);
    c->eip = 0xa992dfu; recomp_jump(c, 0x403394u); return;  /* 00a992df JMP 0x403394 */
}
void fn_00a992e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a992e4u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00a992e4 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00a992eau, 5u, 0xff96a634e9ull, 0x0ull);
    c->eip = 0xa992eau; recomp_jump(c, 0x403923u); return;  /* 00a992ea JMP 0x403923 */
}
void fn_00a992ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a992efu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a992ef LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a992f2u, 5u, 0xff97b272e9ull, 0x0ull);
    c->eip = 0xa992f2u; recomp_jump(c, 0x414569u); return;  /* 00a992f2 JMP 0x414569 */
}
void fn_00a992f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a992f7u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a992f7 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a992fau, 5u, 0xff96a624e9ull, 0x0ull);
    c->eip = 0xa992fau; recomp_jump(c, 0x403923u); return;  /* 00a992fa JMP 0x403923 */
}
void fn_00a992ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a992ffu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a992ff LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a99302u, 5u, 0xff969357e9ull, 0x0ull);
    c->eip = 0xa99302u; recomp_jump(c, 0x40265eu); return;  /* 00a99302 JMP 0x40265e */
}
void fn_00a99307(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99307u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a99307 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a9930au, 5u, 0xff96a614e9ull, 0x0ull);
    c->eip = 0xa9930au; recomp_jump(c, 0x403923u); return;  /* 00a9930a JMP 0x403923 */
}
void fn_00a9930f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9930fu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9930f MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a99312u, 5u, 0xff96a07de9ull, 0x0ull);
    c->eip = 0xa99312u; recomp_jump(c, 0x403394u); return;  /* 00a99312 JMP 0x403394 */
}
void fn_00a99317(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99317u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a99317 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a9931au, 5u, 0xff96a604e9ull, 0x0ull);
    c->eip = 0xa9931au; recomp_jump(c, 0x403923u); return;  /* 00a9931a JMP 0x403923 */
}
void fn_00a9931f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9931fu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a9931f LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a99322u, 5u, 0xff96a5fce9ull, 0x0ull);
    c->eip = 0xa99322u; recomp_jump(c, 0x403923u); return;  /* 00a99322 JMP 0x403923 */
}
void fn_00a99327(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99327u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a99327 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9932au, 5u, 0xff96a065e9ull, 0x0ull);
    c->eip = 0xa9932au; recomp_jump(c, 0x403394u); return;  /* 00a9932a JMP 0x403394 */
}
void fn_00a9932f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9932fu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a9932f LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a99332u, 5u, 0xff96a5ece9ull, 0x0ull);
    c->eip = 0xa99332u; recomp_jump(c, 0x403923u); return;  /* 00a99332 JMP 0x403923 */
}
void fn_00a99337(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99337u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a99337 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9933au, 5u, 0xff96a055e9ull, 0x0ull);
    c->eip = 0xa9933au; recomp_jump(c, 0x403394u); return;  /* 00a9933a JMP 0x403394 */
}
void fn_00a9933f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9933fu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a9933f LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a99342u, 5u, 0xff96a5dce9ull, 0x0ull);
    c->eip = 0xa99342u; recomp_jump(c, 0x403923u); return;  /* 00a99342 JMP 0x403923 */
}
void fn_00a99347(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99347u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a99347 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a9934au, 5u, 0xff96a5d4e9ull, 0x0ull);
    c->eip = 0xa9934au; recomp_jump(c, 0x403923u); return;  /* 00a9934a JMP 0x403923 */
}
void fn_00a9934f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9934fu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9934f MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a99352u, 5u, 0xff96a03de9ull, 0x0ull);
    c->eip = 0xa99352u; recomp_jump(c, 0x403394u); return;  /* 00a99352 JMP 0x403394 */
}
void fn_00a99357(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99357u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a99357 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9935au, 5u, 0xff9692ffe9ull, 0x0ull);
    c->eip = 0xa9935au; recomp_jump(c, 0x40265eu); return;  /* 00a9935a JMP 0x40265e */
}
void fn_00a9935f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9935fu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9935f LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a99362u, 5u, 0xff9692f7e9ull, 0x0ull);
    c->eip = 0xa99362u; recomp_jump(c, 0x40265eu); return;  /* 00a99362 JMP 0x40265e */
}
void fn_00a99367(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99367u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a99367 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a9936du, 5u, 0xff9692ece9ull, 0x0ull);
    c->eip = 0xa9936du; recomp_jump(c, 0x40265eu); return;  /* 00a9936d JMP 0x40265e */
}
void fn_00a99372(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99372u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a99372 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a99375u, 5u, 0xff96a5a9e9ull, 0x0ull);
    c->eip = 0xa99375u; recomp_jump(c, 0x403923u); return;  /* 00a99375 JMP 0x403923 */
}
void fn_00a9937a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9937au, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a9937a LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a9937du, 5u, 0xff96a5a1e9ull, 0x0ull);
    c->eip = 0xa9937du; recomp_jump(c, 0x403923u); return;  /* 00a9937d JMP 0x403923 */
}
void fn_00a99382(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99382u, 3u, 0xb44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb4u));  /* 00a99382 MOV ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a99385u, 5u, 0xff96a00ae9ull, 0x0ull);
    c->eip = 0xa99385u; recomp_jump(c, 0x403394u); return;  /* 00a99385 JMP 0x403394 */
}
void fn_00a9938a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9938au, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00a9938a LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00a99390u, 5u, 0xff96a58ee9ull, 0x0ull);
    c->eip = 0xa99390u; recomp_jump(c, 0x403923u); return;  /* 00a99390 JMP 0x403923 */
}
void fn_00a99395(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99395u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a99395 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a99398u, 5u, 0xff97b1cce9ull, 0x0ull);
    c->eip = 0xa99398u; recomp_jump(c, 0x414569u); return;  /* 00a99398 JMP 0x414569 */
}
void fn_00a9939d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9939du, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9939d LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a993a0u, 5u, 0xff96a57ee9ull, 0x0ull);
    c->eip = 0xa993a0u; recomp_jump(c, 0x403923u); return;  /* 00a993a0 JMP 0x403923 */
}
void fn_00a993a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a993a5u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a993a5 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a993a8u, 5u, 0xff9692b1e9ull, 0x0ull);
    c->eip = 0xa993a8u; recomp_jump(c, 0x40265eu); return;  /* 00a993a8 JMP 0x40265e */
}
void fn_00a993ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a993adu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a993ad LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a993b0u, 5u, 0xff96a56ee9ull, 0x0ull);
    c->eip = 0xa993b0u; recomp_jump(c, 0x403923u); return;  /* 00a993b0 JMP 0x403923 */
}
void fn_00a993b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a993b5u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a993b5 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a993b8u, 5u, 0xff96a566e9ull, 0x0ull);
    c->eip = 0xa993b8u; recomp_jump(c, 0x403923u); return;  /* 00a993b8 JMP 0x403923 */
}
void fn_00a993bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a993bdu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a993bd MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a993c0u, 5u, 0xff969fcfe9ull, 0x0ull);
    c->eip = 0xa993c0u; recomp_jump(c, 0x403394u); return;  /* 00a993c0 JMP 0x403394 */
}
void fn_00a993c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a993c5u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00a993c5 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00a993cbu, 5u, 0xff96a553e9ull, 0x0ull);
    c->eip = 0xa993cbu; recomp_jump(c, 0x403923u); return;  /* 00a993cb JMP 0x403923 */
}
void fn_00a993d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a993d0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a993d0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a993d3u, 5u, 0xff96a54be9ull, 0x0ull);
    c->eip = 0xa993d3u; recomp_jump(c, 0x403923u); return;  /* 00a993d3 JMP 0x403923 */
}
void fn_00a993e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a993e4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a993e4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a993e7u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a993e7 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a993eau, 5u, 0xfff45049e9ull, 0x0ull);
    c->eip = 0xa993eau; recomp_jump(c, 0x9de438u); return;  /* 00a993ea JMP 0x9de438 */
}
void fn_00a993ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a993efu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a993ef MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a993f2u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00a993f2 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00a993f5u, 5u, 0xffb71c61e9ull, 0x0ull);
    c->eip = 0xa993f5u; recomp_jump(c, 0x60b05bu); return;  /* 00a993f5 JMP 0x60b05b */
}
void fn_00a993fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a993fau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a993fa MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a993fdu, 3u, 0x70c183ull, 0x0ull);
    {   /* 00a993fd ADD ECX,0x70 */
        uint32_t a_ = c->r[1], b_ = 0x70u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a99400u, 5u, 0xff98f0f5e9ull, 0x0ull);
    c->eip = 0xa99400u; recomp_jump(c, 0x4284fau); return;  /* 00a99400 JMP 0x4284fa */
}
void fn_00a99405(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99405u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a99405 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a99408u, 3u, 0x78c183ull, 0x0ull);
    {   /* 00a99408 ADD ECX,0x78 */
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
    s3_instruction(c, 0x00a9940bu, 5u, 0xff98f0eae9ull, 0x0ull);
    c->eip = 0xa9940bu; recomp_jump(c, 0x4284fau); return;  /* 00a9940b JMP 0x4284fa */
}
void fn_00a99410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99410u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a99410 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a99413u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00a99413 ADD ECX,0x80 */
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
    s3_instruction(c, 0x00a99419u, 5u, 0xff98f174e9ull, 0x0ull);
    c->eip = 0xa99419u; recomp_jump(c, 0x428592u); return;  /* 00a99419 JMP 0x428592 */
}
void fn_00a9941e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9941eu, 5u, 0x46f92f68ull, 0x0ull);
    {   /* 00a9941e PUSH 0x46f92f */
        uint32_t v_ = 0x46f92fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99423u, 2u, 0x3c6aull, 0x0ull);
    {   /* 00a99423 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99425u, 5u, 0xe768ull, 0x0ull);
    {   /* 00a99425 PUSH 0xe7 */
        uint32_t v_ = 0xe7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9942au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9942a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9942du, 5u, 0x17805ull, 0x0ull);
    {   /* 00a9942d ADD EAX,0x178 */
        uint32_t a_ = c->r[0], b_ = 0x178u;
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
    s3_instruction(c, 0x00a99432u, 1u, 0x50ull, 0x0ull);
    {   /* 00a99432 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99433u, 5u, 0xfffc7c60e8ull, 0x0ull);
    {   /* 00a99433 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa99438u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a99438u);
    s3_instruction(c, 0x00a99438u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a99438 RET */
}
void fn_00a99439(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99439u, 5u, 0x4285dc68ull, 0x0ull);
    {   /* 00a99439 PUSH 0x4285dc */
        uint32_t v_ = 0x4285dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9943eu, 2u, 0x3c6aull, 0x0ull);
    {   /* 00a9943e PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99440u, 2u, 0x86aull, 0x0ull);
    {   /* 00a99440 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99442u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a99442 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a99445u, 5u, 0x379c05ull, 0x0ull);
    {   /* 00a99445 ADD EAX,0x379c */
        uint32_t a_ = c->r[0], b_ = 0x379cu;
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
    s3_instruction(c, 0x00a9944au, 1u, 0x50ull, 0x0ull);
    {   /* 00a9944a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9944bu, 5u, 0xfffc7c48e8ull, 0x0ull);
    {   /* 00a9944b CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa99450u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a99450u);
    s3_instruction(c, 0x00a99450u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a99450 RET */
}
void fn_00a99451(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99451u, 5u, 0x4145c668ull, 0x0ull);
    {   /* 00a99451 PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99456u, 2u, 0x3c6aull, 0x0ull);
    {   /* 00a99456 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99458u, 2u, 0x46aull, 0x0ull);
    {   /* 00a99458 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9945au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9945a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9945du, 5u, 0x397c05ull, 0x0ull);
    {   /* 00a9945d ADD EAX,0x397c */
        uint32_t a_ = c->r[0], b_ = 0x397cu;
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
    s3_instruction(c, 0x00a99462u, 1u, 0x50ull, 0x0ull);
    {   /* 00a99462 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99463u, 5u, 0xfffc7c30e8ull, 0x0ull);
    {   /* 00a99463 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa99468u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a99468u);
    s3_instruction(c, 0x00a99468u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a99468 RET */
}
void fn_00a99469(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99469u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a99469 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9946cu, 6u, 0x3a6cc181ull, 0x0ull);
    {   /* 00a9946c ADD ECX,0x3a6c */
        uint32_t a_ = c->r[1], b_ = 0x3a6cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a99472u, 5u, 0xff97b14fe9ull, 0x0ull);
    c->eip = 0xa99472u; recomp_jump(c, 0x4145c6u); return;  /* 00a99472 JMP 0x4145c6 */
}
void fn_00a99477(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99477u, 5u, 0x4145c668ull, 0x0ull);
    {   /* 00a99477 PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9947cu, 2u, 0x3c6aull, 0x0ull);
    {   /* 00a9947c PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9947eu, 2u, 0x46aull, 0x0ull);
    {   /* 00a9947e PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99480u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a99480 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a99483u, 5u, 0x3a7005ull, 0x0ull);
    {   /* 00a99483 ADD EAX,0x3a70 */
        uint32_t a_ = c->r[0], b_ = 0x3a70u;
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
    s3_instruction(c, 0x00a99488u, 1u, 0x50ull, 0x0ull);
    {   /* 00a99488 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99489u, 5u, 0xfffc7c0ae8ull, 0x0ull);
    {   /* 00a99489 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9948eu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a9948eu);
    s3_instruction(c, 0x00a9948eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9948e RET */
}
void fn_00a9948f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9948fu, 5u, 0x42849868ull, 0x0ull);
    {   /* 00a9948f PUSH 0x428498 */
        uint32_t v_ = 0x428498u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99494u, 2u, 0x26aull, 0x0ull);
    {   /* 00a99494 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99496u, 2u, 0x46aull, 0x0ull);
    {   /* 00a99496 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99498u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a99498 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9949bu, 5u, 0x3b6005ull, 0x0ull);
    {   /* 00a9949b ADD EAX,0x3b60 */
        uint32_t a_ = c->r[0], b_ = 0x3b60u;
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
    s3_instruction(c, 0x00a994a0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a994a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a994a1u, 5u, 0xfffc7bf2e8ull, 0x0ull);
    {   /* 00a994a1 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa994a6u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a994a6u);
    s3_instruction(c, 0x00a994a6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a994a6 RET */
}
void fn_00a994a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a994a7u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00a994a7 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a994acu, 2u, 0x66aull, 0x0ull);
    {   /* 00a994ac PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a994aeu, 2u, 0x46aull, 0x0ull);
    {   /* 00a994ae PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a994b0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a994b0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a994b3u, 5u, 0x3b6805ull, 0x0ull);
    {   /* 00a994b3 ADD EAX,0x3b68 */
        uint32_t a_ = c->r[0], b_ = 0x3b68u;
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
    s3_instruction(c, 0x00a994b8u, 1u, 0x50ull, 0x0ull);
    {   /* 00a994b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a994b9u, 5u, 0xfffc7bdae8ull, 0x0ull);
    {   /* 00a994b9 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa994beu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a994beu);
    s3_instruction(c, 0x00a994beu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a994be RET */
}
void fn_00a994bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a994bfu, 5u, 0x41456968ull, 0x0ull);
    {   /* 00a994bf PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a994c4u, 2u, 0x1e6aull, 0x0ull);
    {   /* 00a994c4 PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a994c6u, 2u, 0x46aull, 0x0ull);
    {   /* 00a994c6 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a994c8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a994c8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a994cbu, 5u, 0x3b8005ull, 0x0ull);
    {   /* 00a994cb ADD EAX,0x3b80 */
        uint32_t a_ = c->r[0], b_ = 0x3b80u;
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
    s3_instruction(c, 0x00a994d0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a994d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a994d1u, 5u, 0xfffc7bc2e8ull, 0x0ull);
    {   /* 00a994d1 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa994d6u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a994d6u);
    s3_instruction(c, 0x00a994d6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a994d6 RET */
}
void fn_00a994e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a994e4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a994e4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a994e7u, 5u, 0xfff44f4ce9ull, 0x0ull);
    c->eip = 0xa994e7u; recomp_jump(c, 0x9de438u); return;  /* 00a994e7 JMP 0x9de438 */
}
void fn_00a994ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a994ecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a994ec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a994efu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00a994ef SUB ECX,0x8 */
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
    s3_instruction(c, 0x00a994f2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a994f2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a994f5u, 3u, 0x64c083ull, 0x0ull);
    {   /* 00a994f5 ADD EAX,0x64 */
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
    s3_instruction(c, 0x00a994f8u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a994f8 NEG ECX */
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
    s3_instruction(c, 0x00a994fau, 2u, 0xc91bull, 0x0ull);
    {   /* 00a994fa SBB ECX,ECX */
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
    s3_instruction(c, 0x00a994fcu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a994fc AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a994feu, 5u, 0xffb71b58e9ull, 0x0ull);
    c->eip = 0xa994feu; recomp_jump(c, 0x60b05bu); return;  /* 00a994fe JMP 0x60b05b */
}
void fn_00a99503(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99503u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a99503 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a99506u, 3u, 0x68c183ull, 0x0ull);
    {   /* 00a99506 ADD ECX,0x68 */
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
    s3_instruction(c, 0x00a99509u, 5u, 0xff98efece9ull, 0x0ull);
    c->eip = 0xa99509u; recomp_jump(c, 0x4284fau); return;  /* 00a99509 JMP 0x4284fa */
}
void fn_00a9950e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9950eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9950e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a99511u, 3u, 0x70c183ull, 0x0ull);
    {   /* 00a99511 ADD ECX,0x70 */
        uint32_t a_ = c->r[1], b_ = 0x70u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a99514u, 5u, 0xff98efe1e9ull, 0x0ull);
    c->eip = 0xa99514u; recomp_jump(c, 0x4284fau); return;  /* 00a99514 JMP 0x4284fa */
}
void fn_00a99519(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99519u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a99519 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9951cu, 3u, 0x78c183ull, 0x0ull);
    {   /* 00a9951c ADD ECX,0x78 */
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
    s3_instruction(c, 0x00a9951fu, 5u, 0xff98f06ee9ull, 0x0ull);
    c->eip = 0xa9951fu; recomp_jump(c, 0x428592u); return;  /* 00a9951f JMP 0x428592 */
}
void fn_00a99524(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99524u, 5u, 0x46f92f68ull, 0x0ull);
    {   /* 00a99524 PUSH 0x46f92f */
        uint32_t v_ = 0x46f92fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99529u, 2u, 0x3c6aull, 0x0ull);
    {   /* 00a99529 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9952bu, 5u, 0xe768ull, 0x0ull);
    {   /* 00a9952b PUSH 0xe7 */
        uint32_t v_ = 0xe7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99530u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a99530 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a99533u, 5u, 0x17005ull, 0x0ull);
    {   /* 00a99533 ADD EAX,0x170 */
        uint32_t a_ = c->r[0], b_ = 0x170u;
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
    s3_instruction(c, 0x00a99538u, 1u, 0x50ull, 0x0ull);
    {   /* 00a99538 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99539u, 5u, 0xfffc7b5ae8ull, 0x0ull);
    {   /* 00a99539 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9953eu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a9953eu);
    s3_instruction(c, 0x00a9953eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9953e RET */
}
void fn_00a9953f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9953fu, 5u, 0x4285dc68ull, 0x0ull);
    {   /* 00a9953f PUSH 0x4285dc */
        uint32_t v_ = 0x4285dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99544u, 2u, 0x3c6aull, 0x0ull);
    {   /* 00a99544 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99546u, 2u, 0x86aull, 0x0ull);
    {   /* 00a99546 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99548u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a99548 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9954bu, 5u, 0x379405ull, 0x0ull);
    {   /* 00a9954b ADD EAX,0x3794 */
        uint32_t a_ = c->r[0], b_ = 0x3794u;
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
    s3_instruction(c, 0x00a99550u, 1u, 0x50ull, 0x0ull);
    {   /* 00a99550 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99551u, 5u, 0xfffc7b42e8ull, 0x0ull);
    {   /* 00a99551 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa99556u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a99556u);
    s3_instruction(c, 0x00a99556u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a99556 RET */
}
void fn_00a99557(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99557u, 5u, 0x4145c668ull, 0x0ull);
    {   /* 00a99557 PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9955cu, 2u, 0x3c6aull, 0x0ull);
    {   /* 00a9955c PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9955eu, 2u, 0x46aull, 0x0ull);
    {   /* 00a9955e PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99560u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a99560 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a99563u, 5u, 0x397405ull, 0x0ull);
    {   /* 00a99563 ADD EAX,0x3974 */
        uint32_t a_ = c->r[0], b_ = 0x3974u;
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
    s3_instruction(c, 0x00a99568u, 1u, 0x50ull, 0x0ull);
    {   /* 00a99568 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99569u, 5u, 0xfffc7b2ae8ull, 0x0ull);
    {   /* 00a99569 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9956eu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a9956eu);
    s3_instruction(c, 0x00a9956eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9956e RET */
}
void fn_00a9956f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9956fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9956f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a99572u, 6u, 0x3a64c181ull, 0x0ull);
    {   /* 00a99572 ADD ECX,0x3a64 */
        uint32_t a_ = c->r[1], b_ = 0x3a64u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a99578u, 5u, 0xff97b049e9ull, 0x0ull);
    c->eip = 0xa99578u; recomp_jump(c, 0x4145c6u); return;  /* 00a99578 JMP 0x4145c6 */
}
void fn_00a9957d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9957du, 5u, 0x4145c668ull, 0x0ull);
    {   /* 00a9957d PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99582u, 2u, 0x3c6aull, 0x0ull);
    {   /* 00a99582 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99584u, 2u, 0x46aull, 0x0ull);
    {   /* 00a99584 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99586u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a99586 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a99589u, 5u, 0x3a6805ull, 0x0ull);
    {   /* 00a99589 ADD EAX,0x3a68 */
        uint32_t a_ = c->r[0], b_ = 0x3a68u;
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
    s3_instruction(c, 0x00a9958eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a9958e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9958fu, 5u, 0xfffc7b04e8ull, 0x0ull);
    {   /* 00a9958f CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa99594u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a99594u);
    s3_instruction(c, 0x00a99594u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a99594 RET */
}
void fn_00a99595(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99595u, 5u, 0x42849868ull, 0x0ull);
    {   /* 00a99595 PUSH 0x428498 */
        uint32_t v_ = 0x428498u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9959au, 2u, 0x26aull, 0x0ull);
    {   /* 00a9959a PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9959cu, 2u, 0x46aull, 0x0ull);
    {   /* 00a9959c PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9959eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9959e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a995a1u, 5u, 0x3b5805ull, 0x0ull);
    {   /* 00a995a1 ADD EAX,0x3b58 */
        uint32_t a_ = c->r[0], b_ = 0x3b58u;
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
    s3_instruction(c, 0x00a995a6u, 1u, 0x50ull, 0x0ull);
    {   /* 00a995a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a995a7u, 5u, 0xfffc7aece8ull, 0x0ull);
    {   /* 00a995a7 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa995acu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a995acu);
    s3_instruction(c, 0x00a995acu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a995ac RET */
}
void fn_00a995ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a995adu, 5u, 0x41456968ull, 0x0ull);
    {   /* 00a995ad PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a995b2u, 2u, 0x66aull, 0x0ull);
    {   /* 00a995b2 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a995b4u, 2u, 0x46aull, 0x0ull);
    {   /* 00a995b4 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a995b6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a995b6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a995b9u, 5u, 0x3b6005ull, 0x0ull);
    {   /* 00a995b9 ADD EAX,0x3b60 */
        uint32_t a_ = c->r[0], b_ = 0x3b60u;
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
    s3_instruction(c, 0x00a995beu, 1u, 0x50ull, 0x0ull);
    {   /* 00a995be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a995bfu, 5u, 0xfffc7ad4e8ull, 0x0ull);
    {   /* 00a995bf CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa995c4u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a995c4u);
    s3_instruction(c, 0x00a995c4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a995c4 RET */
}
void fn_00a995d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a995d0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a995d0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a995d3u, 5u, 0xff969dbce9ull, 0x0ull);
    c->eip = 0xa995d3u; recomp_jump(c, 0x403394u); return;  /* 00a995d3 JMP 0x403394 */
}
void fn_00a995d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a995d8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a995d8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a995dbu, 5u, 0xff969db4e9ull, 0x0ull);
    c->eip = 0xa995dbu; recomp_jump(c, 0x403394u); return;  /* 00a995db JMP 0x403394 */
}
void fn_00a995e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a995e0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a995e0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a995e3u, 5u, 0xff9aab0ae9ull, 0x0ull);
    c->eip = 0xa995e3u; recomp_jump(c, 0x4440f2u); return;  /* 00a995e3 JMP 0x4440f2 */
}
void fn_00a995e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a995e8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a995e8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a995ebu, 5u, 0xff98c54de9ull, 0x0ull);
    c->eip = 0xa995ebu; recomp_jump(c, 0x425b3du); return;  /* 00a995eb JMP 0x425b3d */
}
void fn_00a995f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a995f0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a995f0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a995f3u, 5u, 0xff969066e9ull, 0x0ull);
    c->eip = 0xa995f3u; recomp_jump(c, 0x40265eu); return;  /* 00a995f3 JMP 0x40265e */
}
void fn_00a995f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a995f8u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00a995f8 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a995fbu, 5u, 0xff969012e8ull, 0x0ull);
    {   /* 00a995fb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa99600u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a99600u);
    s3_instruction(c, 0x00a99600u, 1u, 0x59ull, 0x0ull);
    {   /* 00a99600 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a99601u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a99601 RET */
}
void fn_00a99602(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99602u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00a99602 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99605u, 5u, 0xff969008e8ull, 0x0ull);
    {   /* 00a99605 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9960au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9960au);
    s3_instruction(c, 0x00a9960au, 1u, 0x59ull, 0x0ull);
    {   /* 00a9960a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9960bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9960b RET */
}
void fn_00a9960c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9960cu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a9960c LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a9960fu, 5u, 0xff96a30fe9ull, 0x0ull);
    c->eip = 0xa9960fu; recomp_jump(c, 0x403923u); return;  /* 00a9960f JMP 0x403923 */
}
void fn_00a99614(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99614u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a99614 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a99617u, 5u, 0xff96a307e9ull, 0x0ull);
    c->eip = 0xa99617u; recomp_jump(c, 0x403923u); return;  /* 00a99617 JMP 0x403923 */
}
void fn_00a9961c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9961cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9961c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9961fu, 5u, 0xff969d70e9ull, 0x0ull);
    c->eip = 0xa9961fu; recomp_jump(c, 0x403394u); return;  /* 00a9961f JMP 0x403394 */
}
void fn_00a99624(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99624u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a99624 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a9962au, 5u, 0xff96a2f4e9ull, 0x0ull);
    c->eip = 0xa9962au; recomp_jump(c, 0x403923u); return;  /* 00a9962a JMP 0x403923 */
}
void fn_00a9962f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9962fu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9962f LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a99632u, 5u, 0xff968ff7e9ull, 0x0ull);
    c->eip = 0xa99632u; recomp_jump(c, 0x40262eu); return;  /* 00a99632 JMP 0x40262e */
}
void fn_00a99637(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99637u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a99637 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9963au, 5u, 0xff969d55e9ull, 0x0ull);
    c->eip = 0xa9963au; recomp_jump(c, 0x403394u); return;  /* 00a9963a JMP 0x403394 */
}
void fn_00a9963f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9963fu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9963f LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a99642u, 5u, 0xff96a2dce9ull, 0x0ull);
    c->eip = 0xa99642u; recomp_jump(c, 0x403923u); return;  /* 00a99642 JMP 0x403923 */
}
void fn_00a99647(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99647u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a99647 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9964au, 5u, 0xff968fdfe9ull, 0x0ull);
    c->eip = 0xa9964au; recomp_jump(c, 0x40262eu); return;  /* 00a9964a JMP 0x40262e */
}
void fn_00a9964f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9964fu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9964f MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a99652u, 5u, 0xff969d3de9ull, 0x0ull);
    c->eip = 0xa99652u; recomp_jump(c, 0x403394u); return;  /* 00a99652 JMP 0x403394 */
}
void fn_00a99657(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99657u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a99657 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a9965au, 5u, 0xff96a2c4e9ull, 0x0ull);
    c->eip = 0xa9965au; recomp_jump(c, 0x403923u); return;  /* 00a9965a JMP 0x403923 */
}
void fn_00a9965f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9965fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9965f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a99662u, 5u, 0xff968ff7e9ull, 0x0ull);
    c->eip = 0xa99662u; recomp_jump(c, 0x40265eu); return;  /* 00a99662 JMP 0x40265e */
}
void fn_00a99667(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99667u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a99667 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9966au, 5u, 0xff968fefe9ull, 0x0ull);
    c->eip = 0xa9966au; recomp_jump(c, 0x40265eu); return;  /* 00a9966a JMP 0x40265e */
}
void fn_00a9966f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9966fu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9966f LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a99672u, 5u, 0xff96a2ace9ull, 0x0ull);
    c->eip = 0xa99672u; recomp_jump(c, 0x403923u); return;  /* 00a99672 JMP 0x403923 */
}
void fn_00a99677(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99677u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a99677 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a9967au, 5u, 0xff96a2a4e9ull, 0x0ull);
    c->eip = 0xa9967au; recomp_jump(c, 0x403923u); return;  /* 00a9967a JMP 0x403923 */
}
void fn_00a9967f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9967fu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9967f MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a99682u, 5u, 0xff969d0de9ull, 0x0ull);
    c->eip = 0xa99682u; recomp_jump(c, 0x403394u); return;  /* 00a99682 JMP 0x403394 */
}
void fn_00a99687(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99687u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a99687 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a9968du, 5u, 0xff96a291e9ull, 0x0ull);
    c->eip = 0xa9968du; recomp_jump(c, 0x403923u); return;  /* 00a9968d JMP 0x403923 */
}
void fn_00a99692(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99692u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a99692 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a99695u, 5u, 0xff968fc4e9ull, 0x0ull);
    c->eip = 0xa99695u; recomp_jump(c, 0x40265eu); return;  /* 00a99695 JMP 0x40265e */
}
void fn_00a9969a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9969au, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9969a LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9969du, 5u, 0xff96a281e9ull, 0x0ull);
    c->eip = 0xa9969du; recomp_jump(c, 0x403923u); return;  /* 00a9969d JMP 0x403923 */
}
void fn_00a996a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a996a2u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a996a2 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a996a5u, 5u, 0xff969ceae9ull, 0x0ull);
    c->eip = 0xa996a5u; recomp_jump(c, 0x403394u); return;  /* 00a996a5 JMP 0x403394 */
}
void fn_00a996aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a996aau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a996aa LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a996adu, 5u, 0xff968face9ull, 0x0ull);
    c->eip = 0xa996adu; recomp_jump(c, 0x40265eu); return;  /* 00a996ad JMP 0x40265e */
}
void fn_00a996b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a996b2u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a996b2 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a996b5u, 5u, 0xff96a269e9ull, 0x0ull);
    c->eip = 0xa996b5u; recomp_jump(c, 0x403923u); return;  /* 00a996b5 JMP 0x403923 */
}
void fn_00a996ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a996bau, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a996ba MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a996bdu, 5u, 0xff969cd2e9ull, 0x0ull);
    c->eip = 0xa996bdu; recomp_jump(c, 0x403394u); return;  /* 00a996bd JMP 0x403394 */
}
void fn_00a996cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a996ccu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a996cc MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a996cfu, 5u, 0xff97aef2e9ull, 0x0ull);
    c->eip = 0xa996cfu; recomp_jump(c, 0x4145c6u); return;  /* 00a996cf JMP 0x4145c6 */
}
void fn_00a996d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a996d4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a996d4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a996d7u, 5u, 0xff97aeeae9ull, 0x0ull);
    c->eip = 0xa996d7u; recomp_jump(c, 0x4145c6u); return;  /* 00a996d7 JMP 0x4145c6 */
}
void fn_00a996dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a996dcu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a996dc LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a996dfu, 5u, 0xff96a23fe9ull, 0x0ull);
    c->eip = 0xa996dfu; recomp_jump(c, 0x403923u); return;  /* 00a996df JMP 0x403923 */
}
void fn_00a996e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a996e4u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a996e4 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a996e7u, 5u, 0xff969ca8e9ull, 0x0ull);
    c->eip = 0xa996e7u; recomp_jump(c, 0x403394u); return;  /* 00a996e7 JMP 0x403394 */
}
void fn_00a996ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a996ecu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a996ec LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a996efu, 5u, 0xff96a22fe9ull, 0x0ull);
    c->eip = 0xa996efu; recomp_jump(c, 0x403923u); return;  /* 00a996ef JMP 0x403923 */
}
void fn_00a996f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a996f4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a996f4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a996f7u, 5u, 0xff96a227e9ull, 0x0ull);
    c->eip = 0xa996f7u; recomp_jump(c, 0x403923u); return;  /* 00a996f7 JMP 0x403923 */
}
void fn_00a996fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a996fcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a996fc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a996ffu, 5u, 0xff97aec2e9ull, 0x0ull);
    c->eip = 0xa996ffu; recomp_jump(c, 0x4145c6u); return;  /* 00a996ff JMP 0x4145c6 */
}
void fn_00a99704(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99704u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a99704 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a99707u, 5u, 0xff96a217e9ull, 0x0ull);
    c->eip = 0xa99707u; recomp_jump(c, 0x403923u); return;  /* 00a99707 JMP 0x403923 */
}
void fn_00a9970c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9970cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9970c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9970fu, 5u, 0xff97aeb2e9ull, 0x0ull);
    c->eip = 0xa9970fu; recomp_jump(c, 0x4145c6u); return;  /* 00a9970f JMP 0x4145c6 */
}
void fn_00a99714(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99714u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a99714 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a99717u, 5u, 0xff96a207e9ull, 0x0ull);
    c->eip = 0xa99717u; recomp_jump(c, 0x403923u); return;  /* 00a99717 JMP 0x403923 */
}
void fn_00a9971c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9971cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9971c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9971fu, 5u, 0xff96a1ffe9ull, 0x0ull);
    c->eip = 0xa9971fu; recomp_jump(c, 0x403923u); return;  /* 00a9971f JMP 0x403923 */
}
void fn_00a99724(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99724u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a99724 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a99727u, 5u, 0xff96a1f7e9ull, 0x0ull);
    c->eip = 0xa99727u; recomp_jump(c, 0x403923u); return;  /* 00a99727 JMP 0x403923 */
}
void fn_00a99738(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99738u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a99738 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9973bu, 5u, 0xff96a1e3e9ull, 0x0ull);
    c->eip = 0xa9973bu; recomp_jump(c, 0x403923u); return;  /* 00a9973b JMP 0x403923 */
}
void fn_00a99740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99740u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a99740 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a99743u, 5u, 0xff96a1dbe9ull, 0x0ull);
    c->eip = 0xa99743u; recomp_jump(c, 0x403923u); return;  /* 00a99743 JMP 0x403923 */
}
void fn_00a99748(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99748u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a99748 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9974bu, 5u, 0xff97ae76e9ull, 0x0ull);
    c->eip = 0xa9974bu; recomp_jump(c, 0x4145c6u); return;  /* 00a9974b JMP 0x4145c6 */
}
void fn_00a99750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99750u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a99750 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a99753u, 5u, 0xff96a1cbe9ull, 0x0ull);
    c->eip = 0xa99753u; recomp_jump(c, 0x403923u); return;  /* 00a99753 JMP 0x403923 */
}
void fn_00a99758(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99758u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a99758 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9975bu, 5u, 0xff97ae66e9ull, 0x0ull);
    c->eip = 0xa9975bu; recomp_jump(c, 0x4145c6u); return;  /* 00a9975b JMP 0x4145c6 */
}
void fn_00a99760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99760u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a99760 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a99763u, 5u, 0xff96a1bbe9ull, 0x0ull);
    c->eip = 0xa99763u; recomp_jump(c, 0x403923u); return;  /* 00a99763 JMP 0x403923 */
}
void fn_00a99768(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99768u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a99768 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9976bu, 5u, 0xff96a1b3e9ull, 0x0ull);
    c->eip = 0xa9976bu; recomp_jump(c, 0x403923u); return;  /* 00a9976b JMP 0x403923 */
}
void fn_00a99770(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99770u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a99770 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a99773u, 5u, 0xff96a1abe9ull, 0x0ull);
    c->eip = 0xa99773u; recomp_jump(c, 0x403923u); return;  /* 00a99773 JMP 0x403923 */
}
void fn_00a99784(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99784u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a99784 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a99787u, 5u, 0xff96a197e9ull, 0x0ull);
    c->eip = 0xa99787u; recomp_jump(c, 0x403923u); return;  /* 00a99787 JMP 0x403923 */
}
void fn_00a9978c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9978cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9978c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9978fu, 5u, 0xff96a18fe9ull, 0x0ull);
    c->eip = 0xa9978fu; recomp_jump(c, 0x403923u); return;  /* 00a9978f JMP 0x403923 */
}
void fn_00a99794(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99794u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a99794 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a99797u, 5u, 0xff97ae2ae9ull, 0x0ull);
    c->eip = 0xa99797u; recomp_jump(c, 0x4145c6u); return;  /* 00a99797 JMP 0x4145c6 */
}
void fn_00a9979c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9979cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9979c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9979fu, 5u, 0xff96a17fe9ull, 0x0ull);
    c->eip = 0xa9979fu; recomp_jump(c, 0x403923u); return;  /* 00a9979f JMP 0x403923 */
}
void fn_00a997a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a997a4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a997a4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a997a7u, 5u, 0xff97ae1ae9ull, 0x0ull);
    c->eip = 0xa997a7u; recomp_jump(c, 0x4145c6u); return;  /* 00a997a7 JMP 0x4145c6 */
}
void fn_00a997ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a997acu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a997ac LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a997afu, 5u, 0xff96a16fe9ull, 0x0ull);
    c->eip = 0xa997afu; recomp_jump(c, 0x403923u); return;  /* 00a997af JMP 0x403923 */
}
void fn_00a997b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a997b4u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a997b4 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a997b7u, 5u, 0xff96a167e9ull, 0x0ull);
    c->eip = 0xa997b7u; recomp_jump(c, 0x403923u); return;  /* 00a997b7 JMP 0x403923 */
}
void fn_00a997bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a997bcu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a997bc LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a997bfu, 5u, 0xff96a15fe9ull, 0x0ull);
    c->eip = 0xa997bfu; recomp_jump(c, 0x403923u); return;  /* 00a997bf JMP 0x403923 */
}
void fn_00a997d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a997d0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a997d0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a997d3u, 5u, 0xff97adeee9ull, 0x0ull);
    c->eip = 0xa997d3u; recomp_jump(c, 0x4145c6u); return;  /* 00a997d3 JMP 0x4145c6 */
}
void fn_00a997d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a997d8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a997d8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a997dbu, 5u, 0xff97ade6e9ull, 0x0ull);
    c->eip = 0xa997dbu; recomp_jump(c, 0x4145c6u); return;  /* 00a997db JMP 0x4145c6 */
}
void fn_00a997ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a997ecu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a997ec MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a997efu, 5u, 0xff97add2e9ull, 0x0ull);
    c->eip = 0xa997efu; recomp_jump(c, 0x4145c6u); return;  /* 00a997ef JMP 0x4145c6 */
}
void fn_00a997f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a997f4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a997f4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a997f7u, 5u, 0xff97adcae9ull, 0x0ull);
    c->eip = 0xa997f7u; recomp_jump(c, 0x4145c6u); return;  /* 00a997f7 JMP 0x4145c6 */
}
void fn_00a997fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a997fcu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a997fc LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a997ffu, 5u, 0xff96a11fe9ull, 0x0ull);
    c->eip = 0xa997ffu; recomp_jump(c, 0x403923u); return;  /* 00a997ff JMP 0x403923 */
}
void fn_00a99804(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99804u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a99804 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a99807u, 5u, 0xff969b88e9ull, 0x0ull);
    c->eip = 0xa99807u; recomp_jump(c, 0x403394u); return;  /* 00a99807 JMP 0x403394 */
}
void fn_00a9980c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9980cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a9980c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a9980fu, 5u, 0xff96a10fe9ull, 0x0ull);
    c->eip = 0xa9980fu; recomp_jump(c, 0x403923u); return;  /* 00a9980f JMP 0x403923 */
}
void fn_00a99814(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99814u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a99814 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a99817u, 5u, 0xff96a107e9ull, 0x0ull);
    c->eip = 0xa99817u; recomp_jump(c, 0x403923u); return;  /* 00a99817 JMP 0x403923 */
}
void fn_00a9981c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9981cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9981c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9981fu, 5u, 0xff97ada2e9ull, 0x0ull);
    c->eip = 0xa9981fu; recomp_jump(c, 0x4145c6u); return;  /* 00a9981f JMP 0x4145c6 */
}
void fn_00a99824(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99824u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a99824 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a99827u, 5u, 0xff96a0f7e9ull, 0x0ull);
    c->eip = 0xa99827u; recomp_jump(c, 0x403923u); return;  /* 00a99827 JMP 0x403923 */
}
void fn_00a9982c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9982cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9982c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9982fu, 5u, 0xff97ad92e9ull, 0x0ull);
    c->eip = 0xa9982fu; recomp_jump(c, 0x4145c6u); return;  /* 00a9982f JMP 0x4145c6 */
}
void fn_00a99834(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99834u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a99834 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a99837u, 5u, 0xff96a0e7e9ull, 0x0ull);
    c->eip = 0xa99837u; recomp_jump(c, 0x403923u); return;  /* 00a99837 JMP 0x403923 */
}
void fn_00a9983c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9983cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9983c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9983fu, 5u, 0xff96a0dfe9ull, 0x0ull);
    c->eip = 0xa9983fu; recomp_jump(c, 0x403923u); return;  /* 00a9983f JMP 0x403923 */
}
void fn_00a99844(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99844u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a99844 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a99847u, 5u, 0xff96a0d7e9ull, 0x0ull);
    c->eip = 0xa99847u; recomp_jump(c, 0x403923u); return;  /* 00a99847 JMP 0x403923 */
}
void fn_00a99858(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99858u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a99858 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a9985bu, 5u, 0xff96a0c3e9ull, 0x0ull);
    c->eip = 0xa9985bu; recomp_jump(c, 0x403923u); return;  /* 00a9985b JMP 0x403923 */
}
void fn_00a99860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99860u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a99860 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a99863u, 5u, 0xff97ad01e9ull, 0x0ull);
    c->eip = 0xa99863u; recomp_jump(c, 0x414569u); return;  /* 00a99863 JMP 0x414569 */
}
void fn_00a99868(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99868u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a99868 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a9986bu, 5u, 0xff96a0b3e9ull, 0x0ull);
    c->eip = 0xa9986bu; recomp_jump(c, 0x403923u); return;  /* 00a9986b JMP 0x403923 */
}
void fn_00a99870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99870u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a99870 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a99873u, 5u, 0xff969b1ce9ull, 0x0ull);
    c->eip = 0xa99873u; recomp_jump(c, 0x403394u); return;  /* 00a99873 JMP 0x403394 */
}
void fn_00a99878(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99878u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a99878 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a9987bu, 5u, 0xff96a0a3e9ull, 0x0ull);
    c->eip = 0xa9987bu; recomp_jump(c, 0x403923u); return;  /* 00a9987b JMP 0x403923 */
}
void fn_00a99880(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99880u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a99880 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a99883u, 5u, 0xff96a09be9ull, 0x0ull);
    c->eip = 0xa99883u; recomp_jump(c, 0x403923u); return;  /* 00a99883 JMP 0x403923 */
}
void fn_00a99888(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99888u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a99888 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a9988bu, 5u, 0xff96a093e9ull, 0x0ull);
    c->eip = 0xa9988bu; recomp_jump(c, 0x403923u); return;  /* 00a9988b JMP 0x403923 */
}
void fn_00a99890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99890u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a99890 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a99893u, 5u, 0xff96a08be9ull, 0x0ull);
    c->eip = 0xa99893u; recomp_jump(c, 0x403923u); return;  /* 00a99893 JMP 0x403923 */
}
void fn_00a99898(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99898u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a99898 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a9989bu, 5u, 0xff96a083e9ull, 0x0ull);
    c->eip = 0xa9989bu; recomp_jump(c, 0x403923u); return;  /* 00a9989b JMP 0x403923 */
}
void fn_00a998a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a998a0u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a998a0 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a998a3u, 5u, 0xff969aece9ull, 0x0ull);
    c->eip = 0xa998a3u; recomp_jump(c, 0x403394u); return;  /* 00a998a3 JMP 0x403394 */
}
void fn_00a998a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a998a8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a998a8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a998abu, 5u, 0xff97ad16e9ull, 0x0ull);
    c->eip = 0xa998abu; recomp_jump(c, 0x4145c6u); return;  /* 00a998ab JMP 0x4145c6 */
}
void fn_00a998b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a998b0u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a998b0 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a998b3u, 5u, 0xff96a06be9ull, 0x0ull);
    c->eip = 0xa998b3u; recomp_jump(c, 0x403923u); return;  /* 00a998b3 JMP 0x403923 */
}
void fn_00a998b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a998b8u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a998b8 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a998bbu, 5u, 0xff96a063e9ull, 0x0ull);
    c->eip = 0xa998bbu; recomp_jump(c, 0x403923u); return;  /* 00a998bb JMP 0x403923 */
}
void fn_00a998cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a998ccu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a998cc LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a998cfu, 5u, 0xff96a04fe9ull, 0x0ull);
    c->eip = 0xa998cfu; recomp_jump(c, 0x403923u); return;  /* 00a998cf JMP 0x403923 */
}
void fn_00a998d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a998d4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a998d4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a998d7u, 5u, 0xff97ac8de9ull, 0x0ull);
    c->eip = 0xa998d7u; recomp_jump(c, 0x414569u); return;  /* 00a998d7 JMP 0x414569 */
}
void fn_00a998dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a998dcu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a998dc LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a998dfu, 5u, 0xff96a03fe9ull, 0x0ull);
    c->eip = 0xa998dfu; recomp_jump(c, 0x403923u); return;  /* 00a998df JMP 0x403923 */
}
void fn_00a998e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a998e4u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a998e4 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a998e7u, 5u, 0xff969aa8e9ull, 0x0ull);
    c->eip = 0xa998e7u; recomp_jump(c, 0x403394u); return;  /* 00a998e7 JMP 0x403394 */
}
void fn_00a998ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a998ecu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a998ec LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a998efu, 5u, 0xff96a02fe9ull, 0x0ull);
    c->eip = 0xa998efu; recomp_jump(c, 0x403923u); return;  /* 00a998ef JMP 0x403923 */
}
void fn_00a998f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a998f4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a998f4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a998f7u, 5u, 0xff96a027e9ull, 0x0ull);
    c->eip = 0xa998f7u; recomp_jump(c, 0x403923u); return;  /* 00a998f7 JMP 0x403923 */
}
void fn_00a998fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a998fcu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a998fc LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a998ffu, 5u, 0xff96a01fe9ull, 0x0ull);
    c->eip = 0xa998ffu; recomp_jump(c, 0x403923u); return;  /* 00a998ff JMP 0x403923 */
}
void fn_00a99904(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99904u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a99904 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a99907u, 5u, 0xff96a017e9ull, 0x0ull);
    c->eip = 0xa99907u; recomp_jump(c, 0x403923u); return;  /* 00a99907 JMP 0x403923 */
}
void fn_00a9990c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9990cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9990c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9990fu, 5u, 0xff96a00fe9ull, 0x0ull);
    c->eip = 0xa9990fu; recomp_jump(c, 0x403923u); return;  /* 00a9990f JMP 0x403923 */
}
void fn_00a99914(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99914u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a99914 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a99917u, 5u, 0xff969a78e9ull, 0x0ull);
    c->eip = 0xa99917u; recomp_jump(c, 0x403394u); return;  /* 00a99917 JMP 0x403394 */
}
void fn_00a99928(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99928u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a99928 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9992bu, 5u, 0xff969ff3e9ull, 0x0ull);
    c->eip = 0xa9992bu; recomp_jump(c, 0x403923u); return;  /* 00a9992b JMP 0x403923 */
}
void fn_00a99930(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99930u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a99930 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a99933u, 5u, 0xff97ac31e9ull, 0x0ull);
    c->eip = 0xa99933u; recomp_jump(c, 0x414569u); return;  /* 00a99933 JMP 0x414569 */
}
void fn_00a99938(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99938u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a99938 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9993bu, 5u, 0xff969fe3e9ull, 0x0ull);
    c->eip = 0xa9993bu; recomp_jump(c, 0x403923u); return;  /* 00a9993b JMP 0x403923 */
}
void fn_00a99940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99940u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a99940 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a99943u, 5u, 0xff97ac7ee9ull, 0x0ull);
    c->eip = 0xa99943u; recomp_jump(c, 0x4145c6u); return;  /* 00a99943 JMP 0x4145c6 */
}
void fn_00a99948(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99948u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a99948 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9994bu, 5u, 0xff969fd3e9ull, 0x0ull);
    c->eip = 0xa9994bu; recomp_jump(c, 0x403923u); return;  /* 00a9994b JMP 0x403923 */
}
void fn_00a99950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99950u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a99950 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a99953u, 5u, 0xff969fcbe9ull, 0x0ull);
    c->eip = 0xa99953u; recomp_jump(c, 0x403923u); return;  /* 00a99953 JMP 0x403923 */
}
void fn_00a99964(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99964u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a99964 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a99967u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a99967 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a9996au, 5u, 0xffa85f82e9ull, 0x0ull);
    c->eip = 0xa9996au; recomp_jump(c, 0x51f8f1u); return;  /* 00a9996a JMP 0x51f8f1 */
}
void fn_00a9996f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9996fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9996f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a99972u, 6u, 0xdcc181ull, 0x0ull);
    {   /* 00a99972 ADD ECX,0xdc */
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
    s3_instruction(c, 0x00a99978u, 5u, 0xff97ac49e9ull, 0x0ull);
    c->eip = 0xa99978u; recomp_jump(c, 0x4145c6u); return;  /* 00a99978 JMP 0x4145c6 */
}
void fn_00a9997d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9997du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9997d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a99980u, 6u, 0xe0c181ull, 0x0ull);
    {   /* 00a99980 ADD ECX,0xe0 */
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
    s3_instruction(c, 0x00a99986u, 5u, 0xff98eb0de9ull, 0x0ull);
    c->eip = 0xa99986u; recomp_jump(c, 0x428498u); return;  /* 00a99986 JMP 0x428498 */
}
void fn_00a9998b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9998bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9998b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9998eu, 6u, 0xe4c181ull, 0x0ull);
    {   /* 00a9998e ADD ECX,0xe4 */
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
    s3_instruction(c, 0x00a99994u, 5u, 0xff98eaffe9ull, 0x0ull);
    c->eip = 0xa99994u; recomp_jump(c, 0x428498u); return;  /* 00a99994 JMP 0x428498 */
}
void fn_00a99999(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99999u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a99999 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9999cu, 5u, 0xff968cbde9ull, 0x0ull);
    c->eip = 0xa9999cu; recomp_jump(c, 0x40265eu); return;  /* 00a9999c JMP 0x40265e */
}
void fn_00a999a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a999a1u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a999a1 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a999a4u, 5u, 0xff968cb5e9ull, 0x0ull);
    c->eip = 0xa999a4u; recomp_jump(c, 0x40265eu); return;  /* 00a999a4 JMP 0x40265e */
}
void fn_00a999a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a999a9u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a999a9 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a999acu, 5u, 0xff968cade9ull, 0x0ull);
    c->eip = 0xa999acu; recomp_jump(c, 0x40265eu); return;  /* 00a999ac JMP 0x40265e */
}
void fn_00a999bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a999bcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a999bc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a999bfu, 5u, 0xffa85f2de9ull, 0x0ull);
    c->eip = 0xa999bfu; recomp_jump(c, 0x51f8f1u); return;  /* 00a999bf JMP 0x51f8f1 */
}
void fn_00a999c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a999c4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a999c4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a999c7u, 6u, 0xd4c181ull, 0x0ull);
    {   /* 00a999c7 ADD ECX,0xd4 */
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
    s3_instruction(c, 0x00a999cdu, 5u, 0xff97abf4e9ull, 0x0ull);
    c->eip = 0xa999cdu; recomp_jump(c, 0x4145c6u); return;  /* 00a999cd JMP 0x4145c6 */
}
void fn_00a999d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a999d2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a999d2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a999d5u, 6u, 0xd8c181ull, 0x0ull);
    {   /* 00a999d5 ADD ECX,0xd8 */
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
    s3_instruction(c, 0x00a999dbu, 5u, 0xff98eab8e9ull, 0x0ull);
    c->eip = 0xa999dbu; recomp_jump(c, 0x428498u); return;  /* 00a999db JMP 0x428498 */
}
void fn_00a999ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a999ecu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a999ec LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a999efu, 5u, 0xff968c6ae9ull, 0x0ull);
    c->eip = 0xa999efu; recomp_jump(c, 0x40265eu); return;  /* 00a999ef JMP 0x40265e */
}
void fn_00a999f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a999f4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a999f4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a999f7u, 5u, 0xff968c62e9ull, 0x0ull);
    c->eip = 0xa999f7u; recomp_jump(c, 0x40265eu); return;  /* 00a999f7 JMP 0x40265e */
}
void fn_00a999fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a999fcu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a999fc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a999ffu, 5u, 0xff969f1fe9ull, 0x0ull);
    c->eip = 0xa999ffu; recomp_jump(c, 0x403923u); return;  /* 00a999ff JMP 0x403923 */
}
void fn_00a99a04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99a04u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a99a04 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a99a07u, 5u, 0xff969988e9ull, 0x0ull);
    c->eip = 0xa99a07u; recomp_jump(c, 0x403394u); return;  /* 00a99a07 JMP 0x403394 */
}
void fn_00a99a0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99a0cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a99a0c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a99a0fu, 5u, 0xff969f0fe9ull, 0x0ull);
    c->eip = 0xa99a0fu; recomp_jump(c, 0x403923u); return;  /* 00a99a0f JMP 0x403923 */
}
void fn_00a99a14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99a14u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a99a14 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a99a17u, 5u, 0xff969978e9ull, 0x0ull);
    c->eip = 0xa99a17u; recomp_jump(c, 0x403394u); return;  /* 00a99a17 JMP 0x403394 */
}
void fn_00a99a28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99a28u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a99a28 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a99a2bu, 5u, 0xff96c8afe9ull, 0x0ull);
    c->eip = 0xa99a2bu; recomp_jump(c, 0x4062dfu); return;  /* 00a99a2b JMP 0x4062df */
}
void fn_00a99a30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99a30u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a99a30 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a99a33u, 5u, 0xff96c8a7e9ull, 0x0ull);
    c->eip = 0xa99a33u; recomp_jump(c, 0x4062dfu); return;  /* 00a99a33 JMP 0x4062df */
}
void fn_00a99a38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99a38u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a99a38 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a99a3bu, 5u, 0xff96c89fe9ull, 0x0ull);
    c->eip = 0xa99a3bu; recomp_jump(c, 0x4062dfu); return;  /* 00a99a3b JMP 0x4062df */
}
void fn_00a99a40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99a40u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a99a40 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a99a43u, 5u, 0xff969edbe9ull, 0x0ull);
    c->eip = 0xa99a43u; recomp_jump(c, 0x403923u); return;  /* 00a99a43 JMP 0x403923 */
}
void fn_00a99a48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99a48u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a99a48 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a99a4bu, 5u, 0xff969944e9ull, 0x0ull);
    c->eip = 0xa99a4bu; recomp_jump(c, 0x403394u); return;  /* 00a99a4b JMP 0x403394 */
}
void fn_00a99a50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99a50u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a99a50 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a99a53u, 5u, 0xff969ecbe9ull, 0x0ull);
    c->eip = 0xa99a53u; recomp_jump(c, 0x403923u); return;  /* 00a99a53 JMP 0x403923 */
}
void fn_00a99a58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99a58u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a99a58 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a99a5bu, 5u, 0xff969ec3e9ull, 0x0ull);
    c->eip = 0xa99a5bu; recomp_jump(c, 0x403923u); return;  /* 00a99a5b JMP 0x403923 */
}
void fn_00a99a60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99a60u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a99a60 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a99a63u, 5u, 0xff96992ce9ull, 0x0ull);
    c->eip = 0xa99a63u; recomp_jump(c, 0x403394u); return;  /* 00a99a63 JMP 0x403394 */
}
void fn_00a99a68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99a68u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a99a68 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a99a6bu, 5u, 0xff97aaf9e9ull, 0x0ull);
    c->eip = 0xa99a6bu; recomp_jump(c, 0x414569u); return;  /* 00a99a6b JMP 0x414569 */
}
void fn_00a99a70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99a70u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a99a70 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a99a73u, 5u, 0xff969eabe9ull, 0x0ull);
    c->eip = 0xa99a73u; recomp_jump(c, 0x403923u); return;  /* 00a99a73 JMP 0x403923 */
}
void fn_00a99a78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99a78u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a99a78 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a99a7bu, 5u, 0xff969914e9ull, 0x0ull);
    c->eip = 0xa99a7bu; recomp_jump(c, 0x403394u); return;  /* 00a99a7b JMP 0x403394 */
}
void fn_00a99a80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99a80u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a99a80 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a99a83u, 5u, 0xff969e9be9ull, 0x0ull);
    c->eip = 0xa99a83u; recomp_jump(c, 0x403923u); return;  /* 00a99a83 JMP 0x403923 */
}
void fn_00a99a88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99a88u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a99a88 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a99a8bu, 5u, 0xff969e93e9ull, 0x0ull);
    c->eip = 0xa99a8bu; recomp_jump(c, 0x403923u); return;  /* 00a99a8b JMP 0x403923 */
}
void fn_00a99a90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99a90u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a99a90 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a99a93u, 5u, 0xff9698fce9ull, 0x0ull);
    c->eip = 0xa99a93u; recomp_jump(c, 0x403394u); return;  /* 00a99a93 JMP 0x403394 */
}
void fn_00a99a98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99a98u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a99a98 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a99a9bu, 5u, 0xff97aac9e9ull, 0x0ull);
    c->eip = 0xa99a9bu; recomp_jump(c, 0x414569u); return;  /* 00a99a9b JMP 0x414569 */
}
void fn_00a99aac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99aacu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a99aac MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a99aafu, 5u, 0xff97ab12e9ull, 0x0ull);
    c->eip = 0xa99aafu; recomp_jump(c, 0x4145c6u); return;  /* 00a99aaf JMP 0x4145c6 */
}
void fn_00a99ab4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99ab4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a99ab4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a99ab7u, 5u, 0xff97ab0ae9ull, 0x0ull);
    c->eip = 0xa99ab7u; recomp_jump(c, 0x4145c6u); return;  /* 00a99ab7 JMP 0x4145c6 */
}
void fn_00a99abc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99abcu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a99abc MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a99abfu, 5u, 0xff97aa79e9ull, 0x0ull);
    c->eip = 0xa99abfu; recomp_jump(c, 0x41453du); return;  /* 00a99abf JMP 0x41453d */
}
void fn_00a99ac4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99ac4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a99ac4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a99ac7u, 5u, 0xff968b92e9ull, 0x0ull);
    c->eip = 0xa99ac7u; recomp_jump(c, 0x40265eu); return;  /* 00a99ac7 JMP 0x40265e */
}
void fn_00a99acc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99accu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a99acc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a99acfu, 5u, 0xff97aa69e9ull, 0x0ull);
    c->eip = 0xa99acfu; recomp_jump(c, 0x41453du); return;  /* 00a99acf JMP 0x41453d */
}
void fn_00a99ad4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99ad4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a99ad4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a99ad7u, 5u, 0xff97aaeae9ull, 0x0ull);
    c->eip = 0xa99ad7u; recomp_jump(c, 0x4145c6u); return;  /* 00a99ad7 JMP 0x4145c6 */
}
void fn_00a99adc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99adcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a99adc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a99adfu, 5u, 0xff97aa59e9ull, 0x0ull);
    c->eip = 0xa99adfu; recomp_jump(c, 0x41453du); return;  /* 00a99adf JMP 0x41453d */
}
void fn_00a99ae4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99ae4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a99ae4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a99ae7u, 5u, 0xff969e37e9ull, 0x0ull);
    c->eip = 0xa99ae7u; recomp_jump(c, 0x403923u); return;  /* 00a99ae7 JMP 0x403923 */
}
void fn_00a99aec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99aecu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a99aec LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a99aefu, 5u, 0xff969e2fe9ull, 0x0ull);
    c->eip = 0xa99aefu; recomp_jump(c, 0x403923u); return;  /* 00a99aef JMP 0x403923 */
}
void fn_00a99af4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99af4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a99af4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a99af7u, 5u, 0xff969e27e9ull, 0x0ull);
    c->eip = 0xa99af7u; recomp_jump(c, 0x403923u); return;  /* 00a99af7 JMP 0x403923 */
}
void fn_00a99afc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99afcu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a99afc LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a99affu, 5u, 0xff969e1fe9ull, 0x0ull);
    c->eip = 0xa99affu; recomp_jump(c, 0x403923u); return;  /* 00a99aff JMP 0x403923 */
}
void fn_00a99b04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99b04u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a99b04 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a99b07u, 5u, 0xff969e17e9ull, 0x0ull);
    c->eip = 0xa99b07u; recomp_jump(c, 0x403923u); return;  /* 00a99b07 JMP 0x403923 */
}
void fn_00a99b18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99b18u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a99b18 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a99b1bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a99b1b ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a99b1eu, 5u, 0xffa53f28e9ull, 0x0ull);
    c->eip = 0xa99b1eu; recomp_jump(c, 0x4eda4bu); return;  /* 00a99b1e JMP 0x4eda4b */
}
void fn_00a99b23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99b23u, 5u, 0x425b3d68ull, 0x0ull);
    {   /* 00a99b23 PUSH 0x425b3d */
        uint32_t v_ = 0x425b3du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99b28u, 2u, 0x56aull, 0x0ull);
    {   /* 00a99b28 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99b2au, 2u, 0x106aull, 0x0ull);
    {   /* 00a99b2a PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99b2cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a99b2c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a99b2fu, 5u, 0x8005ull, 0x0ull);
    {   /* 00a99b2f ADD EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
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
    s3_instruction(c, 0x00a99b34u, 1u, 0x50ull, 0x0ull);
    {   /* 00a99b34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99b35u, 5u, 0xfffc755ee8ull, 0x0ull);
    {   /* 00a99b35 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa99b3au);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a99b3au);
    s3_instruction(c, 0x00a99b3au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a99b3a RET */
}
void fn_00a99b3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99b3bu, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00a99b3b PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99b40u, 2u, 0x56aull, 0x0ull);
    {   /* 00a99b40 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99b42u, 2u, 0x86aull, 0x0ull);
    {   /* 00a99b42 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99b44u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a99b44 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a99b47u, 5u, 0xd005ull, 0x0ull);
    {   /* 00a99b47 ADD EAX,0xd0 */
        uint32_t a_ = c->r[0], b_ = 0xd0u;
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
    s3_instruction(c, 0x00a99b4cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a99b4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99b4du, 5u, 0xfffc7546e8ull, 0x0ull);
    {   /* 00a99b4d CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa99b52u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a99b52u);
    s3_instruction(c, 0x00a99b52u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a99b52 RET */
}
void fn_00a99b60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99b60u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a99b60 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a99b63u, 5u, 0xffa53ee3e9ull, 0x0ull);
    c->eip = 0xa99b63u; recomp_jump(c, 0x4eda4bu); return;  /* 00a99b63 JMP 0x4eda4b */
}
void fn_00a99b68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99b68u, 5u, 0x425b3d68ull, 0x0ull);
    {   /* 00a99b68 PUSH 0x425b3d */
        uint32_t v_ = 0x425b3du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99b6du, 2u, 0x56aull, 0x0ull);
    {   /* 00a99b6d PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99b6fu, 2u, 0x106aull, 0x0ull);
    {   /* 00a99b6f PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99b71u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a99b71 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a99b74u, 3u, 0x78c083ull, 0x0ull);
    {   /* 00a99b74 ADD EAX,0x78 */
        uint32_t a_ = c->r[0], b_ = 0x78u;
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
    s3_instruction(c, 0x00a99b77u, 1u, 0x50ull, 0x0ull);
    {   /* 00a99b77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99b78u, 5u, 0xfffc751be8ull, 0x0ull);
    {   /* 00a99b78 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa99b7du);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a99b7du);
    s3_instruction(c, 0x00a99b7du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a99b7d RET */
}
void fn_00a99b88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99b88u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a99b88 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a99b8bu, 5u, 0xff968acee9ull, 0x0ull);
    c->eip = 0xa99b8bu; recomp_jump(c, 0x40265eu); return;  /* 00a99b8b JMP 0x40265e */
}
void fn_00a99b90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99b90u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a99b90 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a99b93u, 5u, 0xff968ac6e9ull, 0x0ull);
    c->eip = 0xa99b93u; recomp_jump(c, 0x40265eu); return;  /* 00a99b93 JMP 0x40265e */
}
void fn_00a99b98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99b98u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a99b98 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a99b9bu, 5u, 0xff968abee9ull, 0x0ull);
    c->eip = 0xa99b9bu; recomp_jump(c, 0x40265eu); return;  /* 00a99b9b JMP 0x40265e */
}
void fn_00a99ba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99ba0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a99ba0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a99ba3u, 5u, 0xff968ab6e9ull, 0x0ull);
    c->eip = 0xa99ba3u; recomp_jump(c, 0x40265eu); return;  /* 00a99ba3 JMP 0x40265e */
}
void fn_00a99ba8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99ba8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a99ba8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a99babu, 5u, 0xff968aaee9ull, 0x0ull);
    c->eip = 0xa99babu; recomp_jump(c, 0x40265eu); return;  /* 00a99bab JMP 0x40265e */
}
void fn_00a99bb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99bb0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a99bb0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a99bb3u, 5u, 0xff969d6be9ull, 0x0ull);
    c->eip = 0xa99bb3u; recomp_jump(c, 0x403923u); return;  /* 00a99bb3 JMP 0x403923 */
}
void fn_00a99bb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99bb8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a99bb8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a99bbbu, 5u, 0xff969d63e9ull, 0x0ull);
    c->eip = 0xa99bbbu; recomp_jump(c, 0x403923u); return;  /* 00a99bbb JMP 0x403923 */
}
void fn_00a99bc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99bc0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a99bc0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a99bc3u, 5u, 0xff97a9fee9ull, 0x0ull);
    c->eip = 0xa99bc3u; recomp_jump(c, 0x4145c6u); return;  /* 00a99bc3 JMP 0x4145c6 */
}
void fn_00a99bc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99bc8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a99bc8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a99bcbu, 5u, 0xff97a96de9ull, 0x0ull);
    c->eip = 0xa99bcbu; recomp_jump(c, 0x41453du); return;  /* 00a99bcb JMP 0x41453d */
}
void fn_00a99bdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99bdcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a99bdc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a99bdfu, 5u, 0xff97a985e9ull, 0x0ull);
    c->eip = 0xa99bdfu; recomp_jump(c, 0x414569u); return;  /* 00a99bdf JMP 0x414569 */
}
void fn_00a99bf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99bf0u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00a99bf0 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99bf3u, 5u, 0xff968a1ae8ull, 0x0ull);
    {   /* 00a99bf3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa99bf8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a99bf8u);
    s3_instruction(c, 0x00a99bf8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a99bf8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a99bf9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a99bf9 RET */
}
void fn_00a99bfa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99bfau, 3u, 0xe875ffull, 0x0ull);
    {   /* 00a99bfa PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99bfdu, 5u, 0xff968a10e8ull, 0x0ull);
    {   /* 00a99bfd CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa99c02u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a99c02u);
    s3_instruction(c, 0x00a99c02u, 1u, 0x59ull, 0x0ull);
    {   /* 00a99c02 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a99c03u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a99c03 RET */
}
void fn_00a99c04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99c04u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00a99c04 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99c07u, 5u, 0xff968a06e8ull, 0x0ull);
    {   /* 00a99c07 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa99c0cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a99c0cu);
    s3_instruction(c, 0x00a99c0cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a99c0c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a99c0du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a99c0d RET */
}
void fn_00a99c0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99c0eu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a99c0e LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a99c11u, 5u, 0xff969d0de9ull, 0x0ull);
    c->eip = 0xa99c11u; recomp_jump(c, 0x403923u); return;  /* 00a99c11 JMP 0x403923 */
}
void fn_00a99c16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99c16u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a99c16 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a99c19u, 5u, 0xff969d05e9ull, 0x0ull);
    c->eip = 0xa99c19u; recomp_jump(c, 0x403923u); return;  /* 00a99c19 JMP 0x403923 */
}
void fn_00a99c1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99c1eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a99c1e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a99c21u, 5u, 0xff97a9a0e9ull, 0x0ull);
    c->eip = 0xa99c21u; recomp_jump(c, 0x4145c6u); return;  /* 00a99c21 JMP 0x4145c6 */
}
void fn_00a99c26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99c26u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a99c26 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a99c29u, 5u, 0xff97a90fe9ull, 0x0ull);
    c->eip = 0xa99c29u; recomp_jump(c, 0x41453du); return;  /* 00a99c29 JMP 0x41453d */
}
void fn_00a99c38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99c38u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a99c38 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99c3bu, 5u, 0xff9689d2e8ull, 0x0ull);
    {   /* 00a99c3b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa99c40u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a99c40u);
    s3_instruction(c, 0x00a99c40u, 1u, 0x59ull, 0x0ull);
    {   /* 00a99c40 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a99c41u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a99c41 RET */
}
void fn_00a99c42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99c42u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a99c42 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99c45u, 5u, 0xff9689c8e8ull, 0x0ull);
    {   /* 00a99c45 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa99c4au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a99c4au);
    s3_instruction(c, 0x00a99c4au, 1u, 0x59ull, 0x0ull);
    {   /* 00a99c4a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a99c4bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a99c4b RET */
}
void fn_00a99c58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99c58u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a99c58 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99c5bu, 5u, 0xff9689b2e8ull, 0x0ull);
    {   /* 00a99c5b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa99c60u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a99c60u);
    s3_instruction(c, 0x00a99c60u, 1u, 0x59ull, 0x0ull);
    {   /* 00a99c60 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a99c61u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a99c61 RET */
}
void fn_00a99c62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99c62u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a99c62 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a99c65u, 5u, 0xffb76ae5e9ull, 0x0ull);
    c->eip = 0xa99c65u; recomp_jump(c, 0x61074fu); return;  /* 00a99c65 JMP 0x61074f */
}
void fn_00a99c6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99c6au, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a99c6a LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a99c6du, 5u, 0xff9689ece9ull, 0x0ull);
    c->eip = 0xa99c6du; recomp_jump(c, 0x40265eu); return;  /* 00a99c6d JMP 0x40265e */
}
void fn_00a99c7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99c7cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a99c7c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a99c7fu, 5u, 0xffa85c6de9ull, 0x0ull);
    c->eip = 0xa99c7fu; recomp_jump(c, 0x51f8f1u); return;  /* 00a99c7f JMP 0x51f8f1 */
}
void fn_00a99c84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99c84u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a99c84 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a99c87u, 6u, 0xdcc181ull, 0x0ull);
    {   /* 00a99c87 ADD ECX,0xdc */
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
    s3_instruction(c, 0x00a99c8du, 5u, 0xff97a8d7e9ull, 0x0ull);
    c->eip = 0xa99c8du; recomp_jump(c, 0x414569u); return;  /* 00a99c8d JMP 0x414569 */
}
void fn_00a99c92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99c92u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a99c92 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a99c95u, 6u, 0xe0c181ull, 0x0ull);
    {   /* 00a99c95 ADD ECX,0xe0 */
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
    s3_instruction(c, 0x00a99c9bu, 5u, 0xff98e85ae9ull, 0x0ull);
    c->eip = 0xa99c9bu; recomp_jump(c, 0x4284fau); return;  /* 00a99c9b JMP 0x4284fa */
}
void fn_00a99ca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99ca0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a99ca0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a99ca3u, 6u, 0xe8c181ull, 0x0ull);
    {   /* 00a99ca3 ADD ECX,0xe8 */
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
    s3_instruction(c, 0x00a99ca9u, 5u, 0xff98e84ce9ull, 0x0ull);
    c->eip = 0xa99ca9u; recomp_jump(c, 0x4284fau); return;  /* 00a99ca9 JMP 0x4284fa */
}
void fn_00a99cae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99caeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a99cae MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a99cb1u, 6u, 0xf0c181ull, 0x0ull);
    {   /* 00a99cb1 ADD ECX,0xf0 */
        uint32_t a_ = c->r[1], b_ = 0xf0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a99cb7u, 5u, 0xff9d9c95e9ull, 0x0ull);
    c->eip = 0xa99cb7u; recomp_jump(c, 0x473951u); return;  /* 00a99cb7 JMP 0x473951 */
}
void fn_00a99cbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99cbcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a99cbc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a99cbfu, 6u, 0xfcc181ull, 0x0ull);
    {   /* 00a99cbf ADD ECX,0xfc */
        uint32_t a_ = c->r[1], b_ = 0xfcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a99cc5u, 5u, 0xff97a8fce9ull, 0x0ull);
    c->eip = 0xa99cc5u; recomp_jump(c, 0x4145c6u); return;  /* 00a99cc5 JMP 0x4145c6 */
}
void fn_00a99cd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99cd4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a99cd4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99cd7u, 5u, 0xff968936e8ull, 0x0ull);
    {   /* 00a99cd7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa99cdcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a99cdcu);
    s3_instruction(c, 0x00a99cdcu, 1u, 0x59ull, 0x0ull);
    {   /* 00a99cdc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a99cddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a99cdd RET */
}
void fn_00a99cde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99cdeu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a99cde LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a99ce1u, 5u, 0xffb76a69e9ull, 0x0ull);
    c->eip = 0xa99ce1u; recomp_jump(c, 0x61074fu); return;  /* 00a99ce1 JMP 0x61074f */
}
void fn_00a99ce6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99ce6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a99ce6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a99ce9u, 5u, 0xff968970e9ull, 0x0ull);
    c->eip = 0xa99ce9u; recomp_jump(c, 0x40265eu); return;  /* 00a99ce9 JMP 0x40265e */
}
void fn_00a99cf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99cf8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a99cf8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99cfbu, 5u, 0xff968912e8ull, 0x0ull);
    {   /* 00a99cfb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa99d00u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a99d00u);
    s3_instruction(c, 0x00a99d00u, 1u, 0x59ull, 0x0ull);
    {   /* 00a99d00 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a99d01u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a99d01 RET */
}
void fn_00a99d02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99d02u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a99d02 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a99d05u, 5u, 0xffb76a45e9ull, 0x0ull);
    c->eip = 0xa99d05u; recomp_jump(c, 0x61074fu); return;  /* 00a99d05 JMP 0x61074f */
}
void fn_00a99d0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99d0au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a99d0a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a99d0du, 5u, 0xff96894ce9ull, 0x0ull);
    c->eip = 0xa99d0du; recomp_jump(c, 0x40265eu); return;  /* 00a99d0d JMP 0x40265e */
}
void fn_00a99d1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99d1cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a99d1c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99d1fu, 5u, 0xff9688eee8ull, 0x0ull);
    {   /* 00a99d1f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa99d24u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a99d24u);
    s3_instruction(c, 0x00a99d24u, 1u, 0x59ull, 0x0ull);
    {   /* 00a99d24 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a99d25u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a99d25 RET */
}
void fn_00a99d26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99d26u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a99d26 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a99d29u, 5u, 0xffb76a21e9ull, 0x0ull);
    c->eip = 0xa99d29u; recomp_jump(c, 0x61074fu); return;  /* 00a99d29 JMP 0x61074f */
}
void fn_00a99d2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99d2eu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a99d2e LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a99d31u, 5u, 0xff968928e9ull, 0x0ull);
    c->eip = 0xa99d31u; recomp_jump(c, 0x40265eu); return;  /* 00a99d31 JMP 0x40265e */
}
void fn_00a99d40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99d40u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a99d40 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99d43u, 5u, 0xff9688cae8ull, 0x0ull);
    {   /* 00a99d43 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa99d48u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a99d48u);
    s3_instruction(c, 0x00a99d48u, 1u, 0x59ull, 0x0ull);
    {   /* 00a99d48 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a99d49u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a99d49 RET */
}
void fn_00a99d4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99d4au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a99d4a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a99d4du, 5u, 0xffb769fde9ull, 0x0ull);
    c->eip = 0xa99d4du; recomp_jump(c, 0x61074fu); return;  /* 00a99d4d JMP 0x61074f */
}
void fn_00a99d52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99d52u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a99d52 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a99d55u, 5u, 0xff968904e9ull, 0x0ull);
    c->eip = 0xa99d55u; recomp_jump(c, 0x40265eu); return;  /* 00a99d55 JMP 0x40265e */
}
void fn_00a99d64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99d64u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a99d64 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99d67u, 5u, 0xff9688a6e8ull, 0x0ull);
    {   /* 00a99d67 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa99d6cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a99d6cu);
    s3_instruction(c, 0x00a99d6cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a99d6c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a99d6du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a99d6d RET */
}
void fn_00a99d6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99d6eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a99d6e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a99d71u, 5u, 0xffb769d9e9ull, 0x0ull);
    c->eip = 0xa99d71u; recomp_jump(c, 0x61074fu); return;  /* 00a99d71 JMP 0x61074f */
}
void fn_00a99d76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99d76u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a99d76 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a99d79u, 5u, 0xff9688e0e9ull, 0x0ull);
    c->eip = 0xa99d79u; recomp_jump(c, 0x40265eu); return;  /* 00a99d79 JMP 0x40265e */
}
void fn_00a99d88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99d88u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a99d88 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99d8bu, 5u, 0xff968882e8ull, 0x0ull);
    {   /* 00a99d8b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa99d90u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a99d90u);
    s3_instruction(c, 0x00a99d90u, 1u, 0x59ull, 0x0ull);
    {   /* 00a99d90 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a99d91u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a99d91 RET */
}
void fn_00a99d92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99d92u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a99d92 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a99d95u, 5u, 0xffb769b5e9ull, 0x0ull);
    c->eip = 0xa99d95u; recomp_jump(c, 0x61074fu); return;  /* 00a99d95 JMP 0x61074f */
}
void fn_00a99d9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99d9au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a99d9a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a99d9du, 5u, 0xff9688bce9ull, 0x0ull);
    c->eip = 0xa99d9du; recomp_jump(c, 0x40265eu); return;  /* 00a99d9d JMP 0x40265e */
}
void fn_00a99dac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99dacu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a99dac LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a99dafu, 5u, 0xff9688aae9ull, 0x0ull);
    c->eip = 0xa99dafu; recomp_jump(c, 0x40265eu); return;  /* 00a99daf JMP 0x40265e */
}
void fn_00a99db4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99db4u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a99db4 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99db7u, 5u, 0xff968856e8ull, 0x0ull);
    {   /* 00a99db7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa99dbcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a99dbcu);
    s3_instruction(c, 0x00a99dbcu, 1u, 0x59ull, 0x0ull);
    {   /* 00a99dbc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a99dbdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a99dbd RET */
}
void fn_00a99dbe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99dbeu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a99dbe LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a99dc1u, 5u, 0xffb76989e9ull, 0x0ull);
    c->eip = 0xa99dc1u; recomp_jump(c, 0x61074fu); return;  /* 00a99dc1 JMP 0x61074f */
}
void fn_00a99dc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99dc6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a99dc6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a99dc9u, 5u, 0xff968890e9ull, 0x0ull);
    c->eip = 0xa99dc9u; recomp_jump(c, 0x40265eu); return;  /* 00a99dc9 JMP 0x40265e */
}
void fn_00a99dce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99dceu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a99dce LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a99dd1u, 5u, 0xff968888e9ull, 0x0ull);
    c->eip = 0xa99dd1u; recomp_jump(c, 0x40265eu); return;  /* 00a99dd1 JMP 0x40265e */
}
void fn_00a99de0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99de0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a99de0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a99de3u, 5u, 0xff97a7dee9ull, 0x0ull);
    c->eip = 0xa99de3u; recomp_jump(c, 0x4145c6u); return;  /* 00a99de3 JMP 0x4145c6 */
}
void fn_00a99de8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99de8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a99de8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a99debu, 5u, 0xff969b33e9ull, 0x0ull);
    c->eip = 0xa99debu; recomp_jump(c, 0x403923u); return;  /* 00a99deb JMP 0x403923 */
}
void fn_00a99df0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99df0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a99df0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a99df3u, 5u, 0xff97a771e9ull, 0x0ull);
    c->eip = 0xa99df3u; recomp_jump(c, 0x414569u); return;  /* 00a99df3 JMP 0x414569 */
}
void fn_00a99df8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99df8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a99df8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a99dfbu, 5u, 0xff969b23e9ull, 0x0ull);
    c->eip = 0xa99dfbu; recomp_jump(c, 0x403923u); return;  /* 00a99dfb JMP 0x403923 */
}
void fn_00a99e00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99e00u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a99e00 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a99e03u, 5u, 0xff969b1be9ull, 0x0ull);
    c->eip = 0xa99e03u; recomp_jump(c, 0x403923u); return;  /* 00a99e03 JMP 0x403923 */
}
void fn_00a99e08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99e08u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a99e08 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a99e0bu, 5u, 0xff969b13e9ull, 0x0ull);
    c->eip = 0xa99e0bu; recomp_jump(c, 0x403923u); return;  /* 00a99e0b JMP 0x403923 */
}
void fn_00a99e10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99e10u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a99e10 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a99e13u, 5u, 0xff969b0be9ull, 0x0ull);
    c->eip = 0xa99e13u; recomp_jump(c, 0x403923u); return;  /* 00a99e13 JMP 0x403923 */
}
void fn_00a99e18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99e18u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a99e18 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a99e1bu, 5u, 0xff969b03e9ull, 0x0ull);
    c->eip = 0xa99e1bu; recomp_jump(c, 0x403923u); return;  /* 00a99e1b JMP 0x403923 */
}
void fn_00a99e20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99e20u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a99e20 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a99e23u, 5u, 0xff969afbe9ull, 0x0ull);
    c->eip = 0xa99e23u; recomp_jump(c, 0x403923u); return;  /* 00a99e23 JMP 0x403923 */
}
void fn_00a99e28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99e28u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a99e28 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a99e2bu, 5u, 0xff969af3e9ull, 0x0ull);
    c->eip = 0xa99e2bu; recomp_jump(c, 0x403923u); return;  /* 00a99e2b JMP 0x403923 */
}
void fn_00a99e30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99e30u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a99e30 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a99e33u, 5u, 0xff969aebe9ull, 0x0ull);
    c->eip = 0xa99e33u; recomp_jump(c, 0x403923u); return;  /* 00a99e33 JMP 0x403923 */
}
void fn_00a99e38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99e38u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a99e38 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a99e3bu, 5u, 0xff97a786e9ull, 0x0ull);
    c->eip = 0xa99e3bu; recomp_jump(c, 0x4145c6u); return;  /* 00a99e3b JMP 0x4145c6 */
}
void fn_00a99e4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99e4cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a99e4c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a99e4fu, 5u, 0xffb75937e9ull, 0x0ull);
    c->eip = 0xa99e4fu; recomp_jump(c, 0x60f78bu); return;  /* 00a99e4f JMP 0x60f78b */
}
void fn_00a99e60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99e60u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a99e60 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a99e63u, 5u, 0xff9687f6e9ull, 0x0ull);
    c->eip = 0xa99e63u; recomp_jump(c, 0x40265eu); return;  /* 00a99e63 JMP 0x40265e */
}
void fn_00a99e74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99e74u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a99e74 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a99e77u, 5u, 0xff96c463e9ull, 0x0ull);
    c->eip = 0xa99e77u; recomp_jump(c, 0x4062dfu); return;  /* 00a99e77 JMP 0x4062df */
}
void fn_00a99e7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99e7cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a99e7c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a99e7fu, 5u, 0xff96c45be9ull, 0x0ull);
    c->eip = 0xa99e7fu; recomp_jump(c, 0x4062dfu); return;  /* 00a99e7f JMP 0x4062df */
}
void fn_00a99e84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99e84u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a99e84 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a99e87u, 5u, 0xff969a97e9ull, 0x0ull);
    c->eip = 0xa99e87u; recomp_jump(c, 0x403923u); return;  /* 00a99e87 JMP 0x403923 */
}
void fn_00a99e8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99e8cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a99e8c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a99e8fu, 5u, 0xff969a8fe9ull, 0x0ull);
    c->eip = 0xa99e8fu; recomp_jump(c, 0x403923u); return;  /* 00a99e8f JMP 0x403923 */
}
void fn_00a99e94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99e94u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a99e94 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a99e97u, 5u, 0xff9694f8e9ull, 0x0ull);
    c->eip = 0xa99e97u; recomp_jump(c, 0x403394u); return;  /* 00a99e97 JMP 0x403394 */
}
void fn_00a99e9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99e9cu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a99e9c LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a99e9fu, 5u, 0xff969a7fe9ull, 0x0ull);
    c->eip = 0xa99e9fu; recomp_jump(c, 0x403923u); return;  /* 00a99e9f JMP 0x403923 */
}
void fn_00a99ea4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99ea4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a99ea4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a99ea7u, 5u, 0xff98bc91e9ull, 0x0ull);
    c->eip = 0xa99ea7u; recomp_jump(c, 0x425b3du); return;  /* 00a99ea7 JMP 0x425b3d */
}
void fn_00a99eac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99eacu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a99eac LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a99eafu, 5u, 0xff9687aae9ull, 0x0ull);
    c->eip = 0xa99eafu; recomp_jump(c, 0x40265eu); return;  /* 00a99eaf JMP 0x40265e */
}
void fn_00a99eb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99eb4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a99eb4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99eb7u, 5u, 0xff968756e8ull, 0x0ull);
    {   /* 00a99eb7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa99ebcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a99ebcu);
    s3_instruction(c, 0x00a99ebcu, 1u, 0x59ull, 0x0ull);
    {   /* 00a99ebc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a99ebdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a99ebd RET */
}
void fn_00a99ebe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99ebeu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a99ebe LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a99ec1u, 5u, 0xff968798e9ull, 0x0ull);
    c->eip = 0xa99ec1u; recomp_jump(c, 0x40265eu); return;  /* 00a99ec1 JMP 0x40265e */
}
void fn_00a99ec6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99ec6u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a99ec6 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99ec9u, 5u, 0xff968744e8ull, 0x0ull);
    {   /* 00a99ec9 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa99eceu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a99eceu);
    s3_instruction(c, 0x00a99eceu, 1u, 0x59ull, 0x0ull);
    {   /* 00a99ece POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a99ecfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a99ecf RET */
}
void fn_00a99ed0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99ed0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a99ed0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a99ed3u, 5u, 0xff98bc65e9ull, 0x0ull);
    c->eip = 0xa99ed3u; recomp_jump(c, 0x425b3du); return;  /* 00a99ed3 JMP 0x425b3d */
}
void fn_00a99ed8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99ed8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a99ed8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a99edbu, 5u, 0xff96877ee9ull, 0x0ull);
    c->eip = 0xa99edbu; recomp_jump(c, 0x40265eu); return;  /* 00a99edb JMP 0x40265e */
}
void fn_00a99ee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99ee0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a99ee0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99ee3u, 5u, 0xff96872ae8ull, 0x0ull);
    {   /* 00a99ee3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa99ee8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a99ee8u);
    s3_instruction(c, 0x00a99ee8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a99ee8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a99ee9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a99ee9 RET */
}
void fn_00a99eea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99eeau, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a99eea LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a99eedu, 5u, 0xff96876ce9ull, 0x0ull);
    c->eip = 0xa99eedu; recomp_jump(c, 0x40265eu); return;  /* 00a99eed JMP 0x40265e */
}
void fn_00a99ef2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99ef2u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a99ef2 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99ef5u, 5u, 0xff968718e8ull, 0x0ull);
    {   /* 00a99ef5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa99efau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a99efau);
    s3_instruction(c, 0x00a99efau, 1u, 0x59ull, 0x0ull);
    {   /* 00a99efa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a99efbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a99efb RET */
}
void fn_00a99efc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99efcu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a99efc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a99effu, 5u, 0xff98bc39e9ull, 0x0ull);
    c->eip = 0xa99effu; recomp_jump(c, 0x425b3du); return;  /* 00a99eff JMP 0x425b3d */
}
void fn_00a99f04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99f04u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a99f04 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a99f07u, 5u, 0xff968752e9ull, 0x0ull);
    c->eip = 0xa99f07u; recomp_jump(c, 0x40265eu); return;  /* 00a99f07 JMP 0x40265e */
}
void fn_00a99f0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99f0cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a99f0c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99f0fu, 5u, 0xff9686fee8ull, 0x0ull);
    {   /* 00a99f0f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa99f14u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a99f14u);
    s3_instruction(c, 0x00a99f14u, 1u, 0x59ull, 0x0ull);
    {   /* 00a99f14 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a99f15u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a99f15 RET */
}
void fn_00a99f16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99f16u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a99f16 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a99f19u, 5u, 0xff968740e9ull, 0x0ull);
    c->eip = 0xa99f19u; recomp_jump(c, 0x40265eu); return;  /* 00a99f19 JMP 0x40265e */
}
void fn_00a99f1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99f1eu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a99f1e PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99f21u, 5u, 0xff9686ece8ull, 0x0ull);
    {   /* 00a99f21 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa99f26u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a99f26u);
    s3_instruction(c, 0x00a99f26u, 1u, 0x59ull, 0x0ull);
    {   /* 00a99f26 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a99f27u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a99f27 RET */
}
void fn_00a99f28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99f28u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a99f28 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a99f2bu, 5u, 0xff98bc0de9ull, 0x0ull);
    c->eip = 0xa99f2bu; recomp_jump(c, 0x425b3du); return;  /* 00a99f2b JMP 0x425b3d */
}
void fn_00a99f30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99f30u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a99f30 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a99f33u, 5u, 0xff968726e9ull, 0x0ull);
    c->eip = 0xa99f33u; recomp_jump(c, 0x40265eu); return;  /* 00a99f33 JMP 0x40265e */
}
void fn_00a99f38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99f38u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a99f38 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99f3bu, 5u, 0xff9686d2e8ull, 0x0ull);
    {   /* 00a99f3b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa99f40u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a99f40u);
    s3_instruction(c, 0x00a99f40u, 1u, 0x59ull, 0x0ull);
    {   /* 00a99f40 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a99f41u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a99f41 RET */
}
void fn_00a99f42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99f42u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a99f42 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a99f45u, 5u, 0xff968714e9ull, 0x0ull);
    c->eip = 0xa99f45u; recomp_jump(c, 0x40265eu); return;  /* 00a99f45 JMP 0x40265e */
}
void fn_00a99f4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99f4au, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a99f4a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99f4du, 5u, 0xff9686c0e8ull, 0x0ull);
    {   /* 00a99f4d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa99f52u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a99f52u);
    s3_instruction(c, 0x00a99f52u, 1u, 0x59ull, 0x0ull);
    {   /* 00a99f52 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a99f53u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a99f53 RET */
}
void fn_00a99f54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99f54u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a99f54 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a99f57u, 5u, 0xff98bbe1e9ull, 0x0ull);
    c->eip = 0xa99f57u; recomp_jump(c, 0x425b3du); return;  /* 00a99f57 JMP 0x425b3d */
}
void fn_00a99f5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99f5cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a99f5c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a99f5fu, 5u, 0xff9686fae9ull, 0x0ull);
    c->eip = 0xa99f5fu; recomp_jump(c, 0x40265eu); return;  /* 00a99f5f JMP 0x40265e */
}
void fn_00a99f64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99f64u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a99f64 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99f67u, 5u, 0xff9686a6e8ull, 0x0ull);
    {   /* 00a99f67 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa99f6cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a99f6cu);
    s3_instruction(c, 0x00a99f6cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a99f6c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a99f6du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a99f6d RET */
}
void fn_00a99f6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99f6eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a99f6e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a99f71u, 5u, 0xff98bbc7e9ull, 0x0ull);
    c->eip = 0xa99f71u; recomp_jump(c, 0x425b3du); return;  /* 00a99f71 JMP 0x425b3d */
}
void fn_00a99f76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99f76u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a99f76 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a99f79u, 5u, 0xff9686e0e9ull, 0x0ull);
    c->eip = 0xa99f79u; recomp_jump(c, 0x40265eu); return;  /* 00a99f79 JMP 0x40265e */
}
void fn_00a99f7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99f7eu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a99f7e PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99f81u, 5u, 0xff96868ce8ull, 0x0ull);
    {   /* 00a99f81 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa99f86u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a99f86u);
    s3_instruction(c, 0x00a99f86u, 1u, 0x59ull, 0x0ull);
    {   /* 00a99f86 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a99f87u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a99f87 RET */
}
void fn_00a99f88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99f88u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a99f88 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a99f8bu, 5u, 0xff98bbade9ull, 0x0ull);
    c->eip = 0xa99f8bu; recomp_jump(c, 0x425b3du); return;  /* 00a99f8b JMP 0x425b3d */
}
void fn_00a99f90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99f90u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a99f90 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a99f93u, 5u, 0xff9686c6e9ull, 0x0ull);
    c->eip = 0xa99f93u; recomp_jump(c, 0x40265eu); return;  /* 00a99f93 JMP 0x40265e */
}
void fn_00a99f98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99f98u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a99f98 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99f9bu, 5u, 0xff968672e8ull, 0x0ull);
    {   /* 00a99f9b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa99fa0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a99fa0u);
    s3_instruction(c, 0x00a99fa0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a99fa0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a99fa1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a99fa1 RET */
}
void fn_00a99fa2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99fa2u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a99fa2 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a99fa5u, 5u, 0xff9686b4e9ull, 0x0ull);
    c->eip = 0xa99fa5u; recomp_jump(c, 0x40265eu); return;  /* 00a99fa5 JMP 0x40265e */
}
void fn_00a99faa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99faau, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a99faa PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99fadu, 5u, 0xff968660e8ull, 0x0ull);
    {   /* 00a99fad CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa99fb2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a99fb2u);
    s3_instruction(c, 0x00a99fb2u, 1u, 0x59ull, 0x0ull);
    {   /* 00a99fb2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a99fb3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a99fb3 RET */
}
void fn_00a99fb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99fb4u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00a99fb4 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00a99fbau, 5u, 0xff9d7b97e9ull, 0x0ull);
    c->eip = 0xa99fbau; recomp_jump(c, 0x471b56u); return;  /* 00a99fba JMP 0x471b56 */
}
void fn_00a99fbf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99fbfu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a99fbf PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99fc2u, 5u, 0xff96864be8ull, 0x0ull);
    {   /* 00a99fc2 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa99fc7u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a99fc7u);
    s3_instruction(c, 0x00a99fc7u, 1u, 0x59ull, 0x0ull);
    {   /* 00a99fc7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a99fc8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a99fc8 RET */
}
void fn_00a99fc9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99fc9u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a99fc9 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a99fccu, 5u, 0xff98bb6ce9ull, 0x0ull);
    c->eip = 0xa99fccu; recomp_jump(c, 0x425b3du); return;  /* 00a99fcc JMP 0x425b3d */
}
void fn_00a99fd1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99fd1u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a99fd1 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a99fd4u, 5u, 0xff968685e9ull, 0x0ull);
    c->eip = 0xa99fd4u; recomp_jump(c, 0x40265eu); return;  /* 00a99fd4 JMP 0x40265e */
}
void fn_00a99fd9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99fd9u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a99fd9 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a99fdcu, 5u, 0xff968631e8ull, 0x0ull);
    {   /* 00a99fdc CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa99fe1u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a99fe1u);
    s3_instruction(c, 0x00a99fe1u, 1u, 0x59ull, 0x0ull);
    {   /* 00a99fe1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a99fe2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a99fe2 RET */
}
void fn_00a99ff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a99ff0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a99ff0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a99ff3u, 5u, 0xff96c2e7e9ull, 0x0ull);
    c->eip = 0xa99ff3u; recomp_jump(c, 0x4062dfu); return;  /* 00a99ff3 JMP 0x4062df */
}
void fn_00a9a004(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a004u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a9a004 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9a007u, 5u, 0xff968606e8ull, 0x0ull);
    {   /* 00a9a007 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9a00cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9a00cu);
    s3_instruction(c, 0x00a9a00cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a9a00c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9a00du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9a00d RET */
}
void fn_00a9a00e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a00eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9a00e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9a011u, 5u, 0xffb76742e9ull, 0x0ull);
    c->eip = 0xa9a011u; recomp_jump(c, 0x610758u); return;  /* 00a9a011 JMP 0x610758 */
}
void fn_00a9a016(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a016u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9a016 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9a019u, 5u, 0xff96c2c1e9ull, 0x0ull);
    c->eip = 0xa9a019u; recomp_jump(c, 0x4062dfu); return;  /* 00a9a019 JMP 0x4062df */
}
void fn_00a9a028(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a028u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9a028 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9a02bu, 5u, 0xff9698f3e9ull, 0x0ull);
    c->eip = 0xa9a02bu; recomp_jump(c, 0x403923u); return;  /* 00a9a02b JMP 0x403923 */
}
void fn_00a9a030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a030u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9a030 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a033u, 5u, 0xff97a531e9ull, 0x0ull);
    c->eip = 0xa9a033u; recomp_jump(c, 0x414569u); return;  /* 00a9a033 JMP 0x414569 */
}
void fn_00a9a044(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a044u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9a044 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9a047u, 5u, 0xff97a57ae9ull, 0x0ull);
    c->eip = 0xa9a047u; recomp_jump(c, 0x4145c6u); return;  /* 00a9a047 JMP 0x4145c6 */
}
void fn_00a9a04c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a04cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9a04c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9a04fu, 5u, 0xff97a572e9ull, 0x0ull);
    c->eip = 0xa9a04fu; recomp_jump(c, 0x4145c6u); return;  /* 00a9a04f JMP 0x4145c6 */
}
void fn_00a9a054(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a054u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9a054 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9a057u, 5u, 0xff97a4e1e9ull, 0x0ull);
    c->eip = 0xa9a057u; recomp_jump(c, 0x41453du); return;  /* 00a9a057 JMP 0x41453d */
}
void fn_00a9a05c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a05cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a9a05c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9a05fu, 5u, 0xff9698bfe9ull, 0x0ull);
    c->eip = 0xa9a05fu; recomp_jump(c, 0x403923u); return;  /* 00a9a05f JMP 0x403923 */
}
void fn_00a9a064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a064u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9a064 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9a067u, 5u, 0xff9698b7e9ull, 0x0ull);
    c->eip = 0xa9a067u; recomp_jump(c, 0x403923u); return;  /* 00a9a067 JMP 0x403923 */
}
void fn_00a9a06c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a06cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9a06c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9a06fu, 5u, 0xff9685eae9ull, 0x0ull);
    c->eip = 0xa9a06fu; recomp_jump(c, 0x40265eu); return;  /* 00a9a06f JMP 0x40265e */
}
void fn_00a9a080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a080u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a080 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a083u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a9a083 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a9a086u, 5u, 0xffa85866e9ull, 0x0ull);
    c->eip = 0xa9a086u; recomp_jump(c, 0x51f8f1u); return;  /* 00a9a086 JMP 0x51f8f1 */
}
void fn_00a9a08b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a08bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a08b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a08eu, 6u, 0xd4c181ull, 0x0ull);
    {   /* 00a9a08e ADD ECX,0xd4 */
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
    s3_instruction(c, 0x00a9a094u, 5u, 0xffb79b14e9ull, 0x0ull);
    c->eip = 0xa9a094u; recomp_jump(c, 0x613badu); return;  /* 00a9a094 JMP 0x613bad */
}
void fn_00a9a099(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a099u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a099 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a09cu, 6u, 0xd8c181ull, 0x0ull);
    {   /* 00a9a09c ADD ECX,0xd8 */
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
    s3_instruction(c, 0x00a9a0a2u, 5u, 0xff97a51fe9ull, 0x0ull);
    c->eip = 0xa9a0a2u; recomp_jump(c, 0x4145c6u); return;  /* 00a9a0a2 JMP 0x4145c6 */
}
void fn_00a9a0a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a0a7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a0a7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a0aau, 6u, 0xdcc181ull, 0x0ull);
    {   /* 00a9a0aa ADD ECX,0xdc */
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
    s3_instruction(c, 0x00a9a0b0u, 5u, 0xff97a4b4e9ull, 0x0ull);
    c->eip = 0xa9a0b0u; recomp_jump(c, 0x414569u); return;  /* 00a9a0b0 JMP 0x414569 */
}
void fn_00a9a0b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a0b5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a0b5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a0b8u, 6u, 0xe4c181ull, 0x0ull);
    {   /* 00a9a0b8 ADD ECX,0xe4 */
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
    s3_instruction(c, 0x00a9a0beu, 5u, 0xff98e437e9ull, 0x0ull);
    c->eip = 0xa9a0beu; recomp_jump(c, 0x4284fau); return;  /* 00a9a0be JMP 0x4284fa */
}
void fn_00a9a0c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a0c3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a0c3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a0c6u, 6u, 0xecc181ull, 0x0ull);
    {   /* 00a9a0c6 ADD ECX,0xec */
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
    s3_instruction(c, 0x00a9a0ccu, 5u, 0xff98e429e9ull, 0x0ull);
    c->eip = 0xa9a0ccu; recomp_jump(c, 0x4284fau); return;  /* 00a9a0cc JMP 0x4284fa */
}
void fn_00a9a0d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a0d1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a0d1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a0d4u, 6u, 0xf4c181ull, 0x0ull);
    {   /* 00a9a0d4 ADD ECX,0xf4 */
        uint32_t a_ = c->r[1], b_ = 0xf4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9a0dau, 5u, 0xffa1c2cfe9ull, 0x0ull);
    c->eip = 0xa9a0dau; recomp_jump(c, 0x4b63aeu); return;  /* 00a9a0da JMP 0x4b63ae */
}
void fn_00a9a0df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a0dfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a0df MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a0e2u, 6u, 0x144c181ull, 0x0ull);
    {   /* 00a9a0e2 ADD ECX,0x144 */
        uint32_t a_ = c->r[1], b_ = 0x144u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9a0e8u, 5u, 0xff9d98c3e9ull, 0x0ull);
    c->eip = 0xa9a0e8u; recomp_jump(c, 0x4739b0u); return;  /* 00a9a0e8 JMP 0x4739b0 */
}
void fn_00a9a0ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a0edu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a0ed MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a0f0u, 6u, 0x14cc181ull, 0x0ull);
    {   /* 00a9a0f0 ADD ECX,0x14c */
        uint32_t a_ = c->r[1], b_ = 0x14cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9a0f6u, 5u, 0xff9d9856e9ull, 0x0ull);
    c->eip = 0xa9a0f6u; recomp_jump(c, 0x473951u); return;  /* 00a9a0f6 JMP 0x473951 */
}
void fn_00a9a0fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a0fbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a0fb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a0feu, 6u, 0x154c181ull, 0x0ull);
    {   /* 00a9a0fe ADD ECX,0x154 */
        uint32_t a_ = c->r[1], b_ = 0x154u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9a104u, 5u, 0xff9d9848e9ull, 0x0ull);
    c->eip = 0xa9a104u; recomp_jump(c, 0x473951u); return;  /* 00a9a104 JMP 0x473951 */
}
void fn_00a9a114(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a114u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a114 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a117u, 5u, 0xffa857d5e9ull, 0x0ull);
    c->eip = 0xa9a117u; recomp_jump(c, 0x51f8f1u); return;  /* 00a9a117 JMP 0x51f8f1 */
}
void fn_00a9a11c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a11cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a11c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a11fu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00a9a11f SUB ECX,0x8 */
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
    s3_instruction(c, 0x00a9a122u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a122 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a125u, 5u, 0xcc05ull, 0x0ull);
    {   /* 00a9a125 ADD EAX,0xcc */
        uint32_t a_ = c->r[0], b_ = 0xccu;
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
    s3_instruction(c, 0x00a9a12au, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a9a12a NEG ECX */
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
    s3_instruction(c, 0x00a9a12cu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a9a12c SBB ECX,ECX */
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
    s3_instruction(c, 0x00a9a12eu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a9a12e AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9a130u, 5u, 0xffb79a78e9ull, 0x0ull);
    c->eip = 0xa9a130u; recomp_jump(c, 0x613badu); return;  /* 00a9a130 JMP 0x613bad */
}
void fn_00a9a135(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a135u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a135 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a138u, 6u, 0xd0c181ull, 0x0ull);
    {   /* 00a9a138 ADD ECX,0xd0 */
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
    s3_instruction(c, 0x00a9a13eu, 5u, 0xff97a483e9ull, 0x0ull);
    c->eip = 0xa9a13eu; recomp_jump(c, 0x4145c6u); return;  /* 00a9a13e JMP 0x4145c6 */
}
void fn_00a9a143(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a143u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a143 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a146u, 6u, 0xd4c181ull, 0x0ull);
    {   /* 00a9a146 ADD ECX,0xd4 */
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
    s3_instruction(c, 0x00a9a14cu, 5u, 0xff97a418e9ull, 0x0ull);
    c->eip = 0xa9a14cu; recomp_jump(c, 0x414569u); return;  /* 00a9a14c JMP 0x414569 */
}
void fn_00a9a151(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a151u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a151 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a154u, 6u, 0xdcc181ull, 0x0ull);
    {   /* 00a9a154 ADD ECX,0xdc */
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
    s3_instruction(c, 0x00a9a15au, 5u, 0xff98e39be9ull, 0x0ull);
    c->eip = 0xa9a15au; recomp_jump(c, 0x4284fau); return;  /* 00a9a15a JMP 0x4284fa */
}
void fn_00a9a15f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a15fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a15f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a162u, 6u, 0xe4c181ull, 0x0ull);
    {   /* 00a9a162 ADD ECX,0xe4 */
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
    s3_instruction(c, 0x00a9a168u, 5u, 0xff98e38de9ull, 0x0ull);
    c->eip = 0xa9a168u; recomp_jump(c, 0x4284fau); return;  /* 00a9a168 JMP 0x4284fa */
}
void fn_00a9a16d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a16du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a16d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a170u, 6u, 0xecc181ull, 0x0ull);
    {   /* 00a9a170 ADD ECX,0xec */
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
    s3_instruction(c, 0x00a9a176u, 5u, 0xffa1c233e9ull, 0x0ull);
    c->eip = 0xa9a176u; recomp_jump(c, 0x4b63aeu); return;  /* 00a9a176 JMP 0x4b63ae */
}
void fn_00a9a17b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a17bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a17b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a17eu, 6u, 0x13cc181ull, 0x0ull);
    {   /* 00a9a17e ADD ECX,0x13c */
        uint32_t a_ = c->r[1], b_ = 0x13cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9a184u, 5u, 0xff9d9827e9ull, 0x0ull);
    c->eip = 0xa9a184u; recomp_jump(c, 0x4739b0u); return;  /* 00a9a184 JMP 0x4739b0 */
}
void fn_00a9a189(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a189u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a189 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a18cu, 6u, 0x144c181ull, 0x0ull);
    {   /* 00a9a18c ADD ECX,0x144 */
        uint32_t a_ = c->r[1], b_ = 0x144u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9a192u, 5u, 0xff9d97bae9ull, 0x0ull);
    c->eip = 0xa9a192u; recomp_jump(c, 0x473951u); return;  /* 00a9a192 JMP 0x473951 */
}
void fn_00a9a1a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a1a4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9a1a4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9a1a7u, 5u, 0xff969777e9ull, 0x0ull);
    c->eip = 0xa9a1a7u; recomp_jump(c, 0x403923u); return;  /* 00a9a1a7 JMP 0x403923 */
}
void fn_00a9a1ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a1acu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9a1ac LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9a1afu, 5u, 0xff96976fe9ull, 0x0ull);
    c->eip = 0xa9a1afu; recomp_jump(c, 0x403923u); return;  /* 00a9a1af JMP 0x403923 */
}
void fn_00a9a1b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a1b4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9a1b4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9a1b7u, 5u, 0xff9691d8e9ull, 0x0ull);
    c->eip = 0xa9a1b7u; recomp_jump(c, 0x403394u); return;  /* 00a9a1b7 JMP 0x403394 */
}
void fn_00a9a1bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a1bcu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a9a1bc LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a9a1bfu, 5u, 0xff96975fe9ull, 0x0ull);
    c->eip = 0xa9a1bfu; recomp_jump(c, 0x403923u); return;  /* 00a9a1bf JMP 0x403923 */
}
void fn_00a9a1c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a1c4u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a9a1c4 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a9a1cau, 5u, 0xff9d7987e9ull, 0x0ull);
    c->eip = 0xa9a1cau; recomp_jump(c, 0x471b56u); return;  /* 00a9a1ca JMP 0x471b56 */
}
void fn_00a9a1cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a1cfu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9a1cf LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9a1d2u, 5u, 0xff98b966e9ull, 0x0ull);
    c->eip = 0xa9a1d2u; recomp_jump(c, 0x425b3du); return;  /* 00a9a1d2 JMP 0x425b3d */
}
void fn_00a9a1d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a1d7u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a9a1d7 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9a1dau, 5u, 0xff968433e8ull, 0x0ull);
    {   /* 00a9a1da CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9a1dfu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9a1dfu);
    s3_instruction(c, 0x00a9a1dfu, 1u, 0x59ull, 0x0ull);
    {   /* 00a9a1df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9a1e0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9a1e0 RET */
}
void fn_00a9a1e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a1e1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9a1e1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a1e4u, 5u, 0xff96c0f6e9ull, 0x0ull);
    c->eip = 0xa9a1e4u; recomp_jump(c, 0x4062dfu); return;  /* 00a9a1e4 JMP 0x4062df */
}
void fn_00a9a1e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a1e9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9a1e9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a1ecu, 5u, 0xff96c0eee9ull, 0x0ull);
    c->eip = 0xa9a1ecu; recomp_jump(c, 0x4062dfu); return;  /* 00a9a1ec JMP 0x4062df */
}
void fn_00a9a1f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a1f1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9a1f1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a1f4u, 5u, 0xff968465e9ull, 0x0ull);
    c->eip = 0xa9a1f4u; recomp_jump(c, 0x40265eu); return;  /* 00a9a1f4 JMP 0x40265e */
}
void fn_00a9a1f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a1f9u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a9a1f9 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9a1fcu, 5u, 0xff968411e8ull, 0x0ull);
    {   /* 00a9a1fc CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9a201u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9a201u);
    s3_instruction(c, 0x00a9a201u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9a201 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9a202u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9a202 RET */
}
void fn_00a9a203(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a203u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9a203 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9a206u, 5u, 0xff968453e9ull, 0x0ull);
    c->eip = 0xa9a206u; recomp_jump(c, 0x40265eu); return;  /* 00a9a206 JMP 0x40265e */
}
void fn_00a9a20b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a20bu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9a20b PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9a20eu, 5u, 0xff9683ffe8ull, 0x0ull);
    {   /* 00a9a20e CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9a213u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9a213u);
    s3_instruction(c, 0x00a9a213u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9a213 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9a214u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9a214 RET */
}
void fn_00a9a220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a220u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9a220 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9a223u, 5u, 0xff97a341e9ull, 0x0ull);
    c->eip = 0xa9a223u; recomp_jump(c, 0x414569u); return;  /* 00a9a223 JMP 0x414569 */
}
void fn_00a9a228(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a228u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9a228 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9a22bu, 5u, 0xff9696f3e9ull, 0x0ull);
    c->eip = 0xa9a22bu; recomp_jump(c, 0x403923u); return;  /* 00a9a22b JMP 0x403923 */
}
void fn_00a9a23c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a23cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9a23c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9a23fu, 5u, 0xff96c09be9ull, 0x0ull);
    c->eip = 0xa9a23fu; recomp_jump(c, 0x4062dfu); return;  /* 00a9a23f JMP 0x4062df */
}
void fn_00a9a244(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a244u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a244 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a247u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a9a247 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9a24au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a9a24a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9a24cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a9a25a; }  /* 00a9a24c JE 0xa9a25a */
    s3_instruction(c, 0x00a9a252u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9a252 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9a255u, 5u, 0xff96c085e9ull, 0x0ull);
    c->eip = 0xa9a255u; recomp_jump(c, 0x4062dfu); return;  /* 00a9a255 JMP 0x4062df */
L_00a9a25a: ;
    s3_instruction(c, 0x00a9a25au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9a25a RET */
}
void fn_00a9a25b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a25bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a25b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a25eu, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a9a25e AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9a261u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a9a261 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9a263u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a9a271; }  /* 00a9a263 JE 0xa9a271 */
    s3_instruction(c, 0x00a9a269u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9a269 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9a26cu, 5u, 0xff96c06ee9ull, 0x0ull);
    c->eip = 0xa9a26cu; recomp_jump(c, 0x4062dfu); return;  /* 00a9a26c JMP 0x4062df */
L_00a9a271: ;
    s3_instruction(c, 0x00a9a271u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9a271 RET */
}
void fn_00a9a272(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a272u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9a272 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9a275u, 5u, 0xff97a2efe9ull, 0x0ull);
    c->eip = 0xa9a275u; recomp_jump(c, 0x414569u); return;  /* 00a9a275 JMP 0x414569 */
}
void fn_00a9a27a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a27au, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9a27a LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9a27du, 5u, 0xff9696a1e9ull, 0x0ull);
    c->eip = 0xa9a27du; recomp_jump(c, 0x403923u); return;  /* 00a9a27d JMP 0x403923 */
}
void fn_00a9a282(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a282u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9a282 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9a285u, 5u, 0xff969699e9ull, 0x0ull);
    c->eip = 0xa9a285u; recomp_jump(c, 0x403923u); return;  /* 00a9a285 JMP 0x403923 */
}
void fn_00a9a28a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a28au, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9a28a MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9a28du, 5u, 0xff969102e9ull, 0x0ull);
    c->eip = 0xa9a28du; recomp_jump(c, 0x403394u); return;  /* 00a9a28d JMP 0x403394 */
}
void fn_00a9a292(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a292u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a9a292 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a9a295u, 5u, 0xff969689e9ull, 0x0ull);
    c->eip = 0xa9a295u; recomp_jump(c, 0x403923u); return;  /* 00a9a295 JMP 0x403923 */
}
void fn_00a9a29a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a29au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9a29a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9a29du, 5u, 0xff97a2c7e9ull, 0x0ull);
    c->eip = 0xa9a29du; recomp_jump(c, 0x414569u); return;  /* 00a9a29d JMP 0x414569 */
}
void fn_00a9a2a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a2a2u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a9a2a2 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a9a2a5u, 5u, 0xff969679e9ull, 0x0ull);
    c->eip = 0xa9a2a5u; recomp_jump(c, 0x403923u); return;  /* 00a9a2a5 JMP 0x403923 */
}
void fn_00a9a2aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a2aau, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a9a2aa LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a9a2adu, 5u, 0xff969671e9ull, 0x0ull);
    c->eip = 0xa9a2adu; recomp_jump(c, 0x403923u); return;  /* 00a9a2ad JMP 0x403923 */
}
void fn_00a9a2b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a2b2u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a9a2b2 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a9a2b5u, 5u, 0xff969669e9ull, 0x0ull);
    c->eip = 0xa9a2b5u; recomp_jump(c, 0x403923u); return;  /* 00a9a2b5 JMP 0x403923 */
}
void fn_00a9a2ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a2bau, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9a2ba LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9a2bdu, 5u, 0xff98e1d6e9ull, 0x0ull);
    c->eip = 0xa9a2bdu; recomp_jump(c, 0x428498u); return;  /* 00a9a2bd JMP 0x428498 */
}
void fn_00a9a2c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a2c2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a2c2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a2c5u, 5u, 0xff9690cae9ull, 0x0ull);
    c->eip = 0xa9a2c5u; recomp_jump(c, 0x403394u); return;  /* 00a9a2c5 JMP 0x403394 */
}
void fn_00a9a2d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a2d4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9a2d4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a2d7u, 5u, 0xff968382e9ull, 0x0ull);
    c->eip = 0xa9a2d7u; recomp_jump(c, 0x40265eu); return;  /* 00a9a2d7 JMP 0x40265e */
}
void fn_00a9a2dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a2dcu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9a2dc MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9a2dfu, 5u, 0xff97a2e2e9ull, 0x0ull);
    c->eip = 0xa9a2dfu; recomp_jump(c, 0x4145c6u); return;  /* 00a9a2df JMP 0x4145c6 */
}
void fn_00a9a2e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a2e4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9a2e4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9a2e7u, 5u, 0xff97a2dae9ull, 0x0ull);
    c->eip = 0xa9a2e7u; recomp_jump(c, 0x4145c6u); return;  /* 00a9a2e7 JMP 0x4145c6 */
}
void fn_00a9a2ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a2ecu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a9a2ec MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9a2efu, 5u, 0xff97a249e9ull, 0x0ull);
    c->eip = 0xa9a2efu; recomp_jump(c, 0x41453du); return;  /* 00a9a2ef JMP 0x41453d */
}
void fn_00a9a2f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a2f4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9a2f4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9a2f7u, 5u, 0xff969627e9ull, 0x0ull);
    c->eip = 0xa9a2f7u; recomp_jump(c, 0x403923u); return;  /* 00a9a2f7 JMP 0x403923 */
}
void fn_00a9a2fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a2fcu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9a2fc LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9a2ffu, 5u, 0xff96961fe9ull, 0x0ull);
    c->eip = 0xa9a2ffu; recomp_jump(c, 0x403923u); return;  /* 00a9a2ff JMP 0x403923 */
}
void fn_00a9a310(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a310u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a310 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a313u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a9a313 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a9a316u, 5u, 0xfff4411de9ull, 0x0ull);
    c->eip = 0xa9a316u; recomp_jump(c, 0x9de438u); return;  /* 00a9a316 JMP 0x9de438 */
}
void fn_00a9a31b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a31bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a31b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a31eu, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00a9a31e ADD ECX,0x6c */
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
    s3_instruction(c, 0x00a9a321u, 5u, 0xffb8031ce9ull, 0x0ull);
    c->eip = 0xa9a321u; recomp_jump(c, 0x61a642u); return;  /* 00a9a321 JMP 0x61a642 */
}
void fn_00a9a326(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a326u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a326 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a329u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00a9a329 ADD ECX,0x74 */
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
    s3_instruction(c, 0x00a9a32cu, 5u, 0xff97a295e9ull, 0x0ull);
    c->eip = 0xa9a32cu; recomp_jump(c, 0x4145c6u); return;  /* 00a9a32c JMP 0x4145c6 */
}
void fn_00a9a331(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a331u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a331 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a334u, 3u, 0x78c183ull, 0x0ull);
    {   /* 00a9a334 ADD ECX,0x78 */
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
    s3_instruction(c, 0x00a9a337u, 5u, 0xff97a28ae9ull, 0x0ull);
    c->eip = 0xa9a337u; recomp_jump(c, 0x4145c6u); return;  /* 00a9a337 JMP 0x4145c6 */
}
void fn_00a9a33c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a33cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a33c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a33fu, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00a9a33f ADD ECX,0x7c */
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
    s3_instruction(c, 0x00a9a342u, 5u, 0xff97a27fe9ull, 0x0ull);
    c->eip = 0xa9a342u; recomp_jump(c, 0x4145c6u); return;  /* 00a9a342 JMP 0x4145c6 */
}
void fn_00a9a347(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a347u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a347 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a34au, 6u, 0x80c181ull, 0x0ull);
    {   /* 00a9a34a ADD ECX,0x80 */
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
    s3_instruction(c, 0x00a9a350u, 5u, 0xffb802f5e9ull, 0x0ull);
    c->eip = 0xa9a350u; recomp_jump(c, 0x61a64au); return;  /* 00a9a350 JMP 0x61a64a */
}
void fn_00a9a355(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a355u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a355 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a358u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00a9a358 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00a9a35eu, 5u, 0xff97a263e9ull, 0x0ull);
    c->eip = 0xa9a35eu; recomp_jump(c, 0x4145c6u); return;  /* 00a9a35e JMP 0x4145c6 */
}
void fn_00a9a363(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a363u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a363 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a366u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00a9a366 ADD ECX,0x8c */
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
    s3_instruction(c, 0x00a9a36cu, 5u, 0xff97a255e9ull, 0x0ull);
    c->eip = 0xa9a36cu; recomp_jump(c, 0x4145c6u); return;  /* 00a9a36c JMP 0x4145c6 */
}
void fn_00a9a371(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a371u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a371 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a374u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00a9a374 ADD ECX,0x90 */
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
    s3_instruction(c, 0x00a9a37au, 5u, 0xffb802cbe9ull, 0x0ull);
    c->eip = 0xa9a37au; recomp_jump(c, 0x61a64au); return;  /* 00a9a37a JMP 0x61a64a */
}
void fn_00a9a37f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a37fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a37f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a382u, 6u, 0x98c181ull, 0x0ull);
    {   /* 00a9a382 ADD ECX,0x98 */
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
    s3_instruction(c, 0x00a9a388u, 5u, 0xff97a239e9ull, 0x0ull);
    c->eip = 0xa9a388u; recomp_jump(c, 0x4145c6u); return;  /* 00a9a388 JMP 0x4145c6 */
}
void fn_00a9a38d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a38du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a38d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a390u, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00a9a390 ADD ECX,0x9c */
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
    s3_instruction(c, 0x00a9a396u, 5u, 0xff97a22be9ull, 0x0ull);
    c->eip = 0xa9a396u; recomp_jump(c, 0x4145c6u); return;  /* 00a9a396 JMP 0x4145c6 */
}
void fn_00a9a39b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a39bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a39b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a39eu, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00a9a39e ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00a9a3a4u, 5u, 0xffb802a1e9ull, 0x0ull);
    c->eip = 0xa9a3a4u; recomp_jump(c, 0x61a64au); return;  /* 00a9a3a4 JMP 0x61a64a */
}
void fn_00a9a3a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a3a9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a3a9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a3acu, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00a9a3ac ADD ECX,0xa8 */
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
    s3_instruction(c, 0x00a9a3b2u, 5u, 0xff97a20fe9ull, 0x0ull);
    c->eip = 0xa9a3b2u; recomp_jump(c, 0x4145c6u); return;  /* 00a9a3b2 JMP 0x4145c6 */
}
void fn_00a9a3b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a3b7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a3b7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a3bau, 6u, 0xacc181ull, 0x0ull);
    {   /* 00a9a3ba ADD ECX,0xac */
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
    s3_instruction(c, 0x00a9a3c0u, 5u, 0xff97a201e9ull, 0x0ull);
    c->eip = 0xa9a3c0u; recomp_jump(c, 0x4145c6u); return;  /* 00a9a3c0 JMP 0x4145c6 */
}
void fn_00a9a3c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a3c5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a3c5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a3c8u, 6u, 0xb0c181ull, 0x0ull);
    {   /* 00a9a3c8 ADD ECX,0xb0 */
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
    s3_instruction(c, 0x00a9a3ceu, 5u, 0xff97a196e9ull, 0x0ull);
    c->eip = 0xa9a3ceu; recomp_jump(c, 0x414569u); return;  /* 00a9a3ce JMP 0x414569 */
}
void fn_00a9a3d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a3d3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a3d3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a3d6u, 6u, 0xb4c181ull, 0x0ull);
    {   /* 00a9a3d6 ADD ECX,0xb4 */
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
    s3_instruction(c, 0x00a9a3dcu, 5u, 0xff98e119e9ull, 0x0ull);
    c->eip = 0xa9a3dcu; recomp_jump(c, 0x4284fau); return;  /* 00a9a3dc JMP 0x4284fa */
}
void fn_00a9a3ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a3ecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a3ec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a3efu, 5u, 0xfff44044e9ull, 0x0ull);
    c->eip = 0xa9a3efu; recomp_jump(c, 0x9de438u); return;  /* 00a9a3ef JMP 0x9de438 */
}
void fn_00a9a3f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a3f4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a3f4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a3f7u, 3u, 0x8e983ull, 0x0ull);
    {   /* 00a9a3f7 SUB ECX,0x8 */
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
    s3_instruction(c, 0x00a9a3fau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a3fa MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a3fdu, 3u, 0x64c083ull, 0x0ull);
    {   /* 00a9a3fd ADD EAX,0x64 */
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
    s3_instruction(c, 0x00a9a400u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a9a400 NEG ECX */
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
    s3_instruction(c, 0x00a9a402u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a9a402 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a9a404u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a9a404 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9a406u, 5u, 0xffb80237e9ull, 0x0ull);
    c->eip = 0xa9a406u; recomp_jump(c, 0x61a642u); return;  /* 00a9a406 JMP 0x61a642 */
}
void fn_00a9a40b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a40bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a40b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a40eu, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00a9a40e ADD ECX,0x6c */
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
    s3_instruction(c, 0x00a9a411u, 5u, 0xff97a1b0e9ull, 0x0ull);
    c->eip = 0xa9a411u; recomp_jump(c, 0x4145c6u); return;  /* 00a9a411 JMP 0x4145c6 */
}
void fn_00a9a416(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a416u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a416 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a419u, 3u, 0x70c183ull, 0x0ull);
    {   /* 00a9a419 ADD ECX,0x70 */
        uint32_t a_ = c->r[1], b_ = 0x70u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9a41cu, 5u, 0xff97a1a5e9ull, 0x0ull);
    c->eip = 0xa9a41cu; recomp_jump(c, 0x4145c6u); return;  /* 00a9a41c JMP 0x4145c6 */
}
void fn_00a9a421(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a421u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a421 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a424u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00a9a424 ADD ECX,0x74 */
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
    s3_instruction(c, 0x00a9a427u, 5u, 0xff97a19ae9ull, 0x0ull);
    c->eip = 0xa9a427u; recomp_jump(c, 0x4145c6u); return;  /* 00a9a427 JMP 0x4145c6 */
}
void fn_00a9a42c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a42cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a42c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a42fu, 3u, 0x78c183ull, 0x0ull);
    {   /* 00a9a42f ADD ECX,0x78 */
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
    s3_instruction(c, 0x00a9a432u, 5u, 0xffb80213e9ull, 0x0ull);
    c->eip = 0xa9a432u; recomp_jump(c, 0x61a64au); return;  /* 00a9a432 JMP 0x61a64a */
}
void fn_00a9a437(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a437u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a437 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a43au, 6u, 0x80c181ull, 0x0ull);
    {   /* 00a9a43a ADD ECX,0x80 */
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
    s3_instruction(c, 0x00a9a440u, 5u, 0xff97a181e9ull, 0x0ull);
    c->eip = 0xa9a440u; recomp_jump(c, 0x4145c6u); return;  /* 00a9a440 JMP 0x4145c6 */
}
void fn_00a9a445(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a445u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a445 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a448u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00a9a448 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00a9a44eu, 5u, 0xff97a173e9ull, 0x0ull);
    c->eip = 0xa9a44eu; recomp_jump(c, 0x4145c6u); return;  /* 00a9a44e JMP 0x4145c6 */
}
void fn_00a9a453(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a453u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a453 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a456u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00a9a456 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00a9a45cu, 5u, 0xffb801e9e9ull, 0x0ull);
    c->eip = 0xa9a45cu; recomp_jump(c, 0x61a64au); return;  /* 00a9a45c JMP 0x61a64a */
}
void fn_00a9a461(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a461u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a461 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a464u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00a9a464 ADD ECX,0x90 */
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
    s3_instruction(c, 0x00a9a46au, 5u, 0xff97a157e9ull, 0x0ull);
    c->eip = 0xa9a46au; recomp_jump(c, 0x4145c6u); return;  /* 00a9a46a JMP 0x4145c6 */
}
void fn_00a9a46f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a46fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a46f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a472u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00a9a472 ADD ECX,0x94 */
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
    s3_instruction(c, 0x00a9a478u, 5u, 0xff97a149e9ull, 0x0ull);
    c->eip = 0xa9a478u; recomp_jump(c, 0x4145c6u); return;  /* 00a9a478 JMP 0x4145c6 */
}
void fn_00a9a47d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a47du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a47d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a480u, 6u, 0x98c181ull, 0x0ull);
    {   /* 00a9a480 ADD ECX,0x98 */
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
    s3_instruction(c, 0x00a9a486u, 5u, 0xffb801bfe9ull, 0x0ull);
    c->eip = 0xa9a486u; recomp_jump(c, 0x61a64au); return;  /* 00a9a486 JMP 0x61a64a */
}
void fn_00a9a48b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a48bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a48b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a48eu, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00a9a48e ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00a9a494u, 5u, 0xff97a12de9ull, 0x0ull);
    c->eip = 0xa9a494u; recomp_jump(c, 0x4145c6u); return;  /* 00a9a494 JMP 0x4145c6 */
}
void fn_00a9a499(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a499u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a499 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a49cu, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00a9a49c ADD ECX,0xa4 */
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
    s3_instruction(c, 0x00a9a4a2u, 5u, 0xff97a11fe9ull, 0x0ull);
    c->eip = 0xa9a4a2u; recomp_jump(c, 0x4145c6u); return;  /* 00a9a4a2 JMP 0x4145c6 */
}
void fn_00a9a4a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a4a7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a4a7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a4aau, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00a9a4aa ADD ECX,0xa8 */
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
    s3_instruction(c, 0x00a9a4b0u, 5u, 0xff97a0b4e9ull, 0x0ull);
    c->eip = 0xa9a4b0u; recomp_jump(c, 0x414569u); return;  /* 00a9a4b0 JMP 0x414569 */
}
void fn_00a9a4c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a4c0u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9a4c0 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9a4c3u, 5u, 0xff98b675e9ull, 0x0ull);
    c->eip = 0xa9a4c3u; recomp_jump(c, 0x425b3du); return;  /* 00a9a4c3 JMP 0x425b3d */
}
void fn_00a9a4c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a4c8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9a4c8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9a4cbu, 5u, 0xff96818ee9ull, 0x0ull);
    c->eip = 0xa9a4cbu; recomp_jump(c, 0x40265eu); return;  /* 00a9a4cb JMP 0x40265e */
}
void fn_00a9a4d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a4d0u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00a9a4d0 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9a4d3u, 5u, 0xff96813ae8ull, 0x0ull);
    {   /* 00a9a4d3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9a4d8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9a4d8u);
    s3_instruction(c, 0x00a9a4d8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9a4d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9a4d9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9a4d9 RET */
}
void fn_00a9a4da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a4dau, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9a4da LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9a4ddu, 5u, 0xff98b65be9ull, 0x0ull);
    c->eip = 0xa9a4ddu; recomp_jump(c, 0x425b3du); return;  /* 00a9a4dd JMP 0x425b3d */
}
void fn_00a9a4e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a4e2u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9a4e2 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9a4e5u, 5u, 0xff968174e9ull, 0x0ull);
    c->eip = 0xa9a4e5u; recomp_jump(c, 0x40265eu); return;  /* 00a9a4e5 JMP 0x40265e */
}
void fn_00a9a4ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a4eau, 3u, 0xd875ffull, 0x0ull);
    {   /* 00a9a4ea PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9a4edu, 5u, 0xff968120e8ull, 0x0ull);
    {   /* 00a9a4ed CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9a4f2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9a4f2u);
    s3_instruction(c, 0x00a9a4f2u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9a4f2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9a4f3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9a4f3 RET */
}
void fn_00a9a4f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a4f4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9a4f4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9a4f7u, 5u, 0xff968162e9ull, 0x0ull);
    c->eip = 0xa9a4f7u; recomp_jump(c, 0x40265eu); return;  /* 00a9a4f7 JMP 0x40265e */
}
void fn_00a9a4fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a4fcu, 3u, 0xd875ffull, 0x0ull);
    {   /* 00a9a4fc PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9a4ffu, 5u, 0xff96810ee8ull, 0x0ull);
    {   /* 00a9a4ff CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9a504u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9a504u);
    s3_instruction(c, 0x00a9a504u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9a504 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9a505u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9a505 RET */
}
void fn_00a9a506(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a506u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9a506 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9a509u, 5u, 0xff968150e9ull, 0x0ull);
    c->eip = 0xa9a509u; recomp_jump(c, 0x40265eu); return;  /* 00a9a509 JMP 0x40265e */
}
void fn_00a9a50e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a50eu, 3u, 0xd875ffull, 0x0ull);
    {   /* 00a9a50e PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9a511u, 5u, 0xff9680fce8ull, 0x0ull);
    {   /* 00a9a511 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9a516u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9a516u);
    s3_instruction(c, 0x00a9a516u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9a516 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9a517u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9a517 RET */
}
void fn_00a9a518(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a518u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9a518 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9a51bu, 5u, 0xff97a0a6e9ull, 0x0ull);
    c->eip = 0xa9a51bu; recomp_jump(c, 0x4145c6u); return;  /* 00a9a51b JMP 0x4145c6 */
}
void fn_00a9a520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a520u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9a520 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9a523u, 5u, 0xff97a09ee9ull, 0x0ull);
    c->eip = 0xa9a523u; recomp_jump(c, 0x4145c6u); return;  /* 00a9a523 JMP 0x4145c6 */
}
void fn_00a9a528(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a528u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a9a528 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9a52bu, 5u, 0xff97a096e9ull, 0x0ull);
    c->eip = 0xa9a52bu; recomp_jump(c, 0x4145c6u); return;  /* 00a9a52b JMP 0x4145c6 */
}
void fn_00a9a530(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a530u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a9a530 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9a533u, 5u, 0xff97a005e9ull, 0x0ull);
    c->eip = 0xa9a533u; recomp_jump(c, 0x41453du); return;  /* 00a9a533 JMP 0x41453d */
}
void fn_00a9a538(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a538u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9a538 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9a53bu, 5u, 0xff96811ee9ull, 0x0ull);
    c->eip = 0xa9a53bu; recomp_jump(c, 0x40265eu); return;  /* 00a9a53b JMP 0x40265e */
}
void fn_00a9a540(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a540u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9a540 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9a543u, 5u, 0xff97a07ee9ull, 0x0ull);
    c->eip = 0xa9a543u; recomp_jump(c, 0x4145c6u); return;  /* 00a9a543 JMP 0x4145c6 */
}
void fn_00a9a548(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a548u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9a548 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9a54bu, 5u, 0xff97a076e9ull, 0x0ull);
    c->eip = 0xa9a54bu; recomp_jump(c, 0x4145c6u); return;  /* 00a9a54b JMP 0x4145c6 */
}
void fn_00a9a550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a550u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a9a550 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9a553u, 5u, 0xff97a06ee9ull, 0x0ull);
    c->eip = 0xa9a553u; recomp_jump(c, 0x4145c6u); return;  /* 00a9a553 JMP 0x4145c6 */
}
void fn_00a9a558(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a558u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a9a558 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9a55bu, 5u, 0xff979fdde9ull, 0x0ull);
    c->eip = 0xa9a55bu; recomp_jump(c, 0x41453du); return;  /* 00a9a55b JMP 0x41453d */
}
void fn_00a9a560(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a560u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9a560 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9a563u, 5u, 0xff9680f6e9ull, 0x0ull);
    c->eip = 0xa9a563u; recomp_jump(c, 0x40265eu); return;  /* 00a9a563 JMP 0x40265e */
}
void fn_00a9a568(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a568u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9a568 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9a56bu, 5u, 0xff97a056e9ull, 0x0ull);
    c->eip = 0xa9a56bu; recomp_jump(c, 0x4145c6u); return;  /* 00a9a56b JMP 0x4145c6 */
}
void fn_00a9a570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a570u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9a570 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9a573u, 5u, 0xff97a04ee9ull, 0x0ull);
    c->eip = 0xa9a573u; recomp_jump(c, 0x4145c6u); return;  /* 00a9a573 JMP 0x4145c6 */
}
void fn_00a9a578(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a578u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a9a578 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9a57bu, 5u, 0xff97a046e9ull, 0x0ull);
    c->eip = 0xa9a57bu; recomp_jump(c, 0x4145c6u); return;  /* 00a9a57b JMP 0x4145c6 */
}
void fn_00a9a580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a580u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a9a580 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9a583u, 5u, 0xff979fb5e9ull, 0x0ull);
    c->eip = 0xa9a583u; recomp_jump(c, 0x41453du); return;  /* 00a9a583 JMP 0x41453d */
}
void fn_00a9a588(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a588u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9a588 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9a58bu, 5u, 0xff9680cee9ull, 0x0ull);
    c->eip = 0xa9a58bu; recomp_jump(c, 0x40265eu); return;  /* 00a9a58b JMP 0x40265e */
}
void fn_00a9a590(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a590u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9a590 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9a593u, 5u, 0xff979fa5e9ull, 0x0ull);
    c->eip = 0xa9a593u; recomp_jump(c, 0x41453du); return;  /* 00a9a593 JMP 0x41453d */
}
void fn_00a9a598(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a598u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9a598 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9a59bu, 5u, 0xff979f9de9ull, 0x0ull);
    c->eip = 0xa9a59bu; recomp_jump(c, 0x41453du); return;  /* 00a9a59b JMP 0x41453d */
}
void fn_00a9a5a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a5a0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9a5a0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9a5a3u, 5u, 0xff97a01ee9ull, 0x0ull);
    c->eip = 0xa9a5a3u; recomp_jump(c, 0x4145c6u); return;  /* 00a9a5a3 JMP 0x4145c6 */
}
void fn_00a9a5a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a5a8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9a5a8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9a5abu, 5u, 0xff97a016e9ull, 0x0ull);
    c->eip = 0xa9a5abu; recomp_jump(c, 0x4145c6u); return;  /* 00a9a5ab JMP 0x4145c6 */
}
void fn_00a9a5b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a5b0u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a9a5b0 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9a5b3u, 5u, 0xff97a00ee9ull, 0x0ull);
    c->eip = 0xa9a5b3u; recomp_jump(c, 0x4145c6u); return;  /* 00a9a5b3 JMP 0x4145c6 */
}
void fn_00a9a5b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a5b8u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a9a5b8 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9a5bbu, 5u, 0xff979f7de9ull, 0x0ull);
    c->eip = 0xa9a5bbu; recomp_jump(c, 0x41453du); return;  /* 00a9a5bb JMP 0x41453d */
}
void fn_00a9a5c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a5c0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9a5c0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9a5c3u, 5u, 0xff968096e9ull, 0x0ull);
    c->eip = 0xa9a5c3u; recomp_jump(c, 0x40265eu); return;  /* 00a9a5c3 JMP 0x40265e */
}
void fn_00a9a5c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a5c8u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a9a5c8 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a9a5cbu, 5u, 0xff969353e9ull, 0x0ull);
    c->eip = 0xa9a5cbu; recomp_jump(c, 0x403923u); return;  /* 00a9a5cb JMP 0x403923 */
}
void fn_00a9a5d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a5d0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9a5d0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9a5d3u, 5u, 0xff979feee9ull, 0x0ull);
    c->eip = 0xa9a5d3u; recomp_jump(c, 0x4145c6u); return;  /* 00a9a5d3 JMP 0x4145c6 */
}
void fn_00a9a5d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a5d8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9a5d8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9a5dbu, 5u, 0xff979fe6e9ull, 0x0ull);
    c->eip = 0xa9a5dbu; recomp_jump(c, 0x4145c6u); return;  /* 00a9a5db JMP 0x4145c6 */
}
void fn_00a9a5e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a5e0u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a9a5e0 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9a5e3u, 5u, 0xff979fdee9ull, 0x0ull);
    c->eip = 0xa9a5e3u; recomp_jump(c, 0x4145c6u); return;  /* 00a9a5e3 JMP 0x4145c6 */
}
void fn_00a9a5e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a5e8u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a9a5e8 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9a5ebu, 5u, 0xff979f4de9ull, 0x0ull);
    c->eip = 0xa9a5ebu; recomp_jump(c, 0x41453du); return;  /* 00a9a5eb JMP 0x41453d */
}
void fn_00a9a5f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a5f0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9a5f0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9a5f3u, 5u, 0xff968066e9ull, 0x0ull);
    c->eip = 0xa9a5f3u; recomp_jump(c, 0x40265eu); return;  /* 00a9a5f3 JMP 0x40265e */
}
void fn_00a9a5f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a5f8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9a5f8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9a5fbu, 5u, 0xff979fc6e9ull, 0x0ull);
    c->eip = 0xa9a5fbu; recomp_jump(c, 0x4145c6u); return;  /* 00a9a5fb JMP 0x4145c6 */
}
void fn_00a9a600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a600u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9a600 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9a603u, 5u, 0xff979fbee9ull, 0x0ull);
    c->eip = 0xa9a603u; recomp_jump(c, 0x4145c6u); return;  /* 00a9a603 JMP 0x4145c6 */
}
void fn_00a9a608(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a608u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a9a608 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9a60bu, 5u, 0xff979fb6e9ull, 0x0ull);
    c->eip = 0xa9a60bu; recomp_jump(c, 0x4145c6u); return;  /* 00a9a60b JMP 0x4145c6 */
}
void fn_00a9a610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a610u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a9a610 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9a613u, 5u, 0xff979f25e9ull, 0x0ull);
    c->eip = 0xa9a613u; recomp_jump(c, 0x41453du); return;  /* 00a9a613 JMP 0x41453d */
}
void fn_00a9a618(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a618u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9a618 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9a61bu, 5u, 0xff96803ee9ull, 0x0ull);
    c->eip = 0xa9a61bu; recomp_jump(c, 0x40265eu); return;  /* 00a9a61b JMP 0x40265e */
}
void fn_00a9a620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a620u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a9a620 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a9a623u, 5u, 0xff9692fbe9ull, 0x0ull);
    c->eip = 0xa9a623u; recomp_jump(c, 0x403923u); return;  /* 00a9a623 JMP 0x403923 */
}
void fn_00a9a628(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a628u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a9a628 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a9a62bu, 5u, 0xff9692f3e9ull, 0x0ull);
    c->eip = 0xa9a62bu; recomp_jump(c, 0x403923u); return;  /* 00a9a62b JMP 0x403923 */
}
void fn_00a9a630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a630u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a9a630 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9a633u, 5u, 0xff968d5ce9ull, 0x0ull);
    c->eip = 0xa9a633u; recomp_jump(c, 0x403394u); return;  /* 00a9a633 JMP 0x403394 */
}
void fn_00a9a638(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a638u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a9a638 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a9a63bu, 5u, 0xff9692e3e9ull, 0x0ull);
    c->eip = 0xa9a63bu; recomp_jump(c, 0x403923u); return;  /* 00a9a63b JMP 0x403923 */
}
void fn_00a9a640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a640u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9a640 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a643u, 5u, 0xff979f21e9ull, 0x0ull);
    c->eip = 0xa9a643u; recomp_jump(c, 0x414569u); return;  /* 00a9a643 JMP 0x414569 */
}
void fn_00a9a648(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a648u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a9a648 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a9a64bu, 5u, 0xff9692d3e9ull, 0x0ull);
    c->eip = 0xa9a64bu; recomp_jump(c, 0x403923u); return;  /* 00a9a64b JMP 0x403923 */
}
void fn_00a9a65c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a65cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9a65c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9a65fu, 5u, 0xff979f62e9ull, 0x0ull);
    c->eip = 0xa9a65fu; recomp_jump(c, 0x4145c6u); return;  /* 00a9a65f JMP 0x4145c6 */
}
void fn_00a9a664(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a664u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a9a664 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a9a667u, 5u, 0xff979f5ae9ull, 0x0ull);
    c->eip = 0xa9a667u; recomp_jump(c, 0x4145c6u); return;  /* 00a9a667 JMP 0x4145c6 */
}
void fn_00a9a66c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a66cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9a66c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9a66fu, 5u, 0xff979f52e9ull, 0x0ull);
    c->eip = 0xa9a66fu; recomp_jump(c, 0x4145c6u); return;  /* 00a9a66f JMP 0x4145c6 */
}
void fn_00a9a674(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a674u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9a674 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9a677u, 5u, 0xff979ec1e9ull, 0x0ull);
    c->eip = 0xa9a677u; recomp_jump(c, 0x41453du); return;  /* 00a9a677 JMP 0x41453d */
}
void fn_00a9a67c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a67cu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a9a67c LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a9a67fu, 5u, 0xff967fdae9ull, 0x0ull);
    c->eip = 0xa9a67fu; recomp_jump(c, 0x40265eu); return;  /* 00a9a67f JMP 0x40265e */
}
void fn_00a9a684(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a684u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a9a684 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a9a68au, 5u, 0xff969294e9ull, 0x0ull);
    c->eip = 0xa9a68au; recomp_jump(c, 0x403923u); return;  /* 00a9a68a JMP 0x403923 */
}
void fn_00a9a68f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a68fu, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00a9a68f LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00a9a695u, 5u, 0xff969289e9ull, 0x0ull);
    c->eip = 0xa9a695u; recomp_jump(c, 0x403923u); return;  /* 00a9a695 JMP 0x403923 */
}
void fn_00a9a69a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a69au, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00a9a69a LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00a9a6a0u, 5u, 0xff96927ee9ull, 0x0ull);
    c->eip = 0xa9a6a0u; recomp_jump(c, 0x403923u); return;  /* 00a9a6a0 JMP 0x403923 */
}
void fn_00a9a6a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a6a5u, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 00a9a6a5 LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00a9a6abu, 5u, 0xff969273e9ull, 0x0ull);
    c->eip = 0xa9a6abu; recomp_jump(c, 0x403923u); return;  /* 00a9a6ab JMP 0x403923 */
}
void fn_00a9a6b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a6b0u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a9a6b0 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a9a6b3u, 5u, 0xff979e85e9ull, 0x0ull);
    c->eip = 0xa9a6b3u; recomp_jump(c, 0x41453du); return;  /* 00a9a6b3 JMP 0x41453d */
}
void fn_00a9a6b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a6b8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a9a6b8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a9a6bbu, 5u, 0xff979f06e9ull, 0x0ull);
    c->eip = 0xa9a6bbu; recomp_jump(c, 0x4145c6u); return;  /* 00a9a6bb JMP 0x4145c6 */
}
void fn_00a9a6c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a6c0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9a6c0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9a6c3u, 5u, 0xff979efee9ull, 0x0ull);
    c->eip = 0xa9a6c3u; recomp_jump(c, 0x4145c6u); return;  /* 00a9a6c3 JMP 0x4145c6 */
}
void fn_00a9a6c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a6c8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9a6c8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9a6cbu, 5u, 0xff979ef6e9ull, 0x0ull);
    c->eip = 0xa9a6cbu; recomp_jump(c, 0x4145c6u); return;  /* 00a9a6cb JMP 0x4145c6 */
}
void fn_00a9a6d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a6d0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9a6d0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9a6d3u, 5u, 0xff979e65e9ull, 0x0ull);
    c->eip = 0xa9a6d3u; recomp_jump(c, 0x41453du); return;  /* 00a9a6d3 JMP 0x41453d */
}
void fn_00a9a6d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a6d8u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a9a6d8 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a9a6dbu, 5u, 0xff967f7ee9ull, 0x0ull);
    c->eip = 0xa9a6dbu; recomp_jump(c, 0x40265eu); return;  /* 00a9a6db JMP 0x40265e */
}
void fn_00a9a6e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a6e0u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a9a6e0 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a9a6e6u, 5u, 0xff969238e9ull, 0x0ull);
    c->eip = 0xa9a6e6u; recomp_jump(c, 0x403923u); return;  /* 00a9a6e6 JMP 0x403923 */
}
void fn_00a9a6eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a6ebu, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 00a9a6eb LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00a9a6f1u, 5u, 0xff96922de9ull, 0x0ull);
    c->eip = 0xa9a6f1u; recomp_jump(c, 0x403923u); return;  /* 00a9a6f1 JMP 0x403923 */
}
void fn_00a9a6f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a6f6u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00a9a6f6 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00a9a6fcu, 5u, 0xff969222e9ull, 0x0ull);
    c->eip = 0xa9a6fcu; recomp_jump(c, 0x403923u); return;  /* 00a9a6fc JMP 0x403923 */
}
void fn_00a9a701(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a701u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a9a701 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a9a707u, 5u, 0xff969217e9ull, 0x0ull);
    c->eip = 0xa9a707u; recomp_jump(c, 0x403923u); return;  /* 00a9a707 JMP 0x403923 */
}
void fn_00a9a70c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a70cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a9a70c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a9a70fu, 5u, 0xff979e29e9ull, 0x0ull);
    c->eip = 0xa9a70fu; recomp_jump(c, 0x41453du); return;  /* 00a9a70f JMP 0x41453d */
}
void fn_00a9a714(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a714u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9a714 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9a717u, 5u, 0xff979eaae9ull, 0x0ull);
    c->eip = 0xa9a717u; recomp_jump(c, 0x4145c6u); return;  /* 00a9a717 JMP 0x4145c6 */
}
void fn_00a9a71c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a71cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9a71c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9a71fu, 5u, 0xff979ea2e9ull, 0x0ull);
    c->eip = 0xa9a71fu; recomp_jump(c, 0x4145c6u); return;  /* 00a9a71f JMP 0x4145c6 */
}
void fn_00a9a724(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a724u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9a724 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9a727u, 5u, 0xff979e9ae9ull, 0x0ull);
    c->eip = 0xa9a727u; recomp_jump(c, 0x4145c6u); return;  /* 00a9a727 JMP 0x4145c6 */
}
void fn_00a9a72c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a72cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9a72c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9a72fu, 5u, 0xff979e09e9ull, 0x0ull);
    c->eip = 0xa9a72fu; recomp_jump(c, 0x41453du); return;  /* 00a9a72f JMP 0x41453d */
}
void fn_00a9a734(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a734u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9a734 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9a737u, 5u, 0xff967f22e9ull, 0x0ull);
    c->eip = 0xa9a737u; recomp_jump(c, 0x40265eu); return;  /* 00a9a737 JMP 0x40265e */
}
void fn_00a9a73c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a73cu, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00a9a73c LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00a9a742u, 5u, 0xff9691dce9ull, 0x0ull);
    c->eip = 0xa9a742u; recomp_jump(c, 0x403923u); return;  /* 00a9a742 JMP 0x403923 */
}
void fn_00a9a747(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a747u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00a9a747 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00a9a74du, 5u, 0xff9691d1e9ull, 0x0ull);
    c->eip = 0xa9a74du; recomp_jump(c, 0x403923u); return;  /* 00a9a74d JMP 0x403923 */
}
void fn_00a9a752(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a752u, 6u, 0xfffffecc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeccu);  /* 00a9a752 LEA ECX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00a9a758u, 5u, 0xff9691c6e9ull, 0x0ull);
    c->eip = 0xa9a758u; recomp_jump(c, 0x403923u); return;  /* 00a9a758 JMP 0x403923 */
}
void fn_00a9a75d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a75du, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00a9a75d LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00a9a763u, 5u, 0xff9691bbe9ull, 0x0ull);
    c->eip = 0xa9a763u; recomp_jump(c, 0x403923u); return;  /* 00a9a763 JMP 0x403923 */
}
void fn_00a9a768(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a768u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9a768 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9a76bu, 5u, 0xff979dcde9ull, 0x0ull);
    c->eip = 0xa9a76bu; recomp_jump(c, 0x41453du); return;  /* 00a9a76b JMP 0x41453d */
}
void fn_00a9a770(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a770u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9a770 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9a773u, 5u, 0xff979e4ee9ull, 0x0ull);
    c->eip = 0xa9a773u; recomp_jump(c, 0x4145c6u); return;  /* 00a9a773 JMP 0x4145c6 */
}
void fn_00a9a778(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a778u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9a778 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9a77bu, 5u, 0xff979e46e9ull, 0x0ull);
    c->eip = 0xa9a77bu; recomp_jump(c, 0x4145c6u); return;  /* 00a9a77b JMP 0x4145c6 */
}
void fn_00a9a780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a780u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a780 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a783u, 5u, 0xff979e3ee9ull, 0x0ull);
    c->eip = 0xa9a783u; recomp_jump(c, 0x4145c6u); return;  /* 00a9a783 JMP 0x4145c6 */
}
void fn_00a9a788(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a788u, 3u, 0x904d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff90u));  /* 00a9a788 MOV ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a9a78bu, 5u, 0xff979dade9ull, 0x0ull);
    c->eip = 0xa9a78bu; recomp_jump(c, 0x41453du); return;  /* 00a9a78b JMP 0x41453d */
}
void fn_00a9a790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a790u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9a790 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9a793u, 5u, 0xff967ec6e9ull, 0x0ull);
    c->eip = 0xa9a793u; recomp_jump(c, 0x40265eu); return;  /* 00a9a793 JMP 0x40265e */
}
void fn_00a9a798(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a798u, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00a9a798 LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00a9a79eu, 5u, 0xff969180e9ull, 0x0ull);
    c->eip = 0xa9a79eu; recomp_jump(c, 0x403923u); return;  /* 00a9a79e JMP 0x403923 */
}
void fn_00a9a7a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a7a3u, 6u, 0xfffffecc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeccu);  /* 00a9a7a3 LEA ECX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00a9a7a9u, 5u, 0xff969175e9ull, 0x0ull);
    c->eip = 0xa9a7a9u; recomp_jump(c, 0x403923u); return;  /* 00a9a7a9 JMP 0x403923 */
}
void fn_00a9a7ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a7aeu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a9a7ae LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a9a7b1u, 5u, 0xff979d87e9ull, 0x0ull);
    c->eip = 0xa9a7b1u; recomp_jump(c, 0x41453du); return;  /* 00a9a7b1 JMP 0x41453d */
}
void fn_00a9a7b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a7b6u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00a9a7b6 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00a9a7bcu, 5u, 0xff969162e9ull, 0x0ull);
    c->eip = 0xa9a7bcu; recomp_jump(c, 0x403923u); return;  /* 00a9a7bc JMP 0x403923 */
}
void fn_00a9a7c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a7c1u, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00a9a7c1 LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00a9a7c7u, 5u, 0xff969157e9ull, 0x0ull);
    c->eip = 0xa9a7c7u; recomp_jump(c, 0x403923u); return;  /* 00a9a7c7 JMP 0x403923 */
}
void fn_00a9a7cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a7ccu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a9a7cc LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a9a7cfu, 5u, 0xff979d69e9ull, 0x0ull);
    c->eip = 0xa9a7cfu; recomp_jump(c, 0x41453du); return;  /* 00a9a7cf JMP 0x41453d */
}
void fn_00a9a7d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a7d4u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a9a7d4 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a9a7d7u, 5u, 0xff979deae9ull, 0x0ull);
    c->eip = 0xa9a7d7u; recomp_jump(c, 0x4145c6u); return;  /* 00a9a7d7 JMP 0x4145c6 */
}
void fn_00a9a7dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a7dcu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9a7dc LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9a7dfu, 5u, 0xff979de2e9ull, 0x0ull);
    c->eip = 0xa9a7dfu; recomp_jump(c, 0x4145c6u); return;  /* 00a9a7df JMP 0x4145c6 */
}
void fn_00a9a7e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a7e4u, 3u, 0x904d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff90u));  /* 00a9a7e4 MOV ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a9a7e7u, 5u, 0xff979ddae9ull, 0x0ull);
    c->eip = 0xa9a7e7u; recomp_jump(c, 0x4145c6u); return;  /* 00a9a7e7 JMP 0x4145c6 */
}
void fn_00a9a7ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a7ecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a7ec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a7efu, 5u, 0xff979d49e9ull, 0x0ull);
    c->eip = 0xa9a7efu; recomp_jump(c, 0x41453du); return;  /* 00a9a7ef JMP 0x41453d */
}
void fn_00a9a7f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a7f4u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a9a7f4 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a9a7f7u, 5u, 0xff967e62e9ull, 0x0ull);
    c->eip = 0xa9a7f7u; recomp_jump(c, 0x40265eu); return;  /* 00a9a7f7 JMP 0x40265e */
}
void fn_00a9a7fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a7fcu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a9a7fc LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a9a802u, 5u, 0xff96911ce9ull, 0x0ull);
    c->eip = 0xa9a802u; recomp_jump(c, 0x403923u); return;  /* 00a9a802 JMP 0x403923 */
}
void fn_00a9a807(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a807u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00a9a807 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00a9a80du, 5u, 0xff969111e9ull, 0x0ull);
    c->eip = 0xa9a80du; recomp_jump(c, 0x403923u); return;  /* 00a9a80d JMP 0x403923 */
}
void fn_00a9a812(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a812u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9a812 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9a815u, 5u, 0xff979d23e9ull, 0x0ull);
    c->eip = 0xa9a815u; recomp_jump(c, 0x41453du); return;  /* 00a9a815 JMP 0x41453d */
}
void fn_00a9a81a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a81au, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 00a9a81a LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00a9a820u, 5u, 0xff9690fee9ull, 0x0ull);
    c->eip = 0xa9a820u; recomp_jump(c, 0x403923u); return;  /* 00a9a820 JMP 0x403923 */
}
void fn_00a9a825(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a825u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a9a825 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a9a82bu, 5u, 0xff9690f3e9ull, 0x0ull);
    c->eip = 0xa9a82bu; recomp_jump(c, 0x403923u); return;  /* 00a9a82b JMP 0x403923 */
}
void fn_00a9a830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a830u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9a830 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9a833u, 5u, 0xff979d05e9ull, 0x0ull);
    c->eip = 0xa9a833u; recomp_jump(c, 0x41453du); return;  /* 00a9a833 JMP 0x41453d */
}
void fn_00a9a838(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a838u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a9a838 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a9a83bu, 5u, 0xff979d86e9ull, 0x0ull);
    c->eip = 0xa9a83bu; recomp_jump(c, 0x4145c6u); return;  /* 00a9a83b JMP 0x4145c6 */
}
void fn_00a9a840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a840u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9a840 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9a843u, 5u, 0xff979d7ee9ull, 0x0ull);
    c->eip = 0xa9a843u; recomp_jump(c, 0x4145c6u); return;  /* 00a9a843 JMP 0x4145c6 */
}
void fn_00a9a848(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a848u, 3u, 0x904d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff90u));  /* 00a9a848 MOV ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a9a84bu, 5u, 0xff979d76e9ull, 0x0ull);
    c->eip = 0xa9a84bu; recomp_jump(c, 0x4145c6u); return;  /* 00a9a84b JMP 0x4145c6 */
}
void fn_00a9a850(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a850u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a850 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a853u, 5u, 0xff979ce5e9ull, 0x0ull);
    c->eip = 0xa9a853u; recomp_jump(c, 0x41453du); return;  /* 00a9a853 JMP 0x41453d */
}
void fn_00a9a858(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a858u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9a858 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9a85bu, 5u, 0xff967dfee9ull, 0x0ull);
    c->eip = 0xa9a85bu; recomp_jump(c, 0x40265eu); return;  /* 00a9a85b JMP 0x40265e */
}
void fn_00a9a860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a860u, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 00a9a860 LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00a9a866u, 5u, 0xff9690b8e9ull, 0x0ull);
    c->eip = 0xa9a866u; recomp_jump(c, 0x403923u); return;  /* 00a9a866 JMP 0x403923 */
}
void fn_00a9a86b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a86bu, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00a9a86b LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00a9a871u, 5u, 0xff9690ade9ull, 0x0ull);
    c->eip = 0xa9a871u; recomp_jump(c, 0x403923u); return;  /* 00a9a871 JMP 0x403923 */
}
void fn_00a9a876(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a876u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9a876 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9a879u, 5u, 0xff979cbfe9ull, 0x0ull);
    c->eip = 0xa9a879u; recomp_jump(c, 0x41453du); return;  /* 00a9a879 JMP 0x41453d */
}
void fn_00a9a87e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a87eu, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00a9a87e LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00a9a884u, 5u, 0xff96909ae9ull, 0x0ull);
    c->eip = 0xa9a884u; recomp_jump(c, 0x403923u); return;  /* 00a9a884 JMP 0x403923 */
}
void fn_00a9a889(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a889u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a9a889 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a9a88fu, 5u, 0xff96908fe9ull, 0x0ull);
    c->eip = 0xa9a88fu; recomp_jump(c, 0x403923u); return;  /* 00a9a88f JMP 0x403923 */
}
void fn_00a9a894(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a894u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9a894 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9a897u, 5u, 0xff979ca1e9ull, 0x0ull);
    c->eip = 0xa9a897u; recomp_jump(c, 0x41453du); return;  /* 00a9a897 JMP 0x41453d */
}
void fn_00a9a89c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a89cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9a89c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9a89fu, 5u, 0xff967dbae9ull, 0x0ull);
    c->eip = 0xa9a89fu; recomp_jump(c, 0x40265eu); return;  /* 00a9a89f JMP 0x40265e */
}
void fn_00a9a8b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a8b0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9a8b0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9a8b3u, 5u, 0xff98b285e9ull, 0x0ull);
    c->eip = 0xa9a8b3u; recomp_jump(c, 0x425b3du); return;  /* 00a9a8b3 JMP 0x425b3d */
}
void fn_00a9a8c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a8c4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9a8c4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9a8c7u, 5u, 0xff96ba13e9ull, 0x0ull);
    c->eip = 0xa9a8c7u; recomp_jump(c, 0x4062dfu); return;  /* 00a9a8c7 JMP 0x4062df */
}
void fn_00a9a8d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a8d8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a9a8d8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a9a8dbu, 5u, 0xff96b9ffe9ull, 0x0ull);
    c->eip = 0xa9a8dbu; recomp_jump(c, 0x4062dfu); return;  /* 00a9a8db JMP 0x4062df */
}
void fn_00a9a8ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a8ecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a8ec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a8efu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a9a8ef ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a9a8f2u, 5u, 0xffb7cee8e9ull, 0x0ull);
    c->eip = 0xa9a8f2u; recomp_jump(c, 0x6177dfu); return;  /* 00a9a8f2 JMP 0x6177df */
}
void fn_00a9a8f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a8f7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a8f7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a8fau, 6u, 0x89c181ull, 0x0ull);
    {   /* 00a9a8fa ADD ECX,0x89 */
        uint32_t a_ = c->r[1], b_ = 0x89u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9a900u, 5u, 0xffb7fd8fe9ull, 0x0ull);
    c->eip = 0xa9a900u; recomp_jump(c, 0x61a694u); return;  /* 00a9a900 JMP 0x61a694 */
}
void fn_00a9a910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a910u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a910 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a913u, 5u, 0xfff43b20e9ull, 0x0ull);
    c->eip = 0xa9a913u; recomp_jump(c, 0x9de438u); return;  /* 00a9a913 JMP 0x9de438 */
}
void fn_00a9a918(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a918u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a918 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a91bu, 3u, 0x68c183ull, 0x0ull);
    {   /* 00a9a91b ADD ECX,0x68 */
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
    s3_instruction(c, 0x00a9a91eu, 5u, 0xff98dbd7e9ull, 0x0ull);
    c->eip = 0xa9a91eu; recomp_jump(c, 0x4284fau); return;  /* 00a9a91e JMP 0x4284fa */
}
void fn_00a9a923(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a923u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a923 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a926u, 3u, 0x70c183ull, 0x0ull);
    {   /* 00a9a926 ADD ECX,0x70 */
        uint32_t a_ = c->r[1], b_ = 0x70u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9a929u, 5u, 0xff98dbcce9ull, 0x0ull);
    c->eip = 0xa9a929u; recomp_jump(c, 0x4284fau); return;  /* 00a9a929 JMP 0x4284fa */
}
void fn_00a9a938(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a938u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9a938 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9a93bu, 5u, 0xff98b1fde9ull, 0x0ull);
    c->eip = 0xa9a93bu; recomp_jump(c, 0x425b3du); return;  /* 00a9a93b JMP 0x425b3d */
}
void fn_00a9a940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a940u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9a940 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a943u, 5u, 0xff967d16e9ull, 0x0ull);
    c->eip = 0xa9a943u; recomp_jump(c, 0x40265eu); return;  /* 00a9a943 JMP 0x40265e */
}
void fn_00a9a948(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a948u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a9a948 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9a94bu, 5u, 0xff967cc2e8ull, 0x0ull);
    {   /* 00a9a94b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9a950u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9a950u);
    s3_instruction(c, 0x00a9a950u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9a950 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9a951u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9a951 RET */
}
void fn_00a9a952(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a952u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9a952 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a955u, 5u, 0xff967d04e9ull, 0x0ull);
    c->eip = 0xa9a955u; recomp_jump(c, 0x40265eu); return;  /* 00a9a955 JMP 0x40265e */
}
void fn_00a9a95a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a95au, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a9a95a PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9a95du, 5u, 0xff967cb0e8ull, 0x0ull);
    {   /* 00a9a95d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9a962u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9a962u);
    s3_instruction(c, 0x00a9a962u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9a962 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9a963u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9a963 RET */
}
void fn_00a9a964(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a964u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a9a964 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a9a967u, 5u, 0xff9d71eae9ull, 0x0ull);
    c->eip = 0xa9a967u; recomp_jump(c, 0x471b56u); return;  /* 00a9a967 JMP 0x471b56 */
}
void fn_00a9a96c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a96cu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a9a96c PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9a96fu, 5u, 0xff967c9ee8ull, 0x0ull);
    {   /* 00a9a96f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9a974u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9a974u);
    s3_instruction(c, 0x00a9a974u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9a974 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9a975u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9a975 RET */
}
void fn_00a9a976(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a976u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9a976 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a979u, 5u, 0xff96b961e9ull, 0x0ull);
    c->eip = 0xa9a979u; recomp_jump(c, 0x4062dfu); return;  /* 00a9a979 JMP 0x4062df */
}
void fn_00a9a988(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a988u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a988 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a98bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a9a98b ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a9a98eu, 5u, 0xffb7ce4ce9ull, 0x0ull);
    c->eip = 0xa9a98eu; recomp_jump(c, 0x6177dfu); return;  /* 00a9a98e JMP 0x6177df */
}
void fn_00a9a993(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a993u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a993 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a996u, 6u, 0x89c181ull, 0x0ull);
    {   /* 00a9a996 ADD ECX,0x89 */
        uint32_t a_ = c->r[1], b_ = 0x89u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9a99cu, 5u, 0xffb7fcfbe9ull, 0x0ull);
    c->eip = 0xa9a99cu; recomp_jump(c, 0x61a69cu); return;  /* 00a9a99c JMP 0x61a69c */
}
void fn_00a9a9ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a9acu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9a9ac LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9a9afu, 5u, 0xff98b189e9ull, 0x0ull);
    c->eip = 0xa9a9afu; recomp_jump(c, 0x425b3du); return;  /* 00a9a9af JMP 0x425b3d */
}
void fn_00a9a9b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a9b4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9a9b4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a9b7u, 5u, 0xff967ca2e9ull, 0x0ull);
    c->eip = 0xa9a9b7u; recomp_jump(c, 0x40265eu); return;  /* 00a9a9b7 JMP 0x40265e */
}
void fn_00a9a9bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a9bcu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a9a9bc PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9a9bfu, 5u, 0xff967c4ee8ull, 0x0ull);
    {   /* 00a9a9bf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9a9c4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9a9c4u);
    s3_instruction(c, 0x00a9a9c4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9a9c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9a9c5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9a9c5 RET */
}
void fn_00a9a9c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a9c6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9a9c6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a9c9u, 5u, 0xff967c90e9ull, 0x0ull);
    c->eip = 0xa9a9c9u; recomp_jump(c, 0x40265eu); return;  /* 00a9a9c9 JMP 0x40265e */
}
void fn_00a9a9ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a9ceu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a9a9ce PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9a9d1u, 5u, 0xff967c3ce8ull, 0x0ull);
    {   /* 00a9a9d1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9a9d6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9a9d6u);
    s3_instruction(c, 0x00a9a9d6u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9a9d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9a9d7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9a9d7 RET */
}
void fn_00a9a9d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a9d8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a9a9d8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a9a9dbu, 5u, 0xff9d7176e9ull, 0x0ull);
    c->eip = 0xa9a9dbu; recomp_jump(c, 0x471b56u); return;  /* 00a9a9db JMP 0x471b56 */
}
void fn_00a9a9e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a9e0u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a9a9e0 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9a9e3u, 5u, 0xff967c2ae8ull, 0x0ull);
    {   /* 00a9a9e3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9a9e8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9a9e8u);
    s3_instruction(c, 0x00a9a9e8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9a9e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9a9e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9a9e9 RET */
}
void fn_00a9a9ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a9eau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9a9ea LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a9edu, 5u, 0xff96b8ede9ull, 0x0ull);
    c->eip = 0xa9a9edu; recomp_jump(c, 0x4062dfu); return;  /* 00a9a9ed JMP 0x4062df */
}
void fn_00a9a9fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9a9fcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9a9fc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9a9ffu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a9a9ff ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a9aa02u, 5u, 0xffb7cdd8e9ull, 0x0ull);
    c->eip = 0xa9aa02u; recomp_jump(c, 0x6177dfu); return;  /* 00a9aa02 JMP 0x6177df */
}
void fn_00a9aa07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9aa07u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9aa07 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9aa0au, 6u, 0x89c181ull, 0x0ull);
    {   /* 00a9aa0a ADD ECX,0x89 */
        uint32_t a_ = c->r[1], b_ = 0x89u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9aa10u, 5u, 0xffb7fc8fe9ull, 0x0ull);
    c->eip = 0xa9aa10u; recomp_jump(c, 0x61a6a4u); return;  /* 00a9aa10 JMP 0x61a6a4 */
}
void fn_00a9aa20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9aa20u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9aa20 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9aa23u, 5u, 0xff98b115e9ull, 0x0ull);
    c->eip = 0xa9aa23u; recomp_jump(c, 0x425b3du); return;  /* 00a9aa23 JMP 0x425b3d */
}
void fn_00a9aa28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9aa28u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9aa28 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9aa2bu, 5u, 0xff967c2ee9ull, 0x0ull);
    c->eip = 0xa9aa2bu; recomp_jump(c, 0x40265eu); return;  /* 00a9aa2b JMP 0x40265e */
}
void fn_00a9aa30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9aa30u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a9aa30 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9aa33u, 5u, 0xff967bdae8ull, 0x0ull);
    {   /* 00a9aa33 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9aa38u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9aa38u);
    s3_instruction(c, 0x00a9aa38u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9aa38 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9aa39u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9aa39 RET */
}
void fn_00a9aa3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9aa3au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9aa3a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9aa3du, 5u, 0xff967c1ce9ull, 0x0ull);
    c->eip = 0xa9aa3du; recomp_jump(c, 0x40265eu); return;  /* 00a9aa3d JMP 0x40265e */
}
void fn_00a9aa42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9aa42u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a9aa42 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9aa45u, 5u, 0xff967bc8e8ull, 0x0ull);
    {   /* 00a9aa45 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9aa4au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9aa4au);
    s3_instruction(c, 0x00a9aa4au, 1u, 0x59ull, 0x0ull);
    {   /* 00a9aa4a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9aa4bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9aa4b RET */
}
void fn_00a9aa4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9aa4cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a9aa4c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a9aa4fu, 5u, 0xff9d7102e9ull, 0x0ull);
    c->eip = 0xa9aa4fu; recomp_jump(c, 0x471b56u); return;  /* 00a9aa4f JMP 0x471b56 */
}
void fn_00a9aa54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9aa54u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a9aa54 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9aa57u, 5u, 0xff967bb6e8ull, 0x0ull);
    {   /* 00a9aa57 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9aa5cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9aa5cu);
    s3_instruction(c, 0x00a9aa5cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a9aa5c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9aa5du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9aa5d RET */
}
void fn_00a9aa5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9aa5eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9aa5e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9aa61u, 5u, 0xff96b879e9ull, 0x0ull);
    c->eip = 0xa9aa61u; recomp_jump(c, 0x4062dfu); return;  /* 00a9aa61 JMP 0x4062df */
}
void fn_00a9aa70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9aa70u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9aa70 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9aa73u, 5u, 0xff979af1e9ull, 0x0ull);
    c->eip = 0xa9aa73u; recomp_jump(c, 0x414569u); return;  /* 00a9aa73 JMP 0x414569 */
}
void fn_00a9aa78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9aa78u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9aa78 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9aa7bu, 5u, 0xff96b85fe9ull, 0x0ull);
    c->eip = 0xa9aa7bu; recomp_jump(c, 0x4062dfu); return;  /* 00a9aa7b JMP 0x4062df */
}
void fn_00a9aa80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9aa80u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9aa80 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9aa83u, 5u, 0xff968e9be9ull, 0x0ull);
    c->eip = 0xa9aa83u; recomp_jump(c, 0x403923u); return;  /* 00a9aa83 JMP 0x403923 */
}
void fn_00a9aa88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9aa88u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9aa88 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9aa8bu, 5u, 0xff96b84fe9ull, 0x0ull);
    c->eip = 0xa9aa8bu; recomp_jump(c, 0x4062dfu); return;  /* 00a9aa8b JMP 0x4062df */
}
void fn_00a9aa90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9aa90u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a9aa90 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a9aa93u, 5u, 0xff968e8be9ull, 0x0ull);
    c->eip = 0xa9aa93u; recomp_jump(c, 0x403923u); return;  /* 00a9aa93 JMP 0x403923 */
}
void fn_00a9aa98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9aa98u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a9aa98 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9aa9bu, 5u, 0xff9688f4e9ull, 0x0ull);
    c->eip = 0xa9aa9bu; recomp_jump(c, 0x403394u); return;  /* 00a9aa9b JMP 0x403394 */
}
void fn_00a9aaa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9aaa0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9aaa0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9aaa3u, 5u, 0xff98d9f0e9ull, 0x0ull);
    c->eip = 0xa9aaa3u; recomp_jump(c, 0x428498u); return;  /* 00a9aaa3 JMP 0x428498 */
}
void fn_00a9aaa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9aaa8u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a9aaa8 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a9aaabu, 5u, 0xff968e73e9ull, 0x0ull);
    c->eip = 0xa9aaabu; recomp_jump(c, 0x403923u); return;  /* 00a9aaab JMP 0x403923 */
}
void fn_00a9aab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9aab0u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a9aab0 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a9aab3u, 5u, 0xff968e6be9ull, 0x0ull);
    c->eip = 0xa9aab3u; recomp_jump(c, 0x403923u); return;  /* 00a9aab3 JMP 0x403923 */
}
void fn_00a9aab8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9aab8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9aab8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9aabbu, 5u, 0xff98d9d8e9ull, 0x0ull);
    c->eip = 0xa9aabbu; recomp_jump(c, 0x428498u); return;  /* 00a9aabb JMP 0x428498 */
}
void fn_00a9aac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9aac0u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a9aac0 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9aac3u, 5u, 0xff9688cce9ull, 0x0ull);
    c->eip = 0xa9aac3u; recomp_jump(c, 0x403394u); return;  /* 00a9aac3 JMP 0x403394 */
}
void fn_00a9aad4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9aad4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9aad4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9aad7u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a9aad7 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a9aadau, 5u, 0xffb7da14e9ull, 0x0ull);
    c->eip = 0xa9aadau; recomp_jump(c, 0x6184f3u); return;  /* 00a9aada JMP 0x6184f3 */
}
void fn_00a9aaec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9aaecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9aaec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9aaefu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a9aaef ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a9aaf2u, 5u, 0xfff43941e9ull, 0x0ull);
    c->eip = 0xa9aaf2u; recomp_jump(c, 0x9de438u); return;  /* 00a9aaf2 JMP 0x9de438 */
}
void fn_00a9aaf7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9aaf7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9aaf7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9aafau, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00a9aafa ADD ECX,0x6c */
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
    s3_instruction(c, 0x00a9aafdu, 5u, 0xffb7fbaae9ull, 0x0ull);
    c->eip = 0xa9aafdu; recomp_jump(c, 0x61a6acu); return;  /* 00a9aafd JMP 0x61a6ac */
}
void fn_00a9ab02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ab02u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00a9ab02 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9ab07u, 2u, 0x96aull, 0x0ull);
    {   /* 00a9ab07 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9ab09u, 2u, 0x86aull, 0x0ull);
    {   /* 00a9ab09 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9ab0bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9ab0b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ab0eu, 3u, 0x70c083ull, 0x0ull);
    {   /* 00a9ab0e ADD EAX,0x70 */
        uint32_t a_ = c->r[0], b_ = 0x70u;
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
    s3_instruction(c, 0x00a9ab11u, 1u, 0x50ull, 0x0ull);
    {   /* 00a9ab11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9ab12u, 5u, 0xfffc6581e8ull, 0x0ull);
    {   /* 00a9ab12 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9ab17u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a9ab17u);
    s3_instruction(c, 0x00a9ab17u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9ab17 RET */
}
void fn_00a9ab18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ab18u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00a9ab18 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9ab1du, 2u, 0x96aull, 0x0ull);
    {   /* 00a9ab1d PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9ab1fu, 2u, 0x86aull, 0x0ull);
    {   /* 00a9ab1f PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9ab21u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9ab21 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ab24u, 5u, 0xb805ull, 0x0ull);
    {   /* 00a9ab24 ADD EAX,0xb8 */
        uint32_t a_ = c->r[0], b_ = 0xb8u;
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
    s3_instruction(c, 0x00a9ab29u, 1u, 0x50ull, 0x0ull);
    {   /* 00a9ab29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9ab2au, 5u, 0xfffc6569e8ull, 0x0ull);
    {   /* 00a9ab2a CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9ab2fu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a9ab2fu);
    s3_instruction(c, 0x00a9ab2fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9ab2f RET */
}
void fn_00a9ab30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ab30u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9ab30 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ab33u, 6u, 0x100c181ull, 0x0ull);
    {   /* 00a9ab33 ADD ECX,0x100 */
        uint32_t a_ = c->r[1], b_ = 0x100u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9ab39u, 5u, 0xff98d9bce9ull, 0x0ull);
    c->eip = 0xa9ab39u; recomp_jump(c, 0x4284fau); return;  /* 00a9ab39 JMP 0x4284fa */
}
void fn_00a9ab3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ab3eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9ab3e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ab41u, 6u, 0x108c181ull, 0x0ull);
    {   /* 00a9ab41 ADD ECX,0x108 */
        uint32_t a_ = c->r[1], b_ = 0x108u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9ab47u, 5u, 0xff98d9aee9ull, 0x0ull);
    c->eip = 0xa9ab47u; recomp_jump(c, 0x4284fau); return;  /* 00a9ab47 JMP 0x4284fa */
}
void fn_00a9ab4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ab4cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9ab4c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ab4fu, 6u, 0x110c181ull, 0x0ull);
    {   /* 00a9ab4f ADD ECX,0x110 */
        uint32_t a_ = c->r[1], b_ = 0x110u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9ab55u, 5u, 0xff979a6ce9ull, 0x0ull);
    c->eip = 0xa9ab55u; recomp_jump(c, 0x4145c6u); return;  /* 00a9ab55 JMP 0x4145c6 */
}
void fn_00a9ab64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ab64u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9ab64 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ab67u, 5u, 0xfff438cce9ull, 0x0ull);
    c->eip = 0xa9ab67u; recomp_jump(c, 0x9de438u); return;  /* 00a9ab67 JMP 0x9de438 */
}
void fn_00a9ab6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ab6cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9ab6c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ab6fu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00a9ab6f SUB ECX,0x8 */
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
    s3_instruction(c, 0x00a9ab72u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9ab72 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ab75u, 3u, 0x64c083ull, 0x0ull);
    {   /* 00a9ab75 ADD EAX,0x64 */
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
    s3_instruction(c, 0x00a9ab78u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a9ab78 NEG ECX */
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
    s3_instruction(c, 0x00a9ab7au, 2u, 0xc91bull, 0x0ull);
    {   /* 00a9ab7a SBB ECX,ECX */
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
    s3_instruction(c, 0x00a9ab7cu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a9ab7c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9ab7eu, 5u, 0xffb7fb29e9ull, 0x0ull);
    c->eip = 0xa9ab7eu; recomp_jump(c, 0x61a6acu); return;  /* 00a9ab7e JMP 0x61a6ac */
}
void fn_00a9ab83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ab83u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00a9ab83 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9ab88u, 2u, 0x96aull, 0x0ull);
    {   /* 00a9ab88 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9ab8au, 2u, 0x86aull, 0x0ull);
    {   /* 00a9ab8a PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9ab8cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9ab8c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ab8fu, 3u, 0x68c083ull, 0x0ull);
    {   /* 00a9ab8f ADD EAX,0x68 */
        uint32_t a_ = c->r[0], b_ = 0x68u;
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
    s3_instruction(c, 0x00a9ab92u, 1u, 0x50ull, 0x0ull);
    {   /* 00a9ab92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9ab93u, 5u, 0xfffc6500e8ull, 0x0ull);
    {   /* 00a9ab93 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9ab98u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a9ab98u);
    s3_instruction(c, 0x00a9ab98u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9ab98 RET */
}
void fn_00a9ab99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ab99u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00a9ab99 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9ab9eu, 2u, 0x96aull, 0x0ull);
    {   /* 00a9ab9e PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9aba0u, 2u, 0x86aull, 0x0ull);
    {   /* 00a9aba0 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9aba2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9aba2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9aba5u, 5u, 0xb005ull, 0x0ull);
    {   /* 00a9aba5 ADD EAX,0xb0 */
        uint32_t a_ = c->r[0], b_ = 0xb0u;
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
    s3_instruction(c, 0x00a9abaau, 1u, 0x50ull, 0x0ull);
    {   /* 00a9abaa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9ababu, 5u, 0xfffc64e8e8ull, 0x0ull);
    {   /* 00a9abab CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9abb0u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a9abb0u);
    s3_instruction(c, 0x00a9abb0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9abb0 RET */
}
void fn_00a9abb1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9abb1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9abb1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9abb4u, 6u, 0xf8c181ull, 0x0ull);
    {   /* 00a9abb4 ADD ECX,0xf8 */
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
    s3_instruction(c, 0x00a9abbau, 5u, 0xff98d93be9ull, 0x0ull);
    c->eip = 0xa9abbau; recomp_jump(c, 0x4284fau); return;  /* 00a9abba JMP 0x4284fa */
}
void fn_00a9abbf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9abbfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9abbf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9abc2u, 6u, 0x100c181ull, 0x0ull);
    {   /* 00a9abc2 ADD ECX,0x100 */
        uint32_t a_ = c->r[1], b_ = 0x100u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9abc8u, 5u, 0xff98d92de9ull, 0x0ull);
    c->eip = 0xa9abc8u; recomp_jump(c, 0x4284fau); return;  /* 00a9abc8 JMP 0x4284fa */
}
void fn_00a9abcd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9abcdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9abcd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9abd0u, 6u, 0x108c181ull, 0x0ull);
    {   /* 00a9abd0 ADD ECX,0x108 */
        uint32_t a_ = c->r[1], b_ = 0x108u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9abd6u, 5u, 0xff9799ebe9ull, 0x0ull);
    c->eip = 0xa9abd6u; recomp_jump(c, 0x4145c6u); return;  /* 00a9abd6 JMP 0x4145c6 */
}
void fn_00a9abe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9abe8u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a9abe8 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a9abebu, 5u, 0xff968d33e9ull, 0x0ull);
    c->eip = 0xa9abebu; recomp_jump(c, 0x403923u); return;  /* 00a9abeb JMP 0x403923 */
}
void fn_00a9abf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9abf0u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a9abf0 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a9abf3u, 5u, 0xff968d2be9ull, 0x0ull);
    c->eip = 0xa9abf3u; recomp_jump(c, 0x403923u); return;  /* 00a9abf3 JMP 0x403923 */
}
void fn_00a9abf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9abf8u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9abf8 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9abfbu, 5u, 0xff968794e9ull, 0x0ull);
    c->eip = 0xa9abfbu; recomp_jump(c, 0x403394u); return;  /* 00a9abfb JMP 0x403394 */
}
void fn_00a9ac00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ac00u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00a9ac00 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a9ac06u, 5u, 0xff968d18e9ull, 0x0ull);
    c->eip = 0xa9ac06u; recomp_jump(c, 0x403923u); return;  /* 00a9ac06 JMP 0x403923 */
}
void fn_00a9ac0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ac0bu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9ac0b LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9ac0eu, 5u, 0xff979956e9ull, 0x0ull);
    c->eip = 0xa9ac0eu; recomp_jump(c, 0x414569u); return;  /* 00a9ac0e JMP 0x414569 */
}
void fn_00a9ac13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ac13u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9ac13 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9ac16u, 5u, 0xff968d08e9ull, 0x0ull);
    c->eip = 0xa9ac16u; recomp_jump(c, 0x403923u); return;  /* 00a9ac16 JMP 0x403923 */
}
void fn_00a9ac1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ac1bu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a9ac1b LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a9ac1eu, 5u, 0xff968d00e9ull, 0x0ull);
    c->eip = 0xa9ac1eu; recomp_jump(c, 0x403923u); return;  /* 00a9ac1e JMP 0x403923 */
}
void fn_00a9ac23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ac23u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9ac23 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9ac26u, 5u, 0xff97999be9ull, 0x0ull);
    c->eip = 0xa9ac26u; recomp_jump(c, 0x4145c6u); return;  /* 00a9ac26 JMP 0x4145c6 */
}
void fn_00a9ac2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ac2bu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9ac2b LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9ac2eu, 5u, 0xff968cf0e9ull, 0x0ull);
    c->eip = 0xa9ac2eu; recomp_jump(c, 0x403923u); return;  /* 00a9ac2e JMP 0x403923 */
}
void fn_00a9ac33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ac33u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9ac33 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ac36u, 5u, 0xff97998be9ull, 0x0ull);
    c->eip = 0xa9ac36u; recomp_jump(c, 0x4145c6u); return;  /* 00a9ac36 JMP 0x4145c6 */
}
void fn_00a9ac3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ac3bu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9ac3b LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9ac3eu, 5u, 0xff968ce0e9ull, 0x0ull);
    c->eip = 0xa9ac3eu; recomp_jump(c, 0x403923u); return;  /* 00a9ac3e JMP 0x403923 */
}
void fn_00a9ac43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ac43u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a9ac43 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a9ac46u, 5u, 0xff968cd8e9ull, 0x0ull);
    c->eip = 0xa9ac46u; recomp_jump(c, 0x403923u); return;  /* 00a9ac46 JMP 0x403923 */
}
void fn_00a9ac4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ac4bu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9ac4b LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9ac4eu, 5u, 0xff968cd0e9ull, 0x0ull);
    c->eip = 0xa9ac4eu; recomp_jump(c, 0x403923u); return;  /* 00a9ac4e JMP 0x403923 */
}
void fn_00a9ac53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ac53u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a9ac53 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a9ac56u, 5u, 0xff968cc8e9ull, 0x0ull);
    c->eip = 0xa9ac56u; recomp_jump(c, 0x403923u); return;  /* 00a9ac56 JMP 0x403923 */
}
void fn_00a9ac5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ac5bu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9ac5b LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9ac5eu, 5u, 0xff968cc0e9ull, 0x0ull);
    c->eip = 0xa9ac5eu; recomp_jump(c, 0x403923u); return;  /* 00a9ac5e JMP 0x403923 */
}
void fn_00a9ac63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ac63u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9ac63 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ac66u, 5u, 0xff9798fee9ull, 0x0ull);
    c->eip = 0xa9ac66u; recomp_jump(c, 0x414569u); return;  /* 00a9ac66 JMP 0x414569 */
}
void fn_00a9ac6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ac6bu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a9ac6b LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a9ac6eu, 5u, 0xff968cb0e9ull, 0x0ull);
    c->eip = 0xa9ac6eu; recomp_jump(c, 0x403923u); return;  /* 00a9ac6e JMP 0x403923 */
}
void fn_00a9ac73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ac73u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9ac73 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9ac76u, 5u, 0xff968ca8e9ull, 0x0ull);
    c->eip = 0xa9ac76u; recomp_jump(c, 0x403923u); return;  /* 00a9ac76 JMP 0x403923 */
}
void fn_00a9ac7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ac7bu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9ac7b MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9ac7eu, 5u, 0xff968711e9ull, 0x0ull);
    c->eip = 0xa9ac7eu; recomp_jump(c, 0x403394u); return;  /* 00a9ac7e JMP 0x403394 */
}
void fn_00a9ac83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ac83u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a9ac83 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a9ac89u, 5u, 0xff968c95e9ull, 0x0ull);
    c->eip = 0xa9ac89u; recomp_jump(c, 0x403923u); return;  /* 00a9ac89 JMP 0x403923 */
}
void fn_00a9ac8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ac8eu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a9ac8e LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9ac91u, 5u, 0xff967998e9ull, 0x0ull);
    c->eip = 0xa9ac91u; recomp_jump(c, 0x40262eu); return;  /* 00a9ac91 JMP 0x40262e */
}
void fn_00a9ac96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ac96u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9ac96 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9ac99u, 5u, 0xff9686f6e9ull, 0x0ull);
    c->eip = 0xa9ac99u; recomp_jump(c, 0x403394u); return;  /* 00a9ac99 JMP 0x403394 */
}
void fn_00a9ac9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ac9eu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a9ac9e LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a9aca4u, 5u, 0xff968c7ae9ull, 0x0ull);
    c->eip = 0xa9aca4u; recomp_jump(c, 0x403923u); return;  /* 00a9aca4 JMP 0x403923 */
}
void fn_00a9aca9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9aca9u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9aca9 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9acacu, 5u, 0xff96797de9ull, 0x0ull);
    c->eip = 0xa9acacu; recomp_jump(c, 0x40262eu); return;  /* 00a9acac JMP 0x40262e */
}
void fn_00a9acb1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9acb1u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9acb1 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9acb4u, 5u, 0xff9686dbe9ull, 0x0ull);
    c->eip = 0xa9acb4u; recomp_jump(c, 0x403394u); return;  /* 00a9acb4 JMP 0x403394 */
}
void fn_00a9acb9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9acb9u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00a9acb9 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00a9acbfu, 5u, 0xff968c5fe9ull, 0x0ull);
    c->eip = 0xa9acbfu; recomp_jump(c, 0x403923u); return;  /* 00a9acbf JMP 0x403923 */
}
void fn_00a9acc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9acc4u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a9acc4 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a9acc7u, 5u, 0xff98ae71e9ull, 0x0ull);
    c->eip = 0xa9acc7u; recomp_jump(c, 0x425b3du); return;  /* 00a9acc7 JMP 0x425b3d */
}
void fn_00a9accc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9acccu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9accc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9accfu, 5u, 0xff96798ae9ull, 0x0ull);
    c->eip = 0xa9accfu; recomp_jump(c, 0x40265eu); return;  /* 00a9accf JMP 0x40265e */
}
void fn_00a9acd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9acd4u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00a9acd4 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9acd7u, 5u, 0xff967936e8ull, 0x0ull);
    {   /* 00a9acd7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9acdcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9acdcu);
    s3_instruction(c, 0x00a9acdcu, 1u, 0x59ull, 0x0ull);
    {   /* 00a9acdc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9acddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9acdd RET */
}
void fn_00a9acde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9acdeu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9acde LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9ace1u, 5u, 0xff967978e9ull, 0x0ull);
    c->eip = 0xa9ace1u; recomp_jump(c, 0x40265eu); return;  /* 00a9ace1 JMP 0x40265e */
}
void fn_00a9ace6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ace6u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00a9ace6 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9ace9u, 5u, 0xff967924e8ull, 0x0ull);
    {   /* 00a9ace9 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9aceeu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9aceeu);
    s3_instruction(c, 0x00a9aceeu, 1u, 0x59ull, 0x0ull);
    {   /* 00a9acee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9acefu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9acef RET */
}
void fn_00a9acf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9acf0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9acf0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9acf3u, 5u, 0xff967966e9ull, 0x0ull);
    c->eip = 0xa9acf3u; recomp_jump(c, 0x40265eu); return;  /* 00a9acf3 JMP 0x40265e */
}
void fn_00a9acf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9acf8u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00a9acf8 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9acfbu, 5u, 0xff967912e8ull, 0x0ull);
    {   /* 00a9acfb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9ad00u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9ad00u);
    s3_instruction(c, 0x00a9ad00u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9ad00 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9ad01u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9ad01 RET */
}
void fn_00a9ad02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ad02u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9ad02 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9ad05u, 5u, 0xff967954e9ull, 0x0ull);
    c->eip = 0xa9ad05u; recomp_jump(c, 0x40265eu); return;  /* 00a9ad05 JMP 0x40265e */
}
void fn_00a9ad0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ad0au, 3u, 0xe075ffull, 0x0ull);
    {   /* 00a9ad0a PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9ad0du, 5u, 0xff967900e8ull, 0x0ull);
    {   /* 00a9ad0d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9ad12u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9ad12u);
    s3_instruction(c, 0x00a9ad12u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9ad12 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9ad13u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9ad13 RET */
}
void fn_00a9ad20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ad20u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9ad20 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9ad23u, 5u, 0xff979841e9ull, 0x0ull);
    c->eip = 0xa9ad23u; recomp_jump(c, 0x414569u); return;  /* 00a9ad23 JMP 0x414569 */
}
void fn_00a9ad28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ad28u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9ad28 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ad2bu, 5u, 0xff96b5afe9ull, 0x0ull);
    c->eip = 0xa9ad2bu; recomp_jump(c, 0x4062dfu); return;  /* 00a9ad2b JMP 0x4062df */
}
void fn_00a9ad30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ad30u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9ad30 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9ad33u, 5u, 0xff968bebe9ull, 0x0ull);
    c->eip = 0xa9ad33u; recomp_jump(c, 0x403923u); return;  /* 00a9ad33 JMP 0x403923 */
}
void fn_00a9ad38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ad38u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9ad38 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9ad3bu, 5u, 0xff96b59fe9ull, 0x0ull);
    c->eip = 0xa9ad3bu; recomp_jump(c, 0x4062dfu); return;  /* 00a9ad3b JMP 0x4062df */
}
void fn_00a9ad40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ad40u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a9ad40 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a9ad43u, 5u, 0xff968bdbe9ull, 0x0ull);
    c->eip = 0xa9ad43u; recomp_jump(c, 0x403923u); return;  /* 00a9ad43 JMP 0x403923 */
}
void fn_00a9ad48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ad48u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a9ad48 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9ad4bu, 5u, 0xff968644e9ull, 0x0ull);
    c->eip = 0xa9ad4bu; recomp_jump(c, 0x403394u); return;  /* 00a9ad4b JMP 0x403394 */
}
void fn_00a9ad50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ad50u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9ad50 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9ad53u, 5u, 0xff98d740e9ull, 0x0ull);
    c->eip = 0xa9ad53u; recomp_jump(c, 0x428498u); return;  /* 00a9ad53 JMP 0x428498 */
}
void fn_00a9ad58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ad58u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a9ad58 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a9ad5bu, 5u, 0xff968bc3e9ull, 0x0ull);
    c->eip = 0xa9ad5bu; recomp_jump(c, 0x403923u); return;  /* 00a9ad5b JMP 0x403923 */
}
void fn_00a9ad60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ad60u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a9ad60 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a9ad63u, 5u, 0xff968bbbe9ull, 0x0ull);
    c->eip = 0xa9ad63u; recomp_jump(c, 0x403923u); return;  /* 00a9ad63 JMP 0x403923 */
}
void fn_00a9ad68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ad68u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9ad68 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9ad6bu, 5u, 0xff98d728e9ull, 0x0ull);
    c->eip = 0xa9ad6bu; recomp_jump(c, 0x428498u); return;  /* 00a9ad6b JMP 0x428498 */
}
void fn_00a9ad70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ad70u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a9ad70 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9ad73u, 5u, 0xff96861ce9ull, 0x0ull);
    c->eip = 0xa9ad73u; recomp_jump(c, 0x403394u); return;  /* 00a9ad73 JMP 0x403394 */
}
void fn_00a9ad84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ad84u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9ad84 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ad87u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a9ad87 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a9ad8au, 5u, 0xffb7d764e9ull, 0x0ull);
    c->eip = 0xa9ad8au; recomp_jump(c, 0x6184f3u); return;  /* 00a9ad8a JMP 0x6184f3 */
}
void fn_00a9ad9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ad9cu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a9ad9c LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a9ad9fu, 5u, 0xff968b7fe9ull, 0x0ull);
    c->eip = 0xa9ad9fu; recomp_jump(c, 0x403923u); return;  /* 00a9ad9f JMP 0x403923 */
}
void fn_00a9ada4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ada4u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a9ada4 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a9ada7u, 5u, 0xff968b77e9ull, 0x0ull);
    c->eip = 0xa9ada7u; recomp_jump(c, 0x403923u); return;  /* 00a9ada7 JMP 0x403923 */
}
void fn_00a9adac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9adacu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9adac MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9adafu, 5u, 0xff9685e0e9ull, 0x0ull);
    c->eip = 0xa9adafu; recomp_jump(c, 0x403394u); return;  /* 00a9adaf JMP 0x403394 */
}
void fn_00a9adb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9adb4u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00a9adb4 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a9adbau, 5u, 0xff968b64e9ull, 0x0ull);
    c->eip = 0xa9adbau; recomp_jump(c, 0x403923u); return;  /* 00a9adba JMP 0x403923 */
}
void fn_00a9adbf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9adbfu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9adbf LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9adc2u, 5u, 0xff9797a2e9ull, 0x0ull);
    c->eip = 0xa9adc2u; recomp_jump(c, 0x414569u); return;  /* 00a9adc2 JMP 0x414569 */
}
void fn_00a9adc7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9adc7u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9adc7 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9adcau, 5u, 0xff968b54e9ull, 0x0ull);
    c->eip = 0xa9adcau; recomp_jump(c, 0x403923u); return;  /* 00a9adca JMP 0x403923 */
}
void fn_00a9adcf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9adcfu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a9adcf LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a9add2u, 5u, 0xff968b4ce9ull, 0x0ull);
    c->eip = 0xa9add2u; recomp_jump(c, 0x403923u); return;  /* 00a9add2 JMP 0x403923 */
}
void fn_00a9add7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9add7u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9add7 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9addau, 5u, 0xff9797e7e9ull, 0x0ull);
    c->eip = 0xa9addau; recomp_jump(c, 0x4145c6u); return;  /* 00a9adda JMP 0x4145c6 */
}
void fn_00a9addf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9addfu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9addf LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9ade2u, 5u, 0xff968b3ce9ull, 0x0ull);
    c->eip = 0xa9ade2u; recomp_jump(c, 0x403923u); return;  /* 00a9ade2 JMP 0x403923 */
}
void fn_00a9ade7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ade7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9ade7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9adeau, 5u, 0xff9797d7e9ull, 0x0ull);
    c->eip = 0xa9adeau; recomp_jump(c, 0x4145c6u); return;  /* 00a9adea JMP 0x4145c6 */
}
