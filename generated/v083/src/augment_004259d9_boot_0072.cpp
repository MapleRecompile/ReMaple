#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0072fca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072fca0u, 1u, 0x56ull, 0x0ull);
    {   /* 0072fca0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fca1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0072fca1 MOV ESI,ECX */
    s3_instruction(c, 0x0072fca3u, 5u, 0x18e8ull, 0x0ull);
    {   /* 0072fca3 CALL 0x72fcc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x72fca8u);
        CALL_FN(0072fcc0);
    }
    s3_verify_return(c, 0x0072fca8u);
    s3_instruction(c, 0x0072fca8u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0072fca8 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072fcadu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072fcba; }  /* 0072fcad JE 0x72fcba */
    s3_instruction(c, 0x0072fcafu, 1u, 0x56ull, 0x0ull);
    {   /* 0072fcaf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fcb0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0072fcb0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0072fcb5u, 5u, 0xffcd3533e8ull, 0x0ull);
    {   /* 0072fcb5 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x72fcbau);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0072fcbau);
L_0072fcba: ;
    s3_instruction(c, 0x0072fcbau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0072fcba MOV EAX,ESI */
    s3_instruction(c, 0x0072fcbcu, 1u, 0x5eull, 0x0ull);
    {   /* 0072fcbc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0072fcbdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0072fcbd RET 0x4 */
}
void fn_0072fcc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072fcc0u, 5u, 0xab0e9cb8ull, 0x0ull);
    c->r[0] = 0xab0e9cu;  /* 0072fcc0 MOV EAX,0xab0e9c */
    s3_instruction(c, 0x0072fcc5u, 5u, 0x330ecee8ull, 0x0ull);
    {   /* 0072fcc5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x72fccau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0072fccau);
    s3_instruction(c, 0x0072fccau, 1u, 0x51ull, 0x0ull);
    {   /* 0072fcca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fccbu, 1u, 0x56ull, 0x0ull);
    {   /* 0072fccb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fcccu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0072fccc MOV ESI,ECX */
    s3_instruction(c, 0x0072fcceu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0072fcce MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0072fcd1u, 6u, 0xafdb3006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafdb30u));  /* 0072fcd1 MOV dword ptr [ESI],0xafdb30 */
    s3_instruction(c, 0x0072fcd7u, 2u, 0x6aull, 0x0ull);
    {   /* 0072fcd7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fcd9u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 0072fcd9 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0072fce0u, 5u, 0x362e8ull, 0x0ull);
    {   /* 0072fce0 CALL 0x730047 */
        c->r[4] -= 4; wr32(c->r[4], 0x72fce5u);
        recomp_call(c, 0x730047u);
    }
    s3_verify_return(c, 0x0072fce5u);
    s3_instruction(c, 0x0072fce5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0072fce5 MOV ECX,ESI */
    s3_instruction(c, 0x0072fce7u, 5u, 0x585e8ull, 0x0ull);
    {   /* 0072fce7 CALL 0x730271 */
        c->r[4] -= 4; wr32(c->r[4], 0x72fcecu);
        CALL_FN(00730271);
    }
    s3_verify_return(c, 0x0072fcecu);
    s3_instruction(c, 0x0072fcecu, 3u, 0x244e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x24u);  /* 0072fcec LEA ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x0072fcefu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0072fcef MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0072fcf3u, 5u, 0x2488e8ull, 0x0ull);
    {   /* 0072fcf3 CALL 0x732180 */
        c->r[4] -= 4; wr32(c->r[4], 0x72fcf8u);
        recomp_call(c, 0x732180u);
    }
    s3_verify_return(c, 0x0072fcf8u);
    s3_instruction(c, 0x0072fcf8u, 3u, 0x1c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 0072fcf8 MOV EAX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x0072fcfbu, 2u, 0xc085ull, 0x0ull);
    {   /* 0072fcfb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072fcfdu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0072fcfd MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0072fd01u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072fd09; }  /* 0072fd01 JE 0x72fd09 */
    s3_instruction(c, 0x0072fd03u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0072fd03 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0072fd05u, 1u, 0x50ull, 0x0ull);
    {   /* 0072fd05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fd06u, 3u, 0x851ffull, 0x0ull);
    {   /* 0072fd06 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x72fd09u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0072fd09u);
L_0072fd09: ;
    s3_instruction(c, 0x0072fd09u, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 0072fd09 MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0072fd0cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0072fd0c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072fd0eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0072fd0e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0072fd12u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072fd1a; }  /* 0072fd12 JE 0x72fd1a */
    s3_instruction(c, 0x0072fd14u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0072fd14 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0072fd16u, 1u, 0x50ull, 0x0ull);
    {   /* 0072fd16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fd17u, 3u, 0x851ffull, 0x0ull);
    {   /* 0072fd17 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x72fd1au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0072fd1au);
L_0072fd1a: ;
    s3_instruction(c, 0x0072fd1au, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0072fd1a AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072fd1eu, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 0072fd1e LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0072fd21u, 5u, 0xffcd65b9e8ull, 0x0ull);
    {   /* 0072fd21 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x72fd26u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0072fd26u);
    s3_instruction(c, 0x0072fd26u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0072fd26 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0072fd29u, 7u, 0xbec3b42583ull, 0x0ull);
    {   /* 0072fd29 AND dword ptr [0xbec3b4],0x0 */
        uint32_t ad_ = 0xbec3b4u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072fd30u, 1u, 0x5eull, 0x0ull);
    {   /* 0072fd30 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0072fd31u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0072fd31 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0072fd38u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0072fd38 LEAVE */
    s3_instruction(c, 0x0072fd39u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0072fd39 RET */
}
