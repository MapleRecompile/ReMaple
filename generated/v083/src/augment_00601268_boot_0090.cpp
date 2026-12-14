#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00904c77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00904c77u, 1u, 0x56ull, 0x0ull);
    {   /* 00904c77 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00904c78u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00904c78 MOV ESI,ECX */
    s3_instruction(c, 0x00904c7au, 6u, 0x664868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x664u));  /* 00904c7a MOV EAX,dword ptr [ESI + 0x664] */
    s3_instruction(c, 0x00904c80u, 4u, 0x824443bull, 0x0ull);
    {   /* 00904c80 CMP EAX,dword ptr [ESP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00904c84u, 2u, 0x4275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00904cc8; }  /* 00904c84 JNE 0x904cc8 */
    s3_instruction(c, 0x00904c86u, 7u, 0x100000660be83ull, 0x0ull);
    {   /* 00904c86 CMP dword ptr [ESI + 0x660],0x1 */
        uint32_t ad_ = (c->r[6] + 0x660u);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00904c8du, 2u, 0x3975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00904cc8; }  /* 00904c8d JNE 0x904cc8 */
    s3_instruction(c, 0x00904c8fu, 6u, 0x63c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x63cu));  /* 00904c8f MOV ECX,dword ptr [ESI + 0x63c] */
    s3_instruction(c, 0x00904c95u, 2u, 0xc985ull, 0x0ull);
    {   /* 00904c95 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00904c97u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00904ca9; }  /* 00904c97 JE 0x904ca9 */
    s3_instruction(c, 0x00904c99u, 5u, 0xdb411e8ull, 0x0ull);
    {   /* 00904c99 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x904c9eu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00904c9eu);
    s3_instruction(c, 0x00904c9eu, 6u, 0x6388e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x638u);  /* 00904c9e LEA ECX,dword ptr [ESI + 0x638] */
    s3_instruction(c, 0x00904ca4u, 5u, 0x304e8ull, 0x0ull);
    {   /* 00904ca4 CALL 0x904fad */
        c->r[4] -= 4; wr32(c->r[4], 0x904ca9u);
        recomp_call(c, 0x904fadu);
    }
    s3_verify_return(c, 0x00904ca9u);
L_00904ca9: ;
    s3_instruction(c, 0x00904ca9u, 7u, 0xbebf983d83ull, 0x0ull);
    {   /* 00904ca9 CMP dword ptr [0xbebf98],0x0 */
        uint32_t ad_ = 0xbebf98u;
        uint32_t a_ = rd32(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00904cb0u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00904cc8; }  /* 00904cb0 JE 0x904cc8 */
    s3_instruction(c, 0x00904cb2u, 7u, 0x6c8be83ull, 0x0ull);
    {   /* 00904cb2 CMP dword ptr [ESI + 0x6c8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x6c8u);
        uint32_t a_ = rd32(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00904cb9u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00904cbf; }  /* 00904cb9 JE 0x904cbf */
    s3_instruction(c, 0x00904cbbu, 2u, 0x26aull, 0x0ull);
    {   /* 00904cbb PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00904cbdu, 2u, 0x2ebull, 0x0ull);
    goto L_00904cc1;  /* 00904cbd JMP 0x904cc1 */
L_00904cbf: ;
    s3_instruction(c, 0x00904cbfu, 2u, 0x6aull, 0x0ull);
    {   /* 00904cbf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00904cc1: ;
    s3_instruction(c, 0x00904cc1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00904cc1 MOV ECX,ESI */
    s3_instruction(c, 0x00904cc3u, 5u, 0xffffab32e8ull, 0x0ull);
    {   /* 00904cc3 CALL 0x8ff7fa */
        c->r[4] -= 4; wr32(c->r[4], 0x904cc8u);
        recomp_call(c, 0x8ff7fau);
    }
    s3_verify_return(c, 0x00904cc8u);
L_00904cc8: ;
    s3_instruction(c, 0x00904cc8u, 1u, 0x5eull, 0x0ull);
    {   /* 00904cc8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00904cc9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00904cc9 RET 0x4 */
}
