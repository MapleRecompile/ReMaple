#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006c6544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c6544u, 3u, 0x565308ull, 0x0ull);
    {   /* 006c6544 OR byte ptr [EBX + 0x56],DL */
        uint32_t ad_ = (c->r[3] + 0x56u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[2]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c6547u, 1u, 0x57ull, 0x0ull);
    {   /* 006c6547 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c6548u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006c6548 MOV EDI,ECX */
    s3_instruction(c, 0x006c654au, 3u, 0x84f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x8u));  /* 006c654a MOV ECX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006c654du, 2u, 0xd13bull, 0x0ull);
    {   /* 006c654d CMP EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c654fu, 2u, 0x2f73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_006c6580; }  /* 006c654f JAE 0x6c6580 */
    s3_instruction(c, 0x006c6551u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 006c6551 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x006c6554u, 3u, 0x81c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[1]);  /* 006c6554 LEA EBX,dword ptr [EAX + ECX*0x1] */
    s3_instruction(c, 0x006c6557u, 3u, 0x10348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[2]);  /* 006c6557 LEA ESI,dword ptr [EAX + EDX*0x1] */
L_006c655a: ;
    s3_instruction(c, 0x006c655au, 2u, 0xf33bull, 0x0ull);
    {   /* 006c655a CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c655cu, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_006c6580; }  /* 006c655c JAE 0x6c6580 */
    s3_instruction(c, 0x006c655eu, 3u, 0x6be0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int8_t)(rd8(c->r[6]));  /* 006c655e MOVSX EAX,byte ptr [ESI] */
    s3_instruction(c, 0x006c6561u, 4u, 0x182474ffull, 0x0ull);
    {   /* 006c6561 PUSH dword ptr [ESP + 0x18] */
        uint32_t v_ = rd32((c->r[4] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c6565u, 1u, 0x50ull, 0x0ull);
    {   /* 006c6565 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c6566u, 4u, 0x182474ffull, 0x0ull);
    {   /* 006c6566 PUSH dword ptr [ESP + 0x18] */
        uint32_t v_ = rd32((c->r[4] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c656au, 5u, 0x39d1a1e8ull, 0x0ull);
    {   /* 006c656a CALL 0xa63710 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c656fu);
        CALL_FN(00a63710);
    }
    s3_verify_return(c, 0x006c656fu);
    s3_instruction(c, 0x006c656fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 006c656f ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c6572u, 2u, 0xc085ull, 0x0ull);
    {   /* 006c6572 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c6574u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c6579; }  /* 006c6574 JE 0x6c6579 */
    s3_instruction(c, 0x006c6576u, 1u, 0x46ull, 0x0ull);
    {   /* 006c6576 INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c6577u, 2u, 0xe1ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006c655a;  /* 006c6577 JMP 0x6c655a */
L_006c6579: ;
    s3_instruction(c, 0x006c6579u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006c6579 MOV EAX,ESI */
    s3_instruction(c, 0x006c657bu, 3u, 0x4472bull, 0x0ull);
    {   /* 006c657b SUB EAX,dword ptr [EDI + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c657eu, 2u, 0x5ebull, 0x0ull);
    goto L_006c6585;  /* 006c657e JMP 0x6c6585 */
L_006c6580: ;
    s3_instruction(c, 0x006c6580u, 5u, 0xaf88c0a1ull, 0x0ull);
    c->r[0] = rd32(0xaf88c0u);  /* 006c6580 MOV EAX,dword ptr [0xaf88c0] */
L_006c6585: ;
    s3_instruction(c, 0x006c6585u, 1u, 0x5full, 0x0ull);
    {   /* 006c6585 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006c6586u, 1u, 0x5eull, 0x0ull);
    {   /* 006c6586 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006c6587u, 1u, 0x5bull, 0x0ull);
    {   /* 006c6587 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006c6588u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 006c6588 RET 0xc */
}
