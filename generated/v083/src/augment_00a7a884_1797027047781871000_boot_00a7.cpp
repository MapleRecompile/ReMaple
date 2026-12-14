#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a7a84f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a84fu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a7a84f MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7a852u, 5u, 0xff999d6fe9ull, 0x0ull);
    c->eip = 0xa7a852u; recomp_jump(c, 0x4145c6u); return;  /* 00a7a852 JMP 0x4145c6 */
}
void fn_00a7a857(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a857u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a7a857 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7a85au, 5u, 0xff999cdee9ull, 0x0ull);
    c->eip = 0xa7a85au; recomp_jump(c, 0x41453du); return;  /* 00a7a85a JMP 0x41453d */
}
void fn_00a7a86c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a86cu, 3u, 0x204d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x20u);  /* 00a7a86c LEA ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00a7a86fu, 5u, 0xff999d52e9ull, 0x0ull);
    c->eip = 0xa7a86fu; recomp_jump(c, 0x4145c6u); return;  /* 00a7a86f JMP 0x4145c6 */
}
void fn_00a7a874(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a874u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a7a874 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a7a877u, 5u, 0xff999cc1e9ull, 0x0ull);
    c->eip = 0xa7a877u; recomp_jump(c, 0x41453du); return;  /* 00a7a877 JMP 0x41453d */
}
void fn_00a7a87c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a87cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7a87c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7a87fu, 5u, 0xff98909fe9ull, 0x0ull);
    c->eip = 0xa7a87fu; recomp_jump(c, 0x403923u); return;  /* 00a7a87f JMP 0x403923 */
}
void fn_00a7a884(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a884u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7a884 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7a887u, 5u, 0xff989097e9ull, 0x0ull);
    c->eip = 0xa7a887u; recomp_jump(c, 0x403923u); return;  /* 00a7a887 JMP 0x403923 */
}
void fn_00a7a88c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a88cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7a88c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7a88fu, 5u, 0xff988b00e9ull, 0x0ull);
    c->eip = 0xa7a88fu; recomp_jump(c, 0x403394u); return;  /* 00a7a88f JMP 0x403394 */
}
void fn_00a7a894(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a894u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a7a894 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a7a897u, 5u, 0xff989087e9ull, 0x0ull);
    c->eip = 0xa7a897u; recomp_jump(c, 0x403923u); return;  /* 00a7a897 JMP 0x403923 */
}
void fn_00a7a89c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a89cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7a89c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7a89fu, 5u, 0xff987d7de9ull, 0x0ull);
    c->eip = 0xa7a89fu; recomp_jump(c, 0x402621u); return;  /* 00a7a89f JMP 0x402621 */
}
void fn_00a7a8a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a8a4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7a8a4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7a8a7u, 5u, 0xff987d82e9ull, 0x0ull);
    c->eip = 0xa7a8a7u; recomp_jump(c, 0x40262eu); return;  /* 00a7a8a7 JMP 0x40262e */
}
void fn_00a7a8ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a8acu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a7a8ac MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7a8afu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a7a8af AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7a8b2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a7a8b2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7a8b4u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a7a8c2; }  /* 00a7a8b4 JE 0xa7a8c2 */
    s3_instruction(c, 0x00a7a8bau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a7a8ba MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7a8bdu, 5u, 0xff999d04e9ull, 0x0ull);
    c->eip = 0xa7a8bdu; recomp_jump(c, 0x4145c6u); return;  /* 00a7a8bd JMP 0x4145c6 */
L_00a7a8c2: ;
    s3_instruction(c, 0x00a7a8c2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7a8c2 RET */
}
void fn_00a7a8d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a8d0u, 3u, 0x204d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x20u);  /* 00a7a8d0 LEA ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00a7a8d3u, 5u, 0xff999ceee9ull, 0x0ull);
    c->eip = 0xa7a8d3u; recomp_jump(c, 0x4145c6u); return;  /* 00a7a8d3 JMP 0x4145c6 */
}
void fn_00a7a8d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a8d8u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a7a8d8 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a7a8dbu, 5u, 0xff999c5de9ull, 0x0ull);
    c->eip = 0xa7a8dbu; recomp_jump(c, 0x41453du); return;  /* 00a7a8db JMP 0x41453d */
}
void fn_00a7a8e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a8e0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a7a8e0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a7a8e3u, 5u, 0xff987d46e9ull, 0x0ull);
    c->eip = 0xa7a8e3u; recomp_jump(c, 0x40262eu); return;  /* 00a7a8e3 JMP 0x40262e */
}
void fn_00a7a8e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a8e8u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a7a8e8 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a7a8ebu, 5u, 0xff989033e9ull, 0x0ull);
    c->eip = 0xa7a8ebu; recomp_jump(c, 0x403923u); return;  /* 00a7a8eb JMP 0x403923 */
}
void fn_00a7a8f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a8f0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7a8f0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7a8f3u, 5u, 0xff98902be9ull, 0x0ull);
    c->eip = 0xa7a8f3u; recomp_jump(c, 0x403923u); return;  /* 00a7a8f3 JMP 0x403923 */
}
void fn_00a7a960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a960u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a7a960 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7a963u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a7a963 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7a966u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a7a966 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7a968u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a7a976; }  /* 00a7a968 JE 0xa7a976 */
    s3_instruction(c, 0x00a7a96eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a7a96e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7a971u, 5u, 0xff999c50e9ull, 0x0ull);
    c->eip = 0xa7a971u; recomp_jump(c, 0x4145c6u); return;  /* 00a7a971 JMP 0x4145c6 */
L_00a7a976: ;
    s3_instruction(c, 0x00a7a976u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7a976 RET */
}
