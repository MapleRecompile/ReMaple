#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0095cd5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0095cd5bu, 1u, 0x55ull, 0x0ull);
    {   /* 0095cd5b PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095cd5cu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0095cd5c MOV EBP,ESP */
    s3_instruction(c, 0x0095cd5eu, 1u, 0x56ull, 0x0ull);
    {   /* 0095cd5e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095cd5fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0095cd5f MOV ESI,ECX */
    s3_instruction(c, 0x0095cd61u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0095cd61 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0095cd63u, 3u, 0x850ffull, 0x0ull);
    {   /* 0095cd63 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x95cd66u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0095cd66u);
    s3_instruction(c, 0x0095cd66u, 6u, 0x638b0ffull, 0x0ull);
    {   /* 0095cd66 PUSH dword ptr [EAX + 0x638] */
        uint32_t v_ = rd32((c->r[0] + 0x638u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095cd6cu, 5u, 0x63005ull, 0x0ull);
    {   /* 0095cd6c ADD EAX,0x630 */
        uint32_t a_ = c->r[0], b_ = 0x630u;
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
    s3_instruction(c, 0x0095cd71u, 1u, 0x50ull, 0x0ull);
    {   /* 0095cd71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095cd72u, 5u, 0xffab97ece8ull, 0x0ull);
    {   /* 0095cd72 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x95cd77u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0095cd77u);
    s3_instruction(c, 0x0095cd77u, 1u, 0x48ull, 0x0ull);
    {   /* 0095cd77 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095cd78u, 1u, 0x59ull, 0x0ull);
    {   /* 0095cd78 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095cd79u, 1u, 0x59ull, 0x0ull);
    {   /* 0095cd79 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095cd7au, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095cdb8; }  /* 0095cd7a JE 0x95cdb8 */
    s3_instruction(c, 0x0095cd7cu, 1u, 0x48ull, 0x0ull);
    {   /* 0095cd7c DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095cd7du, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095cdb3; }  /* 0095cd7d JE 0x95cdb3 */
    s3_instruction(c, 0x0095cd7fu, 1u, 0x48ull, 0x0ull);
    {   /* 0095cd7f DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095cd80u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095cda4; }  /* 0095cd80 JE 0x95cda4 */
    s3_instruction(c, 0x0095cd82u, 1u, 0x48ull, 0x0ull);
    {   /* 0095cd82 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095cd83u, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095cda8; }  /* 0095cd83 JE 0x95cda8 */
    s3_instruction(c, 0x0095cd85u, 1u, 0x48ull, 0x0ull);
    {   /* 0095cd85 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095cd86u, 1u, 0x48ull, 0x0ull);
    {   /* 0095cd86 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095cd87u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095cd9e; }  /* 0095cd87 JE 0x95cd9e */
    s3_instruction(c, 0x0095cd89u, 1u, 0x48ull, 0x0ull);
    {   /* 0095cd89 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095cd8au, 2u, 0x3275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0095cdbe; }  /* 0095cd8a JNE 0x95cdbe */
    s3_instruction(c, 0x0095cd8cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0095cd8c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0095cd8fu, 2u, 0x16aull, 0x0ull);
    {   /* 0095cd8f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095cd91u, 1u, 0x58ull, 0x0ull);
    {   /* 0095cd91 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0095cd92u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0095cd92 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0095cd94u, 1u, 0x50ull, 0x0ull);
    {   /* 0095cd94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0095cd95: ;
    s3_instruction(c, 0x0095cd95u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0095cd95 MOV ECX,ESI */
    s3_instruction(c, 0x0095cd97u, 5u, 0xfffef5e7e8ull, 0x0ull);
    {   /* 0095cd97 CALL 0x94c383 */
        c->r[4] -= 4; wr32(c->r[4], 0x95cd9cu);
        recomp_call(c, 0x94c383u);
    }
    s3_verify_return(c, 0x0095cd9cu);
    s3_instruction(c, 0x0095cd9cu, 2u, 0x20ebull, 0x0ull);
    goto L_0095cdbe;  /* 0095cd9c JMP 0x95cdbe */
L_0095cd9e: ;
    s3_instruction(c, 0x0095cd9eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0095cd9e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0095cda1u, 3u, 0xff0883ull, 0x0ull);
    {   /* 0095cda1 OR dword ptr [EAX],0xffffffff */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0095cda4: ;
    s3_instruction(c, 0x0095cda4u, 2u, 0x16aull, 0x0ull);
    {   /* 0095cda4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095cda6u, 2u, 0xedebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0095cd95;  /* 0095cda6 JMP 0x95cd95 */
L_0095cda8: ;
    s3_instruction(c, 0x0095cda8u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0095cda8 MOV EAX,dword ptr [EBP + 0xc] */
L_0095cdab: ;
    s3_instruction(c, 0x0095cdabu, 6u, 0x100c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1u));  /* 0095cdab MOV dword ptr [EAX],0x1 */
    s3_instruction(c, 0x0095cdb1u, 2u, 0xbebull, 0x0ull);
    goto L_0095cdbe;  /* 0095cdb1 JMP 0x95cdbe */
L_0095cdb3: ;
    s3_instruction(c, 0x0095cdb3u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0095cdb3 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0095cdb6u, 2u, 0xf3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0095cdab;  /* 0095cdb6 JMP 0x95cdab */
L_0095cdb8: ;
    s3_instruction(c, 0x0095cdb8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0095cdb8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0095cdbbu, 3u, 0xff0883ull, 0x0ull);
    {   /* 0095cdbb OR dword ptr [EAX],0xffffffff */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0095cdbe: ;
    s3_instruction(c, 0x0095cdbeu, 1u, 0x5eull, 0x0ull);
    {   /* 0095cdbe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0095cdbfu, 1u, 0x5dull, 0x0ull);
    {   /* 0095cdbf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0095cdc0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0095cdc0 RET 0x8 */
}
