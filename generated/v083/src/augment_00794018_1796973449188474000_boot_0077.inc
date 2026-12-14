#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0077c3e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077c3e0u, 2u, 0x1b0ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 0077c3e0 MOV AL,0x1 */
    s3_instruction(c, 0x0077c3e2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0077c3e2 RET */
}
void fn_0077c3e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077c3e3u, 2u, 0xc032ull, 0x0ull);
    {   /* 0077c3e3 XOR AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] ^ (uint8_t)c->r[0]) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077c3e5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0077c3e5 RET 0x8 */
}
void fn_0077c3e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077c3e8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0077c3e8 RET 0x4 */
}
void fn_0077c3eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077c3ebu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0077c3eb RET 0x4 */
}
void fn_0077c3ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077c3eeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0077c3ee RET 0x4 */
}
void fn_0077c4d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077c4d1u, 5u, 0x7fffffffb8ull, 0x0ull);
    c->r[0] = 0x7fffffffu;  /* 0077c4d1 MOV EAX,0x7fffffff */
    s3_instruction(c, 0x0077c4d6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0077c4d6 RET */
}
void fn_0077c4d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077c4d7u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0077c4d7 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077c4dcu, 1u, 0x56ull, 0x0ull);
    {   /* 0077c4dc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c4ddu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0077c4dd MOV ESI,ECX */
    s3_instruction(c, 0x0077c4dfu, 6u, 0xafe66006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafe660u));  /* 0077c4df MOV dword ptr [ESI],0xafe660 */
    s3_instruction(c, 0x0077c4e5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0077c4f2; }  /* 0077c4e5 JE 0x77c4f2 */
    s3_instruction(c, 0x0077c4e7u, 1u, 0x56ull, 0x0ull);
    {   /* 0077c4e7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c4e8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0077c4e8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0077c4edu, 5u, 0xffc86cfbe8ull, 0x0ull);
    {   /* 0077c4ed CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x77c4f2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0077c4f2u);
L_0077c4f2: ;
    s3_instruction(c, 0x0077c4f2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0077c4f2 MOV EAX,ESI */
    s3_instruction(c, 0x0077c4f4u, 1u, 0x5eull, 0x0ull);
    {   /* 0077c4f4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0077c4f5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0077c4f5 RET 0x4 */
}
void fn_0077c5e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077c5e1u, 2u, 0xc032ull, 0x0ull);
    {   /* 0077c5e1 XOR AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] ^ (uint8_t)c->r[0]) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077c5e3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0077c5e3 RET */
}
