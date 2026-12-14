#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007d1ce1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d1ce1u, 5u, 0xbf0dd0b8ull, 0x0ull);
    c->r[0] = 0xbf0dd0u;  /* 007d1ce1 MOV EAX,0xbf0dd0 */
    s3_instruction(c, 0x007d1ce6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d1ce6 RET */
}
void fn_007d1ce7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d1ce7u, 5u, 0xbf0dd0b8ull, 0x0ull);
    c->r[0] = 0xbf0dd0u;  /* 007d1ce7 MOV EAX,0xbf0dd0 */
    s3_instruction(c, 0x007d1cecu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007d1cec MOV ECX,EAX */
    s3_instruction(c, 0x007d1ceeu, 2u, 0xc985ull, 0x0ull);
    {   /* 007d1cee TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d1cf0u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d1cfe; }  /* 007d1cf0 JE 0x7d1cfe */
L_007d1cf2: ;
    s3_instruction(c, 0x007d1cf2u, 4u, 0x424443bull, 0x0ull);
    {   /* 007d1cf2 CMP EAX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d1cf6u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d1d03; }  /* 007d1cf6 JE 0x7d1d03 */
    s3_instruction(c, 0x007d1cf8u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007d1cf8 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007d1cfau, 2u, 0xc085ull, 0x0ull);
    {   /* 007d1cfa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d1cfcu, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_007d1cf2; }  /* 007d1cfc JNE 0x7d1cf2 */
L_007d1cfe: ;
    s3_instruction(c, 0x007d1cfeu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d1cfe XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d1d00: ;
    s3_instruction(c, 0x007d1d00u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007d1d00 RET 0x4 */
L_007d1d03: ;
    s3_instruction(c, 0x007d1d03u, 2u, 0x16aull, 0x0ull);
    {   /* 007d1d03 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1d05u, 1u, 0x58ull, 0x0ull);
    {   /* 007d1d05 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007d1d06u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007d1d00;  /* 007d1d06 JMP 0x7d1d00 */
}
