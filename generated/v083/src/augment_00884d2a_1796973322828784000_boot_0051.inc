#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00517f36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00517f36u, 6u, 0x250c181ull, 0x0ull);
    {   /* 00517f36 ADD ECX,0x250 */
        uint32_t a_ = c->r[1], b_ = 0x250u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00517f3cu, 5u, 0x3ceee2e9ull, 0x0ull);
    c->eip = 0x517f3cu; recomp_jump(c, 0x8e6e23u); return;  /* 00517f3c JMP 0x8e6e23 */
}
void fn_00517f41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00517f41u, 5u, 0xbedca0b8ull, 0x0ull);
    c->r[0] = 0xbedca0u;  /* 00517f41 MOV EAX,0xbedca0 */
    s3_instruction(c, 0x00517f46u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00517f46 RET */
}
void fn_00517f47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00517f47u, 5u, 0xbedca0b8ull, 0x0ull);
    c->r[0] = 0xbedca0u;  /* 00517f47 MOV EAX,0xbedca0 */
    s3_instruction(c, 0x00517f4cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00517f4c MOV ECX,EAX */
    s3_instruction(c, 0x00517f4eu, 2u, 0xc985ull, 0x0ull);
    {   /* 00517f4e TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00517f50u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00517f5e; }  /* 00517f50 JE 0x517f5e */
L_00517f52: ;
    s3_instruction(c, 0x00517f52u, 4u, 0x424443bull, 0x0ull);
    {   /* 00517f52 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x00517f56u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00517f63; }  /* 00517f56 JE 0x517f63 */
    s3_instruction(c, 0x00517f58u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00517f58 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00517f5au, 2u, 0xc085ull, 0x0ull);
    {   /* 00517f5a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00517f5cu, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00517f52; }  /* 00517f5c JNE 0x517f52 */
L_00517f5e: ;
    s3_instruction(c, 0x00517f5eu, 2u, 0xc033ull, 0x0ull);
    {   /* 00517f5e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00517f60: ;
    s3_instruction(c, 0x00517f60u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00517f60 RET 0x4 */
L_00517f63: ;
    s3_instruction(c, 0x00517f63u, 2u, 0x16aull, 0x0ull);
    {   /* 00517f63 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00517f65u, 1u, 0x58ull, 0x0ull);
    {   /* 00517f65 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00517f66u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00517f60;  /* 00517f66 JMP 0x517f60 */
}
