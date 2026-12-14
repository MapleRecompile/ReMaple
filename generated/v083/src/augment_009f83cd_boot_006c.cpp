#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006c65b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c65b7u, 5u, 0x4247c80ull, 0x0ull);
    {   /* 006c65b7 CMP byte ptr [ESP + 0x4],0x0 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c65bcu, 1u, 0x56ull, 0x0ull);
    {   /* 006c65bc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c65bdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006c65bd MOV ESI,ECX */
    s3_instruction(c, 0x006c65bfu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c65e6; }  /* 006c65bf JE 0x6c65e6 */
    s3_instruction(c, 0x006c65c1u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006c65c1 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006c65c4u, 2u, 0xc085ull, 0x0ull);
    {   /* 006c65c4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c65c6u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c65e6; }  /* 006c65c6 JE 0x6c65e6 */
    s3_instruction(c, 0x006c65c8u, 3u, 0xff488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xffffffffu);  /* 006c65c8 LEA ECX,dword ptr [EAX + -0x1] */
    s3_instruction(c, 0x006c65cbu, 2u, 0x18aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[1])) & 0xffu);  /* 006c65cb MOV AL,byte ptr [ECX] */
    s3_instruction(c, 0x006c65cdu, 2u, 0xc084ull, 0x0ull);
    {   /* 006c65cd TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c65cfu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c65db; }  /* 006c65cf JE 0x6c65db */
    s3_instruction(c, 0x006c65d1u, 2u, 0xff3cull, 0x0ull);
    {   /* 006c65d1 CMP AL,0xff */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c65d3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c65db; }  /* 006c65d3 JE 0x6c65db */
    s3_instruction(c, 0x006c65d5u, 2u, 0xc8feull, 0x0ull);
    {   /* 006c65d5 DEC AL */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c65d7u, 2u, 0x188ull, 0x0ull);
    wr8(c->r[1], (uint8_t)((uint8_t)c->r[0]));  /* 006c65d7 MOV byte ptr [ECX],AL */
    s3_instruction(c, 0x006c65d9u, 2u, 0xbebull, 0x0ull);
    goto L_006c65e6;  /* 006c65d9 JMP 0x6c65e6 */
L_006c65db: ;
    s3_instruction(c, 0x006c65dbu, 1u, 0x51ull, 0x0ull);
    {   /* 006c65db PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c65dcu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006c65dc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006c65e1u, 5u, 0xffd3cc07e8ull, 0x0ull);
    {   /* 006c65e1 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6c65e6u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006c65e6u);
L_006c65e6: ;
    s3_instruction(c, 0x006c65e6u, 4u, 0x46683ull, 0x0ull);
    {   /* 006c65e6 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c65eau, 4u, 0x86683ull, 0x0ull);
    {   /* 006c65ea AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c65eeu, 4u, 0xc6683ull, 0x0ull);
    {   /* 006c65ee AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c65f2u, 1u, 0x5eull, 0x0ull);
    {   /* 006c65f2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006c65f3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006c65f3 RET 0x4 */
}
