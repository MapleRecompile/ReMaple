#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0059e61a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059e61au, 1u, 0x56ull, 0x0ull);
    {   /* 0059e61a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e61bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059e61b MOV ESI,ECX */
    s3_instruction(c, 0x0059e61du, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0059e61d CALL 0x59e63e */
        c->r[4] -= 4; wr32(c->r[4], 0x59e622u);
        CALL_FN(0059e63e);
    }
    s3_verify_return(c, 0x0059e622u);
    s3_instruction(c, 0x0059e622u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0059e622 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059e627u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059e637; }  /* 0059e627 JE 0x59e637 */
    s3_instruction(c, 0x0059e629u, 3u, 0xf4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 0059e629 LEA EAX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x0059e62cu, 1u, 0x50ull, 0x0ull);
    {   /* 0059e62c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e62du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0059e62d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0059e632u, 5u, 0xffe64bb6e8ull, 0x0ull);
    {   /* 0059e632 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x59e637u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0059e637u);
L_0059e637: ;
    s3_instruction(c, 0x0059e637u, 3u, 0xf4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 0059e637 LEA EAX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x0059e63au, 1u, 0x5eull, 0x0ull);
    {   /* 0059e63a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059e63bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059e63b RET 0x4 */
}
void fn_0059e63e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059e63eu, 5u, 0xa90608b8ull, 0x0ull);
    c->r[0] = 0xa90608u;  /* 0059e63e MOV EAX,0xa90608 */
    s3_instruction(c, 0x0059e643u, 5u, 0x4c2550e8ull, 0x0ull);
    {   /* 0059e643 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e648u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059e648u);
    s3_instruction(c, 0x0059e648u, 1u, 0x51ull, 0x0ull);
    {   /* 0059e648 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e649u, 1u, 0x56ull, 0x0ull);
    {   /* 0059e649 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e64au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059e64a MOV ESI,ECX */
    s3_instruction(c, 0x0059e64cu, 7u, 0xaf5914f446c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff4u), (uint32_t)(0xaf5914u));  /* 0059e64c MOV dword ptr [ESI + -0xc],0xaf5914 */
    s3_instruction(c, 0x0059e653u, 7u, 0xaf58c8f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf58c8u));  /* 0059e653 MOV dword ptr [ESI + -0x8],0xaf58c8 */
    s3_instruction(c, 0x0059e65au, 7u, 0xaf58c4fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf58c4u));  /* 0059e65a MOV dword ptr [ESI + -0x4],0xaf58c4 */
    s3_instruction(c, 0x0059e661u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0059e661 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0059e664u, 6u, 0xaf58c006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf58c0u));  /* 0059e664 MOV dword ptr [ESI],0xaf58c0 */
    s3_instruction(c, 0x0059e66au, 6u, 0x1e848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1e84u);  /* 0059e66a LEA ECX,dword ptr [ESI + 0x1e84] */
    s3_instruction(c, 0x0059e670u, 7u, 0x10fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x10u));  /* 0059e670 MOV dword ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0059e677u, 5u, 0xffe67c63e8ull, 0x0ull);
    {   /* 0059e677 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x59e67cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0059e67cu);
    s3_instruction(c, 0x0059e67cu, 6u, 0x1e5c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1e5cu);  /* 0059e67c LEA ECX,dword ptr [ESI + 0x1e5c] */
    s3_instruction(c, 0x0059e682u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0059e682 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0059e686u, 5u, 0xffe67c54e8ull, 0x0ull);
    {   /* 0059e686 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x59e68bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0059e68bu);
    s3_instruction(c, 0x0059e68bu, 6u, 0x1dcc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1dccu);  /* 0059e68b LEA ECX,dword ptr [ESI + 0x1dcc] */
    s3_instruction(c, 0x0059e691u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0059e691 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0059e695u, 5u, 0xfffffd1ee8ull, 0x0ull);
    {   /* 0059e695 CALL 0x59e3b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e69au);
        recomp_call(c, 0x59e3b8u);
    }
    s3_verify_return(c, 0x0059e69au);
    s3_instruction(c, 0x0059e69au, 6u, 0x16e48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x16e4u);  /* 0059e69a LEA ECX,dword ptr [ESI + 0x16e4] */
    s3_instruction(c, 0x0059e6a0u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0059e6a0 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0059e6a4u, 5u, 0xfffffe33e8ull, 0x0ull);
    {   /* 0059e6a4 CALL 0x59e4dc */
        c->r[4] -= 4; wr32(c->r[4], 0x59e6a9u);
        recomp_call(c, 0x59e4dcu);
    }
    s3_verify_return(c, 0x0059e6a9u);
    s3_instruction(c, 0x0059e6a9u, 6u, 0x16048e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1604u);  /* 0059e6a9 LEA ECX,dword ptr [ESI + 0x1604] */
    s3_instruction(c, 0x0059e6afu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0059e6af MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0059e6b3u, 5u, 0xfffffc09e8ull, 0x0ull);
    {   /* 0059e6b3 CALL 0x59e2c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e6b8u);
        recomp_call(c, 0x59e2c1u);
    }
    s3_verify_return(c, 0x0059e6b8u);
    s3_instruction(c, 0x0059e6b8u, 6u, 0x15448e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1544u);  /* 0059e6b8 LEA ECX,dword ptr [ESI + 0x1544] */
    s3_instruction(c, 0x0059e6beu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0059e6be MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0059e6c2u, 5u, 0xfffffa84e8ull, 0x0ull);
    {   /* 0059e6c2 CALL 0x59e14b */
        c->r[4] -= 4; wr32(c->r[4], 0x59e6c7u);
        recomp_call(c, 0x59e14bu);
    }
    s3_verify_return(c, 0x0059e6c7u);
    s3_instruction(c, 0x0059e6c7u, 6u, 0xf988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf98u);  /* 0059e6c7 LEA ECX,dword ptr [ESI + 0xf98] */
    s3_instruction(c, 0x0059e6cdu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0059e6cd MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0059e6d1u, 5u, 0xfffff93ae8ull, 0x0ull);
    {   /* 0059e6d1 CALL 0x59e010 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e6d6u);
        recomp_call(c, 0x59e010u);
    }
    s3_verify_return(c, 0x0059e6d6u);
    s3_instruction(c, 0x0059e6d6u, 6u, 0xa048e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa04u);  /* 0059e6d6 LEA ECX,dword ptr [ESI + 0xa04] */
    s3_instruction(c, 0x0059e6dcu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0059e6dc MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0059e6e0u, 5u, 0xfffff808e8ull, 0x0ull);
    {   /* 0059e6e0 CALL 0x59deed */
        c->r[4] -= 4; wr32(c->r[4], 0x59e6e5u);
        recomp_call(c, 0x59deedu);
    }
    s3_verify_return(c, 0x0059e6e5u);
    s3_instruction(c, 0x0059e6e5u, 6u, 0x4688e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x468u);  /* 0059e6e5 LEA ECX,dword ptr [ESI + 0x468] */
    s3_instruction(c, 0x0059e6ebu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0059e6eb MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0059e6efu, 5u, 0xfffff6e1e8ull, 0x0ull);
    {   /* 0059e6ef CALL 0x59ddd5 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e6f4u);
        recomp_call(c, 0x59ddd5u);
    }
    s3_verify_return(c, 0x0059e6f4u);
    s3_instruction(c, 0x0059e6f4u, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 0059e6f4 LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x0059e6f7u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0059e6f7 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0059e6fbu, 5u, 0x123f9e8ull, 0x0ull);
    {   /* 0059e6fb CALL 0x5b0af9 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e700u);
        recomp_call(c, 0x5b0af9u);
    }
    s3_verify_return(c, 0x0059e700u);
    s3_instruction(c, 0x0059e700u, 3u, 0x68468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x68u));  /* 0059e700 MOV EAX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x0059e703u, 2u, 0xc085ull, 0x0ull);
    {   /* 0059e703 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059e705u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0059e705 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0059e709u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059e711; }  /* 0059e709 JE 0x59e711 */
    s3_instruction(c, 0x0059e70bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0059e70b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0059e70du, 1u, 0x50ull, 0x0ull);
    {   /* 0059e70d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e70eu, 3u, 0x851ffull, 0x0ull);
    {   /* 0059e70e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x59e711u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0059e711u);
L_0059e711: ;
    s3_instruction(c, 0x0059e711u, 3u, 0x484e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x48u);  /* 0059e711 LEA ECX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x0059e714u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0059e714 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0059e718u, 5u, 0x1842e8ull, 0x0ull);
    {   /* 0059e718 CALL 0x59ff5f */
        c->r[4] -= 4; wr32(c->r[4], 0x59e71du);
        CALL_FN(0059ff5f);
    }
    s3_verify_return(c, 0x0059e71du);
    s3_instruction(c, 0x0059e71du, 3u, 0x444e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x44u);  /* 0059e71d LEA ECX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x0059e720u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0059e720 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0059e724u, 5u, 0x1836e8ull, 0x0ull);
    {   /* 0059e724 CALL 0x59ff5f */
        c->r[4] -= 4; wr32(c->r[4], 0x59e729u);
        CALL_FN(0059ff5f);
    }
    s3_verify_return(c, 0x0059e729u);
    s3_instruction(c, 0x0059e729u, 3u, 0x404e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x40u);  /* 0059e729 LEA ECX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x0059e72cu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0059e72c MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0059e730u, 5u, 0x182ae8ull, 0x0ull);
    {   /* 0059e730 CALL 0x59ff5f */
        c->r[4] -= 4; wr32(c->r[4], 0x59e735u);
        CALL_FN(0059ff5f);
    }
    s3_verify_return(c, 0x0059e735u);
    s3_instruction(c, 0x0059e735u, 3u, 0x3c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3cu);  /* 0059e735 LEA ECX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x0059e738u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0059e738 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0059e73cu, 5u, 0x181ee8ull, 0x0ull);
    {   /* 0059e73c CALL 0x59ff5f */
        c->r[4] -= 4; wr32(c->r[4], 0x59e741u);
        CALL_FN(0059ff5f);
    }
    s3_verify_return(c, 0x0059e741u);
    s3_instruction(c, 0x0059e741u, 3u, 0x344e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x34u);  /* 0059e741 LEA ECX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x0059e744u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0059e744 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0059e748u, 5u, 0xffe67b92e8ull, 0x0ull);
    {   /* 0059e748 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x59e74du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0059e74du);
    s3_instruction(c, 0x0059e74du, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0059e74d AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059e751u, 3u, 0x304e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x30u);  /* 0059e751 LEA ECX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x0059e754u, 5u, 0xffe67b86e8ull, 0x0ull);
    {   /* 0059e754 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x59e759u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0059e759u);
    s3_instruction(c, 0x0059e759u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0059e759 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059e75du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0059e75d MOV ECX,ESI */
    s3_instruction(c, 0x0059e75fu, 5u, 0x1d77fbe8ull, 0x0ull);
    {   /* 0059e75f CALL 0x775f5f */
        c->r[4] -= 4; wr32(c->r[4], 0x59e764u);
        recomp_call(c, 0x775f5fu);
    }
    s3_verify_return(c, 0x0059e764u);
    s3_instruction(c, 0x0059e764u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0059e764 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0059e767u, 1u, 0x5eull, 0x0ull);
    {   /* 0059e767 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059e768u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0059e768 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059e76fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059e76f LEAVE */
    s3_instruction(c, 0x0059e770u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059e770 RET */
}
void fn_0059ff5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059ff5fu, 1u, 0x57ull, 0x0ull);
    {   /* 0059ff5f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ff60u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0059ff60 MOV EDI,ECX */
    s3_instruction(c, 0x0059ff62u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0059ff62 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0059ff64u, 2u, 0xc085ull, 0x0ull);
    {   /* 0059ff64 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059ff66u, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059ff99; }  /* 0059ff66 JE 0x59ff99 */
    s3_instruction(c, 0x0059ff68u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 0059ff68 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0059ff6bu, 1u, 0x53ull, 0x0ull);
    {   /* 0059ff6b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ff6cu, 1u, 0x56ull, 0x0ull);
    {   /* 0059ff6c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ff6du, 3u, 0xc81c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[1] * 8u);  /* 0059ff6d LEA EBX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x0059ff70u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0059ff70 MOV ESI,EAX */
L_0059ff72: ;
    s3_instruction(c, 0x0059ff72u, 2u, 0xf33bull, 0x0ull);
    {   /* 0059ff72 CMP ESI,EBX */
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
    s3_instruction(c, 0x0059ff74u, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0059ff84; }  /* 0059ff74 JAE 0x59ff84 */
    s3_instruction(c, 0x0059ff76u, 2u, 0x6aull, 0x0ull);
    {   /* 0059ff76 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ff78u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0059ff78 MOV ECX,ESI */
    s3_instruction(c, 0x0059ff7au, 5u, 0x1628e8ull, 0x0ull);
    {   /* 0059ff7a CALL 0x5a15a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ff7fu);
        CALL_FN(005a15a7);
    }
    s3_verify_return(c, 0x0059ff7fu);
    s3_instruction(c, 0x0059ff7fu, 3u, 0x8c683ull, 0x0ull);
    {   /* 0059ff7f ADD ESI,0x8 */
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
    s3_instruction(c, 0x0059ff82u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0059ff72;  /* 0059ff82 JMP 0x59ff72 */
L_0059ff84: ;
    s3_instruction(c, 0x0059ff84u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0059ff84 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0059ff86u, 3u, 0x4e883ull, 0x0ull);
    {   /* 0059ff86 SUB EAX,0x4 */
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
    s3_instruction(c, 0x0059ff89u, 1u, 0x50ull, 0x0ull);
    {   /* 0059ff89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ff8au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0059ff8a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0059ff8fu, 5u, 0xffe63259e8ull, 0x0ull);
    {   /* 0059ff8f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x59ff94u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0059ff94u);
    s3_instruction(c, 0x0059ff94u, 3u, 0x2783ull, 0x0ull);
    {   /* 0059ff94 AND dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059ff97u, 1u, 0x5eull, 0x0ull);
    {   /* 0059ff97 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059ff98u, 1u, 0x5bull, 0x0ull);
    {   /* 0059ff98 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_0059ff99: ;
    s3_instruction(c, 0x0059ff99u, 1u, 0x5full, 0x0ull);
    {   /* 0059ff99 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0059ff9au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059ff9a RET */
}
