#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0080abf2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0080abf2u, 1u, 0x56ull, 0x0ull);
    {   /* 0080abf2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080abf3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0080abf3 MOV ESI,ECX */
    s3_instruction(c, 0x0080abf5u, 5u, 0x18e8ull, 0x0ull);
    {   /* 0080abf5 CALL 0x80ac12 */
        c->r[4] -= 4; wr32(c->r[4], 0x80abfau);
        CALL_FN(0080ac12);
    }
    s3_verify_return(c, 0x0080abfau);
    s3_instruction(c, 0x0080abfau, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0080abfa TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080abffu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080ac0c; }  /* 0080abff JE 0x80ac0c */
    s3_instruction(c, 0x0080ac01u, 1u, 0x56ull, 0x0ull);
    {   /* 0080ac01 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080ac02u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0080ac02 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0080ac07u, 5u, 0xffbf85e1e8ull, 0x0ull);
    {   /* 0080ac07 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x80ac0cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0080ac0cu);
L_0080ac0c: ;
    s3_instruction(c, 0x0080ac0cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0080ac0c MOV EAX,ESI */
    s3_instruction(c, 0x0080ac0eu, 1u, 0x5eull, 0x0ull);
    {   /* 0080ac0e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0080ac0fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0080ac0f RET 0x4 */
}
void fn_0080ac12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0080ac12u, 5u, 0xac0842b8ull, 0x0ull);
    c->r[0] = 0xac0842u;  /* 0080ac12 MOV EAX,0xac0842 */
    s3_instruction(c, 0x0080ac17u, 5u, 0x255f7ce8ull, 0x0ull);
    {   /* 0080ac17 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x80ac1cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0080ac1cu);
    s3_instruction(c, 0x0080ac1cu, 1u, 0x51ull, 0x0ull);
    {   /* 0080ac1c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080ac1du, 1u, 0x56ull, 0x0ull);
    {   /* 0080ac1d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080ac1eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0080ac1e MOV ESI,ECX */
    s3_instruction(c, 0x0080ac20u, 1u, 0x57ull, 0x0ull);
    {   /* 0080ac20 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080ac21u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0080ac21 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0080ac24u, 3u, 0x3c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3cu);  /* 0080ac24 LEA ECX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x0080ac27u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0080ac27 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0080ac2eu, 5u, 0x192de8ull, 0x0ull);
    {   /* 0080ac2e CALL 0x80c560 */
        c->r[4] -= 4; wr32(c->r[4], 0x80ac33u);
        CALL_FN(0080c560);
    }
    s3_verify_return(c, 0x0080ac33u);
    s3_instruction(c, 0x0080ac33u, 4u, 0x387e83ull, 0x0ull);
    {   /* 0080ac33 CMP dword ptr [ESI + 0x38],0x0 */
        uint32_t ad_ = (c->r[6] + 0x38u);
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
    s3_instruction(c, 0x0080ac37u, 3u, 0x347e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x34u);  /* 0080ac37 LEA EDI,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x0080ac3au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0080ac3a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0080ac3eu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080ac4d; }  /* 0080ac3e JE 0x80ac4d */
    s3_instruction(c, 0x0080ac40u, 2u, 0x6aull, 0x0ull);
    {   /* 0080ac40 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080ac42u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0080ac42 MOV ECX,EDI */
    s3_instruction(c, 0x0080ac44u, 5u, 0x18e9e8ull, 0x0ull);
    {   /* 0080ac44 CALL 0x80c532 */
        c->r[4] -= 4; wr32(c->r[4], 0x80ac49u);
        recomp_call(c, 0x80c532u);
    }
    s3_verify_return(c, 0x0080ac49u);
    s3_instruction(c, 0x0080ac49u, 4u, 0x46783ull, 0x0ull);
    {   /* 0080ac49 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0080ac4d: ;
    s3_instruction(c, 0x0080ac4du, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0080ac4d AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080ac51u, 3u, 0x304e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x30u);  /* 0080ac51 LEA ECX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x0080ac54u, 5u, 0xffbfb686e8ull, 0x0ull);
    {   /* 0080ac54 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x80ac59u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0080ac59u);
    s3_instruction(c, 0x0080ac59u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0080ac59 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0080ac5cu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0080ac5c MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0080ac62u, 1u, 0x5full, 0x0ull);
    {   /* 0080ac62 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0080ac63u, 1u, 0x5eull, 0x0ull);
    {   /* 0080ac63 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0080ac64u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0080ac64 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0080ac6bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0080ac6b LEAVE */
    s3_instruction(c, 0x0080ac6cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0080ac6c RET */
}
void fn_0080c560(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0080c560u, 1u, 0x57ull, 0x0ull);
    {   /* 0080c560 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c561u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0080c561 MOV EDI,ECX */
    s3_instruction(c, 0x0080c563u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0080c563 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0080c565u, 2u, 0xc085ull, 0x0ull);
    {   /* 0080c565 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080c567u, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080c59a; }  /* 0080c567 JE 0x80c59a */
    s3_instruction(c, 0x0080c569u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 0080c569 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0080c56cu, 1u, 0x53ull, 0x0ull);
    {   /* 0080c56c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c56du, 1u, 0x56ull, 0x0ull);
    {   /* 0080c56d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c56eu, 3u, 0xc81c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[1] * 8u);  /* 0080c56e LEA EBX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x0080c571u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0080c571 MOV ESI,EAX */
L_0080c573: ;
    s3_instruction(c, 0x0080c573u, 2u, 0xf33bull, 0x0ull);
    {   /* 0080c573 CMP ESI,EBX */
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
    s3_instruction(c, 0x0080c575u, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0080c585; }  /* 0080c575 JAE 0x80c585 */
    s3_instruction(c, 0x0080c577u, 2u, 0x6aull, 0x0ull);
    {   /* 0080c577 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c579u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0080c579 MOV ECX,ESI */
    s3_instruction(c, 0x0080c57bu, 5u, 0x173ae8ull, 0x0ull);
    {   /* 0080c57b CALL 0x80dcba */
        c->r[4] -= 4; wr32(c->r[4], 0x80c580u);
        CALL_FN(0080dcba);
    }
    s3_verify_return(c, 0x0080c580u);
    s3_instruction(c, 0x0080c580u, 3u, 0x8c683ull, 0x0ull);
    {   /* 0080c580 ADD ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080c583u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0080c573;  /* 0080c583 JMP 0x80c573 */
L_0080c585: ;
    s3_instruction(c, 0x0080c585u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0080c585 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0080c587u, 3u, 0x4e883ull, 0x0ull);
    {   /* 0080c587 SUB EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x0080c58au, 1u, 0x50ull, 0x0ull);
    {   /* 0080c58a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c58bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0080c58b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0080c590u, 5u, 0xffbf6c58e8ull, 0x0ull);
    {   /* 0080c590 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x80c595u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0080c595u);
    s3_instruction(c, 0x0080c595u, 3u, 0x2783ull, 0x0ull);
    {   /* 0080c595 AND dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080c598u, 1u, 0x5eull, 0x0ull);
    {   /* 0080c598 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0080c599u, 1u, 0x5bull, 0x0ull);
    {   /* 0080c599 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_0080c59a: ;
    s3_instruction(c, 0x0080c59au, 1u, 0x5full, 0x0ull);
    {   /* 0080c59a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0080c59bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0080c59b RET */
}
void fn_0080ca18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0080ca18u, 1u, 0x56ull, 0x0ull);
    {   /* 0080ca18 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080ca19u, 1u, 0x57ull, 0x0ull);
    {   /* 0080ca19 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080ca1au, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0080ca1a MOV EDI,ECX */
    s3_instruction(c, 0x0080ca1cu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0080ca1c LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0080ca1fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0080ca1f MOV ECX,ESI */
    s3_instruction(c, 0x0080ca21u, 5u, 0xffbf6740e8ull, 0x0ull);
    {   /* 0080ca21 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x80ca26u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0080ca26u);
    s3_instruction(c, 0x0080ca26u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0080ca26 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0080ca29u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0080ca29 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0080ca2du, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0080ca2d MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0080ca2fu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0080ca2f MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0080ca32u, 3u, 0x44effull, 0x0ull);
    {   /* 0080ca32 DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080ca35u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0080ca3a; }  /* 0080ca35 JNE 0x80ca3a */
    s3_instruction(c, 0x0080ca37u, 3u, 0x2683ull, 0x0ull);
    {   /* 0080ca37 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0080ca3a: ;
    s3_instruction(c, 0x0080ca3au, 1u, 0x5full, 0x0ull);
    {   /* 0080ca3a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0080ca3bu, 1u, 0x5eull, 0x0ull);
    {   /* 0080ca3b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0080ca3cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0080ca3c RET 0x4 */
}
void fn_0080ca3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0080ca3fu, 1u, 0x56ull, 0x0ull);
    {   /* 0080ca3f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080ca40u, 1u, 0x57ull, 0x0ull);
    {   /* 0080ca40 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080ca41u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0080ca41 MOV EDI,ECX */
    s3_instruction(c, 0x0080ca43u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0080ca43 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0080ca46u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0080ca46 MOV ECX,ESI */
    s3_instruction(c, 0x0080ca48u, 5u, 0xffbf6719e8ull, 0x0ull);
    {   /* 0080ca48 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x80ca4du);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0080ca4du);
    s3_instruction(c, 0x0080ca4du, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0080ca4d MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0080ca50u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0080ca50 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0080ca54u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0080ca54 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0080ca56u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0080ca56 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0080ca59u, 3u, 0x44effull, 0x0ull);
    {   /* 0080ca59 DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080ca5cu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0080ca61; }  /* 0080ca5c JNE 0x80ca61 */
    s3_instruction(c, 0x0080ca5eu, 3u, 0x2683ull, 0x0ull);
    {   /* 0080ca5e AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0080ca61: ;
    s3_instruction(c, 0x0080ca61u, 1u, 0x5full, 0x0ull);
    {   /* 0080ca61 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0080ca62u, 1u, 0x5eull, 0x0ull);
    {   /* 0080ca62 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0080ca63u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0080ca63 RET 0x4 */
}
void fn_0080dcba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0080dcbau, 1u, 0x56ull, 0x0ull);
    {   /* 0080dcba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080dcbbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0080dcbb MOV ESI,ECX */
    s3_instruction(c, 0x0080dcbdu, 4u, 0x47e83ull, 0x0ull);
    {   /* 0080dcbd CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0080dcc1u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080dcce; }  /* 0080dcc1 JE 0x80dcce */
    s3_instruction(c, 0x0080dcc3u, 2u, 0x6aull, 0x0ull);
    {   /* 0080dcc3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080dcc5u, 5u, 0xffffe868e8ull, 0x0ull);
    {   /* 0080dcc5 CALL 0x80c532 */
        c->r[4] -= 4; wr32(c->r[4], 0x80dccau);
        recomp_call(c, 0x80c532u);
    }
    s3_verify_return(c, 0x0080dccau);
    s3_instruction(c, 0x0080dccau, 4u, 0x46683ull, 0x0ull);
    {   /* 0080dcca AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0080dcce: ;
    s3_instruction(c, 0x0080dcceu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0080dcce TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080dcd3u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080dce0; }  /* 0080dcd3 JE 0x80dce0 */
    s3_instruction(c, 0x0080dcd5u, 1u, 0x56ull, 0x0ull);
    {   /* 0080dcd5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080dcd6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0080dcd6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0080dcdbu, 5u, 0xffbf550de8ull, 0x0ull);
    {   /* 0080dcdb CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x80dce0u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0080dce0u);
L_0080dce0: ;
    s3_instruction(c, 0x0080dce0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0080dce0 MOV EAX,ESI */
    s3_instruction(c, 0x0080dce2u, 1u, 0x5eull, 0x0ull);
    {   /* 0080dce2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0080dce3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0080dce3 RET 0x4 */
}
void fn_0080dce6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0080dce6u, 1u, 0x56ull, 0x0ull);
    {   /* 0080dce6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080dce7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0080dce7 MOV ESI,ECX */
    s3_instruction(c, 0x0080dce9u, 5u, 0x5ae8ull, 0x0ull);
    {   /* 0080dce9 CALL 0x80dd48 */
        c->r[4] -= 4; wr32(c->r[4], 0x80dceeu);
        CALL_FN(0080dd48);
    }
    s3_verify_return(c, 0x0080dceeu);
    s3_instruction(c, 0x0080dceeu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0080dcee TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080dcf3u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080dd01; }  /* 0080dcf3 JE 0x80dd01 */
    s3_instruction(c, 0x0080dcf5u, 6u, 0xbf66e00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66e0u);  /* 0080dcf5 MOV ECX,dword ptr [0xbf66e0] */
    s3_instruction(c, 0x0080dcfbu, 1u, 0x56ull, 0x0ull);
    {   /* 0080dcfb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080dcfcu, 5u, 0xffffed17e8ull, 0x0ull);
    {   /* 0080dcfc CALL 0x80ca18 */
        c->r[4] -= 4; wr32(c->r[4], 0x80dd01u);
        CALL_FN(0080ca18);
    }
    s3_verify_return(c, 0x0080dd01u);
L_0080dd01: ;
    s3_instruction(c, 0x0080dd01u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0080dd01 MOV EAX,ESI */
    s3_instruction(c, 0x0080dd03u, 1u, 0x5eull, 0x0ull);
    {   /* 0080dd03 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0080dd04u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0080dd04 RET 0x4 */
}
void fn_0080dd07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0080dd07u, 1u, 0x56ull, 0x0ull);
    {   /* 0080dd07 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080dd08u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0080dd08 MOV ESI,ECX */
    s3_instruction(c, 0x0080dd0au, 5u, 0x40e8ull, 0x0ull);
    {   /* 0080dd0a CALL 0x80dd4f */
        c->r[4] -= 4; wr32(c->r[4], 0x80dd0fu);
        CALL_FN(0080dd4f);
    }
    s3_verify_return(c, 0x0080dd0fu);
    s3_instruction(c, 0x0080dd0fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0080dd0f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080dd14u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080dd22; }  /* 0080dd14 JE 0x80dd22 */
    s3_instruction(c, 0x0080dd16u, 6u, 0xbf66dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66dcu);  /* 0080dd16 MOV ECX,dword ptr [0xbf66dc] */
    s3_instruction(c, 0x0080dd1cu, 1u, 0x56ull, 0x0ull);
    {   /* 0080dd1c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080dd1du, 5u, 0xffffed1de8ull, 0x0ull);
    {   /* 0080dd1d CALL 0x80ca3f */
        c->r[4] -= 4; wr32(c->r[4], 0x80dd22u);
        CALL_FN(0080ca3f);
    }
    s3_verify_return(c, 0x0080dd22u);
L_0080dd22: ;
    s3_instruction(c, 0x0080dd22u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0080dd22 MOV EAX,ESI */
    s3_instruction(c, 0x0080dd24u, 1u, 0x5eull, 0x0ull);
    {   /* 0080dd24 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0080dd25u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0080dd25 RET 0x4 */
}
void fn_0080dd28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0080dd28u, 1u, 0x56ull, 0x0ull);
    {   /* 0080dd28 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080dd29u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0080dd29 MOV ESI,ECX */
    s3_instruction(c, 0x0080dd2bu, 5u, 0x66e8ull, 0x0ull);
    {   /* 0080dd2b CALL 0x80dd96 */
        c->r[4] -= 4; wr32(c->r[4], 0x80dd30u);
        CALL_FN(0080dd96);
    }
    s3_verify_return(c, 0x0080dd30u);
    s3_instruction(c, 0x0080dd30u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0080dd30 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080dd35u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080dd42; }  /* 0080dd35 JE 0x80dd42 */
    s3_instruction(c, 0x0080dd37u, 1u, 0x56ull, 0x0ull);
    {   /* 0080dd37 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080dd38u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0080dd38 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0080dd3du, 5u, 0xffbf54abe8ull, 0x0ull);
    {   /* 0080dd3d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x80dd42u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0080dd42u);
L_0080dd42: ;
    s3_instruction(c, 0x0080dd42u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0080dd42 MOV EAX,ESI */
    s3_instruction(c, 0x0080dd44u, 1u, 0x5eull, 0x0ull);
    {   /* 0080dd44 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0080dd45u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0080dd45 RET 0x4 */
}
void fn_0080dd48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0080dd48u, 6u, 0xb38dac01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb38dacu));  /* 0080dd48 MOV dword ptr [ECX],0xb38dac */
    s3_instruction(c, 0x0080dd4eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0080dd4e RET */
}
void fn_0080dd4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0080dd4fu, 5u, 0xac0ba4b8ull, 0x0ull);
    c->r[0] = 0xac0ba4u;  /* 0080dd4f MOV EAX,0xac0ba4 */
    s3_instruction(c, 0x0080dd54u, 5u, 0x252e3fe8ull, 0x0ull);
    {   /* 0080dd54 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x80dd59u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0080dd59u);
    s3_instruction(c, 0x0080dd59u, 1u, 0x51ull, 0x0ull);
    {   /* 0080dd59 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080dd5au, 1u, 0x56ull, 0x0ull);
    {   /* 0080dd5a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080dd5bu, 1u, 0x57ull, 0x0ull);
    {   /* 0080dd5b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080dd5cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0080dd5c MOV EDI,ECX */
    s3_instruction(c, 0x0080dd5eu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0080dd5e MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0080dd61u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0080dd61 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080dd65u, 4u, 0x107f83ull, 0x0ull);
    {   /* 0080dd65 CMP dword ptr [EDI + 0x10],0x0 */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x0080dd69u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0080dd69 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0080dd6cu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080dd7b; }  /* 0080dd6c JE 0x80dd7b */
    s3_instruction(c, 0x0080dd6eu, 2u, 0x6aull, 0x0ull);
    {   /* 0080dd6e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080dd70u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0080dd70 MOV ECX,ESI */
    s3_instruction(c, 0x0080dd72u, 5u, 0xffffe7bbe8ull, 0x0ull);
    {   /* 0080dd72 CALL 0x80c532 */
        c->r[4] -= 4; wr32(c->r[4], 0x80dd77u);
        recomp_call(c, 0x80c532u);
    }
    s3_verify_return(c, 0x0080dd77u);
    s3_instruction(c, 0x0080dd77u, 4u, 0x46683ull, 0x0ull);
    {   /* 0080dd77 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0080dd7b: ;
    s3_instruction(c, 0x0080dd7bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0080dd7b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0080dd7eu, 6u, 0xb38db407c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xb38db4u));  /* 0080dd7e MOV dword ptr [EDI],0xb38db4 */
    s3_instruction(c, 0x0080dd84u, 1u, 0x5full, 0x0ull);
    {   /* 0080dd84 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0080dd85u, 1u, 0x5eull, 0x0ull);
    {   /* 0080dd85 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0080dd86u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0080dd86 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0080dd8du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0080dd8d LEAVE */
    s3_instruction(c, 0x0080dd8eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0080dd8e RET */
}
void fn_0080dd96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0080dd96u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0080dd96 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0080dd9cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0080dd9c RET */
}
