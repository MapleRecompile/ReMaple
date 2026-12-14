#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_008cfd7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008cfd7bu, 3u, 0x68c183ull, 0x0ull);
    {   /* 008cfd7b ADD ECX,0x68 */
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
    s3_instruction(c, 0x008cfd7eu, 5u, 0x170a0e9ull, 0x0ull);
    c->eip = 0x8cfd7eu; recomp_jump(c, 0x8e6e23u); return;  /* 008cfd7e JMP 0x8e6e23 */
}
void fn_008cfd83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008cfd83u, 5u, 0xbf10fcb8ull, 0x0ull);
    c->r[0] = 0xbf10fcu;  /* 008cfd83 MOV EAX,0xbf10fc */
    s3_instruction(c, 0x008cfd88u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008cfd88 RET */
}
void fn_008cfd89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008cfd89u, 5u, 0xbf10fcb8ull, 0x0ull);
    c->r[0] = 0xbf10fcu;  /* 008cfd89 MOV EAX,0xbf10fc */
    s3_instruction(c, 0x008cfd8eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cfd8e MOV ECX,EAX */
    s3_instruction(c, 0x008cfd90u, 2u, 0xc985ull, 0x0ull);
    {   /* 008cfd90 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cfd92u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cfda0; }  /* 008cfd92 JE 0x8cfda0 */
L_008cfd94: ;
    s3_instruction(c, 0x008cfd94u, 4u, 0x424443bull, 0x0ull);
    {   /* 008cfd94 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x008cfd98u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cfda5; }  /* 008cfd98 JE 0x8cfda5 */
    s3_instruction(c, 0x008cfd9au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008cfd9a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008cfd9cu, 2u, 0xc085ull, 0x0ull);
    {   /* 008cfd9c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cfd9eu, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_008cfd94; }  /* 008cfd9e JNE 0x8cfd94 */
L_008cfda0: ;
    s3_instruction(c, 0x008cfda0u, 2u, 0xc033ull, 0x0ull);
    {   /* 008cfda0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008cfda2: ;
    s3_instruction(c, 0x008cfda2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008cfda2 RET 0x4 */
L_008cfda5: ;
    s3_instruction(c, 0x008cfda5u, 2u, 0x16aull, 0x0ull);
    {   /* 008cfda5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cfda7u, 1u, 0x58ull, 0x0ull);
    {   /* 008cfda7 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008cfda8u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008cfda2;  /* 008cfda8 JMP 0x8cfda2 */
}
