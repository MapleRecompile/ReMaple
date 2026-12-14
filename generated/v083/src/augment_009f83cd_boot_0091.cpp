#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0091b96e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0091b96eu, 1u, 0x56ull, 0x0ull);
    {   /* 0091b96e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091b96fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0091b96f MOV ESI,ECX */
    s3_instruction(c, 0x0091b971u, 5u, 0x18e8ull, 0x0ull);
    {   /* 0091b971 CALL 0x91b98e */
        c->r[4] -= 4; wr32(c->r[4], 0x91b976u);
        CALL_FN(0091b98e);
    }
    s3_verify_return(c, 0x0091b976u);
    s3_instruction(c, 0x0091b976u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0091b976 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091b97bu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091b988; }  /* 0091b97b JE 0x91b988 */
    s3_instruction(c, 0x0091b97du, 1u, 0x56ull, 0x0ull);
    {   /* 0091b97d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091b97eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0091b97e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0091b983u, 5u, 0xffae7865e8ull, 0x0ull);
    {   /* 0091b983 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x91b988u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0091b988u);
L_0091b988: ;
    s3_instruction(c, 0x0091b988u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0091b988 MOV EAX,ESI */
    s3_instruction(c, 0x0091b98au, 1u, 0x5eull, 0x0ull);
    {   /* 0091b98a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0091b98bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0091b98b RET 0x4 */
}
void fn_0091b98e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0091b98eu, 5u, 0xada0ceb8ull, 0x0ull);
    c->r[0] = 0xada0ceu;  /* 0091b98e MOV EAX,0xada0ce */
    s3_instruction(c, 0x0091b993u, 5u, 0x145200e8ull, 0x0ull);
    {   /* 0091b993 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x91b998u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0091b998u);
    s3_instruction(c, 0x0091b998u, 1u, 0x51ull, 0x0ull);
    {   /* 0091b998 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091b999u, 1u, 0x56ull, 0x0ull);
    {   /* 0091b999 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091b99au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0091b99a MOV ESI,ECX */
    s3_instruction(c, 0x0091b99cu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0091b99c MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0091b99fu, 6u, 0xb3c78806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3c788u));  /* 0091b99f MOV dword ptr [ESI],0xb3c788 */
    s3_instruction(c, 0x0091b9a5u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0091b9a5 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091b9a9u, 3u, 0x4c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4cu);  /* 0091b9a9 LEA ECX,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x0091b9acu, 5u, 0x5ad0e8ull, 0x0ull);
    {   /* 0091b9ac CALL 0x921481 */
        c->r[4] -= 4; wr32(c->r[4], 0x91b9b1u);
        recomp_call(c, 0x921481u);
    }
    s3_verify_return(c, 0x0091b9b1u);
    s3_instruction(c, 0x0091b9b1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0091b9b1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091b9b5u, 5u, 0x41456968ull, 0x0ull);
    {   /* 0091b9b5 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091b9bau, 2u, 0x116aull, 0x0ull);
    {   /* 0091b9ba PUSH 0x11 */
        uint32_t v_ = 0x11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091b9bcu, 2u, 0x46aull, 0x0ull);
    {   /* 0091b9bc PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091b9beu, 3u, 0x4c683ull, 0x0ull);
    {   /* 0091b9be ADD ESI,0x4 */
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
    s3_instruction(c, 0x0091b9c1u, 1u, 0x56ull, 0x0ull);
    {   /* 0091b9c1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091b9c2u, 5u, 0x1456d1e8ull, 0x0ull);
    {   /* 0091b9c2 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x91b9c7u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0091b9c7u);
    s3_instruction(c, 0x0091b9c7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0091b9c7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0091b9cau, 1u, 0x5eull, 0x0ull);
    {   /* 0091b9ca POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0091b9cbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0091b9cb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0091b9d2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0091b9d2 LEAVE */
    s3_instruction(c, 0x0091b9d3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0091b9d3 RET */
}
void fn_0091ba12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0091ba12u, 1u, 0x56ull, 0x0ull);
    {   /* 0091ba12 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091ba13u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0091ba13 MOV ESI,ECX */
    s3_instruction(c, 0x0091ba15u, 5u, 0x18e8ull, 0x0ull);
    {   /* 0091ba15 CALL 0x91ba32 */
        c->r[4] -= 4; wr32(c->r[4], 0x91ba1au);
        CALL_FN(0091ba32);
    }
    s3_verify_return(c, 0x0091ba1au);
    s3_instruction(c, 0x0091ba1au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0091ba1a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091ba1fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091ba2c; }  /* 0091ba1f JE 0x91ba2c */
    s3_instruction(c, 0x0091ba21u, 1u, 0x56ull, 0x0ull);
    {   /* 0091ba21 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091ba22u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0091ba22 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0091ba27u, 5u, 0xffae77c1e8ull, 0x0ull);
    {   /* 0091ba27 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x91ba2cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0091ba2cu);
L_0091ba2c: ;
    s3_instruction(c, 0x0091ba2cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0091ba2c MOV EAX,ESI */
    s3_instruction(c, 0x0091ba2eu, 1u, 0x5eull, 0x0ull);
    {   /* 0091ba2e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0091ba2fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0091ba2f RET 0x4 */
}
void fn_0091ba32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0091ba32u, 5u, 0xada11ab8ull, 0x0ull);
    c->r[0] = 0xada11au;  /* 0091ba32 MOV EAX,0xada11a */
    s3_instruction(c, 0x0091ba37u, 5u, 0x14515ce8ull, 0x0ull);
    {   /* 0091ba37 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x91ba3cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0091ba3cu);
    s3_instruction(c, 0x0091ba3cu, 1u, 0x51ull, 0x0ull);
    {   /* 0091ba3c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091ba3du, 1u, 0x56ull, 0x0ull);
    {   /* 0091ba3d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091ba3eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0091ba3e MOV ESI,ECX */
    s3_instruction(c, 0x0091ba40u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0091ba40 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0091ba43u, 6u, 0xb3c78c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3c78cu));  /* 0091ba43 MOV dword ptr [ESI],0xb3c78c */
    s3_instruction(c, 0x0091ba49u, 3u, 0x304e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x30u);  /* 0091ba49 LEA ECX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x0091ba4cu, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 0091ba4c MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0091ba53u, 5u, 0x5af4e8ull, 0x0ull);
    {   /* 0091ba53 CALL 0x92154c */
        c->r[4] -= 4; wr32(c->r[4], 0x91ba58u);
        recomp_call(c, 0x92154cu);
    }
    s3_verify_return(c, 0x0091ba58u);
    s3_instruction(c, 0x0091ba58u, 3u, 0x2c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2cu);  /* 0091ba58 LEA ECX,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x0091ba5bu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0091ba5b MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0091ba5fu, 5u, 0x5ae8e8ull, 0x0ull);
    {   /* 0091ba5f CALL 0x92154c */
        c->r[4] -= 4; wr32(c->r[4], 0x91ba64u);
        recomp_call(c, 0x92154cu);
    }
    s3_verify_return(c, 0x0091ba64u);
    s3_instruction(c, 0x0091ba64u, 3u, 0x284e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x28u);  /* 0091ba64 LEA ECX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x0091ba67u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0091ba67 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0091ba6bu, 5u, 0x5adce8ull, 0x0ull);
    {   /* 0091ba6b CALL 0x92154c */
        c->r[4] -= 4; wr32(c->r[4], 0x91ba70u);
        recomp_call(c, 0x92154cu);
    }
    s3_verify_return(c, 0x0091ba70u);
    s3_instruction(c, 0x0091ba70u, 3u, 0x20468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 0091ba70 MOV EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x0091ba73u, 2u, 0xc085ull, 0x0ull);
    {   /* 0091ba73 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091ba75u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0091ba75 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0091ba79u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091ba81; }  /* 0091ba79 JE 0x91ba81 */
    s3_instruction(c, 0x0091ba7bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0091ba7b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0091ba7du, 1u, 0x50ull, 0x0ull);
    {   /* 0091ba7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091ba7eu, 3u, 0x851ffull, 0x0ull);
    {   /* 0091ba7e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x91ba81u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091ba81u);
L_0091ba81: ;
    s3_instruction(c, 0x0091ba81u, 3u, 0x1c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 0091ba81 MOV EAX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x0091ba84u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0091ba84 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091ba88u, 2u, 0xc085ull, 0x0ull);
    {   /* 0091ba88 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091ba8au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091ba92; }  /* 0091ba8a JE 0x91ba92 */
    s3_instruction(c, 0x0091ba8cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0091ba8c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0091ba8eu, 1u, 0x50ull, 0x0ull);
    {   /* 0091ba8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091ba8fu, 3u, 0x851ffull, 0x0ull);
    {   /* 0091ba8f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x91ba92u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091ba92u);
L_0091ba92: ;
    s3_instruction(c, 0x0091ba92u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0091ba92 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091ba96u, 5u, 0x41456968ull, 0x0ull);
    {   /* 0091ba96 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091ba9bu, 2u, 0x66aull, 0x0ull);
    {   /* 0091ba9b PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091ba9du, 2u, 0x46aull, 0x0ull);
    {   /* 0091ba9d PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091ba9fu, 3u, 0x4c683ull, 0x0ull);
    {   /* 0091ba9f ADD ESI,0x4 */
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
    s3_instruction(c, 0x0091baa2u, 1u, 0x56ull, 0x0ull);
    {   /* 0091baa2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091baa3u, 5u, 0x1455f0e8ull, 0x0ull);
    {   /* 0091baa3 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x91baa8u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0091baa8u);
    s3_instruction(c, 0x0091baa8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0091baa8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0091baabu, 1u, 0x5eull, 0x0ull);
    {   /* 0091baab POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0091baacu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0091baac MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0091bab3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0091bab3 LEAVE */
    s3_instruction(c, 0x0091bab4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0091bab4 RET */
}
void fn_0091bb75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0091bb75u, 1u, 0x56ull, 0x0ull);
    {   /* 0091bb75 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bb76u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0091bb76 MOV ESI,ECX */
    s3_instruction(c, 0x0091bb78u, 5u, 0x18e8ull, 0x0ull);
    {   /* 0091bb78 CALL 0x91bb95 */
        c->r[4] -= 4; wr32(c->r[4], 0x91bb7du);
        CALL_FN(0091bb95);
    }
    s3_verify_return(c, 0x0091bb7du);
    s3_instruction(c, 0x0091bb7du, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0091bb7d TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091bb82u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091bb8f; }  /* 0091bb82 JE 0x91bb8f */
    s3_instruction(c, 0x0091bb84u, 1u, 0x56ull, 0x0ull);
    {   /* 0091bb84 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bb85u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0091bb85 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0091bb8au, 5u, 0xffae765ee8ull, 0x0ull);
    {   /* 0091bb8a CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x91bb8fu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0091bb8fu);
L_0091bb8f: ;
    s3_instruction(c, 0x0091bb8fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0091bb8f MOV EAX,ESI */
    s3_instruction(c, 0x0091bb91u, 1u, 0x5eull, 0x0ull);
    {   /* 0091bb91 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0091bb92u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0091bb92 RET 0x4 */
}
void fn_0091bb95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0091bb95u, 5u, 0xada20ab8ull, 0x0ull);
    c->r[0] = 0xada20au;  /* 0091bb95 MOV EAX,0xada20a */
    s3_instruction(c, 0x0091bb9au, 5u, 0x144ff9e8ull, 0x0ull);
    {   /* 0091bb9a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x91bb9fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0091bb9fu);
    s3_instruction(c, 0x0091bb9fu, 1u, 0x51ull, 0x0ull);
    {   /* 0091bb9f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bba0u, 1u, 0x56ull, 0x0ull);
    {   /* 0091bba0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bba1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0091bba1 MOV ESI,ECX */
    s3_instruction(c, 0x0091bba3u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0091bba3 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0091bba6u, 6u, 0xb3c79006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3c790u));  /* 0091bba6 MOV dword ptr [ESI],0xb3c790 */
    s3_instruction(c, 0x0091bbacu, 5u, 0x91bc4d68ull, 0x0ull);
    {   /* 0091bbac PUSH 0x91bc4d */
        uint32_t v_ = 0x91bc4du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bbb1u, 2u, 0x26aull, 0x0ull);
    {   /* 0091bbb1 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bbb3u, 2u, 0x7c6aull, 0x0ull);
    {   /* 0091bbb3 PUSH 0x7c */
        uint32_t v_ = 0x7cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bbb5u, 3u, 0x64468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x64u);  /* 0091bbb5 LEA EAX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x0091bbb8u, 1u, 0x50ull, 0x0ull);
    {   /* 0091bbb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bbb9u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 0091bbb9 MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0091bbc0u, 5u, 0x1454d3e8ull, 0x0ull);
    {   /* 0091bbc0 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x91bbc5u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0091bbc5u);
    s3_instruction(c, 0x0091bbc5u, 3u, 0x5c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5cu));  /* 0091bbc5 MOV EAX,dword ptr [ESI + 0x5c] */
    s3_instruction(c, 0x0091bbc8u, 2u, 0xc085ull, 0x0ull);
    {   /* 0091bbc8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091bbcau, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0091bbca MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0091bbceu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091bbd6; }  /* 0091bbce JE 0x91bbd6 */
    s3_instruction(c, 0x0091bbd0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0091bbd0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0091bbd2u, 1u, 0x50ull, 0x0ull);
    {   /* 0091bbd2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bbd3u, 3u, 0x851ffull, 0x0ull);
    {   /* 0091bbd3 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x91bbd6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091bbd6u);
L_0091bbd6: ;
    s3_instruction(c, 0x0091bbd6u, 1u, 0x57ull, 0x0ull);
    {   /* 0091bbd6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bbd7u, 3u, 0x584e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x58u);  /* 0091bbd7 LEA ECX,dword ptr [ESI + 0x58] */
    s3_instruction(c, 0x0091bbdau, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0091bbda MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0091bbdeu, 5u, 0xffaea6fce8ull, 0x0ull);
    {   /* 0091bbde CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x91bbe3u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0091bbe3u);
    s3_instruction(c, 0x0091bbe3u, 5u, 0x4062dfbfull, 0x0ull);
    c->r[7] = 0x4062dfu;  /* 0091bbe3 MOV EDI,0x4062df */
    s3_instruction(c, 0x0091bbe8u, 1u, 0x57ull, 0x0ull);
    {   /* 0091bbe8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bbe9u, 2u, 0x56aull, 0x0ull);
    {   /* 0091bbe9 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bbebu, 2u, 0x46aull, 0x0ull);
    {   /* 0091bbeb PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bbedu, 3u, 0x44468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x44u);  /* 0091bbed LEA EAX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x0091bbf0u, 1u, 0x50ull, 0x0ull);
    {   /* 0091bbf0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bbf1u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0091bbf1 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0091bbf5u, 5u, 0x14549ee8ull, 0x0ull);
    {   /* 0091bbf5 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x91bbfau);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0091bbfau);
    s3_instruction(c, 0x0091bbfau, 1u, 0x57ull, 0x0ull);
    {   /* 0091bbfa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bbfbu, 2u, 0x56aull, 0x0ull);
    {   /* 0091bbfb PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bbfdu, 2u, 0x46aull, 0x0ull);
    {   /* 0091bbfd PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bbffu, 3u, 0x30468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x30u);  /* 0091bbff LEA EAX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x0091bc02u, 1u, 0x50ull, 0x0ull);
    {   /* 0091bc02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bc03u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0091bc03 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0091bc07u, 5u, 0x14548ce8ull, 0x0ull);
    {   /* 0091bc07 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x91bc0cu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0091bc0cu);
    s3_instruction(c, 0x0091bc0cu, 3u, 0x2c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2cu);  /* 0091bc0c LEA ECX,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x0091bc0fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0091bc0f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0091bc13u, 5u, 0xffaea6c7e8ull, 0x0ull);
    {   /* 0091bc13 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x91bc18u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0091bc18u);
    s3_instruction(c, 0x0091bc18u, 3u, 0x24468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x24u));  /* 0091bc18 MOV EAX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x0091bc1bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0091bc1b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091bc1fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0091bc1f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091bc21u, 1u, 0x5full, 0x0ull);
    {   /* 0091bc21 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0091bc22u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091bc2a; }  /* 0091bc22 JE 0x91bc2a */
    s3_instruction(c, 0x0091bc24u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0091bc24 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0091bc26u, 1u, 0x50ull, 0x0ull);
    {   /* 0091bc26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bc27u, 3u, 0x851ffull, 0x0ull);
    {   /* 0091bc27 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x91bc2au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091bc2au);
L_0091bc2a: ;
    s3_instruction(c, 0x0091bc2au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0091bc2a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091bc2eu, 5u, 0x41456968ull, 0x0ull);
    {   /* 0091bc2e PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bc33u, 2u, 0x86aull, 0x0ull);
    {   /* 0091bc33 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bc35u, 2u, 0x46aull, 0x0ull);
    {   /* 0091bc35 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bc37u, 3u, 0x4c683ull, 0x0ull);
    {   /* 0091bc37 ADD ESI,0x4 */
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
    s3_instruction(c, 0x0091bc3au, 1u, 0x56ull, 0x0ull);
    {   /* 0091bc3a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bc3bu, 5u, 0x145458e8ull, 0x0ull);
    {   /* 0091bc3b CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x91bc40u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0091bc40u);
    s3_instruction(c, 0x0091bc40u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0091bc40 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0091bc43u, 1u, 0x5eull, 0x0ull);
    {   /* 0091bc43 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0091bc44u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0091bc44 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0091bc4bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0091bc4b LEAVE */
    s3_instruction(c, 0x0091bc4cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0091bc4c RET */
}
void fn_0091bd1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0091bd1bu, 1u, 0x56ull, 0x0ull);
    {   /* 0091bd1b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bd1cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0091bd1c MOV ESI,ECX */
    s3_instruction(c, 0x0091bd1eu, 5u, 0x18e8ull, 0x0ull);
    {   /* 0091bd1e CALL 0x91bd3b */
        c->r[4] -= 4; wr32(c->r[4], 0x91bd23u);
        CALL_FN(0091bd3b);
    }
    s3_verify_return(c, 0x0091bd23u);
    s3_instruction(c, 0x0091bd23u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0091bd23 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091bd28u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091bd35; }  /* 0091bd28 JE 0x91bd35 */
    s3_instruction(c, 0x0091bd2au, 1u, 0x56ull, 0x0ull);
    {   /* 0091bd2a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bd2bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0091bd2b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0091bd30u, 5u, 0xffae74b8e8ull, 0x0ull);
    {   /* 0091bd30 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x91bd35u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0091bd35u);
L_0091bd35: ;
    s3_instruction(c, 0x0091bd35u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0091bd35 MOV EAX,ESI */
    s3_instruction(c, 0x0091bd37u, 1u, 0x5eull, 0x0ull);
    {   /* 0091bd37 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0091bd38u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0091bd38 RET 0x4 */
}
void fn_0091bd3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0091bd3bu, 5u, 0xada2fab8ull, 0x0ull);
    c->r[0] = 0xada2fau;  /* 0091bd3b MOV EAX,0xada2fa */
    s3_instruction(c, 0x0091bd40u, 5u, 0x144e53e8ull, 0x0ull);
    {   /* 0091bd40 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x91bd45u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0091bd45u);
    s3_instruction(c, 0x0091bd45u, 1u, 0x51ull, 0x0ull);
    {   /* 0091bd45 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bd46u, 1u, 0x56ull, 0x0ull);
    {   /* 0091bd46 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bd47u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0091bd47 MOV ESI,ECX */
    s3_instruction(c, 0x0091bd49u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0091bd49 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0091bd4cu, 6u, 0xb3c79406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3c794u));  /* 0091bd4c MOV dword ptr [ESI],0xb3c794 */
    s3_instruction(c, 0x0091bd52u, 5u, 0x91bdf668ull, 0x0ull);
    {   /* 0091bd52 PUSH 0x91bdf6 */
        uint32_t v_ = 0x91bdf6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bd57u, 2u, 0x56aull, 0x0ull);
    {   /* 0091bd57 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bd59u, 5u, 0x8068ull, 0x0ull);
    {   /* 0091bd59 PUSH 0x80 */
        uint32_t v_ = 0x80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bd5eu, 3u, 0x60468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x60u);  /* 0091bd5e LEA EAX,dword ptr [ESI + 0x60] */
    s3_instruction(c, 0x0091bd61u, 1u, 0x50ull, 0x0ull);
    {   /* 0091bd61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bd62u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 0091bd62 MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0091bd69u, 5u, 0x14532ae8ull, 0x0ull);
    {   /* 0091bd69 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x91bd6eu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0091bd6eu);
    s3_instruction(c, 0x0091bd6eu, 3u, 0x58468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x58u));  /* 0091bd6e MOV EAX,dword ptr [ESI + 0x58] */
    s3_instruction(c, 0x0091bd71u, 2u, 0xc085ull, 0x0ull);
    {   /* 0091bd71 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091bd73u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0091bd73 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0091bd77u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091bd7f; }  /* 0091bd77 JE 0x91bd7f */
    s3_instruction(c, 0x0091bd79u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0091bd79 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0091bd7bu, 1u, 0x50ull, 0x0ull);
    {   /* 0091bd7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bd7cu, 3u, 0x851ffull, 0x0ull);
    {   /* 0091bd7c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x91bd7fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091bd7fu);
L_0091bd7f: ;
    s3_instruction(c, 0x0091bd7fu, 1u, 0x57ull, 0x0ull);
    {   /* 0091bd7f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bd80u, 3u, 0x544e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x54u);  /* 0091bd80 LEA ECX,dword ptr [ESI + 0x54] */
    s3_instruction(c, 0x0091bd83u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0091bd83 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0091bd87u, 5u, 0xffaea553e8ull, 0x0ull);
    {   /* 0091bd87 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x91bd8cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0091bd8cu);
    s3_instruction(c, 0x0091bd8cu, 5u, 0x4062dfbfull, 0x0ull);
    c->r[7] = 0x4062dfu;  /* 0091bd8c MOV EDI,0x4062df */
    s3_instruction(c, 0x0091bd91u, 1u, 0x57ull, 0x0ull);
    {   /* 0091bd91 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bd92u, 2u, 0x56aull, 0x0ull);
    {   /* 0091bd92 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bd94u, 2u, 0x46aull, 0x0ull);
    {   /* 0091bd94 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bd96u, 3u, 0x40468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x40u);  /* 0091bd96 LEA EAX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x0091bd99u, 1u, 0x50ull, 0x0ull);
    {   /* 0091bd99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bd9au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0091bd9a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0091bd9eu, 5u, 0x1452f5e8ull, 0x0ull);
    {   /* 0091bd9e CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x91bda3u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0091bda3u);
    s3_instruction(c, 0x0091bda3u, 1u, 0x57ull, 0x0ull);
    {   /* 0091bda3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bda4u, 2u, 0x56aull, 0x0ull);
    {   /* 0091bda4 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bda6u, 2u, 0x46aull, 0x0ull);
    {   /* 0091bda6 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bda8u, 3u, 0x2c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x2cu);  /* 0091bda8 LEA EAX,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x0091bdabu, 1u, 0x50ull, 0x0ull);
    {   /* 0091bdab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bdacu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0091bdac MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0091bdb0u, 5u, 0x1452e3e8ull, 0x0ull);
    {   /* 0091bdb0 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x91bdb5u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0091bdb5u);
    s3_instruction(c, 0x0091bdb5u, 3u, 0x284e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x28u);  /* 0091bdb5 LEA ECX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x0091bdb8u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0091bdb8 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0091bdbcu, 5u, 0xffaea51ee8ull, 0x0ull);
    {   /* 0091bdbc CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x91bdc1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0091bdc1u);
    s3_instruction(c, 0x0091bdc1u, 3u, 0x20468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 0091bdc1 MOV EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x0091bdc4u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0091bdc4 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091bdc8u, 2u, 0xc085ull, 0x0ull);
    {   /* 0091bdc8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091bdcau, 1u, 0x5full, 0x0ull);
    {   /* 0091bdca POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0091bdcbu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091bdd3; }  /* 0091bdcb JE 0x91bdd3 */
    s3_instruction(c, 0x0091bdcdu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0091bdcd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0091bdcfu, 1u, 0x50ull, 0x0ull);
    {   /* 0091bdcf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bdd0u, 3u, 0x851ffull, 0x0ull);
    {   /* 0091bdd0 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x91bdd3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091bdd3u);
L_0091bdd3: ;
    s3_instruction(c, 0x0091bdd3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0091bdd3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091bdd7u, 5u, 0x41456968ull, 0x0ull);
    {   /* 0091bdd7 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bddcu, 2u, 0x76aull, 0x0ull);
    {   /* 0091bddc PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bddeu, 2u, 0x46aull, 0x0ull);
    {   /* 0091bdde PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bde0u, 3u, 0x4c683ull, 0x0ull);
    {   /* 0091bde0 ADD ESI,0x4 */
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
    s3_instruction(c, 0x0091bde3u, 1u, 0x56ull, 0x0ull);
    {   /* 0091bde3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091bde4u, 5u, 0x1452afe8ull, 0x0ull);
    {   /* 0091bde4 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x91bde9u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0091bde9u);
    s3_instruction(c, 0x0091bde9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0091bde9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0091bdecu, 1u, 0x5eull, 0x0ull);
    {   /* 0091bdec POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0091bdedu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0091bded MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0091bdf4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0091bdf4 LEAVE */
    s3_instruction(c, 0x0091bdf5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0091bdf5 RET */
}
void fn_0091be2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0091be2fu, 1u, 0x56ull, 0x0ull);
    {   /* 0091be2f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091be30u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0091be30 MOV ESI,ECX */
    s3_instruction(c, 0x0091be32u, 5u, 0x18e8ull, 0x0ull);
    {   /* 0091be32 CALL 0x91be4f */
        c->r[4] -= 4; wr32(c->r[4], 0x91be37u);
        CALL_FN(0091be4f);
    }
    s3_verify_return(c, 0x0091be37u);
    s3_instruction(c, 0x0091be37u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0091be37 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091be3cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091be49; }  /* 0091be3c JE 0x91be49 */
    s3_instruction(c, 0x0091be3eu, 1u, 0x56ull, 0x0ull);
    {   /* 0091be3e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091be3fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0091be3f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0091be44u, 5u, 0xffae73a4e8ull, 0x0ull);
    {   /* 0091be44 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x91be49u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0091be49u);
L_0091be49: ;
    s3_instruction(c, 0x0091be49u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0091be49 MOV EAX,ESI */
    s3_instruction(c, 0x0091be4bu, 1u, 0x5eull, 0x0ull);
    {   /* 0091be4b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0091be4cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0091be4c RET 0x4 */
}
void fn_0091be4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0091be4fu, 5u, 0xada31ab8ull, 0x0ull);
    c->r[0] = 0xada31au;  /* 0091be4f MOV EAX,0xada31a */
    s3_instruction(c, 0x0091be54u, 5u, 0x144d3fe8ull, 0x0ull);
    {   /* 0091be54 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x91be59u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0091be59u);
    s3_instruction(c, 0x0091be59u, 1u, 0x51ull, 0x0ull);
    {   /* 0091be59 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091be5au, 1u, 0x56ull, 0x0ull);
    {   /* 0091be5a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091be5bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0091be5b MOV ESI,ECX */
    s3_instruction(c, 0x0091be5du, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0091be5d MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0091be60u, 6u, 0xb3c79806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3c798u));  /* 0091be60 MOV dword ptr [ESI],0xb3c798 */
    s3_instruction(c, 0x0091be66u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0091be66 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091be6au, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 0091be6a LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0091be6du, 5u, 0x592ae8ull, 0x0ull);
    {   /* 0091be6d CALL 0x92179c */
        c->r[4] -= 4; wr32(c->r[4], 0x91be72u);
        recomp_call(c, 0x92179cu);
    }
    s3_verify_return(c, 0x0091be72u);
    s3_instruction(c, 0x0091be72u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0091be72 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091be76u, 5u, 0x41456968ull, 0x0ull);
    {   /* 0091be76 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091be7bu, 2u, 0x36aull, 0x0ull);
    {   /* 0091be7b PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091be7du, 2u, 0x46aull, 0x0ull);
    {   /* 0091be7d PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091be7fu, 3u, 0x4c683ull, 0x0ull);
    {   /* 0091be7f ADD ESI,0x4 */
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
    s3_instruction(c, 0x0091be82u, 1u, 0x56ull, 0x0ull);
    {   /* 0091be82 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091be83u, 5u, 0x145210e8ull, 0x0ull);
    {   /* 0091be83 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x91be88u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0091be88u);
    s3_instruction(c, 0x0091be88u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0091be88 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0091be8bu, 1u, 0x5eull, 0x0ull);
    {   /* 0091be8b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0091be8cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0091be8c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0091be93u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0091be93 LEAVE */
    s3_instruction(c, 0x0091be94u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0091be94 RET */
}
