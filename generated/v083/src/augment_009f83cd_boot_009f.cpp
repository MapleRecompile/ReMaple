#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009f51d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f51d6u, 1u, 0x56ull, 0x0ull);
    {   /* 009f51d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f51d7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009f51d7 MOV ESI,ECX */
    s3_instruction(c, 0x009f51d9u, 5u, 0x18e8ull, 0x0ull);
    {   /* 009f51d9 CALL 0x9f51f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f51deu);
        recomp_call(c, 0x9f51f6u);
    }
    s3_verify_return(c, 0x009f51deu);
    s3_instruction(c, 0x009f51deu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009f51de TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f51e3u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009f51f0; }  /* 009f51e3 JE 0x9f51f0 */
    s3_instruction(c, 0x009f51e5u, 1u, 0x56ull, 0x0ull);
    {   /* 009f51e5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f51e6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009f51e6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009f51ebu, 5u, 0xffa0dffde8ull, 0x0ull);
    {   /* 009f51eb CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9f51f0u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009f51f0u);
L_009f51f0: ;
    s3_instruction(c, 0x009f51f0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009f51f0 MOV EAX,ESI */
    s3_instruction(c, 0x009f51f2u, 1u, 0x5eull, 0x0ull);
    {   /* 009f51f2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009f51f3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009f51f3 RET 0x4 */
}
void fn_009f9c97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f9c97u, 1u, 0x56ull, 0x0ull);
    {   /* 009f9c97 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f9c98u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009f9c98 MOV ESI,ECX */
    s3_instruction(c, 0x009f9c9au, 5u, 0x18e8ull, 0x0ull);
    {   /* 009f9c9a CALL 0x9f9cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f9c9fu);
        CALL_FN(009f9cb7);
    }
    s3_verify_return(c, 0x009f9c9fu);
    s3_instruction(c, 0x009f9c9fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009f9c9f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f9ca4u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009f9cb1; }  /* 009f9ca4 JE 0x9f9cb1 */
    s3_instruction(c, 0x009f9ca6u, 1u, 0x56ull, 0x0ull);
    {   /* 009f9ca6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f9ca7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009f9ca7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009f9cacu, 5u, 0xffa0953ce8ull, 0x0ull);
    {   /* 009f9cac CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9f9cb1u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009f9cb1u);
L_009f9cb1: ;
    s3_instruction(c, 0x009f9cb1u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009f9cb1 MOV EAX,ESI */
    s3_instruction(c, 0x009f9cb3u, 1u, 0x5eull, 0x0ull);
    {   /* 009f9cb3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009f9cb4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009f9cb4 RET 0x4 */
}
void fn_009f9cb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f9cb7u, 5u, 0xae8698b8ull, 0x0ull);
    c->r[0] = 0xae8698u;  /* 009f9cb7 MOV EAX,0xae8698 */
    s3_instruction(c, 0x009f9cbcu, 5u, 0x66ed7e8ull, 0x0ull);
    {   /* 009f9cbc CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f9cc1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009f9cc1u);
    s3_instruction(c, 0x009f9cc1u, 1u, 0x51ull, 0x0ull);
    {   /* 009f9cc1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f9cc2u, 1u, 0x56ull, 0x0ull);
    {   /* 009f9cc2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f9cc3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009f9cc3 MOV ESI,ECX */
    s3_instruction(c, 0x009f9cc5u, 1u, 0x57ull, 0x0ull);
    {   /* 009f9cc5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f9cc6u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 009f9cc6 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x009f9cc9u, 6u, 0xb3f56406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f564u));  /* 009f9cc9 MOV dword ptr [ESI],0xb3f564 */
    s3_instruction(c, 0x009f9ccfu, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 009f9ccf LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x009f9cd5u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 009f9cd5 MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009f9cdcu, 5u, 0xffa2480ae8ull, 0x0ull);
    {   /* 009f9cdc CALL 0x41e4eb */
        c->r[4] -= 4; wr32(c->r[4], 0x9f9ce1u);
        recomp_call(c, 0x41e4ebu);
    }
    s3_verify_return(c, 0x009f9ce1u);
    s3_instruction(c, 0x009f9ce1u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 009f9ce1 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x009f9ce7u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009f9ce7 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009f9cebu, 6u, 0xb3f56801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f568u));  /* 009f9ceb MOV dword ptr [ECX],0xb3f568 */
    s3_instruction(c, 0x009f9cf1u, 5u, 0x120ee8ull, 0x0ull);
    {   /* 009f9cf1 CALL 0x9faf04 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f9cf6u);
        CALL_FN(009faf04);
    }
    s3_verify_return(c, 0x009f9cf6u);
    s3_instruction(c, 0x009f9cf6u, 3u, 0x704e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x70u);  /* 009f9cf6 LEA ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x009f9cf9u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009f9cf9 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009f9cfdu, 6u, 0xafd9fc01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafd9fcu));  /* 009f9cfd MOV dword ptr [ECX],0xafd9fc */
    s3_instruction(c, 0x009f9d03u, 5u, 0xffd2f951e8ull, 0x0ull);
    {   /* 009f9d03 CALL 0x729659 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f9d08u);
        recomp_call(c, 0x729659u);
    }
    s3_verify_return(c, 0x009f9d08u);
    s3_instruction(c, 0x009f9d08u, 3u, 0x584e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x58u);  /* 009f9d08 LEA ECX,dword ptr [ESI + 0x58] */
    s3_instruction(c, 0x009f9d0bu, 5u, 0xb3f56cbfull, 0x0ull);
    c->r[7] = 0xb3f56cu;  /* 009f9d0b MOV EDI,0xb3f56c */
    s3_instruction(c, 0x009f9d10u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009f9d10 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009f9d14u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 009f9d14 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x009f9d16u, 5u, 0x1198e8ull, 0x0ull);
    {   /* 009f9d16 CALL 0x9faeb3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f9d1bu);
        CALL_FN(009faeb3);
    }
    s3_verify_return(c, 0x009f9d1bu);
    s3_instruction(c, 0x009f9d1bu, 3u, 0x404e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x40u);  /* 009f9d1b LEA ECX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x009f9d1eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009f9d1e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009f9d22u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 009f9d22 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x009f9d24u, 5u, 0x118ae8ull, 0x0ull);
    {   /* 009f9d24 CALL 0x9faeb3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f9d29u);
        CALL_FN(009faeb3);
    }
    s3_verify_return(c, 0x009f9d29u);
    s3_instruction(c, 0x009f9d29u, 3u, 0x284e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x28u);  /* 009f9d29 LEA ECX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x009f9d2cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009f9d2c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009f9d30u, 6u, 0xb3f57001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f570u));  /* 009f9d30 MOV dword ptr [ECX],0xb3f570 */
    s3_instruction(c, 0x009f9d36u, 5u, 0x1127e8ull, 0x0ull);
    {   /* 009f9d36 CALL 0x9fae62 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f9d3bu);
        CALL_FN(009fae62);
    }
    s3_verify_return(c, 0x009f9d3bu);
    s3_instruction(c, 0x009f9d3bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009f9d3b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f9d3fu, 5u, 0x867c1b68ull, 0x0ull);
    {   /* 009f9d3f PUSH 0x867c1b */
        uint32_t v_ = 0x867c1bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f9d44u, 2u, 0x96aull, 0x0ull);
    {   /* 009f9d44 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f9d46u, 2u, 0x46aull, 0x0ull);
    {   /* 009f9d46 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f9d48u, 3u, 0x4c683ull, 0x0ull);
    {   /* 009f9d48 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x009f9d4bu, 1u, 0x56ull, 0x0ull);
    {   /* 009f9d4b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f9d4cu, 5u, 0x67347e8ull, 0x0ull);
    {   /* 009f9d4c CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f9d51u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x009f9d51u);
    s3_instruction(c, 0x009f9d51u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009f9d51 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009f9d54u, 7u, 0xbed6102583ull, 0x0ull);
    {   /* 009f9d54 AND dword ptr [0xbed610],0x0 */
        uint32_t ad_ = 0xbed610u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f9d5bu, 1u, 0x5full, 0x0ull);
    {   /* 009f9d5b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009f9d5cu, 1u, 0x5eull, 0x0ull);
    {   /* 009f9d5c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009f9d5du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009f9d5d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009f9d64u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009f9d64 LEAVE */
    s3_instruction(c, 0x009f9d65u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009f9d65 RET */
}
void fn_009fae62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009fae62u, 1u, 0x56ull, 0x0ull);
    {   /* 009fae62 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fae63u, 1u, 0x57ull, 0x0ull);
    {   /* 009fae63 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fae64u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009fae64 MOV EDI,ECX */
    s3_instruction(c, 0x009fae66u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 009fae66 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x009fae69u, 2u, 0xf685ull, 0x0ull);
    {   /* 009fae69 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fae6bu, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009faeb0; }  /* 009fae6b JE 0x9faeb0 */
    s3_instruction(c, 0x009fae6du, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 009fae6d MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x009fae70u, 1u, 0x55ull, 0x0ull);
    {   /* 009fae70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fae71u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 009fae71 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x009fae74u, 2u, 0xf53bull, 0x0ull);
    {   /* 009fae74 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fae76u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009fae9a; }  /* 009fae76 JAE 0x9fae9a */
    s3_instruction(c, 0x009fae78u, 1u, 0x53ull, 0x0ull);
    {   /* 009fae78 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009fae79: ;
    s3_instruction(c, 0x009fae79u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009fae79 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009fae7bu, 3u, 0x4c683ull, 0x0ull);
    {   /* 009fae7b ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x009fae7eu, 2u, 0xc985ull, 0x0ull);
    {   /* 009fae7e TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fae80u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fae95; }  /* 009fae80 JE 0x9fae95 */
L_009fae82: ;
    s3_instruction(c, 0x009fae82u, 2u, 0xc985ull, 0x0ull);
    {   /* 009fae82 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fae84u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 009fae84 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x009fae87u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fae8f; }  /* 009fae87 JE 0x9fae8f */
    s3_instruction(c, 0x009fae89u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009fae89 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009fae8bu, 2u, 0x16aull, 0x0ull);
    {   /* 009fae8b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fae8du, 2u, 0x10ffull, 0x0ull);
    {   /* 009fae8d CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x9fae8fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009fae8fu);
L_009fae8f: ;
    s3_instruction(c, 0x009fae8fu, 2u, 0xdb85ull, 0x0ull);
    {   /* 009fae8f TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fae91u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009fae91 MOV ECX,EBX */
    s3_instruction(c, 0x009fae93u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009fae82; }  /* 009fae93 JNE 0x9fae82 */
L_009fae95: ;
    s3_instruction(c, 0x009fae95u, 2u, 0xf53bull, 0x0ull);
    {   /* 009fae95 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fae97u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_009fae79; }  /* 009fae97 JB 0x9fae79 */
    s3_instruction(c, 0x009fae99u, 1u, 0x5bull, 0x0ull);
    {   /* 009fae99 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_009fae9a: ;
    s3_instruction(c, 0x009fae9au, 3u, 0x477ffull, 0x0ull);
    {   /* 009fae9a PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fae9du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009fae9d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009faea2u, 5u, 0xffa08346e8ull, 0x0ull);
    {   /* 009faea2 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9faea7u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009faea7u);
    s3_instruction(c, 0x009faea7u, 4u, 0x46783ull, 0x0ull);
    {   /* 009faea7 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faeabu, 4u, 0xc6783ull, 0x0ull);
    {   /* 009faeab AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faeafu, 1u, 0x5dull, 0x0ull);
    {   /* 009faeaf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_009faeb0: ;
    s3_instruction(c, 0x009faeb0u, 1u, 0x5full, 0x0ull);
    {   /* 009faeb0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009faeb1u, 1u, 0x5eull, 0x0ull);
    {   /* 009faeb1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009faeb2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009faeb2 RET */
}
void fn_009faeb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009faeb3u, 1u, 0x56ull, 0x0ull);
    {   /* 009faeb3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009faeb4u, 1u, 0x57ull, 0x0ull);
    {   /* 009faeb4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009faeb5u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009faeb5 MOV EDI,ECX */
    s3_instruction(c, 0x009faeb7u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 009faeb7 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x009faebau, 2u, 0xf685ull, 0x0ull);
    {   /* 009faeba TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faebcu, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009faf01; }  /* 009faebc JE 0x9faf01 */
    s3_instruction(c, 0x009faebeu, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 009faebe MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x009faec1u, 1u, 0x55ull, 0x0ull);
    {   /* 009faec1 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009faec2u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 009faec2 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x009faec5u, 2u, 0xf53bull, 0x0ull);
    {   /* 009faec5 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faec7u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009faeeb; }  /* 009faec7 JAE 0x9faeeb */
    s3_instruction(c, 0x009faec9u, 1u, 0x53ull, 0x0ull);
    {   /* 009faec9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009faeca: ;
    s3_instruction(c, 0x009faecau, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009faeca MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009faeccu, 3u, 0x4c683ull, 0x0ull);
    {   /* 009faecc ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x009faecfu, 2u, 0xc985ull, 0x0ull);
    {   /* 009faecf TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faed1u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009faee6; }  /* 009faed1 JE 0x9faee6 */
L_009faed3: ;
    s3_instruction(c, 0x009faed3u, 2u, 0xc985ull, 0x0ull);
    {   /* 009faed3 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faed5u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 009faed5 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x009faed8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009faee0; }  /* 009faed8 JE 0x9faee0 */
    s3_instruction(c, 0x009faedau, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009faeda MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009faedcu, 2u, 0x16aull, 0x0ull);
    {   /* 009faedc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009faedeu, 2u, 0x10ffull, 0x0ull);
    {   /* 009faede CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x9faee0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009faee0u);
L_009faee0: ;
    s3_instruction(c, 0x009faee0u, 2u, 0xdb85ull, 0x0ull);
    {   /* 009faee0 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faee2u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009faee2 MOV ECX,EBX */
    s3_instruction(c, 0x009faee4u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009faed3; }  /* 009faee4 JNE 0x9faed3 */
L_009faee6: ;
    s3_instruction(c, 0x009faee6u, 2u, 0xf53bull, 0x0ull);
    {   /* 009faee6 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faee8u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_009faeca; }  /* 009faee8 JB 0x9faeca */
    s3_instruction(c, 0x009faeeau, 1u, 0x5bull, 0x0ull);
    {   /* 009faeea POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_009faeeb: ;
    s3_instruction(c, 0x009faeebu, 3u, 0x477ffull, 0x0ull);
    {   /* 009faeeb PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009faeeeu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009faeee MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009faef3u, 5u, 0xffa082f5e8ull, 0x0ull);
    {   /* 009faef3 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9faef8u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009faef8u);
    s3_instruction(c, 0x009faef8u, 4u, 0x46783ull, 0x0ull);
    {   /* 009faef8 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faefcu, 4u, 0xc6783ull, 0x0ull);
    {   /* 009faefc AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faf00u, 1u, 0x5dull, 0x0ull);
    {   /* 009faf00 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_009faf01: ;
    s3_instruction(c, 0x009faf01u, 1u, 0x5full, 0x0ull);
    {   /* 009faf01 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009faf02u, 1u, 0x5eull, 0x0ull);
    {   /* 009faf02 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009faf03u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009faf03 RET */
}
void fn_009faf04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009faf04u, 1u, 0x56ull, 0x0ull);
    {   /* 009faf04 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009faf05u, 1u, 0x57ull, 0x0ull);
    {   /* 009faf05 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009faf06u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009faf06 MOV EDI,ECX */
    s3_instruction(c, 0x009faf08u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 009faf08 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x009faf0bu, 2u, 0xf685ull, 0x0ull);
    {   /* 009faf0b TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faf0du, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009faf52; }  /* 009faf0d JE 0x9faf52 */
    s3_instruction(c, 0x009faf0fu, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 009faf0f MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x009faf12u, 1u, 0x55ull, 0x0ull);
    {   /* 009faf12 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009faf13u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 009faf13 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x009faf16u, 2u, 0xf53bull, 0x0ull);
    {   /* 009faf16 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faf18u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009faf3c; }  /* 009faf18 JAE 0x9faf3c */
    s3_instruction(c, 0x009faf1au, 1u, 0x53ull, 0x0ull);
    {   /* 009faf1a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009faf1b: ;
    s3_instruction(c, 0x009faf1bu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009faf1b MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009faf1du, 3u, 0x4c683ull, 0x0ull);
    {   /* 009faf1d ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x009faf20u, 2u, 0xc985ull, 0x0ull);
    {   /* 009faf20 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faf22u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009faf37; }  /* 009faf22 JE 0x9faf37 */
L_009faf24: ;
    s3_instruction(c, 0x009faf24u, 2u, 0xc985ull, 0x0ull);
    {   /* 009faf24 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faf26u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 009faf26 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x009faf29u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009faf31; }  /* 009faf29 JE 0x9faf31 */
    s3_instruction(c, 0x009faf2bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009faf2b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009faf2du, 2u, 0x16aull, 0x0ull);
    {   /* 009faf2d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009faf2fu, 2u, 0x10ffull, 0x0ull);
    {   /* 009faf2f CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x9faf31u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009faf31u);
L_009faf31: ;
    s3_instruction(c, 0x009faf31u, 2u, 0xdb85ull, 0x0ull);
    {   /* 009faf31 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faf33u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009faf33 MOV ECX,EBX */
    s3_instruction(c, 0x009faf35u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009faf24; }  /* 009faf35 JNE 0x9faf24 */
L_009faf37: ;
    s3_instruction(c, 0x009faf37u, 2u, 0xf53bull, 0x0ull);
    {   /* 009faf37 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faf39u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_009faf1b; }  /* 009faf39 JB 0x9faf1b */
    s3_instruction(c, 0x009faf3bu, 1u, 0x5bull, 0x0ull);
    {   /* 009faf3b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_009faf3c: ;
    s3_instruction(c, 0x009faf3cu, 3u, 0x477ffull, 0x0ull);
    {   /* 009faf3c PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009faf3fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009faf3f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009faf44u, 5u, 0xffa082a4e8ull, 0x0ull);
    {   /* 009faf44 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9faf49u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009faf49u);
    s3_instruction(c, 0x009faf49u, 4u, 0x46783ull, 0x0ull);
    {   /* 009faf49 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faf4du, 4u, 0xc6783ull, 0x0ull);
    {   /* 009faf4d AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009faf51u, 1u, 0x5dull, 0x0ull);
    {   /* 009faf51 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_009faf52: ;
    s3_instruction(c, 0x009faf52u, 1u, 0x5full, 0x0ull);
    {   /* 009faf52 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009faf53u, 1u, 0x5eull, 0x0ull);
    {   /* 009faf53 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009faf54u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009faf54 RET */
}
