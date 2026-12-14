#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a4f091(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4f091u, 5u, 0xbf55c8b8ull, 0x0ull);
    c->r[0] = 0xbf55c8u;  /* 00a4f091 MOV EAX,0xbf55c8 */
    s3_instruction(c, 0x00a4f096u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a4f096 RET */
}
void fn_00a4f097(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4f097u, 5u, 0xbf55c8b8ull, 0x0ull);
    c->r[0] = 0xbf55c8u;  /* 00a4f097 MOV EAX,0xbf55c8 */
    s3_instruction(c, 0x00a4f09cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4f09c MOV ECX,EAX */
    s3_instruction(c, 0x00a4f09eu, 2u, 0xc985ull, 0x0ull);
    {   /* 00a4f09e TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4f0a0u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4f0ae; }  /* 00a4f0a0 JE 0xa4f0ae */
L_00a4f0a2: ;
    s3_instruction(c, 0x00a4f0a2u, 4u, 0x424443bull, 0x0ull);
    {   /* 00a4f0a2 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x00a4f0a6u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4f0b3; }  /* 00a4f0a6 JE 0xa4f0b3 */
    s3_instruction(c, 0x00a4f0a8u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a4f0a8 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a4f0aau, 2u, 0xc085ull, 0x0ull);
    {   /* 00a4f0aa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4f0acu, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a4f0a2; }  /* 00a4f0ac JNE 0xa4f0a2 */
L_00a4f0ae: ;
    s3_instruction(c, 0x00a4f0aeu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a4f0ae XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a4f0b0: ;
    s3_instruction(c, 0x00a4f0b0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a4f0b0 RET 0x4 */
L_00a4f0b3: ;
    s3_instruction(c, 0x00a4f0b3u, 2u, 0x16aull, 0x0ull);
    {   /* 00a4f0b3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f0b5u, 1u, 0x58ull, 0x0ull);
    {   /* 00a4f0b5 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00a4f0b6u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a4f0b0;  /* 00a4f0b6 JMP 0xa4f0b0 */
}
