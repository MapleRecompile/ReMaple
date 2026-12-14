#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0070002f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070002fu, 1u, 0x48ull, 0x0ull);
    {   /* 0070002f DEC EAX */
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
    s3_instruction(c, 0x00700030u, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 00700030 CLD */
    s3_instruction(c, 0x00700031u, 1u, 0x56ull, 0x0ull);
    {   /* 00700031 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00700032u, 3u, 0x490c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[1] * 2u);  /* 00700032 LEA ECX,dword ptr [ECX + ECX*0x2] */
    s3_instruction(c, 0x00700035u, 1u, 0x57ull, 0x0ull);
    {   /* 00700035 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00700036u, 3u, 0xc83c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[1] * 8u);  /* 00700036 LEA EDI,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x00700039u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00700039 MOV ESI,EAX */
L_0070003b: ;
    s3_instruction(c, 0x0070003bu, 2u, 0xf73bull, 0x0ull);
    {   /* 0070003b CMP ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070003du, 2u, 0xc73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0070004b; }  /* 0070003d JAE 0x70004b */
    s3_instruction(c, 0x0070003fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0070003f MOV ECX,ESI */
    s3_instruction(c, 0x00700041u, 5u, 0xffe1c943e8ull, 0x0ull);
    {   /* 00700041 CALL 0x51c989 */
        c->r[4] -= 4; wr32(c->r[4], 0x700046u);
        CALL_FN(0051c989);
    }
    s3_verify_return(c, 0x00700046u);
    s3_instruction(c, 0x00700046u, 3u, 0x18c683ull, 0x0ull);
    {   /* 00700046 ADD ESI,0x18 */
        uint32_t a_ = c->r[6], b_ = 0x18u;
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
    s3_instruction(c, 0x00700049u, 2u, 0xf0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0070003b;  /* 00700049 JMP 0x70003b */
L_0070004b: ;
    s3_instruction(c, 0x0070004bu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0070004b MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0070004du, 3u, 0x4e883ull, 0x0ull);
    {   /* 0070004d SUB EAX,0x4 */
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
    s3_instruction(c, 0x00700050u, 1u, 0x50ull, 0x0ull);
    {   /* 00700050 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00700051u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00700051 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00700056u, 5u, 0xffd03192e8ull, 0x0ull);
    {   /* 00700056 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x70005bu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0070005bu);
    s3_instruction(c, 0x0070005bu, 3u, 0x2383ull, 0x0ull);
    {   /* 0070005b AND dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070005eu, 1u, 0x5full, 0x0ull);
    {   /* 0070005e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0070005fu, 1u, 0x5eull, 0x0ull);
    {   /* 0070005f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00700060u, 1u, 0x5bull, 0x0ull);
    {   /* 00700060 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00700061u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00700061 RET */
}
void fn_00701811(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00701811u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00701811 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00701815u, 2u, 0xc933ull, 0x0ull);
    {   /* 00701815 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00701817u, 2u, 0xc13bull, 0x0ull);
    {   /* 00701817 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00701819u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00701827; }  /* 00701819 JE 0x701827 */
    s3_instruction(c, 0x0070181bu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0070181b MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0070181du, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 0070181d MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x00701820u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00701820 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00701823u, 3u, 0x104889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 00701823 MOV dword ptr [EAX + 0x10],ECX */
    s3_instruction(c, 0x00701826u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00701826 RET */
L_00701827: ;
    s3_instruction(c, 0x00701827u, 2u, 0xc033ull, 0x0ull);
    {   /* 00701827 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00701829u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00701829 RET */
}
void fn_00703306(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00703306u, 3u, 0x14418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x14u));  /* 00703306 MOV EAX,dword ptr [ECX + 0x14] */
    s3_instruction(c, 0x00703309u, 2u, 0xc085ull, 0x0ull);
    {   /* 00703309 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070330bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00703313; }  /* 0070330b JE 0x703313 */
    s3_instruction(c, 0x0070330du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0070330d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0070330fu, 1u, 0x50ull, 0x0ull);
    {   /* 0070330f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703310u, 3u, 0x851ffull, 0x0ull);
    {   /* 00703310 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x703313u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00703313u);
L_00703313: ;
    s3_instruction(c, 0x00703313u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00703313 RET */
}
void fn_00703314(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00703314u, 5u, 0xaad980b8ull, 0x0ull);
    c->r[0] = 0xaad980u;  /* 00703314 MOV EAX,0xaad980 */
    s3_instruction(c, 0x00703319u, 5u, 0x35d87ae8ull, 0x0ull);
    {   /* 00703319 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x70331eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0070331eu);
    s3_instruction(c, 0x0070331eu, 3u, 0x2cec83ull, 0x0ull);
    {   /* 0070331e SUB ESP,0x2c */
        uint32_t a_ = c->r[4], b_ = 0x2cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00703321u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00703321 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00703324u, 4u, 0xec6583ull, 0x0ull);
    {   /* 00703324 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00703328u, 1u, 0x53ull, 0x0ull);
    {   /* 00703328 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703329u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 00703329 MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0070332cu, 1u, 0x56ull, 0x0ull);
    {   /* 0070332c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070332du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0070332d MOV ESI,ECX */
    s3_instruction(c, 0x0070332fu, 1u, 0x57ull, 0x0ull);
    {   /* 0070332f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703330u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00703330 MOV ECX,EBX */
    s3_instruction(c, 0x00703332u, 6u, 0x948689ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[0]));  /* 00703332 MOV dword ptr [ESI + 0x94],EAX */
    s3_instruction(c, 0x00703338u, 5u, 0xffd032ece8ull, 0x0ull);
    {   /* 00703338 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x70333du);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0070333du);
    s3_instruction(c, 0x0070333du, 1u, 0x50ull, 0x0ull);
    {   /* 0070333d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070333eu, 5u, 0x7b6de8ull, 0x0ull);
    {   /* 0070333e CALL 0x70aeb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x703343u);
        recomp_call(c, 0x70aeb0u);
    }
    s3_verify_return(c, 0x00703343u);
    s3_instruction(c, 0x00703343u, 1u, 0x59ull, 0x0ull);
    {   /* 00703343 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00703344u, 6u, 0x888689ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[0]));  /* 00703344 MOV dword ptr [ESI + 0x88],EAX */
    s3_instruction(c, 0x0070334au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0070334a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0070334du, 1u, 0x50ull, 0x0ull);
    {   /* 0070334d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070334eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0070334e MOV ECX,EBX */
    s3_instruction(c, 0x00703350u, 5u, 0xffd6bfb7e8ull, 0x0ull);
    {   /* 00703350 CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x703355u);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x00703355u);
    s3_instruction(c, 0x00703355u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00703355 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00703359u, 6u, 0x98be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x98u);  /* 00703359 LEA EDI,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x0070335fu, 1u, 0x50ull, 0x0ull);
    {   /* 0070335f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703360u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00703360 MOV ECX,EDI */
    s3_instruction(c, 0x00703362u, 5u, 0xffd14e62e8ull, 0x0ull);
    {   /* 00703362 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x703367u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00703367u);
    s3_instruction(c, 0x00703367u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00703367 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0070336au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0070336a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070336eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0070336e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00703370u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070337c; }  /* 00703370 JE 0x70337c */
    s3_instruction(c, 0x00703372u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00703372 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00703375u, 1u, 0x50ull, 0x0ull);
    {   /* 00703375 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703376u, 5u, 0xffd25998e8ull, 0x0ull);
    {   /* 00703376 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x70337bu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0070337bu);
    s3_instruction(c, 0x0070337bu, 1u, 0x59ull, 0x0ull);
    {   /* 0070337b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0070337c: ;
    s3_instruction(c, 0x0070337cu, 5u, 0xaf1e7868ull, 0x0ull);
    {   /* 0070337c PUSH 0xaf1e78 */
        uint32_t v_ = 0xaf1e78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703381u, 5u, 0xafd5ec68ull, 0x0ull);
    {   /* 00703381 PUSH 0xafd5ec */
        uint32_t v_ = 0xafd5ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703386u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00703386 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00703389u, 1u, 0x50ull, 0x0ull);
    {   /* 00703389 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070338au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0070338a MOV ECX,EDI */
    s3_instruction(c, 0x0070338cu, 5u, 0x451ee8ull, 0x0ull);
    {   /* 0070338c CALL 0x7078af */
        c->r[4] -= 4; wr32(c->r[4], 0x703391u);
        CALL_FN(007078af);
    }
    s3_verify_return(c, 0x00703391u);
    s3_instruction(c, 0x00703391u, 1u, 0x50ull, 0x0ull);
    {   /* 00703391 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703392u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00703392 MOV ECX,EDI */
    s3_instruction(c, 0x00703394u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00703394 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0070339bu, 5u, 0xffd14e29e8ull, 0x0ull);
    {   /* 0070339b CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7033a0u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007033a0u);
    s3_instruction(c, 0x007033a0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007033a0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007033a3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007033a3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007033a7u, 2u, 0xc085ull, 0x0ull);
    {   /* 007033a7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007033a9u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007033b5; }  /* 007033a9 JE 0x7033b5 */
    s3_instruction(c, 0x007033abu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007033ab ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x007033aeu, 1u, 0x50ull, 0x0ull);
    {   /* 007033ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007033afu, 5u, 0xffd2595fe8ull, 0x0ull);
    {   /* 007033af CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x7033b4u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x007033b4u);
    s3_instruction(c, 0x007033b4u, 1u, 0x59ull, 0x0ull);
    {   /* 007033b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007033b5: ;
    s3_instruction(c, 0x007033b5u, 2u, 0x86aull, 0x0ull);
    {   /* 007033b5 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007033b7u, 6u, 0xa0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xa0u);  /* 007033b7 LEA EAX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x007033bdu, 1u, 0x50ull, 0x0ull);
    {   /* 007033bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007033beu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007033be MOV ECX,EBX */
    s3_instruction(c, 0x007033c0u, 5u, 0xffd2ee92e8ull, 0x0ull);
    {   /* 007033c0 CALL 0x432257 */
        c->r[4] -= 4; wr32(c->r[4], 0x7033c5u);
        recomp_call(c, 0x432257u);
    }
    s3_verify_return(c, 0x007033c5u);
    s3_instruction(c, 0x007033c5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007033c5 MOV ECX,ESI */
    s3_instruction(c, 0x007033c7u, 5u, 0x727e8ull, 0x0ull);
    {   /* 007033c7 CALL 0x703af3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7033ccu);
        recomp_call(c, 0x703af3u);
    }
    s3_verify_return(c, 0x007033ccu);
    s3_instruction(c, 0x007033ccu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007033cc MOV EDI,EAX */
    s3_instruction(c, 0x007033ceu, 2u, 0xff85ull, 0x0ull);
    {   /* 007033ce TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007033d0u, 2u, 0x5774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00703429; }  /* 007033d0 JE 0x703429 */
    s3_instruction(c, 0x007033d2u, 3u, 0x3f77ffull, 0x0ull);
    {   /* 007033d2 PUSH dword ptr [EDI + 0x3f] */
        uint32_t v_ = rd32((c->r[7] + 0x3fu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007033d5u, 3u, 0x3b478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x3bu);  /* 007033d5 LEA EAX,dword ptr [EDI + 0x3b] */
    s3_instruction(c, 0x007033d8u, 1u, 0x50ull, 0x0ull);
    {   /* 007033d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007033d9u, 5u, 0xffd712ffe8ull, 0x0ull);
    {   /* 007033d9 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7033deu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x007033deu);
    s3_instruction(c, 0x007033deu, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 007033de MOVSX EAX,AX */
    s3_instruction(c, 0x007033e1u, 6u, 0xa88689ull, 0x0ull);
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[0]));  /* 007033e1 MOV dword ptr [ESI + 0xa8],EAX */
    s3_instruction(c, 0x007033e7u, 3u, 0x4577ffull, 0x0ull);
    {   /* 007033e7 PUSH dword ptr [EDI + 0x45] */
        uint32_t v_ = rd32((c->r[7] + 0x45u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007033eau, 3u, 0x43478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x43u);  /* 007033ea LEA EAX,dword ptr [EDI + 0x43] */
    s3_instruction(c, 0x007033edu, 1u, 0x50ull, 0x0ull);
    {   /* 007033ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007033eeu, 5u, 0xffd7126ae8ull, 0x0ull);
    {   /* 007033ee CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x7033f3u);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x007033f3u);
    s3_instruction(c, 0x007033f3u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 007033f3 MOVZX EAX,AL */
    s3_instruction(c, 0x007033f6u, 6u, 0xac8689ull, 0x0ull);
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[0]));  /* 007033f6 MOV dword ptr [ESI + 0xac],EAX */
    s3_instruction(c, 0x007033fcu, 3u, 0x4d77ffull, 0x0ull);
    {   /* 007033fc PUSH dword ptr [EDI + 0x4d] */
        uint32_t v_ = rd32((c->r[7] + 0x4du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007033ffu, 3u, 0x49478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x49u);  /* 007033ff LEA EAX,dword ptr [EDI + 0x49] */
    s3_instruction(c, 0x00703402u, 1u, 0x50ull, 0x0ull);
    {   /* 00703402 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703403u, 5u, 0xffd712d5e8ull, 0x0ull);
    {   /* 00703403 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x703408u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00703408u);
    s3_instruction(c, 0x00703408u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00703408 MOVSX EAX,AX */
    s3_instruction(c, 0x0070340bu, 6u, 0xb08689ull, 0x0ull);
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[0]));  /* 0070340b MOV dword ptr [ESI + 0xb0],EAX */
    s3_instruction(c, 0x00703411u, 6u, 0x88868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x88u));  /* 00703411 MOV EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00703417u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00703417 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x0070341au, 2u, 0xc085ull, 0x0ull);
    {   /* 0070341a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070341cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00703429; }  /* 0070341c JE 0x703429 */
    s3_instruction(c, 0x0070341eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0070341e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00703420u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 00703420 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00703423u, 1u, 0x50ull, 0x0ull);
    {   /* 00703423 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703424u, 5u, 0xffd253c9e8ull, 0x0ull);
    {   /* 00703424 CALL 0x4287f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x703429u);
        recomp_call(c, 0x4287f2u);
    }
    s3_verify_return(c, 0x00703429u);
L_00703429: ;
    s3_instruction(c, 0x00703429u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00703429 MOV ECX,ESI */
    s3_instruction(c, 0x0070342bu, 5u, 0x4dce8ull, 0x0ull);
    {   /* 0070342b CALL 0x70390c */
        c->r[4] -= 4; wr32(c->r[4], 0x703430u);
        recomp_call(c, 0x70390cu);
    }
    s3_verify_return(c, 0x00703430u);
    s3_instruction(c, 0x00703430u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00703430 MOV ECX,EBX */
    s3_instruction(c, 0x00703432u, 5u, 0xffd212d5e8ull, 0x0ull);
    {   /* 00703432 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x703437u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x00703437u);
    s3_instruction(c, 0x00703437u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00703437 MOVSX EAX,AX */
    s3_instruction(c, 0x0070343au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0070343a MOV ECX,EBX */
    s3_instruction(c, 0x0070343cu, 6u, 0x1b88689ull, 0x0ull);
    wr32((c->r[6] + 0x1b8u), (uint32_t)(c->r[0]));  /* 0070343c MOV dword ptr [ESI + 0x1b8],EAX */
    s3_instruction(c, 0x00703442u, 5u, 0xffd212c5e8ull, 0x0ull);
    {   /* 00703442 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x703447u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x00703447u);
    s3_instruction(c, 0x00703447u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00703447 MOVSX EAX,AX */
    s3_instruction(c, 0x0070344au, 6u, 0x1bc8689ull, 0x0ull);
    wr32((c->r[6] + 0x1bcu), (uint32_t)(c->r[0]));  /* 0070344a MOV dword ptr [ESI + 0x1bc],EAX */
    s3_instruction(c, 0x00703450u, 6u, 0x1b8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1b8u));  /* 00703450 MOV EAX,dword ptr [ESI + 0x1b8] */
    s3_instruction(c, 0x00703456u, 6u, 0x1b08689ull, 0x0ull);
    wr32((c->r[6] + 0x1b0u), (uint32_t)(c->r[0]));  /* 00703456 MOV dword ptr [ESI + 0x1b0],EAX */
    s3_instruction(c, 0x0070345cu, 6u, 0x1bc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1bcu));  /* 0070345c MOV EAX,dword ptr [ESI + 0x1bc] */
    s3_instruction(c, 0x00703462u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00703462 MOV ECX,EBX */
    s3_instruction(c, 0x00703464u, 6u, 0x1b48689ull, 0x0ull);
    wr32((c->r[6] + 0x1b4u), (uint32_t)(c->r[0]));  /* 00703464 MOV dword ptr [ESI + 0x1b4],EAX */
    s3_instruction(c, 0x0070346au, 5u, 0xffd03184e8ull, 0x0ull);
    {   /* 0070346a CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x70346fu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0070346fu);
    s3_instruction(c, 0x0070346fu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 0070346f MOVZX EAX,AL */
    s3_instruction(c, 0x00703472u, 6u, 0xf08689ull, 0x0ull);
    wr32((c->r[6] + 0xf0u), (uint32_t)(c->r[0]));  /* 00703472 MOV dword ptr [ESI + 0xf0],EAX */
    s3_instruction(c, 0x00703478u, 6u, 0xbebfa03d8bull, 0x0ull);
    c->r[7] = rd32(0xbebfa0u);  /* 00703478 MOV EDI,dword ptr [0xbebfa0] */
    s3_instruction(c, 0x0070347eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0070347e MOV ECX,EBX */
    s3_instruction(c, 0x00703480u, 5u, 0xffd21287e8ull, 0x0ull);
    {   /* 00703480 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x703485u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x00703485u);
    s3_instruction(c, 0x00703485u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00703485 MOVSX EAX,AX */
    s3_instruction(c, 0x00703488u, 1u, 0x50ull, 0x0ull);
    {   /* 00703488 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703489u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00703489 MOV ECX,EDI */
    s3_instruction(c, 0x0070348bu, 5u, 0xffe0a381e8ull, 0x0ull);
    {   /* 0070348b CALL 0x50d811 */
        c->r[4] -= 4; wr32(c->r[4], 0x703490u);
        recomp_call(c, 0x50d811u);
    }
    s3_verify_return(c, 0x00703490u);
    s3_instruction(c, 0x00703490u, 6u, 0x948e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x94u));  /* 00703490 MOV ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x00703496u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00703496 MOV EBX,EAX */
    s3_instruction(c, 0x00703498u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00703498 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0070349bu, 1u, 0x50ull, 0x0ull);
    {   /* 0070349b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070349cu, 5u, 0xffda9f8ae8ull, 0x0ull);
    {   /* 0070349c CALL 0x4ad42b */
        c->r[4] -= 4; wr32(c->r[4], 0x7034a1u);
        recomp_call(c, 0x4ad42bu);
    }
    s3_verify_return(c, 0x007034a1u);
    s3_instruction(c, 0x007034a1u, 2u, 0x388bull, 0x0ull);
    c->r[7] = rd32(c->r[0]);  /* 007034a1 MOV EDI,dword ptr [EAX] */
    s3_instruction(c, 0x007034a3u, 3u, 0xf4478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xfffffff4u);  /* 007034a3 LEA EAX,dword ptr [EDI + -0xc] */
    s3_instruction(c, 0x007034a6u, 2u, 0xdff7ull, 0x0ull);
    {   /* 007034a6 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007034a8u, 2u, 0xff1bull, 0x0ull);
    {   /* 007034a8 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007034aau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007034aa LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007034adu, 2u, 0xf823ull, 0x0ull);
    {   /* 007034ad AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007034afu, 5u, 0xffd121eae8ull, 0x0ull);
    {   /* 007034af CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x7034b4u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x007034b4u);
    s3_instruction(c, 0x007034b4u, 5u, 0x2c0bb2e8ull, 0x0ull);
    {   /* 007034b4 CALL 0x9c406b */
        c->r[4] -= 4; wr32(c->r[4], 0x7034b9u);
        CALL_FN(009c406b);
    }
    s3_verify_return(c, 0x007034b9u);
    s3_instruction(c, 0x007034b9u, 6u, 0x888e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x88u));  /* 007034b9 MOV ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x007034bfu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 007034bf MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x007034c2u, 3u, 0x871ffull, 0x0ull);
    {   /* 007034c2 PUSH dword ptr [ECX + 0x8] */
        uint32_t v_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007034c5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007034c5 MOV ECX,ESI */
    s3_instruction(c, 0x007034c7u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 007034c7 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007034c9u, 2u, 0xc91bull, 0x0ull);
    {   /* 007034c9 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007034cbu, 3u, 0x4568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x4u);  /* 007034cb LEA EDX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007034ceu, 2u, 0xca23ull, 0x0ull);
    {   /* 007034ce AND ECX,EDX */
        uint32_t r_ = (c->r[1] & c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007034d0u, 1u, 0x51ull, 0x0ull);
    {   /* 007034d0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007034d1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007034d1 MOV ECX,EAX */
    s3_instruction(c, 0x007034d3u, 5u, 0x2c0be8e8ull, 0x0ull);
    {   /* 007034d3 CALL 0x9c40c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x7034d8u);
        CALL_FN(009c40c0);
    }
    s3_verify_return(c, 0x007034d8u);
    s3_instruction(c, 0x007034d8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007034d8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007034dbu, 6u, 0x948e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x94u));  /* 007034db MOV ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x007034e1u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 007034e1 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x007034e3u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007034e3 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007034e5u, 1u, 0x53ull, 0x0ull);
    {   /* 007034e5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007034e6u, 6u, 0xf0b6ffull, 0x0ull);
    {   /* 007034e6 PUSH dword ptr [ESI + 0xf0] */
        uint32_t v_ = rd32((c->r[6] + 0xf0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007034ecu, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 007034ec MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x007034efu, 2u, 0x6aull, 0x0ull);
    {   /* 007034ef PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007034f1u, 2u, 0x6aull, 0x0ull);
    {   /* 007034f1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007034f3u, 6u, 0x1b4b6ffull, 0x0ull);
    {   /* 007034f3 PUSH dword ptr [ESI + 0x1b4] */
        uint32_t v_ = rd32((c->r[6] + 0x1b4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007034f9u, 6u, 0x1b0b6ffull, 0x0ull);
    {   /* 007034f9 PUSH dword ptr [ESI + 0x1b0] */
        uint32_t v_ = rd32((c->r[6] + 0x1b0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007034ffu, 3u, 0xc50ffull, 0x0ull);
    {   /* 007034ff CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x703502u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00703502u);
    s3_instruction(c, 0x00703502u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00703502 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00703505u, 1u, 0x50ull, 0x0ull);
    {   /* 00703505 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703506u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00703506 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00703509u, 3u, 0x450ffull, 0x0ull);
    {   /* 00703509 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x70350cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0070350cu);
    s3_instruction(c, 0x0070350cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0070350c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0070350fu, 6u, 0x148808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x148u));  /* 0070350f MOV EAX,dword ptr [EAX + 0x148] */
    s3_instruction(c, 0x00703515u, 6u, 0xf08689ull, 0x0ull);
    wr32((c->r[6] + 0xf0u), (uint32_t)(c->r[0]));  /* 00703515 MOV dword ptr [ESI + 0xf0],EAX */
    s3_instruction(c, 0x0070351bu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0070351b LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0070351eu, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 0070351e LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x00703524u, 1u, 0x50ull, 0x0ull);
    {   /* 00703524 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703525u, 5u, 0x5bb2e8ull, 0x0ull);
    {   /* 00703525 CALL 0x7090dc */
        c->r[4] -= 4; wr32(c->r[4], 0x70352au);
        CALL_FN(007090dc);
    }
    s3_verify_return(c, 0x0070352au);
    s3_instruction(c, 0x0070352au, 2u, 0xdb33ull, 0x0ull);
    {   /* 0070352a XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070352cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0070352c CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070352eu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0070353d; }  /* 0070352e JGE 0x70353d */
    s3_instruction(c, 0x00703530u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00703530 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00703535u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070353d; }  /* 00703535 JE 0x70353d */
    s3_instruction(c, 0x00703537u, 1u, 0x50ull, 0x0ull);
    {   /* 00703537 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703538u, 5u, 0x35c8a7e8ull, 0x0ull);
    {   /* 00703538 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x70353du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0070353du);
L_0070353d: ;
    s3_instruction(c, 0x0070353du, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0070353d PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703542u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00703542 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00703545u, 6u, 0xd89e89ull, 0x0ull);
    wr32((c->r[6] + 0xd8u), (uint32_t)(c->r[3]));  /* 00703545 MOV dword ptr [ESI + 0xd8],EBX */
    s3_instruction(c, 0x0070354bu, 5u, 0xffcffa35e8ull, 0x0ull);
    {   /* 0070354b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x703550u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00703550u);
    s3_instruction(c, 0x00703550u, 2u, 0x36aull, 0x0ull);
    {   /* 00703550 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703552u, 1u, 0x53ull, 0x0ull);
    {   /* 00703552 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703553u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00703553 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00703556u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00703556 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0070355du, 5u, 0xffcffa49e8ull, 0x0ull);
    {   /* 0070355d CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x703562u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00703562u);
    s3_instruction(c, 0x00703562u, 6u, 0xbf14ec1d39ull, 0x0ull);
    {   /* 00703562 CMP dword ptr [0xbf14ec],EBX */
        uint32_t ad_ = 0xbf14ecu;
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00703568u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00703568 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0070356cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00703578; }  /* 0070356c JNE 0x703578 */
    s3_instruction(c, 0x0070356eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0070356e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703573u, 5u, 0x35c86ce8ull, 0x0ull);
    {   /* 00703573 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x703578u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00703578u);
L_00703578: ;
    s3_instruction(c, 0x00703578u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 00703578 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x0070357eu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0070357e LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00703581u, 1u, 0x50ull, 0x0ull);
    {   /* 00703581 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703582u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00703582 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00703585u, 1u, 0x50ull, 0x0ull);
    {   /* 00703585 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703586u, 1u, 0x53ull, 0x0ull);
    {   /* 00703586 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703587u, 1u, 0x53ull, 0x0ull);
    {   /* 00703587 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703588u, 1u, 0x53ull, 0x0ull);
    {   /* 00703588 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703589u, 1u, 0x53ull, 0x0ull);
    {   /* 00703589 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070358au, 1u, 0x53ull, 0x0ull);
    {   /* 0070358a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070358bu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0070358b LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0070358eu, 1u, 0x50ull, 0x0ull);
    {   /* 0070358e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070358fu, 5u, 0xffd236eae8ull, 0x0ull);
    {   /* 0070358f CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x703594u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x00703594u);
    s3_instruction(c, 0x00703594u, 2u, 0x30ffull, 0x0ull);
    {   /* 00703594 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703596u, 6u, 0x1248e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x124u);  /* 00703596 LEA ECX,dword ptr [ESI + 0x124] */
    s3_instruction(c, 0x0070359cu, 5u, 0xffd25171e8ull, 0x0ull);
    {   /* 0070359c CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x7035a1u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x007035a1u);
    s3_instruction(c, 0x007035a1u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007035a1 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007035a4u, 2u, 0xc33bull, 0x0ull);
    {   /* 007035a4 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007035a6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007035ae; }  /* 007035a6 JE 0x7035ae */
    s3_instruction(c, 0x007035a8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007035a8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007035aau, 1u, 0x50ull, 0x0ull);
    {   /* 007035aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007035abu, 3u, 0x851ffull, 0x0ull);
    {   /* 007035ab CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7035aeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007035aeu);
L_007035ae: ;
    s3_instruction(c, 0x007035aeu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007035ae LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007035b1u, 1u, 0x50ull, 0x0ull);
    {   /* 007035b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007035b2u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007035b2 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007035b6u, 5u, 0xffcff362e8ull, 0x0ull);
    {   /* 007035b6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7035bbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007035bbu);
    s3_instruction(c, 0x007035bbu, 2u, 0xc33bull, 0x0ull);
    {   /* 007035bb CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007035bdu, 1u, 0x59ull, 0x0ull);
    {   /* 007035bd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007035beu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007035c6; }  /* 007035be JGE 0x7035c6 */
    s3_instruction(c, 0x007035c0u, 1u, 0x50ull, 0x0ull);
    {   /* 007035c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007035c1u, 5u, 0x35c81ee8ull, 0x0ull);
    {   /* 007035c1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7035c6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007035c6u);
L_007035c6: ;
    s3_instruction(c, 0x007035c6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007035c6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007035cau, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007035ca LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007035cdu, 1u, 0x50ull, 0x0ull);
    {   /* 007035cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007035ceu, 5u, 0xffcff34ae8ull, 0x0ull);
    {   /* 007035ce CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7035d3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007035d3u);
    s3_instruction(c, 0x007035d3u, 2u, 0xc33bull, 0x0ull);
    {   /* 007035d3 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007035d5u, 1u, 0x59ull, 0x0ull);
    {   /* 007035d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007035d6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007035de; }  /* 007035d6 JGE 0x7035de */
    s3_instruction(c, 0x007035d8u, 1u, 0x50ull, 0x0ull);
    {   /* 007035d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007035d9u, 5u, 0x35c806e8ull, 0x0ull);
    {   /* 007035d9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7035deu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007035deu);
L_007035de: ;
    s3_instruction(c, 0x007035deu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 007035de MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007035e1u, 5u, 0xffd0300de8ull, 0x0ull);
    {   /* 007035e1 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7035e6u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x007035e6u);
    s3_instruction(c, 0x007035e6u, 2u, 0xc933ull, 0x0ull);
    {   /* 007035e6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007035e8u, 2u, 0xc88aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 007035e8 MOV CL,AL */
    s3_instruction(c, 0x007035eau, 6u, 0x188968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x188u);  /* 007035ea LEA EDX,dword ptr [ESI + 0x188] */
    s3_instruction(c, 0x007035f0u, 5u, 0xffedaf8de8ull, 0x0ull);
    {   /* 007035f0 CALL 0x5de582 */
        c->r[4] -= 4; wr32(c->r[4], 0x7035f5u);
        recomp_call(c, 0x5de582u);
    }
    s3_verify_return(c, 0x007035f5u);
    s3_instruction(c, 0x007035f5u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 007035f5 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007035f8u, 6u, 0x1908689ull, 0x0ull);
    wr32((c->r[6] + 0x190u), (uint32_t)(c->r[0]));  /* 007035f8 MOV dword ptr [ESI + 0x190],EAX */
    s3_instruction(c, 0x007035feu, 5u, 0xffd02ff0e8ull, 0x0ull);
    {   /* 007035fe CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x703603u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00703603u);
    s3_instruction(c, 0x00703603u, 2u, 0xc933ull, 0x0ull);
    {   /* 00703603 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00703605u, 2u, 0xc88aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 00703605 MOV CL,AL */
    s3_instruction(c, 0x00703607u, 6u, 0x194968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x194u);  /* 00703607 LEA EDX,dword ptr [ESI + 0x194] */
    s3_instruction(c, 0x0070360du, 5u, 0xffedaf70e8ull, 0x0ull);
    {   /* 0070360d CALL 0x5de582 */
        c->r[4] -= 4; wr32(c->r[4], 0x703612u);
        recomp_call(c, 0x5de582u);
    }
    s3_verify_return(c, 0x00703612u);
    s3_instruction(c, 0x00703612u, 6u, 0x190b6ffull, 0x0ull);
    {   /* 00703612 PUSH dword ptr [ESI + 0x190] */
        uint32_t v_ = rd32((c->r[6] + 0x190u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703618u, 6u, 0x19c8689ull, 0x0ull);
    wr32((c->r[6] + 0x19cu), (uint32_t)(c->r[0]));  /* 00703618 MOV dword ptr [ESI + 0x19c],EAX */
    s3_instruction(c, 0x0070361eu, 6u, 0x188868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x188u);  /* 0070361e LEA EAX,dword ptr [ESI + 0x188] */
    s3_instruction(c, 0x00703624u, 1u, 0x50ull, 0x0ull);
    {   /* 00703624 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703625u, 5u, 0xffe0546be8ull, 0x0ull);
    {   /* 00703625 CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x70362au);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x0070362au);
    s3_instruction(c, 0x0070362au, 2u, 0xc33bull, 0x0ull);
    {   /* 0070362a CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070362cu, 1u, 0x59ull, 0x0ull);
    {   /* 0070362c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0070362du, 1u, 0x59ull, 0x0ull);
    {   /* 0070362d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0070362eu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070363b; }  /* 0070362e JE 0x70363b */
    s3_instruction(c, 0x00703630u, 6u, 0x88868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x88u));  /* 00703630 MOV EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00703636u, 3u, 0x10408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x10u));  /* 00703636 MOV EAX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00703639u, 2u, 0x2ebull, 0x0ull);
    goto L_0070363d;  /* 00703639 JMP 0x70363d */
L_0070363b: ;
    s3_instruction(c, 0x0070363bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0070363b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0070363d: ;
    s3_instruction(c, 0x0070363du, 1u, 0x53ull, 0x0ull);
    {   /* 0070363d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070363eu, 1u, 0x53ull, 0x0ull);
    {   /* 0070363e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070363fu, 1u, 0x53ull, 0x0ull);
    {   /* 0070363f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703640u, 1u, 0x53ull, 0x0ull);
    {   /* 00703640 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703641u, 1u, 0x50ull, 0x0ull);
    {   /* 00703641 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703642u, 5u, 0x3eb68ull, 0x0ull);
    {   /* 00703642 PUSH 0x3eb */
        uint32_t v_ = 0x3ebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703647u, 1u, 0x51ull, 0x0ull);
    {   /* 00703647 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703648u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00703648 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0070364bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0070364b MOV ECX,ESP */
    s3_instruction(c, 0x0070364du, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 0070364d MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00703650u, 1u, 0x50ull, 0x0ull);
    {   /* 00703650 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703651u, 5u, 0x433ee8ull, 0x0ull);
    {   /* 00703651 CALL 0x707994 */
        c->r[4] -= 4; wr32(c->r[4], 0x703656u);
        CALL_FN(00707994);
    }
    s3_verify_return(c, 0x00703656u);
    s3_instruction(c, 0x00703656u, 1u, 0x51ull, 0x0ull);
    {   /* 00703656 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703657u, 6u, 0x124868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x124u);  /* 00703657 LEA EAX,dword ptr [ESI + 0x124] */
    s3_instruction(c, 0x0070365du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0070365d MOV ECX,ESP */
    s3_instruction(c, 0x0070365fu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0070365f MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00703662u, 1u, 0x50ull, 0x0ull);
    {   /* 00703662 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703663u, 5u, 0xffd10f43e8ull, 0x0ull);
    {   /* 00703663 CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x703668u);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x00703668u);
    s3_instruction(c, 0x00703668u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00703668 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070366cu, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 0070366c LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x00703672u, 5u, 0xffd24bafe8ull, 0x0ull);
    {   /* 00703672 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x703677u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00703677u);
    s3_instruction(c, 0x00703677u, 1u, 0x50ull, 0x0ull);
    {   /* 00703677 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703678u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00703678 MOV ECX,ESI */
    s3_instruction(c, 0x0070367au, 5u, 0xffeeccb5e8ull, 0x0ull);
    {   /* 0070367a CALL 0x5f0334 */
        c->r[4] -= 4; wr32(c->r[4], 0x70367fu);
        recomp_call(c, 0x5f0334u);
    }
    s3_verify_return(c, 0x0070367fu);
    s3_instruction(c, 0x0070367fu, 6u, 0x12cb7ffull, 0x0ull);
    {   /* 0070367f PUSH dword ptr [EDI + 0x12c] */
        uint32_t v_ = rd32((c->r[7] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703685u, 6u, 0x124c781ull, 0x0ull);
    {   /* 00703685 ADD EDI,0x124 */
        uint32_t a_ = c->r[7], b_ = 0x124u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070368bu, 1u, 0x57ull, 0x0ull);
    {   /* 0070368b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070368cu, 5u, 0xffdae950e8ull, 0x0ull);
    {   /* 0070368c CALL 0x4b1fe1 */
        c->r[4] -= 4; wr32(c->r[4], 0x703691u);
        recomp_call(c, 0x4b1fe1u);
    }
    s3_verify_return(c, 0x00703691u);
    s3_instruction(c, 0x00703691u, 1u, 0x59ull, 0x0ull);
    {   /* 00703691 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00703692u, 1u, 0x59ull, 0x0ull);
    {   /* 00703692 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00703693u, 2u, 0xc933ull, 0x0ull);
    {   /* 00703693 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00703695u, 2u, 0xc33bull, 0x0ull);
    {   /* 00703695 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00703697u, 3u, 0xc1950full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00703697 SETNE CL */
    s3_instruction(c, 0x0070369au, 2u, 0x16aull, 0x0ull);
    {   /* 0070369a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070369cu, 1u, 0x51ull, 0x0ull);
    {   /* 0070369c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070369du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0070369d MOV ECX,ESI */
    s3_instruction(c, 0x0070369fu, 5u, 0x21e0e8ull, 0x0ull);
    {   /* 0070369f CALL 0x705884 */
        c->r[4] -= 4; wr32(c->r[4], 0x7036a4u);
        CALL_FN(00705884);
    }
    s3_verify_return(c, 0x007036a4u);
    s3_instruction(c, 0x007036a4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007036a4 MOV ECX,ESI */
    s3_instruction(c, 0x007036a6u, 5u, 0x66ae8ull, 0x0ull);
    {   /* 007036a6 CALL 0x703d15 */
        c->r[4] -= 4; wr32(c->r[4], 0x7036abu);
        recomp_call(c, 0x703d15u);
    }
    s3_verify_return(c, 0x007036abu);
    s3_instruction(c, 0x007036abu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007036ab MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007036aeu, 1u, 0x5full, 0x0ull);
    {   /* 007036ae POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007036afu, 1u, 0x5eull, 0x0ull);
    {   /* 007036af POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007036b0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007036b0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007036b7u, 1u, 0x5bull, 0x0ull);
    {   /* 007036b7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007036b8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007036b8 LEAVE */
    s3_instruction(c, 0x007036b9u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007036b9 RET 0x8 */
}
void fn_007036bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007036bcu, 5u, 0xaad9a4b8ull, 0x0ull);
    c->r[0] = 0xaad9a4u;  /* 007036bc MOV EAX,0xaad9a4 */
    s3_instruction(c, 0x007036c1u, 5u, 0x35d4d2e8ull, 0x0ull);
    {   /* 007036c1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7036c6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007036c6u);
    s3_instruction(c, 0x007036c6u, 3u, 0x28ec83ull, 0x0ull);
    {   /* 007036c6 SUB ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007036c9u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007036c9 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007036ccu, 1u, 0x53ull, 0x0ull);
    {   /* 007036cc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007036cdu, 1u, 0x56ull, 0x0ull);
    {   /* 007036cd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007036ceu, 1u, 0x57ull, 0x0ull);
    {   /* 007036ce PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007036cfu, 3u, 0xc75ffull, 0x0ull);
    {   /* 007036cf PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007036d2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007036d2 MOV ESI,ECX */
    s3_instruction(c, 0x007036d4u, 6u, 0x948689ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[0]));  /* 007036d4 MOV dword ptr [ESI + 0x94],EAX */
    s3_instruction(c, 0x007036dau, 5u, 0x77d1e8ull, 0x0ull);
    {   /* 007036da CALL 0x70aeb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x7036dfu);
        recomp_call(c, 0x70aeb0u);
    }
    s3_verify_return(c, 0x007036dfu);
    s3_instruction(c, 0x007036dfu, 1u, 0x59ull, 0x0ull);
    {   /* 007036df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007036e0u, 6u, 0x948e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x94u));  /* 007036e0 MOV ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x007036e6u, 2u, 0x16aull, 0x0ull);
    {   /* 007036e6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007036e8u, 1u, 0x5full, 0x0ull);
    {   /* 007036e8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007036e9u, 2u, 0xdb33ull, 0x0ull);
    {   /* 007036e9 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007036ebu, 3u, 0x4c183ull, 0x0ull);
    {   /* 007036eb ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x007036eeu, 6u, 0x888689ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[0]));  /* 007036ee MOV dword ptr [ESI + 0x88],EAX */
    s3_instruction(c, 0x007036f4u, 6u, 0xa8be89ull, 0x0ull);
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[7]));  /* 007036f4 MOV dword ptr [ESI + 0xa8],EDI */
    s3_instruction(c, 0x007036fau, 10u, 0x64000000ac86c7ull, 0x0ull);
    wr32((c->r[6] + 0xacu), (uint32_t)(0x64u));  /* 007036fa MOV dword ptr [ESI + 0xac],0x64 */
    s3_instruction(c, 0x00703704u, 6u, 0xb09e89ull, 0x0ull);
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[3]));  /* 00703704 MOV dword ptr [ESI + 0xb0],EBX */
    s3_instruction(c, 0x0070370au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0070370a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0070370cu, 3u, 0x1050ffull, 0x0ull);
    {   /* 0070370c CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x70370fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0070370fu);
    s3_instruction(c, 0x0070370fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0070370f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00703711u, 6u, 0x1b88e89ull, 0x0ull);
    wr32((c->r[6] + 0x1b8u), (uint32_t)(c->r[1]));  /* 00703711 MOV dword ptr [ESI + 0x1b8],ECX */
    s3_instruction(c, 0x00703717u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 00703717 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0070371au, 6u, 0x1bc8e89ull, 0x0ull);
    wr32((c->r[6] + 0x1bcu), (uint32_t)(c->r[1]));  /* 0070371a MOV dword ptr [ESI + 0x1bc],ECX */
    s3_instruction(c, 0x00703720u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00703720 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00703722u, 6u, 0x1b08e89ull, 0x0ull);
    wr32((c->r[6] + 0x1b0u), (uint32_t)(c->r[1]));  /* 00703722 MOV dword ptr [ESI + 0x1b0],ECX */
    s3_instruction(c, 0x00703728u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00703728 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0070372bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0070372b MOV ECX,ESI */
    s3_instruction(c, 0x0070372du, 6u, 0x1b48689ull, 0x0ull);
    wr32((c->r[6] + 0x1b4u), (uint32_t)(c->r[0]));  /* 0070372d MOV dword ptr [ESI + 0x1b4],EAX */
    s3_instruction(c, 0x00703733u, 6u, 0xf0be89ull, 0x0ull);
    wr32((c->r[6] + 0xf0u), (uint32_t)(c->r[7]));  /* 00703733 MOV dword ptr [ESI + 0xf0],EDI */
    s3_instruction(c, 0x00703739u, 5u, 0x1cee8ull, 0x0ull);
    {   /* 00703739 CALL 0x70390c */
        c->r[4] -= 4; wr32(c->r[4], 0x70373eu);
        recomp_call(c, 0x70390cu);
    }
    s3_verify_return(c, 0x0070373eu);
    s3_instruction(c, 0x0070373eu, 6u, 0xbebfa00d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa0u);  /* 0070373e MOV ECX,dword ptr [0xbebfa0] */
    s3_instruction(c, 0x00703744u, 1u, 0x57ull, 0x0ull);
    {   /* 00703744 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703745u, 5u, 0x7fffffff68ull, 0x0ull);
    {   /* 00703745 PUSH 0x7fffffff */
        uint32_t v_ = 0x7fffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070374au, 1u, 0x53ull, 0x0ull);
    {   /* 0070374a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070374bu, 6u, 0x1b4b6ffull, 0x0ull);
    {   /* 0070374b PUSH dword ptr [ESI + 0x1b4] */
        uint32_t v_ = rd32((c->r[6] + 0x1b4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703751u, 6u, 0x1b0b6ffull, 0x0ull);
    {   /* 00703751 PUSH dword ptr [ESI + 0x1b0] */
        uint32_t v_ = rd32((c->r[6] + 0x1b0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703757u, 5u, 0x341e29e8ull, 0x0ull);
    {   /* 00703757 CALL 0xa45585 */
        c->r[4] -= 4; wr32(c->r[4], 0x70375cu);
        recomp_call(c, 0xa45585u);
    }
    s3_verify_return(c, 0x0070375cu);
    s3_instruction(c, 0x0070375cu, 6u, 0x948e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x94u));  /* 0070375c MOV ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x00703762u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00703762 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00703765u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00703765 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00703768u, 1u, 0x50ull, 0x0ull);
    {   /* 00703768 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703769u, 5u, 0xffda9cbde8ull, 0x0ull);
    {   /* 00703769 CALL 0x4ad42b */
        c->r[4] -= 4; wr32(c->r[4], 0x70376eu);
        recomp_call(c, 0x4ad42bu);
    }
    s3_verify_return(c, 0x0070376eu);
    s3_instruction(c, 0x0070376eu, 2u, 0x388bull, 0x0ull);
    c->r[7] = rd32(c->r[0]);  /* 0070376e MOV EDI,dword ptr [EAX] */
    s3_instruction(c, 0x00703770u, 3u, 0xf4478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xfffffff4u);  /* 00703770 LEA EAX,dword ptr [EDI + -0xc] */
    s3_instruction(c, 0x00703773u, 2u, 0xdff7ull, 0x0ull);
    {   /* 00703773 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00703775u, 2u, 0xff1bull, 0x0ull);
    {   /* 00703775 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00703777u, 2u, 0xf823ull, 0x0ull);
    {   /* 00703777 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00703779u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00703779 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0070377cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0070377c CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070377eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00703786; }  /* 0070377e JE 0x703786 */
    s3_instruction(c, 0x00703780u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00703780 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00703782u, 1u, 0x50ull, 0x0ull);
    {   /* 00703782 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703783u, 3u, 0x851ffull, 0x0ull);
    {   /* 00703783 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x703786u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00703786u);
L_00703786: ;
    s3_instruction(c, 0x00703786u, 5u, 0x2c08e0e8ull, 0x0ull);
    {   /* 00703786 CALL 0x9c406b */
        c->r[4] -= 4; wr32(c->r[4], 0x70378bu);
        CALL_FN(009c406b);
    }
    s3_verify_return(c, 0x0070378bu);
    s3_instruction(c, 0x0070378bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0070378b MOV ECX,EAX */
    s3_instruction(c, 0x0070378du, 6u, 0x88868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x88u));  /* 0070378d MOV EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00703793u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 00703793 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x00703796u, 3u, 0x870ffull, 0x0ull);
    {   /* 00703796 PUSH dword ptr [EAX + 0x8] */
        uint32_t v_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703799u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00703799 MOV EAX,ESI */
    s3_instruction(c, 0x0070379bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0070379b NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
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
    s3_instruction(c, 0x0070379du, 3u, 0x4568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x4u);  /* 0070379d LEA EDX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007037a0u, 2u, 0xc01bull, 0x0ull);
    {   /* 007037a0 SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007037a2u, 2u, 0xc223ull, 0x0ull);
    {   /* 007037a2 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007037a4u, 1u, 0x50ull, 0x0ull);
    {   /* 007037a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007037a5u, 5u, 0x2c0916e8ull, 0x0ull);
    {   /* 007037a5 CALL 0x9c40c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x7037aau);
        CALL_FN(009c40c0);
    }
    s3_verify_return(c, 0x007037aau);
    s3_instruction(c, 0x007037aau, 3u, 0xf075ffull, 0x0ull);
    {   /* 007037aa PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007037adu, 6u, 0x1b0968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x1b0u));  /* 007037ad MOV EDX,dword ptr [ESI + 0x1b0] */
    s3_instruction(c, 0x007037b3u, 6u, 0xf0b6ffull, 0x0ull);
    {   /* 007037b3 PUSH dword ptr [ESI + 0xf0] */
        uint32_t v_ = rd32((c->r[6] + 0xf0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007037b9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007037b9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007037bcu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007037bc MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007037beu, 1u, 0x53ull, 0x0ull);
    {   /* 007037be PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007037bfu, 1u, 0x53ull, 0x0ull);
    {   /* 007037bf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007037c0u, 6u, 0x1b4b6ffull, 0x0ull);
    {   /* 007037c0 PUSH dword ptr [ESI + 0x1b4] */
        uint32_t v_ = rd32((c->r[6] + 0x1b4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007037c6u, 3u, 0x50c283ull, 0x0ull);
    {   /* 007037c6 ADD EDX,0x50 */
        uint32_t a_ = c->r[2], b_ = 0x50u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007037c9u, 1u, 0x52ull, 0x0ull);
    {   /* 007037c9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007037cau, 2u, 0x16aull, 0x0ull);
    {   /* 007037ca PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007037ccu, 3u, 0x450ffull, 0x0ull);
    {   /* 007037cc CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x7037cfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007037cfu);
    s3_instruction(c, 0x007037cfu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007037cf MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007037d2u, 6u, 0x148808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x148u));  /* 007037d2 MOV EAX,dword ptr [EAX + 0x148] */
    s3_instruction(c, 0x007037d8u, 6u, 0xf08689ull, 0x0ull);
    wr32((c->r[6] + 0xf0u), (uint32_t)(c->r[0]));  /* 007037d8 MOV dword ptr [ESI + 0xf0],EAX */
    s3_instruction(c, 0x007037deu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007037de LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007037e1u, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 007037e1 LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x007037e7u, 1u, 0x50ull, 0x0ull);
    {   /* 007037e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007037e8u, 5u, 0x58efe8ull, 0x0ull);
    {   /* 007037e8 CALL 0x7090dc */
        c->r[4] -= 4; wr32(c->r[4], 0x7037edu);
        CALL_FN(007090dc);
    }
    s3_verify_return(c, 0x007037edu);
    s3_instruction(c, 0x007037edu, 2u, 0xc33bull, 0x0ull);
    {   /* 007037ed CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007037efu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007037fe; }  /* 007037ef JGE 0x7037fe */
    s3_instruction(c, 0x007037f1u, 5u, 0x800040023dull, 0x0ull);
    {   /* 007037f1 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007037f6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007037fe; }  /* 007037f6 JE 0x7037fe */
    s3_instruction(c, 0x007037f8u, 1u, 0x50ull, 0x0ull);
    {   /* 007037f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007037f9u, 5u, 0x35c5e6e8ull, 0x0ull);
    {   /* 007037f9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7037feu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007037feu);
L_007037fe: ;
    s3_instruction(c, 0x007037feu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007037fe LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00703801u, 1u, 0x50ull, 0x0ull);
    {   /* 00703801 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703802u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00703802 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x703808u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00703808u);
    s3_instruction(c, 0x00703808u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00703808 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0070380bu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0070380b PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703810u, 1u, 0x50ull, 0x0ull);
    {   /* 00703810 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703811u, 5u, 0xffcff376e8ull, 0x0ull);
    {   /* 00703811 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x703816u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00703816u);
    s3_instruction(c, 0x00703816u, 2u, 0xc33bull, 0x0ull);
    {   /* 00703816 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00703818u, 1u, 0x59ull, 0x0ull);
    {   /* 00703818 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00703819u, 1u, 0x59ull, 0x0ull);
    {   /* 00703819 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0070381au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00703822; }  /* 0070381a JGE 0x703822 */
    s3_instruction(c, 0x0070381cu, 1u, 0x50ull, 0x0ull);
    {   /* 0070381c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070381du, 5u, 0x35c5c2e8ull, 0x0ull);
    {   /* 0070381d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x703822u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00703822u);
L_00703822: ;
    s3_instruction(c, 0x00703822u, 2u, 0x36aull, 0x0ull);
    {   /* 00703822 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703824u, 1u, 0x53ull, 0x0ull);
    {   /* 00703824 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703825u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00703825 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00703828u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00703828 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0070382bu, 5u, 0xffcff77be8ull, 0x0ull);
    {   /* 0070382b CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x703830u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00703830u);
    s3_instruction(c, 0x00703830u, 6u, 0xbf14ec1d39ull, 0x0ull);
    {   /* 00703830 CMP dword ptr [0xbf14ec],EBX */
        uint32_t ad_ = 0xbf14ecu;
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00703836u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00703836 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0070383au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00703846; }  /* 0070383a JNE 0x703846 */
    s3_instruction(c, 0x0070383cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0070383c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703841u, 5u, 0x35c59ee8ull, 0x0ull);
    {   /* 00703841 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x703846u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00703846u);
L_00703846: ;
    s3_instruction(c, 0x00703846u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 00703846 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x0070384cu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0070384c LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0070384fu, 1u, 0x50ull, 0x0ull);
    {   /* 0070384f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703850u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00703850 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00703853u, 1u, 0x50ull, 0x0ull);
    {   /* 00703853 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703854u, 1u, 0x53ull, 0x0ull);
    {   /* 00703854 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703855u, 1u, 0x53ull, 0x0ull);
    {   /* 00703855 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703856u, 1u, 0x53ull, 0x0ull);
    {   /* 00703856 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703857u, 1u, 0x53ull, 0x0ull);
    {   /* 00703857 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703858u, 1u, 0x53ull, 0x0ull);
    {   /* 00703858 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703859u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00703859 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0070385cu, 1u, 0x50ull, 0x0ull);
    {   /* 0070385c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070385du, 5u, 0xffd2341ce8ull, 0x0ull);
    {   /* 0070385d CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x703862u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x00703862u);
    s3_instruction(c, 0x00703862u, 6u, 0x124968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x124u));  /* 00703862 MOV EDX,dword ptr [ESI + 0x124] */
    s3_instruction(c, 0x00703868u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00703868 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0070386au, 2u, 0xd03bull, 0x0ull);
    {   /* 0070386a CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070386cu, 6u, 0x1248e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x124u);  /* 0070386c LEA ECX,dword ptr [ESI + 0x124] */
    s3_instruction(c, 0x00703872u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00703872 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00703876u, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 00703876 MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x00703879u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070388f; }  /* 00703879 JE 0x70388f */
    s3_instruction(c, 0x0070387bu, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0070387b MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0070387du, 5u, 0xffd2f4b6e8ull, 0x0ull);
    {   /* 0070387d CALL 0x432d38 */
        c->r[4] -= 4; wr32(c->r[4], 0x703882u);
        recomp_call(c, 0x432d38u);
    }
    s3_verify_return(c, 0x00703882u);
    s3_instruction(c, 0x00703882u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00703882 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00703885u, 2u, 0xc33bull, 0x0ull);
    {   /* 00703885 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00703887u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070388f; }  /* 00703887 JE 0x70388f */
    s3_instruction(c, 0x00703889u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00703889 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0070388bu, 1u, 0x50ull, 0x0ull);
    {   /* 0070388b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070388cu, 3u, 0x851ffull, 0x0ull);
    {   /* 0070388c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x70388fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0070388fu);
L_0070388f: ;
    s3_instruction(c, 0x0070388fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0070388f MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00703892u, 2u, 0xc33bull, 0x0ull);
    {   /* 00703892 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00703894u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00703894 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00703898u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007038a0; }  /* 00703898 JE 0x7038a0 */
    s3_instruction(c, 0x0070389au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0070389a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0070389cu, 1u, 0x50ull, 0x0ull);
    {   /* 0070389c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070389du, 3u, 0x851ffull, 0x0ull);
    {   /* 0070389d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7038a0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007038a0u);
L_007038a0: ;
    s3_instruction(c, 0x007038a0u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007038a0 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007038a3u, 1u, 0x50ull, 0x0ull);
    {   /* 007038a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007038a4u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007038a4 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007038a7u, 5u, 0xffcff071e8ull, 0x0ull);
    {   /* 007038a7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7038acu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007038acu);
    s3_instruction(c, 0x007038acu, 2u, 0xc33bull, 0x0ull);
    {   /* 007038ac CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007038aeu, 1u, 0x59ull, 0x0ull);
    {   /* 007038ae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007038afu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007038b7; }  /* 007038af JGE 0x7038b7 */
    s3_instruction(c, 0x007038b1u, 1u, 0x50ull, 0x0ull);
    {   /* 007038b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007038b2u, 5u, 0x35c52de8ull, 0x0ull);
    {   /* 007038b2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7038b7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007038b7u);
L_007038b7: ;
    s3_instruction(c, 0x007038b7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007038b7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007038bbu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007038bb LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007038beu, 1u, 0x50ull, 0x0ull);
    {   /* 007038be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007038bfu, 5u, 0xffcff059e8ull, 0x0ull);
    {   /* 007038bf CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7038c4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007038c4u);
    s3_instruction(c, 0x007038c4u, 2u, 0xc33bull, 0x0ull);
    {   /* 007038c4 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007038c6u, 1u, 0x59ull, 0x0ull);
    {   /* 007038c6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007038c7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007038cf; }  /* 007038c7 JGE 0x7038cf */
    s3_instruction(c, 0x007038c9u, 1u, 0x50ull, 0x0ull);
    {   /* 007038c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007038cau, 5u, 0x35c515e8ull, 0x0ull);
    {   /* 007038ca CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7038cfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007038cfu);
L_007038cf: ;
    s3_instruction(c, 0x007038cfu, 6u, 0x12cb7ffull, 0x0ull);
    {   /* 007038cf PUSH dword ptr [EDI + 0x12c] */
        uint32_t v_ = rd32((c->r[7] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007038d5u, 6u, 0x124c781ull, 0x0ull);
    {   /* 007038d5 ADD EDI,0x124 */
        uint32_t a_ = c->r[7], b_ = 0x124u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007038dbu, 1u, 0x57ull, 0x0ull);
    {   /* 007038db PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007038dcu, 5u, 0xffdae700e8ull, 0x0ull);
    {   /* 007038dc CALL 0x4b1fe1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7038e1u);
        recomp_call(c, 0x4b1fe1u);
    }
    s3_verify_return(c, 0x007038e1u);
    s3_instruction(c, 0x007038e1u, 1u, 0x59ull, 0x0ull);
    {   /* 007038e1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007038e2u, 1u, 0x59ull, 0x0ull);
    {   /* 007038e2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007038e3u, 2u, 0xc933ull, 0x0ull);
    {   /* 007038e3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007038e5u, 2u, 0xc33bull, 0x0ull);
    {   /* 007038e5 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007038e7u, 3u, 0xc1950full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 007038e7 SETNE CL */
    s3_instruction(c, 0x007038eau, 2u, 0x16aull, 0x0ull);
    {   /* 007038ea PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007038ecu, 1u, 0x51ull, 0x0ull);
    {   /* 007038ec PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007038edu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007038ed MOV ECX,ESI */
    s3_instruction(c, 0x007038efu, 5u, 0x1f90e8ull, 0x0ull);
    {   /* 007038ef CALL 0x705884 */
        c->r[4] -= 4; wr32(c->r[4], 0x7038f4u);
        CALL_FN(00705884);
    }
    s3_verify_return(c, 0x007038f4u);
    s3_instruction(c, 0x007038f4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007038f4 MOV ECX,ESI */
    s3_instruction(c, 0x007038f6u, 5u, 0x41ae8ull, 0x0ull);
    {   /* 007038f6 CALL 0x703d15 */
        c->r[4] -= 4; wr32(c->r[4], 0x7038fbu);
        recomp_call(c, 0x703d15u);
    }
    s3_verify_return(c, 0x007038fbu);
    s3_instruction(c, 0x007038fbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007038fb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007038feu, 1u, 0x5full, 0x0ull);
    {   /* 007038fe POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007038ffu, 1u, 0x5eull, 0x0ull);
    {   /* 007038ff POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00703900u, 1u, 0x5bull, 0x0ull);
    {   /* 00703900 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00703901u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00703901 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00703908u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00703908 LEAVE */
    s3_instruction(c, 0x00703909u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00703909 RET 0x8 */
}
void fn_00703b69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00703b69u, 5u, 0xffffff85e8ull, 0x0ull);
    {   /* 00703b69 CALL 0x703af3 */
        c->r[4] -= 4; wr32(c->r[4], 0x703b6eu);
        recomp_call(c, 0x703af3u);
    }
    s3_verify_return(c, 0x00703b6eu);
    s3_instruction(c, 0x00703b6eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00703b6e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00703b70u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00703b84; }  /* 00703b70 JE 0x703b84 */
    s3_instruction(c, 0x00703b72u, 3u, 0x3770ffull, 0x0ull);
    {   /* 00703b72 PUSH dword ptr [EAX + 0x37] */
        uint32_t v_ = rd32((c->r[0] + 0x37u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703b75u, 3u, 0x35c083ull, 0x0ull);
    {   /* 00703b75 ADD EAX,0x35 */
        uint32_t a_ = c->r[0], b_ = 0x35u;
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
    s3_instruction(c, 0x00703b78u, 1u, 0x50ull, 0x0ull);
    {   /* 00703b78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703b79u, 5u, 0xffd70adfe8ull, 0x0ull);
    {   /* 00703b79 CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x703b7eu);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x00703b7eu);
    s3_instruction(c, 0x00703b7eu, 1u, 0x59ull, 0x0ull);
    {   /* 00703b7e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00703b7fu, 1u, 0x59ull, 0x0ull);
    {   /* 00703b7f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00703b80u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00703b80 MOVZX EAX,AL */
    s3_instruction(c, 0x00703b83u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00703b83 RET */
L_00703b84: ;
    s3_instruction(c, 0x00703b84u, 3u, 0xffc883ull, 0x0ull);
    {   /* 00703b84 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00703b87u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00703b87 RET */
}
void fn_00703bb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00703bb2u, 1u, 0x55ull, 0x0ull);
    {   /* 00703bb2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703bb3u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00703bb3 MOV EBP,ESP */
    s3_instruction(c, 0x00703bb5u, 1u, 0x51ull, 0x0ull);
    {   /* 00703bb5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703bb6u, 1u, 0x56ull, 0x0ull);
    {   /* 00703bb6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703bb7u, 1u, 0x57ull, 0x0ull);
    {   /* 00703bb7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703bb8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00703bb8 MOV ESI,ECX */
    s3_instruction(c, 0x00703bbau, 2u, 0x6aull, 0x0ull);
    {   /* 00703bba PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703bbcu, 5u, 0x75e8ull, 0x0ull);
    {   /* 00703bbc CALL 0x703c36 */
        c->r[4] -= 4; wr32(c->r[4], 0x703bc1u);
        recomp_call(c, 0x703c36u);
    }
    s3_verify_return(c, 0x00703bc1u);
    s3_instruction(c, 0x00703bc1u, 6u, 0xfc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfcu));  /* 00703bc1 MOV EAX,dword ptr [ESI + 0xfc] */
    s3_instruction(c, 0x00703bc7u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00703bc7 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00703bcau, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 00703bca LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00703bcdu, 1u, 0x57ull, 0x0ull);
    {   /* 00703bcd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703bceu, 5u, 0xd2e8ull, 0x0ull);
    {   /* 00703bce CALL 0x703ca5 */
        c->r[4] -= 4; wr32(c->r[4], 0x703bd3u);
        recomp_call(c, 0x703ca5u);
    }
    s3_verify_return(c, 0x00703bd3u);
    s3_instruction(c, 0x00703bd3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00703bd3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00703bd5u, 1u, 0x59ull, 0x0ull);
    {   /* 00703bd5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00703bd6u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00703be3; }  /* 00703bd6 JE 0x703be3 */
    s3_instruction(c, 0x00703bd8u, 3u, 0x875ffull, 0x0ull);
    {   /* 00703bd8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703bdbu, 6u, 0xbf041015ffull, 0x0ull);
    {   /* 00703bdb CALL dword ptr [0xbf0410] */
        uint32_t t_ = rd32(0xbf0410u);
        c->r[4] -= 4; wr32(c->r[4], 0x703be1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00703be1u);
    s3_instruction(c, 0x00703be1u, 2u, 0x4debull, 0x0ull);
    goto L_00703c30;  /* 00703be1 JMP 0x703c30 */
L_00703be3: ;
    s3_instruction(c, 0x00703be3u, 6u, 0x1b4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1b4u));  /* 00703be3 MOV EAX,dword ptr [ESI + 0x1b4] */
    s3_instruction(c, 0x00703be9u, 1u, 0x53ull, 0x0ull);
    {   /* 00703be9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703beau, 6u, 0xf09e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0xf0u));  /* 00703bea MOV EBX,dword ptr [ESI + 0xf0] */
    s3_instruction(c, 0x00703bf0u, 6u, 0x1b0b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x1b0u));  /* 00703bf0 MOV ESI,dword ptr [ESI + 0x1b0] */
    s3_instruction(c, 0x00703bf6u, 1u, 0x57ull, 0x0ull);
    {   /* 00703bf6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703bf7u, 3u, 0x875ffull, 0x0ull);
    {   /* 00703bf7 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703bfau, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00703bfa MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00703bfdu, 5u, 0xffd108d2e8ull, 0x0ull);
    {   /* 00703bfd CALL 0x4144d4 */
        c->r[4] -= 4; wr32(c->r[4], 0x703c02u);
        recomp_call(c, 0x4144d4u);
    }
    s3_verify_return(c, 0x00703c02u);
    s3_instruction(c, 0x00703c02u, 1u, 0x59ull, 0x0ull);
    {   /* 00703c02 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00703c03u, 1u, 0x59ull, 0x0ull);
    {   /* 00703c03 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00703c04u, 3u, 0x1c3f6ull, 0x0ull);
    {   /* 00703c04 TEST BL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00703c07u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00703c07 MOV EDI,EAX */
    s3_instruction(c, 0x00703c09u, 1u, 0x5bull, 0x0ull);
    {   /* 00703c09 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00703c0au, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00703c25; }  /* 00703c0a JNE 0x703c25 */
    s3_instruction(c, 0x00703c0cu, 3u, 0x84f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x8u));  /* 00703c0c MOV ECX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00703c0fu, 3u, 0x8478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x8u);  /* 00703c0f LEA EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00703c12u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00703c12 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00703c14u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00703c14 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00703c16u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00703c16 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00703c18u, 1u, 0x50ull, 0x0ull);
    {   /* 00703c18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703c19u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00703c19 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00703c1bu, 1u, 0x57ull, 0x0ull);
    {   /* 00703c1b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703c1cu, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 00703c1c MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x00703c1eu, 5u, 0xffd536eae8ull, 0x0ull);
    {   /* 00703c1e CALL 0x45730d */
        c->r[4] -= 4; wr32(c->r[4], 0x703c23u);
        recomp_call(c, 0x45730du);
    }
    s3_verify_return(c, 0x00703c23u);
    s3_instruction(c, 0x00703c23u, 1u, 0x59ull, 0x0ull);
    {   /* 00703c23 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00703c24u, 1u, 0x59ull, 0x0ull);
    {   /* 00703c24 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00703c25: ;
    s3_instruction(c, 0x00703c25u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 00703c25 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703c28u, 1u, 0x56ull, 0x0ull);
    {   /* 00703c28 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703c29u, 1u, 0x57ull, 0x0ull);
    {   /* 00703c29 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703c2au, 6u, 0xbf045415ffull, 0x0ull);
    {   /* 00703c2a CALL dword ptr [0xbf0454] */
        uint32_t t_ = rd32(0xbf0454u);
        c->r[4] -= 4; wr32(c->r[4], 0x703c30u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00703c30u);
L_00703c30: ;
    s3_instruction(c, 0x00703c30u, 1u, 0x5full, 0x0ull);
    {   /* 00703c30 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00703c31u, 1u, 0x5eull, 0x0ull);
    {   /* 00703c31 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00703c32u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00703c32 LEAVE */
    s3_instruction(c, 0x00703c33u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00703c33 RET 0x4 */
}
void fn_00704480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00704480u, 1u, 0x55ull, 0x0ull);
    {   /* 00704480 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704481u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00704481 MOV EBP,ESP */
    s3_instruction(c, 0x00704483u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 00704483 SUB ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704486u, 1u, 0x53ull, 0x0ull);
    {   /* 00704486 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704487u, 1u, 0x57ull, 0x0ull);
    {   /* 00704487 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704488u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00704488 MOV EDI,ECX */
    s3_instruction(c, 0x0070448au, 7u, 0x124bf83ull, 0x0ull);
    {   /* 0070448a CMP dword ptr [EDI + 0x124],0x0 */
        uint32_t ad_ = (c->r[7] + 0x124u);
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
    s3_instruction(c, 0x00704491u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0070449d; }  /* 00704491 JNE 0x70449d */
    s3_instruction(c, 0x00704493u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00704493 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704498u, 5u, 0x35b947e8ull, 0x0ull);
    {   /* 00704498 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x70449du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0070449du);
L_0070449d: ;
    s3_instruction(c, 0x0070449du, 6u, 0x1248f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x124u));  /* 0070449d MOV ECX,dword ptr [EDI + 0x124] */
    s3_instruction(c, 0x007044a3u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007044a3 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007044a6u, 1u, 0x50ull, 0x0ull);
    {   /* 007044a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007044a7u, 5u, 0x96e8ull, 0x0ull);
    {   /* 007044a7 CALL 0x704542 */
        c->r[4] -= 4; wr32(c->r[4], 0x7044acu);
        recomp_call(c, 0x704542u);
    }
    s3_verify_return(c, 0x007044acu);
    s3_instruction(c, 0x007044acu, 4u, 0x388366ull, 0x0ull);
    {   /* 007044ac CMP word ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007044b0u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007044b0 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007044b3u, 1u, 0x50ull, 0x0ull);
    {   /* 007044b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007044b4u, 3u, 0xc3950full, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 007044b4 SETNE BL */
    s3_instruction(c, 0x007044b7u, 5u, 0xffcfe461e8ull, 0x0ull);
    {   /* 007044b7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7044bcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007044bcu);
    s3_instruction(c, 0x007044bcu, 2u, 0xc085ull, 0x0ull);
    {   /* 007044bc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007044beu, 1u, 0x59ull, 0x0ull);
    {   /* 007044be POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007044bfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007044c7; }  /* 007044bf JGE 0x7044c7 */
    s3_instruction(c, 0x007044c1u, 1u, 0x50ull, 0x0ull);
    {   /* 007044c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007044c2u, 5u, 0x35b91de8ull, 0x0ull);
    {   /* 007044c2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7044c7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007044c7u);
L_007044c7: ;
    s3_instruction(c, 0x007044c7u, 2u, 0xdb84ull, 0x0ull);
    {   /* 007044c7 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007044c9u, 2u, 0x7375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0070453e; }  /* 007044c9 JNE 0x70453e */
    s3_instruction(c, 0x007044cbu, 6u, 0x90878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x90u));  /* 007044cb MOV EAX,dword ptr [EDI + 0x90] */
    s3_instruction(c, 0x007044d1u, 3u, 0xf4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff4u);  /* 007044d1 LEA ECX,dword ptr [EAX + -0xc] */
    s3_instruction(c, 0x007044d4u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007044d4 NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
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
    s3_instruction(c, 0x007044d6u, 2u, 0xc01bull, 0x0ull);
    {   /* 007044d6 SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007044d8u, 2u, 0xc123ull, 0x0ull);
    {   /* 007044d8 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007044dau, 7u, 0x124bf83ull, 0x0ull);
    {   /* 007044da CMP dword ptr [EDI + 0x124],0x0 */
        uint32_t ad_ = (c->r[7] + 0x124u);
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
    s3_instruction(c, 0x007044e1u, 6u, 0x134888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x134u));  /* 007044e1 MOV ECX,dword ptr [EAX + 0x134] */
    s3_instruction(c, 0x007044e7u, 6u, 0x130988bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x130u));  /* 007044e7 MOV EBX,dword ptr [EAX + 0x130] */
    s3_instruction(c, 0x007044edu, 1u, 0x56ull, 0x0ull);
    {   /* 007044ed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007044eeu, 3u, 0x18708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x18u));  /* 007044ee MOV ESI,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x007044f1u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 007044f1 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x007044f4u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00704500; }  /* 007044f4 JNE 0x704500 */
    s3_instruction(c, 0x007044f6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007044f6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007044fbu, 5u, 0x35b8e4e8ull, 0x0ull);
    {   /* 007044fb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x704500u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00704500u);
L_00704500: ;
    s3_instruction(c, 0x00704500u, 6u, 0x124bf8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x124u));  /* 00704500 MOV EDI,dword ptr [EDI + 0x124] */
    s3_instruction(c, 0x00704506u, 6u, 0xbb8db69ull, 0x0ull);
    c->r[3] = imul2_32_f(c, c->r[3], 0xbb8u);  /* 00704506 IMUL EBX,EBX,0xbb8 */
    s3_instruction(c, 0x0070450cu, 3u, 0xfc5d2bull, 0x0ull);
    {   /* 0070450c SUB EBX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070450fu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0070450f MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00704511u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00704511 NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704513u, 2u, 0xf61bull, 0x0ull);
    {   /* 00704513 SBB ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704515u, 3u, 0x5e683ull, 0x0ull);
    {   /* 00704515 AND ESI,0x5 */
        uint32_t r_ = (c->r[6] & 0x5u) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704518u, 3u, 0x9b0c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[3] * 4u);  /* 00704518 LEA ECX,dword ptr [EBX + EBX*0x4] */
    s3_instruction(c, 0x0070451bu, 3u, 0x3c683ull, 0x0ull);
    {   /* 0070451b ADD ESI,0x3 */
        uint32_t a_ = c->r[6], b_ = 0x3u;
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
    s3_instruction(c, 0x0070451eu, 7u, 0xc00075264e8c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[1] * 2u + 0xc0007526u);  /* 0070451e LEA ECX,dword ptr [ESI + ECX*0x2 + -0x3fff8ada] */
    s3_instruction(c, 0x00704525u, 1u, 0x51ull, 0x0ull);
    {   /* 00704525 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704526u, 1u, 0x57ull, 0x0ull);
    {   /* 00704526 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704527u, 6u, 0xb490ffull, 0x0ull);
    {   /* 00704527 CALL dword ptr [EAX + 0xb4] */
        uint32_t t_ = rd32((c->r[0] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], 0x70452du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0070452du);
    s3_instruction(c, 0x0070452du, 2u, 0xc085ull, 0x0ull);
    {   /* 0070452d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070452fu, 1u, 0x5eull, 0x0ull);
    {   /* 0070452f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00704530u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0070453e; }  /* 00704530 JGE 0x70453e */
    s3_instruction(c, 0x00704532u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00704532 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704537u, 1u, 0x57ull, 0x0ull);
    {   /* 00704537 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704538u, 1u, 0x50ull, 0x0ull);
    {   /* 00704538 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704539u, 5u, 0x35b8b4e8ull, 0x0ull);
    {   /* 00704539 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x70453eu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0070453eu);
L_0070453e: ;
    s3_instruction(c, 0x0070453eu, 1u, 0x5full, 0x0ull);
    {   /* 0070453e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0070453fu, 1u, 0x5bull, 0x0ull);
    {   /* 0070453f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00704540u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00704540 LEAVE */
    s3_instruction(c, 0x00704541u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00704541 RET */
}
void fn_0070474d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070474du, 6u, 0x90898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x90u));  /* 0070474d MOV ECX,dword ptr [ECX + 0x90] */
    s3_instruction(c, 0x00704753u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00704753 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704757u, 3u, 0xf4418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xfffffff4u);  /* 00704757 LEA EAX,dword ptr [ECX + -0xc] */
    s3_instruction(c, 0x0070475au, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0070475a NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070475cu, 2u, 0xc91bull, 0x0ull);
    {   /* 0070475c SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070475eu, 2u, 0xc823ull, 0x0ull);
    {   /* 0070475e AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704760u, 6u, 0x1acc181ull, 0x0ull);
    {   /* 00704760 ADD ECX,0x1ac */
        uint32_t a_ = c->r[1], b_ = 0x1acu;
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
    s3_instruction(c, 0x00704766u, 5u, 0xfff86c06e8ull, 0x0ull);
    {   /* 00704766 CALL 0x68b371 */
        c->r[4] -= 4; wr32(c->r[4], 0x70476bu);
        recomp_call(c, 0x68b371u);
    }
    s3_verify_return(c, 0x0070476bu);
    s3_instruction(c, 0x0070476bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0070476b RET 0x4 */
}
void fn_0070476e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070476eu, 5u, 0xaada2cb8ull, 0x0ull);
    c->r[0] = 0xaada2cu;  /* 0070476e MOV EAX,0xaada2c */
    s3_instruction(c, 0x00704773u, 5u, 0x35c420e8ull, 0x0ull);
    {   /* 00704773 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x704778u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00704778u);
    s3_instruction(c, 0x00704778u, 1u, 0x51ull, 0x0ull);
    {   /* 00704778 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704779u, 1u, 0x51ull, 0x0ull);
    {   /* 00704779 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070477au, 6u, 0x94818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x94u));  /* 0070477a MOV EAX,dword ptr [ECX + 0x94] */
    s3_instruction(c, 0x00704780u, 2u, 0xc085ull, 0x0ull);
    {   /* 00704780 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704782u, 1u, 0x53ull, 0x0ull);
    {   /* 00704782 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704783u, 1u, 0x56ull, 0x0ull);
    {   /* 00704783 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704784u, 1u, 0x57ull, 0x0ull);
    {   /* 00704784 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704785u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00704785 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00704788u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00704793; }  /* 00704788 JE 0x704793 */
    s3_instruction(c, 0x0070478au, 7u, 0x568b883ull, 0x0ull);
    {   /* 0070478a CMP dword ptr [EAX + 0x568],0x0 */
        uint32_t ad_ = (c->r[0] + 0x568u);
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
    s3_instruction(c, 0x00704791u, 2u, 0x5d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007047f0; }  /* 00704791 JNE 0x7047f0 */
L_00704793: ;
    s3_instruction(c, 0x00704793u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00704793 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00704796u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00704796 MOV ECX,ESI */
    s3_instruction(c, 0x00704798u, 5u, 0xffd01e56e8ull, 0x0ull);
    {   /* 00704798 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x70479du);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0070479du);
    s3_instruction(c, 0x0070479du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0070479d MOV ECX,ESI */
    s3_instruction(c, 0x0070479fu, 3u, 0xf8be0full, 0x0ull);
    c->r[7] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[0]);  /* 0070479f MOVSX EDI,AL */
    s3_instruction(c, 0x007047a2u, 5u, 0xffd01e4ce8ull, 0x0ull);
    {   /* 007047a2 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7047a7u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x007047a7u);
    s3_instruction(c, 0x007047a7u, 3u, 0xd8be0full, 0x0ull);
    c->r[3] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[0]);  /* 007047a7 MOVSX EBX,AL */
    s3_instruction(c, 0x007047aau, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007047aa LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007047adu, 1u, 0x50ull, 0x0ull);
    {   /* 007047ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007047aeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007047ae MOV ECX,ESI */
    s3_instruction(c, 0x007047b0u, 5u, 0xffd6ab57e8ull, 0x0ull);
    {   /* 007047b0 CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x7047b5u);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x007047b5u);
    s3_instruction(c, 0x007047b5u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007047b5 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007047b9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007047b9 MOV ECX,ESI */
    s3_instruction(c, 0x007047bbu, 5u, 0xffd01e33e8ull, 0x0ull);
    {   /* 007047bb CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7047c0u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x007047c0u);
    s3_instruction(c, 0x007047c0u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 007047c0 MOVZX EAX,AL */
    s3_instruction(c, 0x007047c3u, 1u, 0x50ull, 0x0ull);
    {   /* 007047c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007047c4u, 2u, 0x6aull, 0x0ull);
    {   /* 007047c4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007047c6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007047c6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007047c9u, 5u, 0xffd23a58e8ull, 0x0ull);
    {   /* 007047c9 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x7047ceu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x007047ceu);
    s3_instruction(c, 0x007047ceu, 1u, 0x51ull, 0x0ull);
    {   /* 007047ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007047cfu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007047cf MOV ECX,ESP */
    s3_instruction(c, 0x007047d1u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 007047d1 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x007047d4u, 1u, 0x50ull, 0x0ull);
    {   /* 007047d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007047d5u, 5u, 0xffd21303e8ull, 0x0ull);
    {   /* 007047d5 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x7047dau);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x007047dau);
    s3_instruction(c, 0x007047dau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007047da MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007047ddu, 1u, 0x53ull, 0x0ull);
    {   /* 007047dd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007047deu, 1u, 0x57ull, 0x0ull);
    {   /* 007047de PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007047dfu, 5u, 0xdfee8ull, 0x0ull);
    {   /* 007047df CALL 0x7055e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7047e4u);
        CALL_FN(007055e2);
    }
    s3_verify_return(c, 0x007047e4u);
    s3_instruction(c, 0x007047e4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007047e4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007047e8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007047e8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007047ebu, 5u, 0xffd01aefe8ull, 0x0ull);
    {   /* 007047eb CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7047f0u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007047f0u);
L_007047f0: ;
    s3_instruction(c, 0x007047f0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007047f0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007047f3u, 1u, 0x5full, 0x0ull);
    {   /* 007047f3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007047f4u, 1u, 0x5eull, 0x0ull);
    {   /* 007047f4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007047f5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007047f5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007047fcu, 1u, 0x5bull, 0x0ull);
    {   /* 007047fc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007047fdu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007047fd LEAVE */
    s3_instruction(c, 0x007047feu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007047fe RET 0x4 */
}
void fn_00704801(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00704801u, 5u, 0xaada50b8ull, 0x0ull);
    c->r[0] = 0xaada50u;  /* 00704801 MOV EAX,0xaada50 */
    s3_instruction(c, 0x00704806u, 5u, 0x35c38de8ull, 0x0ull);
    {   /* 00704806 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x70480bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0070480bu);
    s3_instruction(c, 0x0070480bu, 1u, 0x51ull, 0x0ull);
    {   /* 0070480b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070480cu, 1u, 0x51ull, 0x0ull);
    {   /* 0070480c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070480du, 1u, 0x53ull, 0x0ull);
    {   /* 0070480d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070480eu, 1u, 0x56ull, 0x0ull);
    {   /* 0070480e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070480fu, 1u, 0x57ull, 0x0ull);
    {   /* 0070480f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704810u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00704810 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00704813u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00704813 MOV ESI,ECX */
    s3_instruction(c, 0x00704815u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00704815 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00704818u, 1u, 0x50ull, 0x0ull);
    {   /* 00704818 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704819u, 5u, 0xffd6aaeee8ull, 0x0ull);
    {   /* 00704819 CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x70481eu);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x0070481eu);
    s3_instruction(c, 0x0070481eu, 6u, 0x98be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x98u);  /* 0070481e LEA EDI,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x00704824u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00704824 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704826u, 1u, 0x50ull, 0x0ull);
    {   /* 00704826 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704827u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00704827 MOV ECX,EDI */
    s3_instruction(c, 0x00704829u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00704829 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0070482cu, 5u, 0xffd13998e8ull, 0x0ull);
    {   /* 0070482c CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x704831u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00704831u);
    s3_instruction(c, 0x00704831u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00704831 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704835u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00704835 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00704838u, 5u, 0xffd01aa2e8ull, 0x0ull);
    {   /* 00704838 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x70483du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0070483du);
    s3_instruction(c, 0x0070483du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0070483d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00704840u, 5u, 0xffd01daee8ull, 0x0ull);
    {   /* 00704840 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x704845u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00704845u);
    s3_instruction(c, 0x00704845u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00704845 MOVZX EAX,AL */
    s3_instruction(c, 0x00704848u, 2u, 0xc33bull, 0x0ull);
    {   /* 00704848 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070484au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00704857; }  /* 0070484a JE 0x704857 */
    s3_instruction(c, 0x0070484cu, 6u, 0x88868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x88u));  /* 0070484c MOV EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00704852u, 3u, 0x10408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x10u));  /* 00704852 MOV EAX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00704855u, 2u, 0x2ebull, 0x0ull);
    goto L_00704859;  /* 00704855 JMP 0x704859 */
L_00704857: ;
    s3_instruction(c, 0x00704857u, 2u, 0xc033ull, 0x0ull);
    {   /* 00704857 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00704859: ;
    s3_instruction(c, 0x00704859u, 1u, 0x53ull, 0x0ull);
    {   /* 00704859 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070485au, 1u, 0x53ull, 0x0ull);
    {   /* 0070485a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070485bu, 1u, 0x53ull, 0x0ull);
    {   /* 0070485b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070485cu, 1u, 0x53ull, 0x0ull);
    {   /* 0070485c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070485du, 1u, 0x50ull, 0x0ull);
    {   /* 0070485d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070485eu, 5u, 0x3eb68ull, 0x0ull);
    {   /* 0070485e PUSH 0x3eb */
        uint32_t v_ = 0x3ebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704863u, 1u, 0x51ull, 0x0ull);
    {   /* 00704863 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704864u, 6u, 0x90868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x90u);  /* 00704864 LEA EAX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x0070486au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0070486a MOV ECX,ESP */
    s3_instruction(c, 0x0070486cu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0070486c MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0070486fu, 1u, 0x50ull, 0x0ull);
    {   /* 0070486f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704870u, 5u, 0xffd40685e8ull, 0x0ull);
    {   /* 00704870 CALL 0x444efa */
        c->r[4] -= 4; wr32(c->r[4], 0x704875u);
        recomp_call(c, 0x444efau);
    }
    s3_verify_return(c, 0x00704875u);
    s3_instruction(c, 0x00704875u, 1u, 0x51ull, 0x0ull);
    {   /* 00704875 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704876u, 6u, 0x124868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x124u);  /* 00704876 LEA EAX,dword ptr [ESI + 0x124] */
    s3_instruction(c, 0x0070487cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0070487c MOV ECX,ESP */
    s3_instruction(c, 0x0070487eu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0070487e MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00704881u, 1u, 0x50ull, 0x0ull);
    {   /* 00704881 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704882u, 5u, 0xffd0fd24e8ull, 0x0ull);
    {   /* 00704882 CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x704887u);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x00704887u);
    s3_instruction(c, 0x00704887u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00704887 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070488bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0070488b MOV ECX,EDI */
    s3_instruction(c, 0x0070488du, 5u, 0xffd23994e8ull, 0x0ull);
    {   /* 0070488d CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x704892u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00704892u);
    s3_instruction(c, 0x00704892u, 1u, 0x50ull, 0x0ull);
    {   /* 00704892 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704893u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00704893 MOV ECX,ESI */
    s3_instruction(c, 0x00704895u, 5u, 0xffeeba9ae8ull, 0x0ull);
    {   /* 00704895 CALL 0x5f0334 */
        c->r[4] -= 4; wr32(c->r[4], 0x70489au);
        recomp_call(c, 0x5f0334u);
    }
    s3_verify_return(c, 0x0070489au);
    s3_instruction(c, 0x0070489au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0070489a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0070489du, 1u, 0x5full, 0x0ull);
    {   /* 0070489d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0070489eu, 1u, 0x5eull, 0x0ull);
    {   /* 0070489e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0070489fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0070489f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007048a6u, 1u, 0x5bull, 0x0ull);
    {   /* 007048a6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007048a7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007048a7 LEAVE */
    s3_instruction(c, 0x007048a8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007048a8 RET 0x4 */
}
void fn_007048ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007048abu, 5u, 0xaada64b8ull, 0x0ull);
    c->r[0] = 0xaada64u;  /* 007048ab MOV EAX,0xaada64 */
    s3_instruction(c, 0x007048b0u, 5u, 0x35c2e3e8ull, 0x0ull);
    {   /* 007048b0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7048b5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007048b5u);
    s3_instruction(c, 0x007048b5u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007048b5 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007048b8u, 1u, 0x53ull, 0x0ull);
    {   /* 007048b8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007048b9u, 1u, 0x56ull, 0x0ull);
    {   /* 007048b9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007048bau, 1u, 0x57ull, 0x0ull);
    {   /* 007048ba PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007048bbu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007048bb MOV EDI,ECX */
    s3_instruction(c, 0x007048bdu, 6u, 0x94878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x94u));  /* 007048bd MOV EAX,dword ptr [EDI + 0x94] */
    s3_instruction(c, 0x007048c3u, 2u, 0xf633ull, 0x0ull);
    {   /* 007048c3 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007048c5u, 2u, 0xc63bull, 0x0ull);
    {   /* 007048c5 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007048c7u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007048d5; }  /* 007048c7 JE 0x7048d5 */
    s3_instruction(c, 0x007048c9u, 6u, 0x568b039ull, 0x0ull);
    {   /* 007048c9 CMP dword ptr [EAX + 0x568],ESI */
        uint32_t ad_ = (c->r[0] + 0x568u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007048cfu, 6u, 0x1ac850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00704a81; }  /* 007048cf JNE 0x704a81 */
L_007048d5: ;
    s3_instruction(c, 0x007048d5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007048d5 MOV ECX,EDI */
    s3_instruction(c, 0x007048d7u, 5u, 0xfffff28de8ull, 0x0ull);
    {   /* 007048d7 CALL 0x703b69 */
        c->r[4] -= 4; wr32(c->r[4], 0x7048dcu);
        CALL_FN(00703b69);
    }
    s3_verify_return(c, 0x007048dcu);
    s3_instruction(c, 0x007048dcu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007048dc MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007048dfu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 007048df MOV EBX,EAX */
    s3_instruction(c, 0x007048e1u, 5u, 0xffd01d0de8ull, 0x0ull);
    {   /* 007048e1 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7048e6u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x007048e6u);
    s3_instruction(c, 0x007048e6u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 007048e6 MOVZX EAX,AL */
    s3_instruction(c, 0x007048e9u, 2u, 0xc63bull, 0x0ull);
    {   /* 007048e9 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007048ebu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 007048eb MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x007048eeu, 2u, 0x4675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00704936; }  /* 007048ee JNE 0x704936 */
    s3_instruction(c, 0x007048f0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007048f0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007048f3u, 6u, 0xb4b789ull, 0x0ull);
    wr32((c->r[7] + 0xb4u), (uint32_t)(c->r[6]));  /* 007048f3 MOV dword ptr [EDI + 0xb4],ESI */
    s3_instruction(c, 0x007048f9u, 5u, 0xffd01cf5e8ull, 0x0ull);
    {   /* 007048f9 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7048feu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x007048feu);
    s3_instruction(c, 0x007048feu, 6u, 0x888f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x88u));  /* 007048fe MOV ECX,dword ptr [EDI + 0x88] */
    s3_instruction(c, 0x00704904u, 3u, 0x44718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x44u));  /* 00704904 MOV ESI,dword ptr [ECX + 0x44] */
    s3_instruction(c, 0x00704907u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00704907 MOVZX EAX,AL */
    s3_instruction(c, 0x0070490au, 3u, 0x1cc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1cu);  /* 0070490a IMUL EAX,EAX,0x1c */
    s3_instruction(c, 0x0070490du, 2u, 0xf003ull, 0x0ull);
    {   /* 0070490d ADD ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x0070490fu, 2u, 0x1e3bull, 0x0ull);
    {   /* 0070490f CMP EBX,dword ptr [ESI] */
        uint32_t a_ = c->r[3], b_ = rd32(c->r[6]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704911u, 6u, 0x16a8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00704a81; }  /* 00704911 JL 0x704a81 */
    s3_instruction(c, 0x00704917u, 3u, 0x45e39ull, 0x0ull);
    {   /* 00704917 CMP dword ptr [ESI + 0x4],EBX */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070491au, 6u, 0x1618c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00704a81; }  /* 0070491a JL 0x704a81 */
    s3_instruction(c, 0x00704920u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00704920 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00704923u, 5u, 0xffd01ccbe8ull, 0x0ull);
    {   /* 00704923 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x704928u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00704928u);
    s3_instruction(c, 0x00704928u, 2u, 0xc084ull, 0x0ull);
    {   /* 00704928 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070492au, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00704931; }  /* 0070492a JE 0x704931 */
    s3_instruction(c, 0x0070492cu, 3u, 0x14c683ull, 0x0ull);
    {   /* 0070492c ADD ESI,0x14 */
        uint32_t a_ = c->r[6], b_ = 0x14u;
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
    s3_instruction(c, 0x0070492fu, 2u, 0x73ebull, 0x0ull);
    goto L_007049a4;  /* 0070492f JMP 0x7049a4 */
L_00704931: ;
    s3_instruction(c, 0x00704931u, 3u, 0x18c683ull, 0x0ull);
    {   /* 00704931 ADD ESI,0x18 */
        uint32_t a_ = c->r[6], b_ = 0x18u;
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
    s3_instruction(c, 0x00704934u, 2u, 0x6eebull, 0x0ull);
    goto L_007049a4;  /* 00704934 JMP 0x7049a4 */
L_00704936: ;
    s3_instruction(c, 0x00704936u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00704936 CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704939u, 2u, 0x6675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007049a1; }  /* 00704939 JNE 0x7049a1 */
    s3_instruction(c, 0x0070493bu, 6u, 0x88878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x88u));  /* 0070493b MOV EAX,dword ptr [EDI + 0x88] */
    s3_instruction(c, 0x00704941u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00704941 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00704944u, 2u, 0xd233ull, 0x0ull);
    {   /* 00704944 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00704946: ;
    s3_instruction(c, 0x00704946u, 3u, 0x48488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x48u));  /* 00704946 MOV ECX,dword ptr [EAX + 0x48] */
    s3_instruction(c, 0x00704949u, 2u, 0xc985ull, 0x0ull);
    {   /* 00704949 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070494bu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00704950; }  /* 0070494b JE 0x704950 */
    s3_instruction(c, 0x0070494du, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 0070494d MOV ECX,dword ptr [ECX + -0x4] */
L_00704950: ;
    s3_instruction(c, 0x00704950u, 3u, 0xf04d39ull, 0x0ull);
    {   /* 00704950 CMP dword ptr [EBP + -0x10],ECX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704953u, 2u, 0x2c7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00704981; }  /* 00704953 JGE 0x704981 */
    s3_instruction(c, 0x00704955u, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 00704955 MOV ESI,EDX */
    s3_instruction(c, 0x00704957u, 3u, 0x487003ull, 0x0ull);
    {   /* 00704957 ADD ESI,dword ptr [EAX + 0x48] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[0] + 0x48u));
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
    s3_instruction(c, 0x0070495au, 2u, 0x1e3bull, 0x0ull);
    {   /* 0070495a CMP EBX,dword ptr [ESI] */
        uint32_t a_ = c->r[3], b_ = rd32(c->r[6]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070495cu, 2u, 0x57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00704963; }  /* 0070495c JL 0x704963 */
    s3_instruction(c, 0x0070495eu, 3u, 0x45e39ull, 0x0ull);
    {   /* 0070495e CMP dword ptr [ESI + 0x4],EBX */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704961u, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0070496b; }  /* 00704961 JGE 0x70496b */
L_00704963: ;
    s3_instruction(c, 0x00704963u, 3u, 0xf045ffull, 0x0ull);
    {   /* 00704963 INC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704966u, 3u, 0x10c283ull, 0x0ull);
    {   /* 00704966 ADD EDX,0x10 */
        uint32_t a_ = c->r[2], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704969u, 2u, 0xdbebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00704946;  /* 00704969 JMP 0x704946 */
L_0070496b: ;
    s3_instruction(c, 0x0070496bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0070496b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0070496eu, 5u, 0xffd01c80e8ull, 0x0ull);
    {   /* 0070496e CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x704973u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00704973u);
    s3_instruction(c, 0x00704973u, 2u, 0xc084ull, 0x0ull);
    {   /* 00704973 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704975u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070497c; }  /* 00704975 JE 0x70497c */
    s3_instruction(c, 0x00704977u, 3u, 0x8c683ull, 0x0ull);
    {   /* 00704977 ADD ESI,0x8 */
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
    s3_instruction(c, 0x0070497au, 2u, 0x8ebull, 0x0ull);
    goto L_00704984;  /* 0070497a JMP 0x704984 */
L_0070497c: ;
    s3_instruction(c, 0x0070497cu, 3u, 0xcc683ull, 0x0ull);
    {   /* 0070497c ADD ESI,0xc */
        uint32_t a_ = c->r[6], b_ = 0xcu;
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
    s3_instruction(c, 0x0070497fu, 2u, 0x3ebull, 0x0ull);
    goto L_00704984;  /* 0070497f JMP 0x704984 */
L_00704981: ;
    s3_instruction(c, 0x00704981u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00704981 MOV ESI,dword ptr [EBP + 0x8] */
L_00704984: ;
    s3_instruction(c, 0x00704984u, 6u, 0x88878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x88u));  /* 00704984 MOV EAX,dword ptr [EDI + 0x88] */
    s3_instruction(c, 0x0070498au, 3u, 0x48c083ull, 0x0ull);
    {   /* 0070498a ADD EAX,0x48 */
        uint32_t a_ = c->r[0], b_ = 0x48u;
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
    s3_instruction(c, 0x0070498du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0070498d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0070498fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0070498f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704991u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00704996; }  /* 00704991 JE 0x704996 */
    s3_instruction(c, 0x00704993u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00704993 MOV EAX,dword ptr [EAX + -0x4] */
L_00704996: ;
    s3_instruction(c, 0x00704996u, 3u, 0xf04539ull, 0x0ull);
    {   /* 00704996 CMP dword ptr [EBP + -0x10],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704999u, 6u, 0xe2840full, 0x0ull);
    if (c->eflags_zf) { goto L_00704a81; }  /* 00704999 JE 0x704a81 */
    s3_instruction(c, 0x0070499fu, 2u, 0x3ebull, 0x0ull);
    goto L_007049a4;  /* 0070499f JMP 0x7049a4 */
L_007049a1: ;
    s3_instruction(c, 0x007049a1u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 007049a1 MOV ESI,dword ptr [EBP + 0x8] */
L_007049a4: ;
    s3_instruction(c, 0x007049a4u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007049a4 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007049a6u, 2u, 0xc085ull, 0x0ull);
    {   /* 007049a6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007049a8u, 6u, 0xd3840full, 0x0ull);
    if (c->eflags_zf) { goto L_00704a81; }  /* 007049a8 JE 0x704a81 */
    s3_instruction(c, 0x007049aeu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 007049ae MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x007049b1u, 2u, 0xc085ull, 0x0ull);
    {   /* 007049b1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007049b3u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007049b3 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007049b6u, 6u, 0xc5840full, 0x0ull);
    if (c->eflags_zf) { goto L_00704a81; }  /* 007049b6 JE 0x704a81 */
    s3_instruction(c, 0x007049bcu, 5u, 0xbedd38bbull, 0x0ull);
    c->r[3] = 0xbedd38u;  /* 007049bc MOV EBX,0xbedd38 */
    s3_instruction(c, 0x007049c1u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007049c1 MOV ECX,EBX */
    s3_instruction(c, 0x007049c3u, 5u, 0xffd11c24e8ull, 0x0ull);
    {   /* 007049c3 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x7049c8u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x007049c8u);
    s3_instruction(c, 0x007049c8u, 2u, 0xd233ull, 0x0ull);
    {   /* 007049c8 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007049cau, 3u, 0xf075f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[5] + 0xfffffff0u))), 0x7049cau);  /* 007049ca DIV dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007049cdu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007049cd MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007049cfu, 1u, 0x51ull, 0x0ull);
    {   /* 007049cf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007049d0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007049d0 MOV ECX,ESP */
    s3_instruction(c, 0x007049d2u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 007049d2 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x007049d5u, 3u, 0xd0348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[2] * 8u);  /* 007049d5 LEA ESI,dword ptr [EAX + EDX*0x8] */
    s3_instruction(c, 0x007049d8u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007049d8 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007049dau, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 007049da MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x007049dcu, 5u, 0xffd0ee97e8ull, 0x0ull);
    {   /* 007049dc CALL 0x413878 */
        c->r[4] -= 4; wr32(c->r[4], 0x7049e1u);
        recomp_call(c, 0x413878u);
    }
    s3_verify_return(c, 0x007049e1u);
    s3_instruction(c, 0x007049e1u, 6u, 0x888f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x88u));  /* 007049e1 MOV ECX,dword ptr [EDI + 0x88] */
    s3_instruction(c, 0x007049e7u, 5u, 0x8d28e8ull, 0x0ull);
    {   /* 007049e7 CALL 0x70d714 */
        c->r[4] -= 4; wr32(c->r[4], 0x7049ecu);
        recomp_call(c, 0x70d714u);
    }
    s3_verify_return(c, 0x007049ecu);
    s3_instruction(c, 0x007049ecu, 2u, 0xc933ull, 0x0ull);
    {   /* 007049ec XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007049eeu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007049ee MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007049f1u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 007049f1 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x007049f4u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 007049f4 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007049f7u, 2u, 0xc13bull, 0x0ull);
    {   /* 007049f7 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007049f9u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 007049f9 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x007049fcu, 2u, 0x4d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00704a4b; }  /* 007049fc JE 0x704a4b */
    s3_instruction(c, 0x007049feu, 3u, 0xfc4839ull, 0x0ull);
    {   /* 007049fe CMP dword ptr [EAX + -0x4],ECX */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704a01u, 2u, 0x4874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00704a4b; }  /* 00704a01 JE 0x704a4b */
    s3_instruction(c, 0x00704a03u, 2u, 0xc13bull, 0x0ull);
    {   /* 00704a03 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704a05u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00704a21; }  /* 00704a05 JE 0x704a21 */
    s3_instruction(c, 0x00704a07u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00704a07 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00704a0au, 2u, 0xc13bull, 0x0ull);
    {   /* 00704a0a CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704a0cu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00704a0c MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00704a0fu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00704a21; }  /* 00704a0f JE 0x704a21 */
    s3_instruction(c, 0x00704a11u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00704a11 MOV ECX,EBX */
    s3_instruction(c, 0x00704a13u, 5u, 0xffd11bd4e8ull, 0x0ull);
    {   /* 00704a13 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x704a18u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x00704a18u);
    s3_instruction(c, 0x00704a18u, 2u, 0xd233ull, 0x0ull);
    {   /* 00704a18 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704a1au, 3u, 0xf075f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[5] + 0xfffffff0u))), 0x704a1au);  /* 00704a1a DIV dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00704a1du, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00704a1d MOV EAX,EDX */
    s3_instruction(c, 0x00704a1fu, 2u, 0x7ebull, 0x0ull);
    goto L_00704a28;  /* 00704a1f JMP 0x704a28 */
L_00704a21: ;
    s3_instruction(c, 0x00704a21u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00704a21 MOV ECX,EBX */
    s3_instruction(c, 0x00704a23u, 5u, 0xffd11bc4e8ull, 0x0ull);
    {   /* 00704a23 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x704a28u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x00704a28u);
L_00704a28: ;
    s3_instruction(c, 0x00704a28u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00704a28 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00704a2bu, 3u, 0x81348dull, 0x0ull);
    c->r[6] = (c->r[1] + c->r[0] * 4u);  /* 00704a2b LEA ESI,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x00704a2eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00704a2e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00704a30u, 2u, 0xc085ull, 0x0ull);
    {   /* 00704a30 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704a32u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00704a3e; }  /* 00704a32 JE 0x704a3e */
    s3_instruction(c, 0x00704a34u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00704a34 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x00704a37u, 1u, 0x50ull, 0x0ull);
    {   /* 00704a37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704a38u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00704a38 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x704a3eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00704a3eu);
L_00704a3e: ;
    s3_instruction(c, 0x00704a3eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00704a3e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00704a41u, 5u, 0xffcfe354e8ull, 0x0ull);
    {   /* 00704a41 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x704a46u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x00704a46u);
    s3_instruction(c, 0x00704a46u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00704a46 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00704a48u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00704a48 MOV dword ptr [EBP + -0x14],EAX */
L_00704a4b: ;
    s3_instruction(c, 0x00704a4bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00704a4b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00704a4eu, 5u, 0xffd01ba0e8ull, 0x0ull);
    {   /* 00704a4e CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x704a53u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00704a53u);
    s3_instruction(c, 0x00704a53u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00704a53 MOVZX EAX,AL */
    s3_instruction(c, 0x00704a56u, 1u, 0x50ull, 0x0ull);
    {   /* 00704a56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704a57u, 2u, 0x16aull, 0x0ull);
    {   /* 00704a57 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704a59u, 1u, 0x51ull, 0x0ull);
    {   /* 00704a59 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704a5au, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00704a5a LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00704a5du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00704a5d MOV ECX,ESP */
    s3_instruction(c, 0x00704a5fu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00704a5f MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00704a62u, 1u, 0x50ull, 0x0ull);
    {   /* 00704a62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704a63u, 5u, 0xffd007a8e8ull, 0x0ull);
    {   /* 00704a63 CALL 0x405210 */
        c->r[4] -= 4; wr32(c->r[4], 0x704a68u);
        recomp_call(c, 0x405210u);
    }
    s3_verify_return(c, 0x00704a68u);
    s3_instruction(c, 0x00704a68u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00704a68 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704a6bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00704a6b MOV ECX,EDI */
    s3_instruction(c, 0x00704a6du, 3u, 0xe475ffull, 0x0ull);
    {   /* 00704a6d PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704a70u, 5u, 0xb6de8ull, 0x0ull);
    {   /* 00704a70 CALL 0x7055e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x704a75u);
        CALL_FN(007055e2);
    }
    s3_verify_return(c, 0x00704a75u);
    s3_instruction(c, 0x00704a75u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00704a75 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00704a78u, 2u, 0xc985ull, 0x0ull);
    {   /* 00704a78 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704a7au, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00704a81; }  /* 00704a7a JE 0x704a81 */
    s3_instruction(c, 0x00704a7cu, 5u, 0xffcfe424e8ull, 0x0ull);
    {   /* 00704a7c CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x704a81u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00704a81u);
L_00704a81: ;
    s3_instruction(c, 0x00704a81u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00704a81 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00704a84u, 1u, 0x5full, 0x0ull);
    {   /* 00704a84 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00704a85u, 1u, 0x5eull, 0x0ull);
    {   /* 00704a85 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00704a86u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00704a86 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00704a8du, 1u, 0x5bull, 0x0ull);
    {   /* 00704a8d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00704a8eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00704a8e LEAVE */
    s3_instruction(c, 0x00704a8fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00704a8f RET 0x4 */
}
void fn_0070502b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070502bu, 5u, 0xaadaecb8ull, 0x0ull);
    c->r[0] = 0xaadaecu;  /* 0070502b MOV EAX,0xaadaec */
    s3_instruction(c, 0x00705030u, 5u, 0x35bb63e8ull, 0x0ull);
    {   /* 00705030 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x705035u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00705035u);
    s3_instruction(c, 0x00705035u, 1u, 0x51ull, 0x0ull);
    {   /* 00705035 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705036u, 1u, 0x51ull, 0x0ull);
    {   /* 00705036 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705037u, 1u, 0x56ull, 0x0ull);
    {   /* 00705037 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705038u, 2u, 0x6aull, 0x0ull);
    {   /* 00705038 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070503au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0070503a MOV ESI,ECX */
    s3_instruction(c, 0x0070503cu, 6u, 0x88868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x88u));  /* 0070503c MOV EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00705042u, 2u, 0x6aull, 0x0ull);
    {   /* 00705042 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705044u, 3u, 0x1470ffull, 0x0ull);
    {   /* 00705044 PUSH dword ptr [EAX + 0x14] */
        uint32_t v_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705047u, 6u, 0x90868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x90u);  /* 00705047 LEA EAX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x0070504du, 5u, 0x3ea68ull, 0x0ull);
    {   /* 0070504d PUSH 0x3ea */
        uint32_t v_ = 0x3eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705052u, 5u, 0x138868ull, 0x0ull);
    {   /* 00705052 PUSH 0x1388 */
        uint32_t v_ = 0x1388u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705057u, 1u, 0x51ull, 0x0ull);
    {   /* 00705057 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705058u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00705058 MOV ECX,ESP */
    s3_instruction(c, 0x0070505au, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0070505a MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0070505du, 1u, 0x50ull, 0x0ull);
    {   /* 0070505d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070505eu, 5u, 0xffd3fe97e8ull, 0x0ull);
    {   /* 0070505e CALL 0x444efa */
        c->r[4] -= 4; wr32(c->r[4], 0x705063u);
        recomp_call(c, 0x444efau);
    }
    s3_verify_return(c, 0x00705063u);
    s3_instruction(c, 0x00705063u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00705063 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705067u, 1u, 0x51ull, 0x0ull);
    {   /* 00705067 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705068u, 6u, 0x124868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x124u);  /* 00705068 LEA EAX,dword ptr [ESI + 0x124] */
    s3_instruction(c, 0x0070506eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0070506e MOV ECX,ESP */
    s3_instruction(c, 0x00705070u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00705070 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00705073u, 1u, 0x50ull, 0x0ull);
    {   /* 00705073 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705074u, 5u, 0xffd0f532e8ull, 0x0ull);
    {   /* 00705074 CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x705079u);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x00705079u);
    s3_instruction(c, 0x00705079u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00705079 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0070507cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0070507c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00705080u, 5u, 0xffd231a1e8ull, 0x0ull);
    {   /* 00705080 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x705085u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00705085u);
    s3_instruction(c, 0x00705085u, 1u, 0x51ull, 0x0ull);
    {   /* 00705085 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705086u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00705086 MOV ECX,ESP */
    s3_instruction(c, 0x00705088u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00705088 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0070508bu, 1u, 0x50ull, 0x0ull);
    {   /* 0070508b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070508cu, 5u, 0xffd20a4ce8ull, 0x0ull);
    {   /* 0070508c CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x705091u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00705091u);
    s3_instruction(c, 0x00705091u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00705091 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705095u, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 00705095 LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00705098u, 5u, 0xffd85898e8ull, 0x0ull);
    {   /* 00705098 CALL 0x48a935 */
        c->r[4] -= 4; wr32(c->r[4], 0x70509du);
        recomp_call(c, 0x48a935u);
    }
    s3_verify_return(c, 0x0070509du);
    s3_instruction(c, 0x0070509du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0070509d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007050a0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007050a0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007050a7u, 1u, 0x5eull, 0x0ull);
    {   /* 007050a7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007050a8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007050a8 LEAVE */
    s3_instruction(c, 0x007050a9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007050a9 RET 0x4 */
}
void fn_0070537d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070537du, 5u, 0xaadb7cb8ull, 0x0ull);
    c->r[0] = 0xaadb7cu;  /* 0070537d MOV EAX,0xaadb7c */
    s3_instruction(c, 0x00705382u, 5u, 0x35b811e8ull, 0x0ull);
    {   /* 00705382 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x705387u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00705387u);
    s3_instruction(c, 0x00705387u, 3u, 0x24ec83ull, 0x0ull);
    {   /* 00705387 SUB ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070538au, 1u, 0x53ull, 0x0ull);
    {   /* 0070538a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070538bu, 1u, 0x56ull, 0x0ull);
    {   /* 0070538b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070538cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0070538c MOV ESI,ECX */
    s3_instruction(c, 0x0070538eu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0070538e XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705390u, 1u, 0x57ull, 0x0ull);
    {   /* 00705390 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705391u, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 00705391 MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x00705394u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00705394 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00705397u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00705397 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0070539au, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0070539a MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0070539du, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 0070539d MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007053a0u, 2u, 0xfb3bull, 0x0ull);
    {   /* 007053a0 CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007053a2u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007053a2 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007053a6u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007053ae; }  /* 007053a6 JNE 0x7053ae */
    s3_instruction(c, 0x007053a8u, 6u, 0x1b8be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x1b8u);  /* 007053a8 LEA EDI,dword ptr [ESI + 0x1b8] */
L_007053ae: ;
    s3_instruction(c, 0x007053aeu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007053ae MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007053b1u, 2u, 0xc32bull, 0x0ull);
    {   /* 007053b1 SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x007053b3u, 6u, 0x134840full, 0x0ull);
    if (c->eflags_zf) { goto L_007054ed; }  /* 007053b3 JE 0x7054ed */
    s3_instruction(c, 0x007053b9u, 1u, 0x48ull, 0x0ull);
    {   /* 007053b9 DEC EAX */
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
    s3_instruction(c, 0x007053bau, 6u, 0x102840full, 0x0ull);
    if (c->eflags_zf) { goto L_007054c2; }  /* 007053ba JE 0x7054c2 */
    s3_instruction(c, 0x007053c0u, 1u, 0x48ull, 0x0ull);
    {   /* 007053c0 DEC EAX */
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
    s3_instruction(c, 0x007053c1u, 2u, 0x6c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070542f; }  /* 007053c1 JE 0x70542f */
    s3_instruction(c, 0x007053c3u, 1u, 0x48ull, 0x0ull);
    {   /* 007053c3 DEC EAX */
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
    s3_instruction(c, 0x007053c4u, 6u, 0x191850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0070555b; }  /* 007053c4 JNE 0x70555b */
    s3_instruction(c, 0x007053cau, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 007053ca LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007053cdu, 5u, 0x69968ull, 0x0ull);
    {   /* 007053cd PUSH 0x699 */
        uint32_t v_ = 0x699u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007053d2u, 1u, 0x50ull, 0x0ull);
    {   /* 007053d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007053d3u, 5u, 0x9942de8ull, 0x0ull);
    {   /* 007053d3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7053d8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007053d8u);
    s3_instruction(c, 0x007053d8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007053d8 MOV ECX,EAX */
    s3_instruction(c, 0x007053dau, 5u, 0xffd00e97e8ull, 0x0ull);
    {   /* 007053da CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7053dfu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007053dfu);
    s3_instruction(c, 0x007053dfu, 1u, 0x50ull, 0x0ull);
    {   /* 007053df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007053e0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007053e0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007053e3u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007053e3 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007053e7u, 5u, 0xffd17ba7e8ull, 0x0ull);
    {   /* 007053e7 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7053ecu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x007053ecu);
    s3_instruction(c, 0x007053ecu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 007053ec MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007053efu, 2u, 0xc33bull, 0x0ull);
    {   /* 007053ef CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007053f1u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007053f1 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007053f5u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00705401; }  /* 007053f5 JE 0x705401 */
    s3_instruction(c, 0x007053f7u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007053f7 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x007053fau, 1u, 0x50ull, 0x0ull);
    {   /* 007053fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007053fbu, 5u, 0xffcfdfa7e8ull, 0x0ull);
    {   /* 007053fb CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x705400u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00705400u);
    s3_instruction(c, 0x00705400u, 1u, 0x59ull, 0x0ull);
    {   /* 00705400 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00705401: ;
    s3_instruction(c, 0x00705401u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00705401 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00705404u, 5u, 0x15ab68ull, 0x0ull);
    {   /* 00705404 PUSH 0x15ab */
        uint32_t v_ = 0x15abu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705409u, 1u, 0x50ull, 0x0ull);
    {   /* 00705409 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070540au, 5u, 0x993f6e8ull, 0x0ull);
    {   /* 0070540a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x70540fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0070540fu);
    s3_instruction(c, 0x0070540fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0070540f MOV ECX,EAX */
    s3_instruction(c, 0x00705411u, 5u, 0xffd00e60e8ull, 0x0ull);
    {   /* 00705411 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x705416u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00705416u);
    s3_instruction(c, 0x00705416u, 1u, 0x50ull, 0x0ull);
    {   /* 00705416 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705417u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00705417 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0070541au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0070541a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0070541eu, 5u, 0xffd17b70e8ull, 0x0ull);
    {   /* 0070541e CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x705423u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00705423u);
    s3_instruction(c, 0x00705423u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00705423 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00705426u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00705426 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0070542au, 5u, 0x11ee9ull, 0x0ull);
    goto L_0070554d;  /* 0070542a JMP 0x70554d */
L_0070542f: ;
    s3_instruction(c, 0x0070542fu, 6u, 0x88868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x88u));  /* 0070542f MOV EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00705435u, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 00705435 MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x00705437u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00705437 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0070543au, 5u, 0x69a68ull, 0x0ull);
    {   /* 0070543a PUSH 0x69a */
        uint32_t v_ = 0x69au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070543fu, 1u, 0x50ull, 0x0ull);
    {   /* 0070543f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705440u, 5u, 0x993c0e8ull, 0x0ull);
    {   /* 00705440 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x705445u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00705445u);
    s3_instruction(c, 0x00705445u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00705445 MOV ECX,EAX */
    s3_instruction(c, 0x00705447u, 5u, 0xffd00e2ae8ull, 0x0ull);
    {   /* 00705447 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x70544cu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0070544cu);
    s3_instruction(c, 0x0070544cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0070544c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0070544eu, 1u, 0x56ull, 0x0ull);
    {   /* 0070544e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070544fu, 1u, 0x50ull, 0x0ull);
    {   /* 0070544f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705450u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00705450 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00705453u, 1u, 0x50ull, 0x0ull);
    {   /* 00705453 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705454u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00705454 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00705458u, 5u, 0xffd113c4e8ull, 0x0ull);
    {   /* 00705458 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x70545du);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x0070545du);
    s3_instruction(c, 0x0070545du, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0070545d MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00705460u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00705460 ADD ESP,0xc */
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
    s3_instruction(c, 0x00705463u, 2u, 0xc33bull, 0x0ull);
    {   /* 00705463 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705465u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00705465 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00705469u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00705475; }  /* 00705469 JE 0x705475 */
    s3_instruction(c, 0x0070546bu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0070546b ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x0070546eu, 1u, 0x50ull, 0x0ull);
    {   /* 0070546e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070546fu, 5u, 0xffcfdf33e8ull, 0x0ull);
    {   /* 0070546f CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x705474u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00705474u);
    s3_instruction(c, 0x00705474u, 1u, 0x59ull, 0x0ull);
    {   /* 00705474 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00705475: ;
    s3_instruction(c, 0x00705475u, 5u, 0xc00614a468ull, 0x0ull);
    {   /* 00705475 PUSH 0xc00614a4 */
        uint32_t v_ = 0xc00614a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070547au, 1u, 0x51ull, 0x0ull);
    {   /* 0070547a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070547bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0070547b MOV ECX,ESP */
    s3_instruction(c, 0x0070547du, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 0070547d MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x00705480u, 1u, 0x53ull, 0x0ull);
    {   /* 00705480 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705481u, 5u, 0xffd2d78ae8ull, 0x0ull);
    {   /* 00705481 CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x705486u);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x00705486u);
    s3_instruction(c, 0x00705486u, 3u, 0x477ffull, 0x0ull);
    {   /* 00705486 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705489u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00705489 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0070548du, 2u, 0x37ffull, 0x0ull);
    {   /* 0070548d PUSH dword ptr [EDI] */
        uint32_t v_ = rd32(c->r[7]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070548fu, 1u, 0x51ull, 0x0ull);
    {   /* 0070548f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705490u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00705490 MOV ECX,ESP */
    s3_instruction(c, 0x00705492u, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 00705492 MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x00705495u, 1u, 0x53ull, 0x0ull);
    {   /* 00705495 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705496u, 5u, 0xffd2d742e8ull, 0x0ull);
    {   /* 00705496 CALL 0x432bdd */
        c->r[4] -= 4; wr32(c->r[4], 0x70549bu);
        recomp_call(c, 0x432bddu);
    }
    s3_verify_return(c, 0x0070549bu);
    s3_instruction(c, 0x0070549bu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 0070549b MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0070549eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0070549e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007054a2u, 5u, 0x131e8ull, 0x0ull);
    {   /* 007054a2 CALL 0x7055d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7054a7u);
        CALL_FN(007055d8);
    }
    s3_verify_return(c, 0x007054a7u);
    s3_instruction(c, 0x007054a7u, 1u, 0x50ull, 0x0ull);
    {   /* 007054a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007054a8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007054a8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007054abu, 5u, 0xffd0f1dce8ull, 0x0ull);
    {   /* 007054ab CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x7054b0u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x007054b0u);
    s3_instruction(c, 0x007054b0u, 1u, 0x50ull, 0x0ull);
    {   /* 007054b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007054b1u, 5u, 0xffd2d806e8ull, 0x0ull);
    {   /* 007054b1 CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x7054b6u);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x007054b6u);
    s3_instruction(c, 0x007054b6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007054b6 MOV ECX,EAX */
    s3_instruction(c, 0x007054b8u, 5u, 0xffd34293e8ull, 0x0ull);
    {   /* 007054b8 CALL 0x439750 */
        c->r[4] -= 4; wr32(c->r[4], 0x7054bdu);
        recomp_call(c, 0x439750u);
    }
    s3_verify_return(c, 0x007054bdu);
    s3_instruction(c, 0x007054bdu, 5u, 0xeee9ull, 0x0ull);
    goto L_007055b0;  /* 007054bd JMP 0x7055b0 */
L_007054c2: ;
    s3_instruction(c, 0x007054c2u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007054c2 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007054c5u, 5u, 0x69868ull, 0x0ull);
    {   /* 007054c5 PUSH 0x698 */
        uint32_t v_ = 0x698u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007054cau, 1u, 0x50ull, 0x0ull);
    {   /* 007054ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007054cbu, 5u, 0x99335e8ull, 0x0ull);
    {   /* 007054cb CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7054d0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007054d0u);
    s3_instruction(c, 0x007054d0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007054d0 MOV ECX,EAX */
    s3_instruction(c, 0x007054d2u, 5u, 0xffd00d9fe8ull, 0x0ull);
    {   /* 007054d2 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7054d7u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007054d7u);
    s3_instruction(c, 0x007054d7u, 1u, 0x50ull, 0x0ull);
    {   /* 007054d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007054d8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007054d8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007054dbu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007054db MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007054dfu, 5u, 0xffd17aafe8ull, 0x0ull);
    {   /* 007054df CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7054e4u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x007054e4u);
    s3_instruction(c, 0x007054e4u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 007054e4 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007054e7u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007054e7 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007054ebu, 2u, 0x60ebull, 0x0ull);
    goto L_0070554d;  /* 007054eb JMP 0x70554d */
L_007054ed: ;
    s3_instruction(c, 0x007054edu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007054ed LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007054f0u, 5u, 0x69768ull, 0x0ull);
    {   /* 007054f0 PUSH 0x697 */
        uint32_t v_ = 0x697u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007054f5u, 1u, 0x50ull, 0x0ull);
    {   /* 007054f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007054f6u, 5u, 0x9930ae8ull, 0x0ull);
    {   /* 007054f6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7054fbu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007054fbu);
    s3_instruction(c, 0x007054fbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007054fb MOV ECX,EAX */
    s3_instruction(c, 0x007054fdu, 5u, 0xffd00d74e8ull, 0x0ull);
    {   /* 007054fd CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x705502u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00705502u);
    s3_instruction(c, 0x00705502u, 1u, 0x50ull, 0x0ull);
    {   /* 00705502 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705503u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00705503 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00705506u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00705506 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0070550au, 5u, 0xffd17a84e8ull, 0x0ull);
    {   /* 0070550a CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x70550fu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0070550fu);
    s3_instruction(c, 0x0070550fu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0070550f MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00705512u, 2u, 0xc33bull, 0x0ull);
    {   /* 00705512 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705514u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00705514 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00705518u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00705524; }  /* 00705518 JE 0x705524 */
    s3_instruction(c, 0x0070551au, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0070551a ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x0070551du, 1u, 0x50ull, 0x0ull);
    {   /* 0070551d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070551eu, 5u, 0xffcfde84e8ull, 0x0ull);
    {   /* 0070551e CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x705523u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00705523u);
    s3_instruction(c, 0x00705523u, 1u, 0x59ull, 0x0ull);
    {   /* 00705523 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00705524: ;
    s3_instruction(c, 0x00705524u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00705524 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00705527u, 5u, 0x15ab68ull, 0x0ull);
    {   /* 00705527 PUSH 0x15ab */
        uint32_t v_ = 0x15abu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070552cu, 1u, 0x50ull, 0x0ull);
    {   /* 0070552c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070552du, 5u, 0x992d3e8ull, 0x0ull);
    {   /* 0070552d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x705532u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00705532u);
    s3_instruction(c, 0x00705532u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00705532 MOV ECX,EAX */
    s3_instruction(c, 0x00705534u, 5u, 0xffd00d3de8ull, 0x0ull);
    {   /* 00705534 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x705539u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00705539u);
    s3_instruction(c, 0x00705539u, 1u, 0x50ull, 0x0ull);
    {   /* 00705539 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070553au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0070553a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0070553du, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0070553d MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00705541u, 5u, 0xffd17a4de8ull, 0x0ull);
    {   /* 00705541 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x705546u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00705546u);
    s3_instruction(c, 0x00705546u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00705546 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00705549u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00705549 MOV byte ptr [EBP + -0x4],0x1 */
L_0070554d: ;
    s3_instruction(c, 0x0070554du, 2u, 0xc33bull, 0x0ull);
    {   /* 0070554d CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070554fu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070555b; }  /* 0070554f JE 0x70555b */
    s3_instruction(c, 0x00705551u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00705551 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00705554u, 1u, 0x50ull, 0x0ull);
    {   /* 00705554 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705555u, 5u, 0xffcfde4de8ull, 0x0ull);
    {   /* 00705555 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x70555au);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0070555au);
    s3_instruction(c, 0x0070555au, 1u, 0x59ull, 0x0ull);
    {   /* 0070555a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0070555b: ;
    s3_instruction(c, 0x0070555bu, 5u, 0xc00614a468ull, 0x0ull);
    {   /* 0070555b PUSH 0xc00614a4 */
        uint32_t v_ = 0xc00614a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705560u, 1u, 0x51ull, 0x0ull);
    {   /* 00705560 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705561u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00705561 MOV ECX,ESP */
    s3_instruction(c, 0x00705563u, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 00705563 MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x00705566u, 1u, 0x53ull, 0x0ull);
    {   /* 00705566 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705567u, 5u, 0xffd2d6a4e8ull, 0x0ull);
    {   /* 00705567 CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x70556cu);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x0070556cu);
    s3_instruction(c, 0x0070556cu, 1u, 0x53ull, 0x0ull);
    {   /* 0070556c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070556du, 1u, 0x53ull, 0x0ull);
    {   /* 0070556d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070556eu, 1u, 0x51ull, 0x0ull);
    {   /* 0070556e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070556fu, 6u, 0x90c681ull, 0x0ull);
    {   /* 0070556f ADD ESI,0x90 */
        uint32_t a_ = c->r[6], b_ = 0x90u;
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
    s3_instruction(c, 0x00705575u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00705575 MOV ECX,ESP */
    s3_instruction(c, 0x00705577u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 00705577 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x0070557au, 1u, 0x56ull, 0x0ull);
    {   /* 0070557a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070557bu, 5u, 0xffd3f97ae8ull, 0x0ull);
    {   /* 0070557b CALL 0x444efa */
        c->r[4] -= 4; wr32(c->r[4], 0x705580u);
        recomp_call(c, 0x444efau);
    }
    s3_verify_return(c, 0x00705580u);
    s3_instruction(c, 0x00705580u, 1u, 0x53ull, 0x0ull);
    {   /* 00705580 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705581u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00705581 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00705584u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00705584 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00705588u, 5u, 0xffd0f0ffe8ull, 0x0ull);
    {   /* 00705588 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x70558du);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0070558du);
    s3_instruction(c, 0x0070558du, 1u, 0x50ull, 0x0ull);
    {   /* 0070558d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070558eu, 5u, 0xffd2d729e8ull, 0x0ull);
    {   /* 0070558e CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x705593u);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x00705593u);
    s3_instruction(c, 0x00705593u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00705593 MOV ECX,EAX */
    s3_instruction(c, 0x00705595u, 5u, 0xffd341b6e8ull, 0x0ull);
    {   /* 00705595 CALL 0x439750 */
        c->r[4] -= 4; wr32(c->r[4], 0x70559au);
        recomp_call(c, 0x439750u);
    }
    s3_verify_return(c, 0x0070559au);
    s3_instruction(c, 0x0070559au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0070559a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0070559du, 2u, 0xc33bull, 0x0ull);
    {   /* 0070559d CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070559fu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007055b0; }  /* 0070559f JE 0x7055b0 */
    s3_instruction(c, 0x007055a1u, 3u, 0x183966ull, 0x0ull);
    {   /* 007055a1 CMP word ptr [EAX],BX */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007055a4u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007055b0; }  /* 007055a4 JE 0x7055b0 */
    s3_instruction(c, 0x007055a6u, 2u, 0x646aull, 0x0ull);
    {   /* 007055a6 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007055a8u, 1u, 0x50ull, 0x0ull);
    {   /* 007055a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007055a9u, 5u, 0x284403e8ull, 0x0ull);
    {   /* 007055a9 CALL 0x9899b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7055aeu);
        recomp_call(c, 0x9899b1u);
    }
    s3_verify_return(c, 0x007055aeu);
    s3_instruction(c, 0x007055aeu, 1u, 0x59ull, 0x0ull);
    {   /* 007055ae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007055afu, 1u, 0x59ull, 0x0ull);
    {   /* 007055af POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007055b0: ;
    s3_instruction(c, 0x007055b0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007055b0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007055b3u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007055b3 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007055b6u, 5u, 0xffcfd0a3e8ull, 0x0ull);
    {   /* 007055b6 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7055bbu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007055bbu);
    s3_instruction(c, 0x007055bbu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007055bb OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007055bfu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007055bf LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007055c2u, 5u, 0xffcfd097e8ull, 0x0ull);
    {   /* 007055c2 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7055c7u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007055c7u);
    s3_instruction(c, 0x007055c7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007055c7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007055cau, 1u, 0x5full, 0x0ull);
    {   /* 007055ca POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007055cbu, 1u, 0x5eull, 0x0ull);
    {   /* 007055cb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007055ccu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007055cc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007055d3u, 1u, 0x5bull, 0x0ull);
    {   /* 007055d3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007055d4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007055d4 LEAVE */
    s3_instruction(c, 0x007055d5u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 007055d5 RET 0xc */
}
void fn_007055d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007055d8u, 6u, 0xf0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xf0u));  /* 007055d8 MOV EAX,dword ptr [ECX + 0xf0] */
    s3_instruction(c, 0x007055deu, 3u, 0x1e083ull, 0x0ull);
    {   /* 007055de AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007055e1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007055e1 RET */
}
void fn_007055e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007055e2u, 5u, 0xaadba0b8ull, 0x0ull);
    c->r[0] = 0xaadba0u;  /* 007055e2 MOV EAX,0xaadba0 */
    s3_instruction(c, 0x007055e7u, 5u, 0x35b5ace8ull, 0x0ull);
    {   /* 007055e7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7055ecu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007055ecu);
    s3_instruction(c, 0x007055ecu, 3u, 0x18ec83ull, 0x0ull);
    {   /* 007055ec SUB ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007055efu, 1u, 0x53ull, 0x0ull);
    {   /* 007055ef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007055f0u, 1u, 0x56ull, 0x0ull);
    {   /* 007055f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007055f1u, 1u, 0x57ull, 0x0ull);
    {   /* 007055f1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007055f2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007055f2 MOV ESI,ECX */
    s3_instruction(c, 0x007055f4u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 007055f4 MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007055f7u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007055f7 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007055fbu, 2u, 0xdb85ull, 0x0ull);
    {   /* 007055fb TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007055fdu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00705609; }  /* 007055fd JGE 0x705609 */
    s3_instruction(c, 0x007055ffu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 007055ff MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00705602u, 2u, 0xc985ull, 0x0ull);
    {   /* 00705602 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705604u, 5u, 0x21be9ull, 0x0ull);
    goto L_00705824;  /* 00705604 JMP 0x705824 */
L_00705609: ;
    s3_instruction(c, 0x00705609u, 6u, 0x908e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x90u));  /* 00705609 MOV ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x0070560fu, 6u, 0x90be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x90u);  /* 0070560f LEA EDI,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x00705615u, 3u, 0xf4418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xfffffff4u);  /* 00705615 LEA EAX,dword ptr [ECX + -0xc] */
    s3_instruction(c, 0x00705618u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00705618 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070561au, 2u, 0xc91bull, 0x0ull);
    {   /* 0070561a SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070561cu, 2u, 0xc823ull, 0x0ull);
    {   /* 0070561c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070561eu, 5u, 0xfffffce6e8ull, 0x0ull);
    {   /* 0070561e CALL 0x705309 */
        c->r[4] -= 4; wr32(c->r[4], 0x705623u);
        recomp_call(c, 0x705309u);
    }
    s3_verify_return(c, 0x00705623u);
    s3_instruction(c, 0x00705623u, 2u, 0xc085ull, 0x0ull);
    {   /* 00705623 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705625u, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0070563b; }  /* 00705625 JNE 0x70563b */
    s3_instruction(c, 0x00705627u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00705627 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00705629u, 3u, 0xf4418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xfffffff4u);  /* 00705629 LEA EAX,dword ptr [ECX + -0xc] */
    s3_instruction(c, 0x0070562cu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0070562c NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070562eu, 2u, 0xc91bull, 0x0ull);
    {   /* 0070562e SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705630u, 2u, 0xc823ull, 0x0ull);
    {   /* 00705630 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705632u, 5u, 0xfffffd0ce8ull, 0x0ull);
    {   /* 00705632 CALL 0x705343 */
        c->r[4] -= 4; wr32(c->r[4], 0x705637u);
        recomp_call(c, 0x705343u);
    }
    s3_verify_return(c, 0x00705637u);
    s3_instruction(c, 0x00705637u, 2u, 0xc085ull, 0x0ull);
    {   /* 00705637 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705639u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00705645; }  /* 00705639 JE 0x705645 */
L_0070563b: ;
    s3_instruction(c, 0x0070563bu, 7u, 0x80c45c7ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(0x8u));  /* 0070563b MOV dword ptr [EBP + 0xc],0x8 */
    s3_instruction(c, 0x00705642u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 00705642 MOV EBX,dword ptr [EBP + 0xc] */
L_00705645: ;
    s3_instruction(c, 0x00705645u, 3u, 0x9fb83ull, 0x0ull);
    {   /* 00705645 CMP EBX,0x9 */
        uint32_t a_ = c->r[3], b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705648u, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00705652; }  /* 00705648 JGE 0x705652 */
    s3_instruction(c, 0x0070564au, 6u, 0xf49e89ull, 0x0ull);
    wr32((c->r[6] + 0xf4u), (uint32_t)(c->r[3]));  /* 0070564a MOV dword ptr [ESI + 0xf4],EBX */
    s3_instruction(c, 0x00705650u, 2u, 0x7febull, 0x0ull);
    goto L_007056d1;  /* 00705650 JMP 0x7056d1 */
L_00705652: ;
    s3_instruction(c, 0x00705652u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00705652 MOV ECX,ESI */
    s3_instruction(c, 0x00705654u, 6u, 0xf89e89ull, 0x0ull);
    wr32((c->r[6] + 0xf8u), (uint32_t)(c->r[3]));  /* 00705654 MOV dword ptr [ESI + 0xf8],EBX */
    s3_instruction(c, 0x0070565au, 5u, 0xffffe6b6e8ull, 0x0ull);
    {   /* 0070565a CALL 0x703d15 */
        c->r[4] -= 4; wr32(c->r[4], 0x70565fu);
        recomp_call(c, 0x703d15u);
    }
    s3_verify_return(c, 0x0070565fu);
    s3_instruction(c, 0x0070565fu, 2u, 0xff33ull, 0x0ull);
    {   /* 0070565f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705661u, 3u, 0x87d39ull, 0x0ull);
    {   /* 00705661 CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705664u, 2u, 0x6d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007056d3; }  /* 00705664 JNE 0x7056d3 */
    s3_instruction(c, 0x00705666u, 6u, 0x888e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x88u));  /* 00705666 MOV ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x0070566cu, 3u, 0xf7c383ull, 0x0ull);
    {   /* 0070566c ADD EBX,-0x9 */
        uint32_t a_ = c->r[3], b_ = 0xfffffff7u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070566fu, 1u, 0x53ull, 0x0ull);
    {   /* 0070566f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705670u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00705670 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00705673u, 1u, 0x50ull, 0x0ull);
    {   /* 00705673 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705674u, 5u, 0x806fe8ull, 0x0ull);
    {   /* 00705674 CALL 0x70d6e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x705679u);
        recomp_call(c, 0x70d6e8u);
    }
    s3_verify_return(c, 0x00705679u);
    s3_instruction(c, 0x00705679u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00705679 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0070567bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0070567b CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070567du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0070567d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00705681u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070568a; }  /* 00705681 JE 0x70568a */
    s3_instruction(c, 0x00705683u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00705683 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00705685u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00705685 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00705688u, 2u, 0x3ebull, 0x0ull);
    goto L_0070568d;  /* 00705688 JMP 0x70568d */
L_0070568a: ;
    s3_instruction(c, 0x0070568au, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0070568a MOV dword ptr [EBP + -0x10],EDI */
L_0070568d: ;
    s3_instruction(c, 0x0070568du, 6u, 0x88868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x88u));  /* 0070568d MOV EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00705693u, 2u, 0x188bull, 0x0ull);
    c->r[3] = rd32(c->r[0]);  /* 00705693 MOV EBX,dword ptr [EAX] */
    s3_instruction(c, 0x00705695u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00705695 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00705698u, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 00705698 LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0070569bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0070569b MOV ECX,EDI */
    s3_instruction(c, 0x0070569du, 3u, 0x1050ffull, 0x0ull);
    {   /* 0070569d CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x7056a0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007056a0u);
    s3_instruction(c, 0x007056a0u, 3u, 0x470ffull, 0x0ull);
    {   /* 007056a0 PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007056a3u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007056a3 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007056a5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007056a5 MOV ECX,EDI */
    s3_instruction(c, 0x007056a7u, 3u, 0x1050ffull, 0x0ull);
    {   /* 007056a7 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x7056aau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007056aau);
    s3_instruction(c, 0x007056aau, 2u, 0x30ffull, 0x0ull);
    {   /* 007056aa PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007056acu, 5u, 0x283e42e8ull, 0x0ull);
    {   /* 007056ac CALL 0x9894f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7056b1u);
        recomp_call(c, 0x9894f3u);
    }
    s3_verify_return(c, 0x007056b1u);
    s3_instruction(c, 0x007056b1u, 1u, 0x50ull, 0x0ull);
    {   /* 007056b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007056b2u, 3u, 0xf075ffull, 0x0ull);
    {   /* 007056b2 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007056b5u, 1u, 0x53ull, 0x0ull);
    {   /* 007056b5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007056b6u, 5u, 0x284df7e8ull, 0x0ull);
    {   /* 007056b6 CALL 0x98a4b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7056bbu);
        recomp_call(c, 0x98a4b2u);
    }
    s3_verify_return(c, 0x007056bbu);
    s3_instruction(c, 0x007056bbu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007056bb MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007056beu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007056be AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007056c2u, 3u, 0x14c483ull, 0x0ull);
    {   /* 007056c2 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x007056c5u, 2u, 0xc985ull, 0x0ull);
    {   /* 007056c5 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007056c7u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007056ce; }  /* 007056c7 JE 0x7056ce */
    s3_instruction(c, 0x007056c9u, 5u, 0xffcfd7d7e8ull, 0x0ull);
    {   /* 007056c9 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7056ceu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x007056ceu);
L_007056ce: ;
    s3_instruction(c, 0x007056ceu, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 007056ce MOV EBX,dword ptr [EBP + 0xc] */
L_007056d1: ;
    s3_instruction(c, 0x007056d1u, 2u, 0xff33ull, 0x0ull);
    {   /* 007056d1 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007056d3: ;
    s3_instruction(c, 0x007056d3u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 007056d3 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007056d6u, 2u, 0xc73bull, 0x0ull);
    {   /* 007056d6 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007056d8u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007056e7; }  /* 007056d8 JE 0x7056e7 */
    s3_instruction(c, 0x007056dau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007056da MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007056dcu, 2u, 0xc73bull, 0x0ull);
    {   /* 007056dc CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007056deu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007056e7; }  /* 007056de JE 0x7056e7 */
    s3_instruction(c, 0x007056e0u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 007056e0 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x007056e3u, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 007056e3 SHR EAX,0x1 */
    s3_instruction(c, 0x007056e5u, 2u, 0x2ebull, 0x0ull);
    goto L_007056e9;  /* 007056e5 JMP 0x7056e9 */
L_007056e7: ;
    s3_instruction(c, 0x007056e7u, 2u, 0xc033ull, 0x0ull);
    {   /* 007056e7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007056e9: ;
    s3_instruction(c, 0x007056e9u, 2u, 0xc73bull, 0x0ull);
    {   /* 007056e9 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007056ebu, 6u, 0xad840full, 0x0ull);
    if (c->eflags_zf) { goto L_0070579e; }  /* 007056eb JE 0x70579e */
    s3_instruction(c, 0x007056f1u, 6u, 0x88868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x88u));  /* 007056f1 MOV EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x007056f7u, 6u, 0x4c4b5a3881ull, 0x0ull);
    {   /* 007056f7 CMP dword ptr [EAX],0x4c4b5a */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd32(ad_), b_ = 0x4c4b5au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007056fdu, 2u, 0x4b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0070574a; }  /* 007056fd JNE 0x70574a */
    s3_instruction(c, 0x007056ffu, 3u, 0x14fb83ull, 0x0ull);
    {   /* 007056ff CMP EBX,0x14 */
        uint32_t a_ = c->r[3], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705702u, 2u, 0x4675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0070574a; }  /* 00705702 JNE 0x70574a */
    s3_instruction(c, 0x00705704u, 3u, 0x187d39ull, 0x0ull);
    {   /* 00705704 CMP dword ptr [EBP + 0x18],EDI */
        uint32_t ad_ = (c->r[5] + 0x18u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705707u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070570e; }  /* 00705707 JE 0x70570e */
    s3_instruction(c, 0x00705709u, 3u, 0x14408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x14u));  /* 00705709 MOV EAX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x0070570cu, 2u, 0x2ebull, 0x0ull);
    goto L_00705710;  /* 0070570c JMP 0x705710 */
L_0070570e: ;
    s3_instruction(c, 0x0070570eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0070570e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00705710: ;
    s3_instruction(c, 0x00705710u, 2u, 0x5a6aull, 0x0ull);
    {   /* 00705710 PUSH 0x5a */
        uint32_t v_ = 0x5au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705712u, 1u, 0x57ull, 0x0ull);
    {   /* 00705712 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705713u, 1u, 0x50ull, 0x0ull);
    {   /* 00705713 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705714u, 5u, 0x3ea68ull, 0x0ull);
    {   /* 00705714 PUSH 0x3ea */
        uint32_t v_ = 0x3eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705719u, 5u, 0x138868ull, 0x0ull);
    {   /* 00705719 PUSH 0x1388 */
        uint32_t v_ = 0x1388u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070571eu, 1u, 0x51ull, 0x0ull);
    {   /* 0070571e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070571fu, 6u, 0x90868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x90u);  /* 0070571f LEA EAX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x00705725u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00705725 MOV ECX,ESP */
    s3_instruction(c, 0x00705727u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00705727 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x0070572au, 1u, 0x50ull, 0x0ull);
    {   /* 0070572a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070572bu, 5u, 0xffd3f7cae8ull, 0x0ull);
    {   /* 0070572b CALL 0x444efa */
        c->r[4] -= 4; wr32(c->r[4], 0x705730u);
        recomp_call(c, 0x444efau);
    }
    s3_verify_return(c, 0x00705730u);
    s3_instruction(c, 0x00705730u, 1u, 0x51ull, 0x0ull);
    {   /* 00705730 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705731u, 6u, 0x124868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x124u);  /* 00705731 LEA EAX,dword ptr [ESI + 0x124] */
    s3_instruction(c, 0x00705737u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00705737 MOV ECX,ESP */
    s3_instruction(c, 0x00705739u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00705739 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x0070573cu, 1u, 0x50ull, 0x0ull);
    {   /* 0070573c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070573du, 5u, 0xffd0ee69e8ull, 0x0ull);
    {   /* 0070573d CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x705742u);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x00705742u);
    s3_instruction(c, 0x00705742u, 1u, 0x51ull, 0x0ull);
    {   /* 00705742 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705743u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00705743 MOV ECX,ESP */
    s3_instruction(c, 0x00705745u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00705745 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00705748u, 2u, 0x43ebull, 0x0ull);
    goto L_0070578d;  /* 00705748 JMP 0x70578d */
L_0070574a: ;
    s3_instruction(c, 0x0070574au, 3u, 0x187d39ull, 0x0ull);
    {   /* 0070574a CMP dword ptr [EBP + 0x18],EDI */
        uint32_t ad_ = (c->r[5] + 0x18u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070574du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00705754; }  /* 0070574d JE 0x705754 */
    s3_instruction(c, 0x0070574fu, 3u, 0x14408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x14u));  /* 0070574f MOV EAX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x00705752u, 2u, 0x2ebull, 0x0ull);
    goto L_00705756;  /* 00705752 JMP 0x705756 */
L_00705754: ;
    s3_instruction(c, 0x00705754u, 2u, 0xc033ull, 0x0ull);
    {   /* 00705754 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00705756: ;
    s3_instruction(c, 0x00705756u, 1u, 0x57ull, 0x0ull);
    {   /* 00705756 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705757u, 1u, 0x57ull, 0x0ull);
    {   /* 00705757 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705758u, 1u, 0x50ull, 0x0ull);
    {   /* 00705758 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705759u, 5u, 0x3ea68ull, 0x0ull);
    {   /* 00705759 PUSH 0x3ea */
        uint32_t v_ = 0x3eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070575eu, 5u, 0x138868ull, 0x0ull);
    {   /* 0070575e PUSH 0x1388 */
        uint32_t v_ = 0x1388u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705763u, 1u, 0x51ull, 0x0ull);
    {   /* 00705763 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705764u, 6u, 0x90868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x90u);  /* 00705764 LEA EAX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x0070576au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0070576a MOV ECX,ESP */
    s3_instruction(c, 0x0070576cu, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 0070576c MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x0070576fu, 1u, 0x50ull, 0x0ull);
    {   /* 0070576f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705770u, 5u, 0xffd3f785e8ull, 0x0ull);
    {   /* 00705770 CALL 0x444efa */
        c->r[4] -= 4; wr32(c->r[4], 0x705775u);
        recomp_call(c, 0x444efau);
    }
    s3_verify_return(c, 0x00705775u);
    s3_instruction(c, 0x00705775u, 1u, 0x51ull, 0x0ull);
    {   /* 00705775 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705776u, 6u, 0x124868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x124u);  /* 00705776 LEA EAX,dword ptr [ESI + 0x124] */
    s3_instruction(c, 0x0070577cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0070577c MOV ECX,ESP */
    s3_instruction(c, 0x0070577eu, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 0070577e MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00705781u, 1u, 0x50ull, 0x0ull);
    {   /* 00705781 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705782u, 5u, 0xffd0ee24e8ull, 0x0ull);
    {   /* 00705782 CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x705787u);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x00705787u);
    s3_instruction(c, 0x00705787u, 1u, 0x51ull, 0x0ull);
    {   /* 00705787 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705788u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00705788 MOV ECX,ESP */
    s3_instruction(c, 0x0070578au, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 0070578a MOV dword ptr [EBP + 0xc],ESP */
L_0070578d: ;
    s3_instruction(c, 0x0070578du, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 0070578d LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00705790u, 1u, 0x50ull, 0x0ull);
    {   /* 00705790 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705791u, 5u, 0xffcffa7ae8ull, 0x0ull);
    {   /* 00705791 CALL 0x405210 */
        c->r[4] -= 4; wr32(c->r[4], 0x705796u);
        recomp_call(c, 0x405210u);
    }
    s3_verify_return(c, 0x00705796u);
    s3_instruction(c, 0x00705796u, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 00705796 LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00705799u, 5u, 0xffd85197e8ull, 0x0ull);
    {   /* 00705799 CALL 0x48a935 */
        c->r[4] -= 4; wr32(c->r[4], 0x70579eu);
        recomp_call(c, 0x48a935u);
    }
    s3_verify_return(c, 0x0070579eu);
L_0070579e: ;
    s3_instruction(c, 0x0070579eu, 3u, 0x147d39ull, 0x0ull);
    {   /* 0070579e CMP dword ptr [EBP + 0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0x14u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007057a1u, 2u, 0x7c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070581f; }  /* 007057a1 JE 0x70581f */
    s3_instruction(c, 0x007057a3u, 5u, 0xa868ull, 0x0ull);
    {   /* 007057a3 PUSH 0xa8 */
        uint32_t v_ = 0xa8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007057a8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007057a8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007057abu, 5u, 0xfffe721ee8ull, 0x0ull);
    {   /* 007057ab CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x7057b0u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x007057b0u);
    s3_instruction(c, 0x007057b0u, 2u, 0x86aull, 0x0ull);
    {   /* 007057b0 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007057b2u, 6u, 0xa0c681ull, 0x0ull);
    {   /* 007057b2 ADD ESI,0xa0 */
        uint32_t a_ = c->r[6], b_ = 0xa0u;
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
    s3_instruction(c, 0x007057b8u, 1u, 0x56ull, 0x0ull);
    {   /* 007057b8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007057b9u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007057b9 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007057bcu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007057bc MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007057c0u, 5u, 0xffd66847e8ull, 0x0ull);
    {   /* 007057c0 CALL 0x46c00c */
        c->r[4] -= 4; wr32(c->r[4], 0x7057c5u);
        recomp_call(c, 0x46c00cu);
    }
    s3_verify_return(c, 0x007057c5u);
    s3_instruction(c, 0x007057c5u, 3u, 0x875ffull, 0x0ull);
    {   /* 007057c5 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007057c8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007057c8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007057cbu, 5u, 0xffd00d79e8ull, 0x0ull);
    {   /* 007057cb CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7057d0u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007057d0u);
    s3_instruction(c, 0x007057d0u, 3u, 0x9fb83ull, 0x0ull);
    {   /* 007057d0 CMP EBX,0x9 */
        uint32_t a_ = c->r[3], b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007057d3u, 2u, 0x47dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007057d9; }  /* 007057d3 JGE 0x7057d9 */
    s3_instruction(c, 0x007057d5u, 2u, 0xc033ull, 0x0ull);
    {   /* 007057d5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007057d7u, 2u, 0x2ebull, 0x0ull);
    goto L_007057db;  /* 007057d7 JMP 0x7057db */
L_007057d9: ;
    s3_instruction(c, 0x007057d9u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 007057d9 MOV EAX,EBX */
L_007057db: ;
    s3_instruction(c, 0x007057dbu, 1u, 0x50ull, 0x0ull);
    {   /* 007057db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007057dcu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007057dc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007057dfu, 5u, 0xffd00d65e8ull, 0x0ull);
    {   /* 007057df CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7057e4u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007057e4u);
    s3_instruction(c, 0x007057e4u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 007057e4 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007057e7u, 5u, 0x50e8ull, 0x0ull);
    {   /* 007057e7 CALL 0x70583c */
        c->r[4] -= 4; wr32(c->r[4], 0x7057ecu);
        recomp_call(c, 0x70583cu);
    }
    s3_verify_return(c, 0x007057ecu);
    s3_instruction(c, 0x007057ecu, 1u, 0x51ull, 0x0ull);
    {   /* 007057ec PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007057edu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007057ed MOV ECX,ESP */
    s3_instruction(c, 0x007057efu, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 007057ef MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x007057f2u, 2u, 0xff6aull, 0x0ull);
    {   /* 007057f2 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007057f4u, 1u, 0x50ull, 0x0ull);
    {   /* 007057f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007057f5u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 007057f5 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x007057f7u, 5u, 0xffd0ee1be8ull, 0x0ull);
    {   /* 007057f7 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x7057fcu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x007057fcu);
    s3_instruction(c, 0x007057fcu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007057fc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007057ffu, 5u, 0xffd69bcbe8ull, 0x0ull);
    {   /* 007057ff CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x705804u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00705804u);
    s3_instruction(c, 0x00705804u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00705804 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0070580au, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0070580a LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0070580du, 1u, 0x50ull, 0x0ull);
    {   /* 0070580d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070580eu, 5u, 0xffd90b68e8ull, 0x0ull);
    {   /* 0070580e CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x705813u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00705813u);
    s3_instruction(c, 0x00705813u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00705813 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705817u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00705817 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0070581au, 5u, 0xffd234d2e8ull, 0x0ull);
    {   /* 0070581a CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x70581fu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0070581fu);
L_0070581f: ;
    s3_instruction(c, 0x0070581fu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0070581f MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00705822u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00705822 CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00705824: ;
    s3_instruction(c, 0x00705824u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070582b; }  /* 00705824 JE 0x70582b */
    s3_instruction(c, 0x00705826u, 5u, 0xffcfd67ae8ull, 0x0ull);
    {   /* 00705826 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x70582bu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0070582bu);
L_0070582b: ;
    s3_instruction(c, 0x0070582bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0070582b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0070582eu, 1u, 0x5full, 0x0ull);
    {   /* 0070582e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0070582fu, 1u, 0x5eull, 0x0ull);
    {   /* 0070582f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00705830u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00705830 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00705837u, 1u, 0x5bull, 0x0ull);
    {   /* 00705837 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00705838u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00705838 LEAVE */
    s3_instruction(c, 0x00705839u, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 00705839 RET 0x14 */
}
void fn_00705884(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00705884u, 5u, 0xaadbd4b8ull, 0x0ull);
    c->r[0] = 0xaadbd4u;  /* 00705884 MOV EAX,0xaadbd4 */
    s3_instruction(c, 0x00705889u, 5u, 0x35b30ae8ull, 0x0ull);
    {   /* 00705889 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x70588eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0070588eu);
    s3_instruction(c, 0x0070588eu, 3u, 0x24ec83ull, 0x0ull);
    {   /* 0070588e SUB ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705891u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00705891 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00705894u, 1u, 0x53ull, 0x0ull);
    {   /* 00705894 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705895u, 1u, 0x56ull, 0x0ull);
    {   /* 00705895 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705896u, 1u, 0x57ull, 0x0ull);
    {   /* 00705896 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705897u, 2u, 0xff33ull, 0x0ull);
    {   /* 00705897 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705899u, 3u, 0xc7d39ull, 0x0ull);
    {   /* 00705899 CMP dword ptr [EBP + 0xc],EDI */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070589cu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0070589c MOV EBX,ECX */
    s3_instruction(c, 0x0070589eu, 2u, 0x7c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0070591c; }  /* 0070589e JNE 0x70591c */
    s3_instruction(c, 0x007058a0u, 6u, 0x11c8339ull, 0x0ull);
    {   /* 007058a0 CMP dword ptr [EBX + 0x11c],EAX */
        uint32_t ad_ = (c->r[3] + 0x11cu);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007058a6u, 2u, 0x7475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0070591c; }  /* 007058a6 JNE 0x70591c */
    s3_instruction(c, 0x007058a8u, 6u, 0x9cbb39ull, 0x0ull);
    {   /* 007058a8 CMP dword ptr [EBX + 0x9c],EDI */
        uint32_t ad_ = (c->r[3] + 0x9cu);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007058aeu, 2u, 0x6c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0070591c; }  /* 007058ae JNE 0x70591c */
    s3_instruction(c, 0x007058b0u, 2u, 0xc73bull, 0x0ull);
    {   /* 007058b0 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007058b2u, 2u, 0x5074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00705904; }  /* 007058b2 JE 0x705904 */
    s3_instruction(c, 0x007058b4u, 6u, 0x1208b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x120u));  /* 007058b4 MOV ECX,dword ptr [EBX + 0x120] */
    s3_instruction(c, 0x007058bau, 3u, 0x78f983ull, 0x0ull);
    {   /* 007058ba CMP ECX,0x78 */
        uint32_t a_ = c->r[1], b_ = 0x78u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007058bdu, 6u, 0x120838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x120u);  /* 007058bd LEA EAX,dword ptr [EBX + 0x120] */
    s3_instruction(c, 0x007058c3u, 2u, 0x3f7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00705904; }  /* 007058c3 JGE 0x705904 */
    s3_instruction(c, 0x007058c5u, 3u, 0x1ec183ull, 0x0ull);
    {   /* 007058c5 ADD ECX,0x1e */
        uint32_t a_ = c->r[1], b_ = 0x1eu;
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
    s3_instruction(c, 0x007058c8u, 3u, 0x78f983ull, 0x0ull);
    {   /* 007058c8 CMP ECX,0x78 */
        uint32_t a_ = c->r[1], b_ = 0x78u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007058cbu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 007058cb MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x007058cdu, 2u, 0x357cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00705904; }  /* 007058cd JL 0x705904 */
    s3_instruction(c, 0x007058cfu, 6u, 0x124bb39ull, 0x0ull);
    {   /* 007058cf CMP dword ptr [EBX + 0x124],EDI */
        uint32_t ad_ = (c->r[3] + 0x124u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007058d5u, 6u, 0x124b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x124u);  /* 007058d5 LEA ESI,dword ptr [EBX + 0x124] */
    s3_instruction(c, 0x007058dbu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007058e7; }  /* 007058db JNE 0x7058e7 */
    s3_instruction(c, 0x007058ddu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007058dd PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007058e2u, 5u, 0x35a4fde8ull, 0x0ull);
    {   /* 007058e2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7058e7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007058e7u);
L_007058e7: ;
    s3_instruction(c, 0x007058e7u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 007058e7 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x007058e9u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007058e9 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007058ebu, 2u, 0xff6aull, 0x0ull);
    {   /* 007058eb PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007058edu, 1u, 0x56ull, 0x0ull);
    {   /* 007058ed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007058eeu, 6u, 0xe090ffull, 0x0ull);
    {   /* 007058ee CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x7058f4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007058f4u);
    s3_instruction(c, 0x007058f4u, 2u, 0xc73bull, 0x0ull);
    {   /* 007058f4 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007058f6u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00705904; }  /* 007058f6 JGE 0x705904 */
    s3_instruction(c, 0x007058f8u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 007058f8 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007058fdu, 1u, 0x56ull, 0x0ull);
    {   /* 007058fd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007058feu, 1u, 0x50ull, 0x0ull);
    {   /* 007058fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007058ffu, 5u, 0x35a4eee8ull, 0x0ull);
    {   /* 007058ff CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x705904u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00705904u);
L_00705904: ;
    s3_instruction(c, 0x00705904u, 6u, 0x94838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x94u));  /* 00705904 MOV EAX,dword ptr [EBX + 0x94] */
    s3_instruction(c, 0x0070590au, 6u, 0x568b839ull, 0x0ull);
    {   /* 0070590a CMP dword ptr [EAX + 0x568],EDI */
        uint32_t ad_ = (c->r[0] + 0x568u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705910u, 6u, 0x311840full, 0x0ull);
    if (c->eflags_zf) { goto L_00705c27; }  /* 00705910 JE 0x705c27 */
    s3_instruction(c, 0x00705916u, 1u, 0x57ull, 0x0ull);
    {   /* 00705916 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705917u, 5u, 0x304e9ull, 0x0ull);
    goto L_00705c20;  /* 00705917 JMP 0x705c20 */
L_0070591c: ;
    s3_instruction(c, 0x0070591cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0070591c CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070591eu, 6u, 0x11c8389ull, 0x0ull);
    wr32((c->r[3] + 0x11cu), (uint32_t)(c->r[0]));  /* 0070591e MOV dword ptr [EBX + 0x11c],EAX */
    s3_instruction(c, 0x00705924u, 6u, 0x1cb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00705af5; }  /* 00705924 JE 0x705af5 */
    s3_instruction(c, 0x0070592au, 6u, 0xf88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xf8u));  /* 0070592a MOV ECX,dword ptr [EBX + 0xf8] */
    s3_instruction(c, 0x00705930u, 3u, 0xfff983ull, 0x0ull);
    {   /* 00705930 CMP ECX,-0x1 */
        uint32_t a_ = c->r[1], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705933u, 6u, 0xf8838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xf8u);  /* 00705933 LEA EAX,dword ptr [EBX + 0xf8] */
    s3_instruction(c, 0x00705939u, 2u, 0xa7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00705945; }  /* 00705939 JLE 0x705945 */
    s3_instruction(c, 0x0070593bu, 3u, 0xff0883ull, 0x0ull);
    {   /* 0070593b OR dword ptr [EAX],0xffffffff */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070593eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0070593e MOV ECX,EBX */
    s3_instruction(c, 0x00705940u, 5u, 0xffffe3d0e8ull, 0x0ull);
    {   /* 00705940 CALL 0x703d15 */
        c->r[4] -= 4; wr32(c->r[4], 0x705945u);
        recomp_call(c, 0x703d15u);
    }
    s3_verify_return(c, 0x00705945u);
L_00705945: ;
    s3_instruction(c, 0x00705945u, 6u, 0x948b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x94u));  /* 00705945 MOV ECX,dword ptr [EBX + 0x94] */
    s3_instruction(c, 0x0070594bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0070594b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0070594du, 3u, 0x1050ffull, 0x0ull);
    {   /* 0070594d CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x705950u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00705950u);
    s3_instruction(c, 0x00705950u, 2u, 0xc085ull, 0x0ull);
    {   /* 00705950 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705952u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00705957; }  /* 00705952 JNE 0x705957 */
    s3_instruction(c, 0x00705954u, 3u, 0xc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[7]));  /* 00705954 MOV dword ptr [EBP + 0xc],EDI */
L_00705957: ;
    s3_instruction(c, 0x00705957u, 6u, 0x1d0bb39ull, 0x0ull);
    {   /* 00705957 CMP dword ptr [EBX + 0x1d0],EDI */
        uint32_t ad_ = (c->r[3] + 0x1d0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070595du, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00705968; }  /* 0070595d JNE 0x705968 */
    s3_instruction(c, 0x0070595fu, 1u, 0x57ull, 0x0ull);
    {   /* 0070595f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705960u, 3u, 0x184b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x18u);  /* 00705960 LEA ECX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x00705963u, 5u, 0xffe7c642e8ull, 0x0ull);
    {   /* 00705963 CALL 0x581faa */
        c->r[4] -= 4; wr32(c->r[4], 0x705968u);
        recomp_call(c, 0x581faau);
    }
    s3_verify_return(c, 0x00705968u);
L_00705968: ;
    s3_instruction(c, 0x00705968u, 6u, 0x948b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x94u));  /* 00705968 MOV ECX,dword ptr [EBX + 0x94] */
    s3_instruction(c, 0x0070596eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0070596e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00705971u, 1u, 0x50ull, 0x0ull);
    {   /* 00705971 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705972u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00705972 ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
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
    s3_instruction(c, 0x00705978u, 5u, 0x2bbe8ull, 0x0ull);
    {   /* 00705978 CALL 0x705c38 */
        c->r[4] -= 4; wr32(c->r[4], 0x70597du);
        CALL_FN(00705c38);
    }
    s3_verify_return(c, 0x0070597du);
    s3_instruction(c, 0x0070597du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0070597d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0070597fu, 2u, 0x16aull, 0x0ull);
    {   /* 0070597f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705981u, 1u, 0x50ull, 0x0ull);
    {   /* 00705981 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705982u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00705982 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00705985u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00705985 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00705988u, 5u, 0xffd0b652e8ull, 0x0ull);
    {   /* 00705988 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x70598du);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0070598du);
    s3_instruction(c, 0x0070598du, 6u, 0x124bb39ull, 0x0ull);
    {   /* 0070598d CMP dword ptr [EBX + 0x124],EDI */
        uint32_t ad_ = (c->r[3] + 0x124u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705993u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00705993 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00705997u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007059a3; }  /* 00705997 JNE 0x7059a3 */
    s3_instruction(c, 0x00705999u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00705999 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070599eu, 5u, 0x35a441e8ull, 0x0ull);
    {   /* 0070599e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7059a3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007059a3u);
L_007059a3: ;
    s3_instruction(c, 0x007059a3u, 6u, 0x124838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x124u));  /* 007059a3 MOV EAX,dword ptr [EBX + 0x124] */
    s3_instruction(c, 0x007059a9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007059a9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007059abu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007059ab SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007059aeu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007059ae MOV EDI,ESP */
    s3_instruction(c, 0x007059b0u, 3u, 0xe0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffe0u);  /* 007059b0 LEA ESI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007059b3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007059b3 MOVSD */
    s3_instruction(c, 0x007059b4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007059b4 MOVSD */
    s3_instruction(c, 0x007059b5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007059b5 MOVSD */
    s3_instruction(c, 0x007059b6u, 1u, 0x50ull, 0x0ull);
    {   /* 007059b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007059b7u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 007059b7 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x007059bau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007059ba MOVSD */
    s3_instruction(c, 0x007059bbu, 3u, 0x6451ffull, 0x0ull);
    {   /* 007059bb CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x7059beu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007059beu);
    s3_instruction(c, 0x007059beu, 2u, 0xc085ull, 0x0ull);
    {   /* 007059be TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007059c0u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007059d0; }  /* 007059c0 JGE 0x7059d0 */
    s3_instruction(c, 0x007059c2u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 007059c2 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007059c7u, 3u, 0x875ffull, 0x0ull);
    {   /* 007059c7 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007059cau, 1u, 0x50ull, 0x0ull);
    {   /* 007059ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007059cbu, 5u, 0x35a422e8ull, 0x0ull);
    {   /* 007059cb CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7059d0u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007059d0u);
L_007059d0: ;
    s3_instruction(c, 0x007059d0u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007059d0 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007059d4u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007059d4 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007059d7u, 1u, 0x50ull, 0x0ull);
    {   /* 007059d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007059d8u, 5u, 0xffcfcf40e8ull, 0x0ull);
    {   /* 007059d8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7059ddu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007059ddu);
    s3_instruction(c, 0x007059ddu, 2u, 0xc085ull, 0x0ull);
    {   /* 007059dd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007059dfu, 1u, 0x59ull, 0x0ull);
    {   /* 007059df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007059e0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007059e8; }  /* 007059e0 JGE 0x7059e8 */
    s3_instruction(c, 0x007059e2u, 1u, 0x50ull, 0x0ull);
    {   /* 007059e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007059e3u, 5u, 0x35a3fce8ull, 0x0ull);
    {   /* 007059e3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7059e8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007059e8u);
L_007059e8: ;
    s3_instruction(c, 0x007059e8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007059e8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007059ecu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007059ec LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007059efu, 5u, 0xffd0fcaae8ull, 0x0ull);
    {   /* 007059ef CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x7059f4u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x007059f4u);
    s3_instruction(c, 0x007059f4u, 6u, 0x948b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x94u));  /* 007059f4 MOV ECX,dword ptr [EBX + 0x94] */
    s3_instruction(c, 0x007059fau, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007059fa LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007059fdu, 1u, 0x50ull, 0x0ull);
    {   /* 007059fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007059feu, 6u, 0x88c181ull, 0x0ull);
    {   /* 007059fe ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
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
    s3_instruction(c, 0x00705a04u, 5u, 0xffd4c475e8ull, 0x0ull);
    {   /* 00705a04 CALL 0x451e7e */
        c->r[4] -= 4; wr32(c->r[4], 0x705a09u);
        recomp_call(c, 0x451e7eu);
    }
    s3_verify_return(c, 0x00705a09u);
    s3_instruction(c, 0x00705a09u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00705a09 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00705a0bu, 2u, 0x16aull, 0x0ull);
    {   /* 00705a0b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705a0du, 1u, 0x50ull, 0x0ull);
    {   /* 00705a0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705a0eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00705a0e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00705a11u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00705a11 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00705a18u, 5u, 0xffd0b5c2e8ull, 0x0ull);
    {   /* 00705a18 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x705a1du);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x00705a1du);
    s3_instruction(c, 0x00705a1du, 7u, 0x124bb83ull, 0x0ull);
    {   /* 00705a1d CMP dword ptr [EBX + 0x124],0x0 */
        uint32_t ad_ = (c->r[3] + 0x124u);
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
    s3_instruction(c, 0x00705a24u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00705a24 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00705a28u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00705a34; }  /* 00705a28 JNE 0x705a34 */
    s3_instruction(c, 0x00705a2au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00705a2a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705a2fu, 5u, 0x35a3b0e8ull, 0x0ull);
    {   /* 00705a2f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x705a34u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00705a34u);
L_00705a34: ;
    s3_instruction(c, 0x00705a34u, 6u, 0x124838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x124u));  /* 00705a34 MOV EAX,dword ptr [EBX + 0x124] */
    s3_instruction(c, 0x00705a3au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00705a3a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00705a3cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00705a3c SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705a3fu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00705a3f MOV EDI,ESP */
    s3_instruction(c, 0x00705a41u, 3u, 0xe0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffe0u);  /* 00705a41 LEA ESI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00705a44u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00705a44 MOVSD */
    s3_instruction(c, 0x00705a45u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00705a45 MOVSD */
    s3_instruction(c, 0x00705a46u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00705a46 MOVSD */
    s3_instruction(c, 0x00705a47u, 1u, 0x50ull, 0x0ull);
    {   /* 00705a47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705a48u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00705a48 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00705a4bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00705a4b MOVSD */
    s3_instruction(c, 0x00705a4cu, 6u, 0xfc91ffull, 0x0ull);
    {   /* 00705a4c CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x705a52u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00705a52u);
    s3_instruction(c, 0x00705a52u, 2u, 0xc085ull, 0x0ull);
    {   /* 00705a52 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705a54u, 5u, 0xbd8358bfull, 0x0ull);
    c->r[7] = 0xbd8358u;  /* 00705a54 MOV EDI,0xbd8358 */
    s3_instruction(c, 0x00705a59u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00705a65; }  /* 00705a59 JGE 0x705a65 */
    s3_instruction(c, 0x00705a5bu, 1u, 0x57ull, 0x0ull);
    {   /* 00705a5b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705a5cu, 3u, 0x875ffull, 0x0ull);
    {   /* 00705a5c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705a5fu, 1u, 0x50ull, 0x0ull);
    {   /* 00705a5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705a60u, 5u, 0x35a38de8ull, 0x0ull);
    {   /* 00705a60 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x705a65u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00705a65u);
L_00705a65: ;
    s3_instruction(c, 0x00705a65u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00705a65 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00705a68u, 1u, 0x50ull, 0x0ull);
    {   /* 00705a68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705a69u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00705a69 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00705a6du, 5u, 0xffcfceabe8ull, 0x0ull);
    {   /* 00705a6d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x705a72u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00705a72u);
    s3_instruction(c, 0x00705a72u, 2u, 0xc085ull, 0x0ull);
    {   /* 00705a72 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705a74u, 1u, 0x59ull, 0x0ull);
    {   /* 00705a74 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00705a75u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00705a7d; }  /* 00705a75 JGE 0x705a7d */
    s3_instruction(c, 0x00705a77u, 1u, 0x50ull, 0x0ull);
    {   /* 00705a77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705a78u, 5u, 0x35a367e8ull, 0x0ull);
    {   /* 00705a78 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x705a7du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00705a7du);
L_00705a7d: ;
    s3_instruction(c, 0x00705a7du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00705a7d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705a81u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00705a81 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00705a84u, 5u, 0xffd0fc3ce8ull, 0x0ull);
    {   /* 00705a84 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x705a89u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x00705a89u);
    s3_instruction(c, 0x00705a89u, 7u, 0x124bb83ull, 0x0ull);
    {   /* 00705a89 CMP dword ptr [EBX + 0x124],0x0 */
        uint32_t ad_ = (c->r[3] + 0x124u);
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
    s3_instruction(c, 0x00705a90u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00705a9c; }  /* 00705a90 JNE 0x705a9c */
    s3_instruction(c, 0x00705a92u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00705a92 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705a97u, 5u, 0x35a348e8ull, 0x0ull);
    {   /* 00705a97 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x705a9cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00705a9cu);
L_00705a9c: ;
    s3_instruction(c, 0x00705a9cu, 6u, 0x124b38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x124u));  /* 00705a9c MOV ESI,dword ptr [EBX + 0x124] */
    s3_instruction(c, 0x00705aa2u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00705aa2 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00705aa4u, 2u, 0x36aull, 0x0ull);
    {   /* 00705aa4 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705aa6u, 1u, 0x56ull, 0x0ull);
    {   /* 00705aa6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705aa7u, 6u, 0xb490ffull, 0x0ull);
    {   /* 00705aa7 CALL dword ptr [EAX + 0xb4] */
        uint32_t t_ = rd32((c->r[0] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], 0x705aadu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00705aadu);
    s3_instruction(c, 0x00705aadu, 2u, 0xc085ull, 0x0ull);
    {   /* 00705aad TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705aafu, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00705ab9; }  /* 00705aaf JGE 0x705ab9 */
    s3_instruction(c, 0x00705ab1u, 1u, 0x57ull, 0x0ull);
    {   /* 00705ab1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705ab2u, 1u, 0x56ull, 0x0ull);
    {   /* 00705ab2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705ab3u, 1u, 0x50ull, 0x0ull);
    {   /* 00705ab3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705ab4u, 5u, 0x35a339e8ull, 0x0ull);
    {   /* 00705ab4 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x705ab9u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00705ab9u);
L_00705ab9: ;
    s3_instruction(c, 0x00705ab9u, 7u, 0x124bb83ull, 0x0ull);
    {   /* 00705ab9 CMP dword ptr [EBX + 0x124],0x0 */
        uint32_t ad_ = (c->r[3] + 0x124u);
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
    s3_instruction(c, 0x00705ac0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00705acc; }  /* 00705ac0 JNE 0x705acc */
    s3_instruction(c, 0x00705ac2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00705ac2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705ac7u, 5u, 0x35a318e8ull, 0x0ull);
    {   /* 00705ac7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x705accu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00705accu);
L_00705acc: ;
    s3_instruction(c, 0x00705accu, 6u, 0x124b38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x124u));  /* 00705acc MOV ESI,dword ptr [EBX + 0x124] */
    s3_instruction(c, 0x00705ad2u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00705ad2 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00705ad4u, 2u, 0x6aull, 0x0ull);
    {   /* 00705ad4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705ad6u, 1u, 0x56ull, 0x0ull);
    {   /* 00705ad6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705ad7u, 6u, 0xe090ffull, 0x0ull);
    {   /* 00705ad7 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x705addu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00705addu);
    s3_instruction(c, 0x00705addu, 2u, 0xc085ull, 0x0ull);
    {   /* 00705add TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705adfu, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00705ae9; }  /* 00705adf JGE 0x705ae9 */
    s3_instruction(c, 0x00705ae1u, 1u, 0x57ull, 0x0ull);
    {   /* 00705ae1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705ae2u, 1u, 0x56ull, 0x0ull);
    {   /* 00705ae2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705ae3u, 1u, 0x50ull, 0x0ull);
    {   /* 00705ae3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705ae4u, 5u, 0x35a309e8ull, 0x0ull);
    {   /* 00705ae4 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x705ae9u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00705ae9u);
L_00705ae9: ;
    s3_instruction(c, 0x00705ae9u, 7u, 0x120a383ull, 0x0ull);
    {   /* 00705ae9 AND dword ptr [EBX + 0x120],0x0 */
        uint32_t ad_ = (c->r[3] + 0x120u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705af0u, 5u, 0x10ce9ull, 0x0ull);
    goto L_00705c01;  /* 00705af0 JMP 0x705c01 */
L_00705af5: ;
    s3_instruction(c, 0x00705af5u, 6u, 0x90838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x90u));  /* 00705af5 MOV EAX,dword ptr [EBX + 0x90] */
    s3_instruction(c, 0x00705afbu, 2u, 0x16aull, 0x0ull);
    {   /* 00705afb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705afdu, 1u, 0x50ull, 0x0ull);
    {   /* 00705afd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705afeu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00705afe LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00705b01u, 5u, 0xffd0b4d9e8ull, 0x0ull);
    {   /* 00705b01 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x705b06u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x00705b06u);
    s3_instruction(c, 0x00705b06u, 6u, 0x124bb39ull, 0x0ull);
    {   /* 00705b06 CMP dword ptr [EBX + 0x124],EDI */
        uint32_t ad_ = (c->r[3] + 0x124u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705b0cu, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 00705b0c MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00705b13u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00705b1f; }  /* 00705b13 JNE 0x705b1f */
    s3_instruction(c, 0x00705b15u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00705b15 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705b1au, 5u, 0x35a2c5e8ull, 0x0ull);
    {   /* 00705b1a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x705b1fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00705b1fu);
L_00705b1f: ;
    s3_instruction(c, 0x00705b1fu, 6u, 0x124838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x124u));  /* 00705b1f MOV EAX,dword ptr [EBX + 0x124] */
    s3_instruction(c, 0x00705b25u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00705b25 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00705b27u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00705b27 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705b2au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00705b2a MOV EDI,ESP */
    s3_instruction(c, 0x00705b2cu, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 00705b2c LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00705b2fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00705b2f MOVSD */
    s3_instruction(c, 0x00705b30u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00705b30 MOVSD */
    s3_instruction(c, 0x00705b31u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00705b31 MOVSD */
    s3_instruction(c, 0x00705b32u, 1u, 0x50ull, 0x0ull);
    {   /* 00705b32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705b33u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00705b33 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00705b36u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00705b36 MOVSD */
    s3_instruction(c, 0x00705b37u, 3u, 0x6451ffull, 0x0ull);
    {   /* 00705b37 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x705b3au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00705b3au);
    s3_instruction(c, 0x00705b3au, 2u, 0xc085ull, 0x0ull);
    {   /* 00705b3a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705b3cu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00705b4c; }  /* 00705b3c JGE 0x705b4c */
    s3_instruction(c, 0x00705b3eu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00705b3e PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705b43u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00705b43 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705b46u, 1u, 0x50ull, 0x0ull);
    {   /* 00705b46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705b47u, 5u, 0x35a2a6e8ull, 0x0ull);
    {   /* 00705b47 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x705b4cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00705b4cu);
L_00705b4c: ;
    s3_instruction(c, 0x00705b4cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00705b4c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705b50u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00705b50 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00705b53u, 1u, 0x50ull, 0x0ull);
    {   /* 00705b53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705b54u, 5u, 0xffcfcdc4e8ull, 0x0ull);
    {   /* 00705b54 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x705b59u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00705b59u);
    s3_instruction(c, 0x00705b59u, 2u, 0xc085ull, 0x0ull);
    {   /* 00705b59 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705b5bu, 1u, 0x59ull, 0x0ull);
    {   /* 00705b5b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00705b5cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00705b64; }  /* 00705b5c JGE 0x705b64 */
    s3_instruction(c, 0x00705b5eu, 1u, 0x50ull, 0x0ull);
    {   /* 00705b5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705b5fu, 5u, 0x35a280e8ull, 0x0ull);
    {   /* 00705b5f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x705b64u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00705b64u);
L_00705b64: ;
    s3_instruction(c, 0x00705b64u, 7u, 0x124bb83ull, 0x0ull);
    {   /* 00705b64 CMP dword ptr [EBX + 0x124],0x0 */
        uint32_t ad_ = (c->r[3] + 0x124u);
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
    s3_instruction(c, 0x00705b6bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00705b77; }  /* 00705b6b JNE 0x705b77 */
    s3_instruction(c, 0x00705b6du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00705b6d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705b72u, 5u, 0x35a26de8ull, 0x0ull);
    {   /* 00705b72 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x705b77u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00705b77u);
L_00705b77: ;
    s3_instruction(c, 0x00705b77u, 6u, 0x124838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x124u));  /* 00705b77 MOV EAX,dword ptr [EBX + 0x124] */
    s3_instruction(c, 0x00705b7du, 5u, 0xbf0b70beull, 0x0ull);
    c->r[6] = 0xbf0b70u;  /* 00705b7d MOV ESI,0xbf0b70 */
    s3_instruction(c, 0x00705b82u, 3u, 0xe07d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffe0u);  /* 00705b82 LEA EDI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00705b85u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00705b85 MOVSD */
    s3_instruction(c, 0x00705b86u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00705b86 MOVSD */
    s3_instruction(c, 0x00705b87u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00705b87 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00705b89u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00705b89 MOVSD */
    s3_instruction(c, 0x00705b8au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00705b8a MOVSD */
    s3_instruction(c, 0x00705b8bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00705b8b SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705b8eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00705b8e MOV EDI,ESP */
    s3_instruction(c, 0x00705b90u, 3u, 0xe0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffe0u);  /* 00705b90 LEA ESI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00705b93u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00705b93 MOVSD */
    s3_instruction(c, 0x00705b94u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00705b94 MOVSD */
    s3_instruction(c, 0x00705b95u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00705b95 MOVSD */
    s3_instruction(c, 0x00705b96u, 1u, 0x50ull, 0x0ull);
    {   /* 00705b96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705b97u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00705b97 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00705b9au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00705b9a MOVSD */
    s3_instruction(c, 0x00705b9bu, 6u, 0xfc91ffull, 0x0ull);
    {   /* 00705b9b CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x705ba1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00705ba1u);
    s3_instruction(c, 0x00705ba1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00705ba1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705ba3u, 5u, 0xbd8358bfull, 0x0ull);
    c->r[7] = 0xbd8358u;  /* 00705ba3 MOV EDI,0xbd8358 */
    s3_instruction(c, 0x00705ba8u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00705bb4; }  /* 00705ba8 JGE 0x705bb4 */
    s3_instruction(c, 0x00705baau, 1u, 0x57ull, 0x0ull);
    {   /* 00705baa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705babu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00705bab PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705baeu, 1u, 0x50ull, 0x0ull);
    {   /* 00705bae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705bafu, 5u, 0x35a23ee8ull, 0x0ull);
    {   /* 00705baf CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x705bb4u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00705bb4u);
L_00705bb4: ;
    s3_instruction(c, 0x00705bb4u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00705bb4 MOV ECX,EBX */
    s3_instruction(c, 0x00705bb6u, 5u, 0xffffe8c5e8ull, 0x0ull);
    {   /* 00705bb6 CALL 0x704480 */
        c->r[4] -= 4; wr32(c->r[4], 0x705bbbu);
        CALL_FN(00704480);
    }
    s3_verify_return(c, 0x00705bbbu);
    s3_instruction(c, 0x00705bbbu, 7u, 0x124bb83ull, 0x0ull);
    {   /* 00705bbb CMP dword ptr [EBX + 0x124],0x0 */
        uint32_t ad_ = (c->r[3] + 0x124u);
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
    s3_instruction(c, 0x00705bc2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00705bce; }  /* 00705bc2 JNE 0x705bce */
    s3_instruction(c, 0x00705bc4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00705bc4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705bc9u, 5u, 0x35a216e8ull, 0x0ull);
    {   /* 00705bc9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x705bceu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00705bceu);
L_00705bce: ;
    s3_instruction(c, 0x00705bceu, 6u, 0x124b38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x124u));  /* 00705bce MOV ESI,dword ptr [EBX + 0x124] */
    s3_instruction(c, 0x00705bd4u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00705bd4 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00705bd6u, 2u, 0xff6aull, 0x0ull);
    {   /* 00705bd6 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705bd8u, 1u, 0x56ull, 0x0ull);
    {   /* 00705bd8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705bd9u, 6u, 0xe090ffull, 0x0ull);
    {   /* 00705bd9 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x705bdfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00705bdfu);
    s3_instruction(c, 0x00705bdfu, 2u, 0xc085ull, 0x0ull);
    {   /* 00705bdf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705be1u, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00705beb; }  /* 00705be1 JGE 0x705beb */
    s3_instruction(c, 0x00705be3u, 1u, 0x57ull, 0x0ull);
    {   /* 00705be3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705be4u, 1u, 0x56ull, 0x0ull);
    {   /* 00705be4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705be5u, 1u, 0x50ull, 0x0ull);
    {   /* 00705be5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705be6u, 5u, 0x35a207e8ull, 0x0ull);
    {   /* 00705be6 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x705bebu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00705bebu);
L_00705beb: ;
    s3_instruction(c, 0x00705bebu, 6u, 0x948b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x94u));  /* 00705beb MOV ECX,dword ptr [EBX + 0x94] */
    s3_instruction(c, 0x00705bf1u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00705bf1 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00705bf3u, 3u, 0x1050ffull, 0x0ull);
    {   /* 00705bf3 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x705bf6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00705bf6u);
    s3_instruction(c, 0x00705bf6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00705bf6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705bf8u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00705c01; }  /* 00705bf8 JNE 0x705c01 */
    s3_instruction(c, 0x00705bfau, 7u, 0x10c45c7ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(0x1u));  /* 00705bfa MOV dword ptr [EBP + 0xc],0x1 */
L_00705c01: ;
    s3_instruction(c, 0x00705c01u, 6u, 0x948b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x94u));  /* 00705c01 MOV ECX,dword ptr [EBX + 0x94] */
    s3_instruction(c, 0x00705c07u, 7u, 0x568b983ull, 0x0ull);
    {   /* 00705c07 CMP dword ptr [ECX + 0x568],0x0 */
        uint32_t ad_ = (c->r[1] + 0x568u);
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
    s3_instruction(c, 0x00705c0eu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00705c14; }  /* 00705c0e JE 0x705c14 */
    s3_instruction(c, 0x00705c10u, 4u, 0xc6583ull, 0x0ull);
    {   /* 00705c10 AND dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00705c14: ;
    s3_instruction(c, 0x00705c14u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00705c14 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00705c16u, 3u, 0x1050ffull, 0x0ull);
    {   /* 00705c16 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x705c19u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00705c19u);
    s3_instruction(c, 0x00705c19u, 2u, 0xc085ull, 0x0ull);
    {   /* 00705c19 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705c1bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00705c27; }  /* 00705c1b JNE 0x705c27 */
    s3_instruction(c, 0x00705c1du, 3u, 0xc75ffull, 0x0ull);
    {   /* 00705c1d PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00705c20: ;
    s3_instruction(c, 0x00705c20u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00705c20 MOV ECX,EBX */
    s3_instruction(c, 0x00705c22u, 5u, 0xffeebf51e8ull, 0x0ull);
    {   /* 00705c22 CALL 0x5f1b78 */
        c->r[4] -= 4; wr32(c->r[4], 0x705c27u);
        recomp_call(c, 0x5f1b78u);
    }
    s3_verify_return(c, 0x00705c27u);
L_00705c27: ;
    s3_instruction(c, 0x00705c27u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00705c27 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00705c2au, 1u, 0x5full, 0x0ull);
    {   /* 00705c2a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00705c2bu, 1u, 0x5eull, 0x0ull);
    {   /* 00705c2b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00705c2cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00705c2c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00705c33u, 1u, 0x5bull, 0x0ull);
    {   /* 00705c33 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00705c34u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00705c34 LEAVE */
    s3_instruction(c, 0x00705c35u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00705c35 RET 0x8 */
}
void fn_00705c38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00705c38u, 1u, 0x55ull, 0x0ull);
    {   /* 00705c38 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705c39u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00705c39 MOV EBP,ESP */
    s3_instruction(c, 0x00705c3bu, 1u, 0x51ull, 0x0ull);
    {   /* 00705c3b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705c3cu, 6u, 0x10b8818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x10b8u));  /* 00705c3c MOV EAX,dword ptr [ECX + 0x10b8] */
    s3_instruction(c, 0x00705c42u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00705c42 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705c46u, 2u, 0xc085ull, 0x0ull);
    {   /* 00705c46 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705c48u, 1u, 0x56ull, 0x0ull);
    {   /* 00705c48 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705c49u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00705c49 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00705c4cu, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00705c4c MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00705c4eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00705c56; }  /* 00705c4e JE 0x705c56 */
    s3_instruction(c, 0x00705c50u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00705c50 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00705c52u, 1u, 0x50ull, 0x0ull);
    {   /* 00705c52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705c53u, 3u, 0x451ffull, 0x0ull);
    {   /* 00705c53 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x705c56u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00705c56u);
L_00705c56: ;
    s3_instruction(c, 0x00705c56u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00705c56 MOV EAX,ESI */
    s3_instruction(c, 0x00705c58u, 1u, 0x5eull, 0x0ull);
    {   /* 00705c58 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00705c59u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00705c59 LEAVE */
    s3_instruction(c, 0x00705c5au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00705c5a RET 0x4 */
}
void fn_007061a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007061a5u, 5u, 0xaadc54b8ull, 0x0ull);
    c->r[0] = 0xaadc54u;  /* 007061a5 MOV EAX,0xaadc54 */
    s3_instruction(c, 0x007061aau, 5u, 0x35a9e9e8ull, 0x0ull);
    {   /* 007061aa CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7061afu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007061afu);
    s3_instruction(c, 0x007061afu, 3u, 0x20ec83ull, 0x0ull);
    {   /* 007061af SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007061b2u, 1u, 0x53ull, 0x0ull);
    {   /* 007061b2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007061b3u, 1u, 0x56ull, 0x0ull);
    {   /* 007061b3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007061b4u, 1u, 0x57ull, 0x0ull);
    {   /* 007061b4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007061b5u, 2u, 0x86aull, 0x0ull);
    {   /* 007061b5 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007061b7u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 007061b7 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007061bau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007061ba MOV ESI,ECX */
    s3_instruction(c, 0x007061bcu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007061bc MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007061bfu, 1u, 0x50ull, 0x0ull);
    {   /* 007061bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007061c0u, 5u, 0xffd2c092e8ull, 0x0ull);
    {   /* 007061c0 CALL 0x432257 */
        c->r[4] -= 4; wr32(c->r[4], 0x7061c5u);
        recomp_call(c, 0x432257u);
    }
    s3_verify_return(c, 0x007061c5u);
    s3_instruction(c, 0x007061c5u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 007061c5 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007061c8u, 6u, 0xa08e3bull, 0x0ull);
    {   /* 007061c8 CMP ECX,dword ptr [ESI + 0xa0] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0xa0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007061ceu, 6u, 0xa0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xa0u);  /* 007061ce LEA EAX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x007061d4u, 6u, 0x1a8850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00706382; }  /* 007061d4 JNE 0x706382 */
    s3_instruction(c, 0x007061dau, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 007061da MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007061ddu, 3u, 0x4483bull, 0x0ull);
    {   /* 007061dd CMP ECX,dword ptr [EAX + 0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007061e0u, 6u, 0x19c850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00706382; }  /* 007061e0 JNE 0x706382 */
    s3_instruction(c, 0x007061e6u, 6u, 0x8cc681ull, 0x0ull);
    {   /* 007061e6 ADD ESI,0x8c */
        uint32_t a_ = c->r[6], b_ = 0x8cu;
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
    s3_instruction(c, 0x007061ecu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007061ec MOV ECX,ESI */
    s3_instruction(c, 0x007061eeu, 5u, 0xffd51052e8ull, 0x0ull);
    {   /* 007061ee CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x7061f3u);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x007061f3u);
    s3_instruction(c, 0x007061f3u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007061f3 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007061f6u, 5u, 0xffd003f8e8ull, 0x0ull);
    {   /* 007061f6 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7061fbu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x007061fbu);
    s3_instruction(c, 0x007061fbu, 2u, 0xdb33ull, 0x0ull);
    {   /* 007061fb XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007061fdu, 2u, 0xd88aull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 007061fd MOV BL,AL */
    s3_instruction(c, 0x007061ffu, 2u, 0xdb85ull, 0x0ull);
    {   /* 007061ff TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706201u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00706201 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x00706204u, 2u, 0x187eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0070621e; }  /* 00706204 JLE 0x70621e */
L_00706206: ;
    s3_instruction(c, 0x00706206u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00706206 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00706209u, 5u, 0xffd0041be8ull, 0x0ull);
    {   /* 00706209 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x70620eu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0070620eu);
    s3_instruction(c, 0x0070620eu, 2u, 0xff6aull, 0x0ull);
    {   /* 0070620e PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706210u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00706210 MOV ECX,ESI */
    s3_instruction(c, 0x00706212u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00706212 MOV EDI,EAX */
    s3_instruction(c, 0x00706214u, 5u, 0xffd6ea15e8ull, 0x0ull);
    {   /* 00706214 CALL 0x474c2e */
        c->r[4] -= 4; wr32(c->r[4], 0x706219u);
        recomp_call(c, 0x474c2eu);
    }
    s3_verify_return(c, 0x00706219u);
    s3_instruction(c, 0x00706219u, 1u, 0x4bull, 0x0ull);
    {   /* 00706219 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070621au, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 0070621a MOV dword ptr [EAX],EDI */
    s3_instruction(c, 0x0070621cu, 2u, 0xe875ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00706206; }  /* 0070621c JNE 0x706206 */
L_0070621e: ;
    s3_instruction(c, 0x0070621eu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0070621e XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706220u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 00706220 CMP dword ptr [EBP + -0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706223u, 6u, 0x1598e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00706382; }  /* 00706223 JLE 0x706382 */
    s3_instruction(c, 0x00706229u, 2u, 0x16aull, 0x0ull);
    {   /* 00706229 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070622bu, 1u, 0x58ull, 0x0ull);
    {   /* 0070622b POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0070622cu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0070622c MOV dword ptr [EBP + -0x1c],EAX */
L_0070622f: ;
    s3_instruction(c, 0x0070622fu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0070622f MOV dword ptr [EBP + -0x14],EAX */
L_00706232: ;
    s3_instruction(c, 0x00706232u, 3u, 0xe8453bull, 0x0ull);
    {   /* 00706232 CMP EAX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706235u, 6u, 0x1318d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0070636c; }  /* 00706235 JGE 0x70636c */
    s3_instruction(c, 0x0070623bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0070623b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0070623du, 3u, 0x334ffull, 0x0ull);
    {   /* 0070623d PUSH dword ptr [EBX + EAX*0x1] */
        uint32_t v_ = rd32((c->r[3] + c->r[0]));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706240u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 00706240 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00706246u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00706246 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00706249u, 1u, 0x50ull, 0x0ull);
    {   /* 00706249 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070624au, 5u, 0xffec93efe8ull, 0x0ull);
    {   /* 0070624a CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x70624fu);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x0070624fu);
    s3_instruction(c, 0x0070624fu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0070624f MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00706251u, 2u, 0xff33ull, 0x0ull);
    {   /* 00706251 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706253u, 7u, 0x7fffffff033c81ull, 0x0ull);
    {   /* 00706253 CMP dword ptr [EBX + EAX*0x1],0x7fffffff */
        uint32_t ad_ = (c->r[3] + c->r[0]);
        uint32_t a_ = rd32(ad_), b_ = 0x7fffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070625au, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0070625a MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0070625du, 2u, 0x3775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00706296; }  /* 0070625d JNE 0x706296 */
    s3_instruction(c, 0x0070625fu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0070625f LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00706262u, 5u, 0x158668ull, 0x0ull);
    {   /* 00706262 PUSH 0x1586 */
        uint32_t v_ = 0x1586u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706267u, 1u, 0x50ull, 0x0ull);
    {   /* 00706267 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706268u, 5u, 0x98598e8ull, 0x0ull);
    {   /* 00706268 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x70626du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0070626du);
    s3_instruction(c, 0x0070626du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0070626d MOV ECX,EAX */
    s3_instruction(c, 0x0070626fu, 5u, 0xffd001e1e8ull, 0x0ull);
    {   /* 0070626f CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x706274u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00706274u);
    s3_instruction(c, 0x00706274u, 1u, 0x50ull, 0x0ull);
    {   /* 00706274 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706275u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00706275 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00706278u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00706278 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0070627cu, 5u, 0xffd11f48e8ull, 0x0ull);
    {   /* 0070627c CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x706281u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00706281u);
    s3_instruction(c, 0x00706281u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00706281 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00706284u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00706284 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706288u, 2u, 0xc73bull, 0x0ull);
    {   /* 00706288 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070628au, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00706296; }  /* 0070628a JE 0x706296 */
    s3_instruction(c, 0x0070628cu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0070628c ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x0070628fu, 1u, 0x50ull, 0x0ull);
    {   /* 0070628f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706290u, 5u, 0xffd22a7ee8ull, 0x0ull);
    {   /* 00706290 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x706295u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00706295u);
    s3_instruction(c, 0x00706295u, 1u, 0x59ull, 0x0ull);
    {   /* 00706295 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00706296: ;
    s3_instruction(c, 0x00706296u, 1u, 0x57ull, 0x0ull);
    {   /* 00706296 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706297u, 1u, 0x57ull, 0x0ull);
    {   /* 00706297 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706298u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00706298 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0070629bu, 5u, 0xffd6e174e8ull, 0x0ull);
    {   /* 0070629b CALL 0x474414 */
        c->r[4] -= 4; wr32(c->r[4], 0x7062a0u);
        recomp_call(c, 0x474414u);
    }
    s3_verify_return(c, 0x007062a0u);
    s3_instruction(c, 0x007062a0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007062a0 MOV ECX,EAX */
    s3_instruction(c, 0x007062a2u, 5u, 0xffd6e222e8ull, 0x0ull);
    {   /* 007062a2 CALL 0x4744c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7062a7u);
        recomp_call(c, 0x4744c9u);
    }
    s3_verify_return(c, 0x007062a7u);
    s3_instruction(c, 0x007062a7u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007062a7 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007062aau, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 007062aa MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x007062b0u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007062b0 MOV EDI,EAX */
    s3_instruction(c, 0x007062b2u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007062b2 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007062b4u, 3u, 0x2e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x2u);  /* 007062b4 SHL EDI,0x2 */
    s3_instruction(c, 0x007062b7u, 3u, 0x734ffull, 0x0ull);
    {   /* 007062b7 PUSH dword ptr [EDI + EAX*0x1] */
        uint32_t v_ = rd32((c->r[7] + c->r[0]));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007062bau, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007062ba LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007062bdu, 1u, 0x50ull, 0x0ull);
    {   /* 007062bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007062beu, 5u, 0xffec937be8ull, 0x0ull);
    {   /* 007062be CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x7062c3u);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x007062c3u);
    s3_instruction(c, 0x007062c3u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007062c3 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007062c5u, 7u, 0x7fffffff073c81ull, 0x0ull);
    {   /* 007062c5 CMP dword ptr [EDI + EAX*0x1],0x7fffffff */
        uint32_t ad_ = (c->r[7] + c->r[0]);
        uint32_t a_ = rd32(ad_), b_ = 0x7fffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007062ccu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007062cc MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007062d0u, 2u, 0x2e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00706300; }  /* 007062d0 JNE 0x706300 */
    s3_instruction(c, 0x007062d2u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007062d2 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007062d5u, 5u, 0x158668ull, 0x0ull);
    {   /* 007062d5 PUSH 0x1586 */
        uint32_t v_ = 0x1586u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007062dau, 1u, 0x50ull, 0x0ull);
    {   /* 007062da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007062dbu, 5u, 0x98525e8ull, 0x0ull);
    {   /* 007062db CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7062e0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007062e0u);
    s3_instruction(c, 0x007062e0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007062e0 MOV ECX,EAX */
    s3_instruction(c, 0x007062e2u, 5u, 0xffd0016ee8ull, 0x0ull);
    {   /* 007062e2 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7062e7u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007062e7u);
    s3_instruction(c, 0x007062e7u, 1u, 0x50ull, 0x0ull);
    {   /* 007062e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007062e8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007062e8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007062ebu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007062eb MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007062efu, 5u, 0xffd11ed5e8ull, 0x0ull);
    {   /* 007062ef CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7062f4u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007062f4u);
    s3_instruction(c, 0x007062f4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007062f4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007062f7u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007062f7 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007062fbu, 5u, 0xffcfffdfe8ull, 0x0ull);
    {   /* 007062fb CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x706300u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00706300u);
L_00706300: ;
    s3_instruction(c, 0x00706300u, 2u, 0x6aull, 0x0ull);
    {   /* 00706300 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706302u, 2u, 0x6aull, 0x0ull);
    {   /* 00706302 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706304u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00706304 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00706307u, 5u, 0xffd6e108e8ull, 0x0ull);
    {   /* 00706307 CALL 0x474414 */
        c->r[4] -= 4; wr32(c->r[4], 0x70630cu);
        recomp_call(c, 0x474414u);
    }
    s3_verify_return(c, 0x0070630cu);
    s3_instruction(c, 0x0070630cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0070630c MOV ECX,EAX */
    s3_instruction(c, 0x0070630eu, 5u, 0xffd6e1b6e8ull, 0x0ull);
    {   /* 0070630e CALL 0x4744c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x706313u);
        recomp_call(c, 0x4744c9u);
    }
    s3_verify_return(c, 0x00706313u);
    s3_instruction(c, 0x00706313u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00706313 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00706316u, 2u, 0xc985ull, 0x0ull);
    {   /* 00706316 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706318u, 5u, 0xbf6b44a1ull, 0x0ull);
    c->r[0] = rd32(0xbf6b44u);  /* 00706318 MOV EAX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x0070631du, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00706321; }  /* 0070631d JNE 0x706321 */
    s3_instruction(c, 0x0070631fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0070631f MOV ECX,EAX */
L_00706321: ;
    s3_instruction(c, 0x00706321u, 4u, 0x87d83ull, 0x0ull);
    {   /* 00706321 CMP dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00706325u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070632a; }  /* 00706325 JE 0x70632a */
    s3_instruction(c, 0x00706327u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00706327 MOV EAX,dword ptr [EBP + 0x8] */
L_0070632a: ;
    s3_instruction(c, 0x0070632au, 1u, 0x51ull, 0x0ull);
    {   /* 0070632a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070632bu, 1u, 0x50ull, 0x0ull);
    {   /* 0070632b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070632cu, 5u, 0x35b60fe8ull, 0x0ull);
    {   /* 0070632c CALL 0xa61940 */
        c->r[4] -= 4; wr32(c->r[4], 0x706331u);
        recomp_call(c, 0xa61940u);
    }
    s3_verify_return(c, 0x00706331u);
    s3_instruction(c, 0x00706331u, 2u, 0xc085ull, 0x0ull);
    {   /* 00706331 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706333u, 1u, 0x59ull, 0x0ull);
    {   /* 00706333 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00706334u, 1u, 0x59ull, 0x0ull);
    {   /* 00706334 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00706335u, 2u, 0x127eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00706349; }  /* 00706335 JLE 0x706349 */
    s3_instruction(c, 0x00706337u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00706337 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00706339u, 3u, 0x3148bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + c->r[0]));  /* 00706339 MOV EDX,dword ptr [EBX + EAX*0x1] */
    s3_instruction(c, 0x0070633cu, 3u, 0x30c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[0]);  /* 0070633c LEA ECX,dword ptr [EBX + EAX*0x1] */
    s3_instruction(c, 0x0070633fu, 3u, 0x7048bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + c->r[0]));  /* 0070633f MOV EAX,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x00706342u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 00706342 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x00706344u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00706344 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00706346u, 3u, 0x71489ull, 0x0ull);
    wr32((c->r[7] + c->r[0]), (uint32_t)(c->r[2]));  /* 00706346 MOV dword ptr [EDI + EAX*0x1],EDX */
L_00706349: ;
    s3_instruction(c, 0x00706349u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00706349 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070634du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0070634d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00706350u, 5u, 0xffcfff8ae8ull, 0x0ull);
    {   /* 00706350 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x706355u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00706355u);
    s3_instruction(c, 0x00706355u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00706355 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706359u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00706359 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0070635cu, 5u, 0xffcfff7ee8ull, 0x0ull);
    {   /* 0070635c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x706361u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00706361u);
    s3_instruction(c, 0x00706361u, 3u, 0xec45ffull, 0x0ull);
    {   /* 00706361 INC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706364u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00706364 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00706367u, 5u, 0xfffffec6e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00706232;  /* 00706367 JMP 0x706232 */
L_0070636c: ;
    s3_instruction(c, 0x0070636cu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0070636c MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0070636fu, 1u, 0x40ull, 0x0ull);
    {   /* 0070636f INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706370u, 3u, 0xff488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xffffffffu);  /* 00706370 LEA ECX,dword ptr [EAX + -0x1] */
    s3_instruction(c, 0x00706373u, 3u, 0x4c383ull, 0x0ull);
    {   /* 00706373 ADD EBX,0x4 */
        uint32_t a_ = c->r[3], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706376u, 3u, 0xe84d3bull, 0x0ull);
    {   /* 00706376 CMP ECX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xffffffe8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706379u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00706379 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0070637cu, 6u, 0xfffffead8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0070622f; }  /* 0070637c JL 0x70622f */
L_00706382: ;
    s3_instruction(c, 0x00706382u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00706382 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00706385u, 1u, 0x5full, 0x0ull);
    {   /* 00706385 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00706386u, 1u, 0x5eull, 0x0ull);
    {   /* 00706386 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00706387u, 1u, 0x5bull, 0x0ull);
    {   /* 00706387 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00706388u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00706388 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0070638fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0070638f LEAVE */
    s3_instruction(c, 0x00706390u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00706390 RET 0x4 */
}
void fn_00706393(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00706393u, 5u, 0xaadc68b8ull, 0x0ull);
    c->r[0] = 0xaadc68u;  /* 00706393 MOV EAX,0xaadc68 */
    s3_instruction(c, 0x00706398u, 5u, 0x35a7fbe8ull, 0x0ull);
    {   /* 00706398 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x70639du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0070639du);
    s3_instruction(c, 0x0070639du, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0070639d SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007063a0u, 1u, 0x56ull, 0x0ull);
    {   /* 007063a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007063a1u, 1u, 0x57ull, 0x0ull);
    {   /* 007063a1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007063a2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007063a2 MOV ESI,ECX */
    s3_instruction(c, 0x007063a4u, 5u, 0xac68ull, 0x0ull);
    {   /* 007063a4 PUSH 0xac */
        uint32_t v_ = 0xacu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007063a9u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007063a9 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007063acu, 5u, 0xfffe661de8ull, 0x0ull);
    {   /* 007063ac CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x7063b1u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x007063b1u);
    s3_instruction(c, 0x007063b1u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007063b1 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007063b5u, 2u, 0x86aull, 0x0ull);
    {   /* 007063b5 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007063b7u, 6u, 0xa0c681ull, 0x0ull);
    {   /* 007063b7 ADD ESI,0xa0 */
        uint32_t a_ = c->r[6], b_ = 0xa0u;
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
    s3_instruction(c, 0x007063bdu, 1u, 0x56ull, 0x0ull);
    {   /* 007063bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007063beu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007063be LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007063c1u, 5u, 0xffd65c46e8ull, 0x0ull);
    {   /* 007063c1 CALL 0x46c00c */
        c->r[4] -= 4; wr32(c->r[4], 0x7063c6u);
        recomp_call(c, 0x46c00cu);
    }
    s3_verify_return(c, 0x007063c6u);
    s3_instruction(c, 0x007063c6u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 007063c6 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007063c9u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007063c9 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007063cbu, 2u, 0xc085ull, 0x0ull);
    {   /* 007063cb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007063cdu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_007063d2; }  /* 007063cd JE 0x7063d2 */
    s3_instruction(c, 0x007063cfu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 007063cf MOV EAX,dword ptr [EAX + -0x4] */
L_007063d2: ;
    s3_instruction(c, 0x007063d2u, 1u, 0x50ull, 0x0ull);
    {   /* 007063d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007063d3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007063d3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007063d6u, 5u, 0xffd0016ee8ull, 0x0ull);
    {   /* 007063d6 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7063dbu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007063dbu);
    s3_instruction(c, 0x007063dbu, 2u, 0xf633ull, 0x0ull);
    {   /* 007063db XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007063dd: ;
    s3_instruction(c, 0x007063ddu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007063dd MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007063dfu, 2u, 0xc085ull, 0x0ull);
    {   /* 007063df TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007063e1u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_007063f6; }  /* 007063e1 JE 0x7063f6 */
    s3_instruction(c, 0x007063e3u, 3u, 0xfc703bull, 0x0ull);
    {   /* 007063e3 CMP ESI,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007063e6u, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_007063f6; }  /* 007063e6 JAE 0x7063f6 */
    s3_instruction(c, 0x007063e8u, 3u, 0xb034ffull, 0x0ull);
    {   /* 007063e8 PUSH dword ptr [EAX + ESI*0x4] */
        uint32_t v_ = rd32((c->r[0] + c->r[6] * 4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007063ebu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007063eb LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007063eeu, 5u, 0xffd001b3e8ull, 0x0ull);
    {   /* 007063ee CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7063f3u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x007063f3u);
    s3_instruction(c, 0x007063f3u, 1u, 0x46ull, 0x0ull);
    {   /* 007063f3 INC ESI */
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
    s3_instruction(c, 0x007063f4u, 2u, 0xe7ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007063dd;  /* 007063f4 JMP 0x7063dd */
L_007063f6: ;
    s3_instruction(c, 0x007063f6u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 007063f6 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x007063fcu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007063fc LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007063ffu, 1u, 0x50ull, 0x0ull);
    {   /* 007063ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706400u, 5u, 0xffd8ff76e8ull, 0x0ull);
    {   /* 00706400 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x706405u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00706405u);
    s3_instruction(c, 0x00706405u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00706405 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706409u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00706409 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0070640cu, 5u, 0xffd228e0e8ull, 0x0ull);
    {   /* 0070640c CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x706411u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00706411u);
    s3_instruction(c, 0x00706411u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00706411 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00706414u, 1u, 0x5full, 0x0ull);
    {   /* 00706414 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00706415u, 1u, 0x5eull, 0x0ull);
    {   /* 00706415 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00706416u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00706416 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0070641du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0070641d LEAVE */
    s3_instruction(c, 0x0070641eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0070641e RET 0x4 */
}
void fn_00706448(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00706448u, 5u, 0xaadc94b8ull, 0x0ull);
    c->r[0] = 0xaadc94u;  /* 00706448 MOV EAX,0xaadc94 */
    s3_instruction(c, 0x0070644du, 5u, 0x35a746e8ull, 0x0ull);
    {   /* 0070644d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x706452u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00706452u);
    s3_instruction(c, 0x00706452u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00706452 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706455u, 1u, 0x53ull, 0x0ull);
    {   /* 00706455 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706456u, 1u, 0x56ull, 0x0ull);
    {   /* 00706456 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706457u, 1u, 0x57ull, 0x0ull);
    {   /* 00706457 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706458u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00706458 MOV ESI,ECX */
    s3_instruction(c, 0x0070645au, 6u, 0x88868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x88u));  /* 0070645a MOV EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00706460u, 2u, 0xff33ull, 0x0ull);
    {   /* 00706460 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706462u, 1u, 0x57ull, 0x0ull);
    {   /* 00706462 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706463u, 1u, 0x57ull, 0x0ull);
    {   /* 00706463 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706464u, 10u, 0x1000001d086c7ull, 0x0ull);
    wr32((c->r[6] + 0x1d0u), (uint32_t)(0x1u));  /* 00706464 MOV dword ptr [ESI + 0x1d0],0x1 */
    s3_instruction(c, 0x0070646eu, 3u, 0x1470ffull, 0x0ull);
    {   /* 0070646e PUSH dword ptr [EAX + 0x14] */
        uint32_t v_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706471u, 6u, 0x909e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x90u);  /* 00706471 LEA EBX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x00706477u, 5u, 0x3ea68ull, 0x0ull);
    {   /* 00706477 PUSH 0x3ea */
        uint32_t v_ = 0x3eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070647cu, 1u, 0x57ull, 0x0ull);
    {   /* 0070647c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070647du, 1u, 0x51ull, 0x0ull);
    {   /* 0070647d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070647eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0070647e MOV ECX,ESP */
    s3_instruction(c, 0x00706480u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00706480 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00706483u, 1u, 0x53ull, 0x0ull);
    {   /* 00706483 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706484u, 5u, 0xffd3ea71e8ull, 0x0ull);
    {   /* 00706484 CALL 0x444efa */
        c->r[4] -= 4; wr32(c->r[4], 0x706489u);
        recomp_call(c, 0x444efau);
    }
    s3_verify_return(c, 0x00706489u);
    s3_instruction(c, 0x00706489u, 1u, 0x51ull, 0x0ull);
    {   /* 00706489 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070648au, 6u, 0x124868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x124u);  /* 0070648a LEA EAX,dword ptr [ESI + 0x124] */
    s3_instruction(c, 0x00706490u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00706490 MOV ECX,ESP */
    s3_instruction(c, 0x00706492u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00706492 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00706495u, 1u, 0x50ull, 0x0ull);
    {   /* 00706495 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706496u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00706496 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00706499u, 5u, 0xffd0e10de8ull, 0x0ull);
    {   /* 00706499 CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x70649eu);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x0070649eu);
    s3_instruction(c, 0x0070649eu, 1u, 0x51ull, 0x0ull);
    {   /* 0070649e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070649fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0070649f MOV EAX,ESP */
    s3_instruction(c, 0x007064a1u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 007064a1 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x007064a4u, 5u, 0x116a68ull, 0x0ull);
    {   /* 007064a4 PUSH 0x116a */
        uint32_t v_ = 0x116au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007064a9u, 1u, 0x50ull, 0x0ull);
    {   /* 007064a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007064aau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007064aa MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007064aeu, 5u, 0x98352e8ull, 0x0ull);
    {   /* 007064ae CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7064b3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007064b3u);
    s3_instruction(c, 0x007064b3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007064b3 MOV ECX,EAX */
    s3_instruction(c, 0x007064b5u, 5u, 0xffcffdd8e8ull, 0x0ull);
    {   /* 007064b5 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7064bau);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007064bau);
    s3_instruction(c, 0x007064bau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007064ba OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007064beu, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 007064be LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x007064c1u, 5u, 0xffd8446fe8ull, 0x0ull);
    {   /* 007064c1 CALL 0x48a935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7064c6u);
        recomp_call(c, 0x48a935u);
    }
    s3_verify_return(c, 0x007064c6u);
    s3_instruction(c, 0x007064c6u, 6u, 0x88868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x88u));  /* 007064c6 MOV EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x007064ccu, 1u, 0x57ull, 0x0ull);
    {   /* 007064cc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007064cdu, 1u, 0x57ull, 0x0ull);
    {   /* 007064cd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007064ceu, 1u, 0x57ull, 0x0ull);
    {   /* 007064ce PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007064cfu, 1u, 0x57ull, 0x0ull);
    {   /* 007064cf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007064d0u, 3u, 0x1070ffull, 0x0ull);
    {   /* 007064d0 PUSH dword ptr [EAX + 0x10] */
        uint32_t v_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007064d3u, 5u, 0x3eb68ull, 0x0ull);
    {   /* 007064d3 PUSH 0x3eb */
        uint32_t v_ = 0x3ebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007064d8u, 1u, 0x51ull, 0x0ull);
    {   /* 007064d8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007064d9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007064d9 MOV ECX,ESP */
    s3_instruction(c, 0x007064dbu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 007064db MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x007064deu, 1u, 0x53ull, 0x0ull);
    {   /* 007064de PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007064dfu, 5u, 0xffd3ea16e8ull, 0x0ull);
    {   /* 007064df CALL 0x444efa */
        c->r[4] -= 4; wr32(c->r[4], 0x7064e4u);
        recomp_call(c, 0x444efau);
    }
    s3_verify_return(c, 0x007064e4u);
    s3_instruction(c, 0x007064e4u, 1u, 0x51ull, 0x0ull);
    {   /* 007064e4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007064e5u, 6u, 0x124868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x124u);  /* 007064e5 LEA EAX,dword ptr [ESI + 0x124] */
    s3_instruction(c, 0x007064ebu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007064eb MOV ECX,ESP */
    s3_instruction(c, 0x007064edu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 007064ed MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x007064f0u, 1u, 0x50ull, 0x0ull);
    {   /* 007064f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007064f1u, 5u, 0xffd0e0b5e8ull, 0x0ull);
    {   /* 007064f1 CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x7064f6u);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x007064f6u);
    s3_instruction(c, 0x007064f6u, 6u, 0x888e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x88u));  /* 007064f6 MOV ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x007064fcu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007064fc OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706500u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00706500 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x00706503u, 5u, 0xffd21d1ee8ull, 0x0ull);
    {   /* 00706503 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x706508u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00706508u);
    s3_instruction(c, 0x00706508u, 1u, 0x50ull, 0x0ull);
    {   /* 00706508 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706509u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00706509 MOV ECX,ESI */
    s3_instruction(c, 0x0070650bu, 5u, 0xffee9e24e8ull, 0x0ull);
    {   /* 0070650b CALL 0x5f0334 */
        c->r[4] -= 4; wr32(c->r[4], 0x706510u);
        recomp_call(c, 0x5f0334u);
    }
    s3_verify_return(c, 0x00706510u);
    s3_instruction(c, 0x00706510u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00706510 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00706513u, 1u, 0x5full, 0x0ull);
    {   /* 00706513 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00706514u, 1u, 0x5eull, 0x0ull);
    {   /* 00706514 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00706515u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00706515 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0070651cu, 1u, 0x5bull, 0x0ull);
    {   /* 0070651c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0070651du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0070651d LEAVE */
    s3_instruction(c, 0x0070651eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0070651e RET */
}
void fn_0070651f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070651fu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0070651f MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00706523u, 3u, 0xe883ull, 0x0ull);
    {   /* 00706523 SUB EAX,0x0 */
        uint32_t a_ = c->r[0], b_ = 0x0u;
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
    s3_instruction(c, 0x00706526u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00706537; }  /* 00706526 JE 0x706537 */
    s3_instruction(c, 0x00706528u, 1u, 0x48ull, 0x0ull);
    {   /* 00706528 DEC EAX */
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
    s3_instruction(c, 0x00706529u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070652f; }  /* 00706529 JE 0x70652f */
    s3_instruction(c, 0x0070652bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0070652b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070652du, 2u, 0xeebull, 0x0ull);
    goto L_0070653d;  /* 0070652d JMP 0x70653d */
L_0070652f: ;
    s3_instruction(c, 0x0070652fu, 6u, 0xd8818dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xd8u);  /* 0070652f LEA EAX,dword ptr [ECX + 0xd8] */
    s3_instruction(c, 0x00706535u, 2u, 0x6ebull, 0x0ull);
    goto L_0070653d;  /* 00706535 JMP 0x70653d */
L_00706537: ;
    s3_instruction(c, 0x00706537u, 6u, 0xc0818dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xc0u);  /* 00706537 LEA EAX,dword ptr [ECX + 0xc0] */
L_0070653d: ;
    s3_instruction(c, 0x0070653du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0070653d RET 0x4 */
}
void fn_00706540(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00706540u, 1u, 0x55ull, 0x0ull);
    {   /* 00706540 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706541u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00706541 MOV EBP,ESP */
    s3_instruction(c, 0x00706543u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00706543 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00706546u, 1u, 0x53ull, 0x0ull);
    {   /* 00706546 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706547u, 1u, 0x56ull, 0x0ull);
    {   /* 00706547 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706548u, 1u, 0x57ull, 0x0ull);
    {   /* 00706548 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706549u, 2u, 0xff33ull, 0x0ull);
    {   /* 00706549 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070654bu, 2u, 0xc72bull, 0x0ull);
    {   /* 0070654b SUB EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x0070654du, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0070654d MOV EBX,ECX */
    s3_instruction(c, 0x0070654fu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00706560; }  /* 0070654f JE 0x706560 */
    s3_instruction(c, 0x00706551u, 1u, 0x48ull, 0x0ull);
    {   /* 00706551 DEC EAX */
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
    s3_instruction(c, 0x00706552u, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00706569; }  /* 00706552 JNE 0x706569 */
    s3_instruction(c, 0x00706554u, 2u, 0x16aull, 0x0ull);
    {   /* 00706554 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706556u, 1u, 0x5full, 0x0ull);
    {   /* 00706556 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00706557u, 7u, 0x20845c7ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(0x2u));  /* 00706557 MOV dword ptr [EBP + 0x8],0x2 */
    s3_instruction(c, 0x0070655eu, 2u, 0xcebull, 0x0ull);
    goto L_0070656c;  /* 0070655e JMP 0x70656c */
L_00706560: ;
    s3_instruction(c, 0x00706560u, 7u, 0x10845c7ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(0x1u));  /* 00706560 MOV dword ptr [EBP + 0x8],0x1 */
    s3_instruction(c, 0x00706567u, 2u, 0x3ebull, 0x0ull);
    goto L_0070656c;  /* 00706567 JMP 0x70656c */
L_00706569: ;
    s3_instruction(c, 0x00706569u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00706569 MOV EDI,dword ptr [EBP + 0x8] */
L_0070656c: ;
    s3_instruction(c, 0x0070656cu, 3u, 0x87d3bull, 0x0ull);
    {   /* 0070656c CMP EDI,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070656fu, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 0070656f MOV ESI,EDI */
    s3_instruction(c, 0x00706571u, 2u, 0x1e7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00706591; }  /* 00706571 JGE 0x706591 */
L_00706573: ;
    s3_instruction(c, 0x00706573u, 4u, 0x1876448dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[6] * 2u + 0x18u);  /* 00706573 LEA EAX,dword ptr [ESI + ESI*0x2 + 0x18] */
    s3_instruction(c, 0x00706577u, 3u, 0xc30c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[0] * 8u);  /* 00706577 LEA ECX,dword ptr [EBX + EAX*0x8] */
    s3_instruction(c, 0x0070657au, 5u, 0x20e8ull, 0x0ull);
    {   /* 0070657a CALL 0x70659f */
        c->r[4] -= 4; wr32(c->r[4], 0x70657fu);
        CALL_FN(0070659f);
    }
    s3_verify_return(c, 0x0070657fu);
    s3_instruction(c, 0x0070657fu, 3u, 0x1fe83ull, 0x0ull);
    {   /* 0070657f CMP ESI,0x1 */
        uint32_t a_ = c->r[6], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706582u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0070658b; }  /* 00706582 JNE 0x70658b */
    s3_instruction(c, 0x00706584u, 7u, 0xd8a383ull, 0x0ull);
    {   /* 00706584 AND dword ptr [EBX + 0xd8],0x0 */
        uint32_t ad_ = (c->r[3] + 0xd8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0070658b: ;
    s3_instruction(c, 0x0070658bu, 1u, 0x46ull, 0x0ull);
    {   /* 0070658b INC ESI */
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
    s3_instruction(c, 0x0070658cu, 3u, 0x8753bull, 0x0ull);
    {   /* 0070658c CMP ESI,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070658fu, 2u, 0xe27cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00706573; }  /* 0070658f JL 0x706573 */
L_00706591: ;
    s3_instruction(c, 0x00706591u, 4u, 0x187f448dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[7] * 2u + 0x18u);  /* 00706591 LEA EAX,dword ptr [EDI + EDI*0x2 + 0x18] */
    s3_instruction(c, 0x00706595u, 1u, 0x5full, 0x0ull);
    {   /* 00706595 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00706596u, 1u, 0x5eull, 0x0ull);
    {   /* 00706596 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00706597u, 3u, 0xc3048dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[0] * 8u);  /* 00706597 LEA EAX,dword ptr [EBX + EAX*0x8] */
    s3_instruction(c, 0x0070659au, 1u, 0x5bull, 0x0ull);
    {   /* 0070659a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0070659bu, 1u, 0x5dull, 0x0ull);
    {   /* 0070659b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0070659cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0070659c RET 0x4 */
}
void fn_0070659f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070659fu, 1u, 0x56ull, 0x0ull);
    {   /* 0070659f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007065a0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007065a0 MOV ESI,ECX */
    s3_instruction(c, 0x007065a2u, 3u, 0xff0e83ull, 0x0ull);
    {   /* 007065a2 OR dword ptr [ESI],0xffffffff */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007065a5u, 2u, 0x6aull, 0x0ull);
    {   /* 007065a5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007065a7u, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 007065a7 LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x007065aau, 7u, 0x10c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0x1u));  /* 007065aa MOV dword ptr [ESI + 0xc],0x1 */
    s3_instruction(c, 0x007065b1u, 5u, 0xffd2215ce8ull, 0x0ull);
    {   /* 007065b1 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x7065b6u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x007065b6u);
    s3_instruction(c, 0x007065b6u, 4u, 0xff044e83ull, 0x0ull);
    {   /* 007065b6 OR dword ptr [ESI + 0x4],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007065bau, 4u, 0xff084e83ull, 0x0ull);
    {   /* 007065ba OR dword ptr [ESI + 0x8],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007065beu, 1u, 0x5eull, 0x0ull);
    {   /* 007065be POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007065bfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007065bf RET */
}
void fn_00706678(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00706678u, 5u, 0xaadd0cb8ull, 0x0ull);
    c->r[0] = 0xaadd0cu;  /* 00706678 MOV EAX,0xaadd0c */
    s3_instruction(c, 0x0070667du, 5u, 0x35a516e8ull, 0x0ull);
    {   /* 0070667d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x706682u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00706682u);
    s3_instruction(c, 0x00706682u, 3u, 0x34ec83ull, 0x0ull);
    {   /* 00706682 SUB ESP,0x34 */
        uint32_t a_ = c->r[4], b_ = 0x34u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706685u, 1u, 0x53ull, 0x0ull);
    {   /* 00706685 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706686u, 1u, 0x56ull, 0x0ull);
    {   /* 00706686 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706687u, 1u, 0x57ull, 0x0ull);
    {   /* 00706687 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706688u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00706688 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070668au, 3u, 0x85d39ull, 0x0ull);
    {   /* 0070668a CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070668du, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0070668d MOV EDI,ECX */
    s3_instruction(c, 0x0070668fu, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 0070668f MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x00706692u, 6u, 0x4078c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00706a9f; }  /* 00706692 JL 0x706a9f */
    s3_instruction(c, 0x00706698u, 6u, 0x94878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x94u));  /* 00706698 MOV EAX,dword ptr [EDI + 0x94] */
    s3_instruction(c, 0x0070669eu, 6u, 0x5289839ull, 0x0ull);
    {   /* 0070669e CMP dword ptr [EAX + 0x528],EBX */
        uint32_t ad_ = (c->r[0] + 0x528u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007066a4u, 6u, 0x3f5850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00706a9f; }  /* 007066a4 JNE 0x706a9f */
    s3_instruction(c, 0x007066aau, 1u, 0x53ull, 0x0ull);
    {   /* 007066aa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007066abu, 5u, 0xfffffe6fe8ull, 0x0ull);
    {   /* 007066ab CALL 0x70651f */
        c->r[4] -= 4; wr32(c->r[4], 0x7066b0u);
        CALL_FN(0070651f);
    }
    s3_verify_return(c, 0x007066b0u);
    s3_instruction(c, 0x007066b0u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007066b0 MOV ESI,EAX */
    s3_instruction(c, 0x007066b2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007066b2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007066b5u, 2u, 0x639ull, 0x0ull);
    {   /* 007066b5 CMP dword ptr [ESI],EAX */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007066b7u, 6u, 0x3f3840full, 0x0ull);
    if (c->eflags_zf) { goto L_00706ab0; }  /* 007066b7 JE 0x706ab0 */
    s3_instruction(c, 0x007066bdu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 007066bd MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x007066c0u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007066c0 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007066c3u, 5u, 0x12d268ull, 0x0ull);
    {   /* 007066c3 PUSH 0x12d2 */
        uint32_t v_ = 0x12d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007066c8u, 1u, 0x50ull, 0x0ull);
    {   /* 007066c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007066c9u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007066c9 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007066ccu, 5u, 0x98134e8ull, 0x0ull);
    {   /* 007066cc CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7066d1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007066d1u);
    s3_instruction(c, 0x007066d1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007066d1 MOV ECX,EAX */
    s3_instruction(c, 0x007066d3u, 5u, 0xffcffb9ee8ull, 0x0ull);
    {   /* 007066d3 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7066d8u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007066d8u);
    s3_instruction(c, 0x007066d8u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007066d8 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007066dau, 3u, 0x875ffull, 0x0ull);
    {   /* 007066da PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007066ddu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007066dd MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007066e1u, 1u, 0x50ull, 0x0ull);
    {   /* 007066e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007066e2u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007066e2 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007066e5u, 1u, 0x50ull, 0x0ull);
    {   /* 007066e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007066e6u, 5u, 0xffd10136e8ull, 0x0ull);
    {   /* 007066e6 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x7066ebu);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x007066ebu);
    s3_instruction(c, 0x007066ebu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 007066eb MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007066eeu, 3u, 0xcc483ull, 0x0ull);
    {   /* 007066ee ADD ESP,0xc */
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
    s3_instruction(c, 0x007066f1u, 2u, 0xc33bull, 0x0ull);
    {   /* 007066f1 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007066f3u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007066f3 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007066f6u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00706702; }  /* 007066f6 JE 0x706702 */
    s3_instruction(c, 0x007066f8u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007066f8 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x007066fbu, 1u, 0x50ull, 0x0ull);
    {   /* 007066fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007066fcu, 5u, 0xffcfcca6e8ull, 0x0ull);
    {   /* 007066fc CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x706701u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00706701u);
    s3_instruction(c, 0x00706701u, 1u, 0x59ull, 0x0ull);
    {   /* 00706701 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00706702: ;
    s3_instruction(c, 0x00706702u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00706702 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00706705u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00706705 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00706707u, 6u, 0x948f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x94u));  /* 00706707 MOV ECX,dword ptr [EDI + 0x94] */
    s3_instruction(c, 0x0070670du, 1u, 0x53ull, 0x0ull);
    {   /* 0070670d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070670eu, 3u, 0xc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcu);  /* 0070670e LEA EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00706711u, 1u, 0x50ull, 0x0ull);
    {   /* 00706711 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706712u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00706712 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00706715u, 1u, 0x50ull, 0x0ull);
    {   /* 00706715 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706716u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00706716 ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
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
    s3_instruction(c, 0x0070671cu, 5u, 0xffd4b75de8ull, 0x0ull);
    {   /* 0070671c CALL 0x451e7e */
        c->r[4] -= 4; wr32(c->r[4], 0x706721u);
        recomp_call(c, 0x451e7eu);
    }
    s3_verify_return(c, 0x00706721u);
    s3_instruction(c, 0x00706721u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00706721 MOV ECX,EAX */
    s3_instruction(c, 0x00706723u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00706723 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00706727u, 5u, 0xffd21acfe8ull, 0x0ull);
    {   /* 00706727 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x70672cu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x0070672cu);
    s3_instruction(c, 0x0070672cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0070672c MOV ECX,EAX */
    s3_instruction(c, 0x0070672eu, 5u, 0xffd3cc74e8ull, 0x0ull);
    {   /* 0070672e CALL 0x4433a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x706733u);
        recomp_call(c, 0x4433a7u);
    }
    s3_verify_return(c, 0x00706733u);
    s3_instruction(c, 0x00706733u, 1u, 0x50ull, 0x0ull);
    {   /* 00706733 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706734u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00706734 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00706737u, 5u, 0xffd0df50e8ull, 0x0ull);
    {   /* 00706737 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x70673cu);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0070673cu);
    s3_instruction(c, 0x0070673cu, 1u, 0x51ull, 0x0ull);
    {   /* 0070673c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070673du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0070673d MOV ECX,ESP */
    s3_instruction(c, 0x0070673fu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0070673f MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00706742u, 1u, 0x50ull, 0x0ull);
    {   /* 00706742 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706743u, 5u, 0xffcfcc3ae8ull, 0x0ull);
    {   /* 00706743 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x706748u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00706748u);
    s3_instruction(c, 0x00706748u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00706748 MOV ECX,EDI */
    s3_instruction(c, 0x0070674au, 5u, 0x9f4e8ull, 0x0ull);
    {   /* 0070674a CALL 0x707143 */
        c->r[4] -= 4; wr32(c->r[4], 0x70674fu);
        CALL_FN(00707143);
    }
    s3_verify_return(c, 0x0070674fu);
    s3_instruction(c, 0x0070674fu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0070674f MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00706752u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00706752 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00706755u, 2u, 0xc33bull, 0x0ull);
    {   /* 00706755 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706757u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00706757 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0070675au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00706762; }  /* 0070675a JE 0x706762 */
    s3_instruction(c, 0x0070675cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0070675c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0070675eu, 1u, 0x50ull, 0x0ull);
    {   /* 0070675e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070675fu, 3u, 0x851ffull, 0x0ull);
    {   /* 0070675f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x706762u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00706762u);
L_00706762: ;
    s3_instruction(c, 0x00706762u, 3u, 0xe05d39ull, 0x0ull);
    {   /* 00706762 CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706765u, 6u, 0x23b840full, 0x0ull);
    if (c->eflags_zf) { goto L_007069a6; }  /* 00706765 JE 0x7069a6 */
    s3_instruction(c, 0x0070676bu, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0070676b MOV EDI,0xbf6300 */
    s3_instruction(c, 0x00706770u, 1u, 0x57ull, 0x0ull);
    {   /* 00706770 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706771u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00706771 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00706774u, 5u, 0xffcfc80ce8ull, 0x0ull);
    {   /* 00706774 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x706779u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00706779u);
    s3_instruction(c, 0x00706779u, 1u, 0x57ull, 0x0ull);
    {   /* 00706779 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070677au, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0070677a LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0070677du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0070677d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00706781u, 5u, 0xffcfc7ffe8ull, 0x0ull);
    {   /* 00706781 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x706786u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00706786u);
    s3_instruction(c, 0x00706786u, 3u, 0x145e39ull, 0x0ull);
    {   /* 00706786 CMP dword ptr [ESI + 0x14],EBX */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706789u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00706789 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0070678du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00706799; }  /* 0070678d JNE 0x706799 */
    s3_instruction(c, 0x0070678fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0070678f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706794u, 5u, 0x35964be8ull, 0x0ull);
    {   /* 00706794 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x706799u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00706799u);
L_00706799: ;
    s3_instruction(c, 0x00706799u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 00706799 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0070679cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0070679c SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070679fu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0070679f MOV EDI,ESP */
    s3_instruction(c, 0x007067a1u, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 007067a1 LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007067a4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007067a4 MOVSD */
    s3_instruction(c, 0x007067a5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007067a5 MOVSD */
    s3_instruction(c, 0x007067a6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007067a6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007067a8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007067a8 MOVSD */
    s3_instruction(c, 0x007067a9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007067a9 MOVSD */
    s3_instruction(c, 0x007067aau, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007067aa SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007067adu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007067ad MOV EDI,ESP */
    s3_instruction(c, 0x007067afu, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 007067af LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007067b2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007067b2 MOVSD */
    s3_instruction(c, 0x007067b3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007067b3 MOVSD */
    s3_instruction(c, 0x007067b4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007067b4 MOVSD */
    s3_instruction(c, 0x007067b5u, 2u, 0x206aull, 0x0ull);
    {   /* 007067b5 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007067b7u, 1u, 0x50ull, 0x0ull);
    {   /* 007067b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007067b8u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 007067b8 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x007067bbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007067bb MOVSD */
    s3_instruction(c, 0x007067bcu, 6u, 0x11091ffull, 0x0ull);
    {   /* 007067bc CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x7067c2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007067c2u);
    s3_instruction(c, 0x007067c2u, 2u, 0xc33bull, 0x0ull);
    {   /* 007067c2 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007067c4u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007067d4; }  /* 007067c4 JGE 0x7067d4 */
    s3_instruction(c, 0x007067c6u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 007067c6 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007067cbu, 3u, 0xe075ffull, 0x0ull);
    {   /* 007067cb PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007067ceu, 1u, 0x50ull, 0x0ull);
    {   /* 007067ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007067cfu, 5u, 0x35961ee8ull, 0x0ull);
    {   /* 007067cf CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7067d4u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007067d4u);
L_007067d4: ;
    s3_instruction(c, 0x007067d4u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007067d4 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007067d7u, 1u, 0x50ull, 0x0ull);
    {   /* 007067d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007067d8u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007067d8 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007067dcu, 5u, 0xffcfc13ce8ull, 0x0ull);
    {   /* 007067dc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7067e1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007067e1u);
    s3_instruction(c, 0x007067e1u, 2u, 0xc33bull, 0x0ull);
    {   /* 007067e1 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007067e3u, 1u, 0x59ull, 0x0ull);
    {   /* 007067e3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007067e4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007067ec; }  /* 007067e4 JGE 0x7067ec */
    s3_instruction(c, 0x007067e6u, 1u, 0x50ull, 0x0ull);
    {   /* 007067e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007067e7u, 5u, 0x3595f8e8ull, 0x0ull);
    {   /* 007067e7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7067ecu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007067ecu);
L_007067ec: ;
    s3_instruction(c, 0x007067ecu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 007067ec LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007067efu, 1u, 0x50ull, 0x0ull);
    {   /* 007067ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007067f0u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007067f0 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007067f3u, 5u, 0xffcfc125e8ull, 0x0ull);
    {   /* 007067f3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7067f8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007067f8u);
    s3_instruction(c, 0x007067f8u, 2u, 0xc33bull, 0x0ull);
    {   /* 007067f8 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007067fau, 1u, 0x59ull, 0x0ull);
    {   /* 007067fa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007067fbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00706803; }  /* 007067fb JGE 0x706803 */
    s3_instruction(c, 0x007067fdu, 1u, 0x50ull, 0x0ull);
    {   /* 007067fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007067feu, 5u, 0x3595e1e8ull, 0x0ull);
    {   /* 007067fe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x706803u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00706803u);
L_00706803: ;
    s3_instruction(c, 0x00706803u, 3u, 0xe87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe8u));  /* 00706803 MOV EDI,dword ptr [EBP + -0x18] */
L_00706806: ;
    s3_instruction(c, 0x00706806u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00706806 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00706809u, 5u, 0x12d368ull, 0x0ull);
    {   /* 00706809 PUSH 0x12d3 */
        uint32_t v_ = 0x12d3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070680eu, 1u, 0x50ull, 0x0ull);
    {   /* 0070680e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070680fu, 5u, 0x97ff1e8ull, 0x0ull);
    {   /* 0070680f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x706814u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00706814u);
    s3_instruction(c, 0x00706814u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00706814 MOV ECX,EAX */
    s3_instruction(c, 0x00706816u, 5u, 0xffcffa5be8ull, 0x0ull);
    {   /* 00706816 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x70681bu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0070681bu);
    s3_instruction(c, 0x0070681bu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0070681b PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070681eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0070681e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00706820u, 3u, 0x875ffull, 0x0ull);
    {   /* 00706820 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706823u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00706823 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00706827u, 1u, 0x50ull, 0x0ull);
    {   /* 00706827 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706828u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00706828 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0070682bu, 1u, 0x50ull, 0x0ull);
    {   /* 0070682b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070682cu, 5u, 0xffd0fff0e8ull, 0x0ull);
    {   /* 0070682c CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x706831u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x00706831u);
    s3_instruction(c, 0x00706831u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00706831 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x00706834u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00706834 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00706837u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00706837 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0070683au, 5u, 0xffcfbe1fe8ull, 0x0ull);
    {   /* 0070683a CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x70683fu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0070683fu);
    s3_instruction(c, 0x0070683fu, 2u, 0x16aull, 0x0ull);
    {   /* 0070683f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706841u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00706841 MOV ECX,EDI */
    s3_instruction(c, 0x00706843u, 5u, 0xfffffcd7e8ull, 0x0ull);
    {   /* 00706843 CALL 0x70651f */
        c->r[4] -= 4; wr32(c->r[4], 0x706848u);
        CALL_FN(0070651f);
    }
    s3_verify_return(c, 0x00706848u);
    s3_instruction(c, 0x00706848u, 6u, 0x948f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x94u));  /* 00706848 MOV ECX,dword ptr [EDI + 0x94] */
    s3_instruction(c, 0x0070684eu, 4u, 0xffec4d83ull, 0x0ull);
    {   /* 0070684e OR dword ptr [EBP + -0x14],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706852u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00706852 MOV ESI,EAX */
    s3_instruction(c, 0x00706854u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00706854 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00706857u, 1u, 0x50ull, 0x0ull);
    {   /* 00706857 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706858u, 3u, 0xc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcu);  /* 00706858 LEA EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0070685bu, 1u, 0x50ull, 0x0ull);
    {   /* 0070685b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070685cu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0070685c LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0070685fu, 1u, 0x50ull, 0x0ull);
    {   /* 0070685f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706860u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00706860 ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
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
    s3_instruction(c, 0x00706866u, 5u, 0xffd4b613e8ull, 0x0ull);
    {   /* 00706866 CALL 0x451e7e */
        c->r[4] -= 4; wr32(c->r[4], 0x70686bu);
        recomp_call(c, 0x451e7eu);
    }
    s3_verify_return(c, 0x0070686bu);
    s3_instruction(c, 0x0070686bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0070686b MOV ECX,EAX */
    s3_instruction(c, 0x0070686du, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0070686d MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00706871u, 5u, 0xffd21985e8ull, 0x0ull);
    {   /* 00706871 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x706876u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00706876u);
    s3_instruction(c, 0x00706876u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00706876 MOV ECX,EAX */
    s3_instruction(c, 0x00706878u, 5u, 0xffd3cb2ae8ull, 0x0ull);
    {   /* 00706878 CALL 0x4433a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x70687du);
        recomp_call(c, 0x4433a7u);
    }
    s3_verify_return(c, 0x0070687du);
    s3_instruction(c, 0x0070687du, 1u, 0x50ull, 0x0ull);
    {   /* 0070687d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070687eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0070687e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00706881u, 5u, 0xffd0de06e8ull, 0x0ull);
    {   /* 00706881 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x706886u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x00706886u);
    s3_instruction(c, 0x00706886u, 1u, 0x51ull, 0x0ull);
    {   /* 00706886 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706887u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00706887 MOV ECX,ESP */
    s3_instruction(c, 0x00706889u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00706889 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0070688cu, 1u, 0x50ull, 0x0ull);
    {   /* 0070688c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070688du, 5u, 0xffcfcaf0e8ull, 0x0ull);
    {   /* 0070688d CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x706892u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00706892u);
    s3_instruction(c, 0x00706892u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00706892 MOV ECX,EDI */
    s3_instruction(c, 0x00706894u, 5u, 0x8aae8ull, 0x0ull);
    {   /* 00706894 CALL 0x707143 */
        c->r[4] -= 4; wr32(c->r[4], 0x706899u);
        CALL_FN(00707143);
    }
    s3_verify_return(c, 0x00706899u);
    s3_instruction(c, 0x00706899u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00706899 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0070689cu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0070689c MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0070689fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0070689f CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007068a1u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007068a1 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007068a4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007068ac; }  /* 007068a4 JE 0x7068ac */
    s3_instruction(c, 0x007068a6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007068a6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007068a8u, 1u, 0x50ull, 0x0ull);
    {   /* 007068a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007068a9u, 3u, 0x851ffull, 0x0ull);
    {   /* 007068a9 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7068acu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007068acu);
L_007068ac: ;
    s3_instruction(c, 0x007068acu, 3u, 0xe45d39ull, 0x0ull);
    {   /* 007068ac CMP dword ptr [EBP + -0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007068afu, 6u, 0x1d3840full, 0x0ull);
    if (c->eflags_zf) { goto L_00706a88; }  /* 007068af JE 0x706a88 */
    s3_instruction(c, 0x007068b5u, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 007068b5 MOV dword ptr [ESI],EBX */
    s3_instruction(c, 0x007068b7u, 7u, 0x10c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0x1u));  /* 007068b7 MOV dword ptr [ESI + 0xc],0x1 */
    s3_instruction(c, 0x007068beu, 3u, 0x145e39ull, 0x0ull);
    {   /* 007068be CMP dword ptr [ESI + 0x14],EBX */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007068c1u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007068cd; }  /* 007068c1 JNE 0x7068cd */
    s3_instruction(c, 0x007068c3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007068c3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007068c8u, 5u, 0x359517e8ull, 0x0ull);
    {   /* 007068c8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7068cdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007068cdu);
L_007068cd: ;
    s3_instruction(c, 0x007068cdu, 3u, 0x147e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x14u));  /* 007068cd MOV EDI,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x007068d0u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007068d0 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007068d2u, 2u, 0xff6aull, 0x0ull);
    {   /* 007068d2 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007068d4u, 1u, 0x57ull, 0x0ull);
    {   /* 007068d4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007068d5u, 6u, 0xb490ffull, 0x0ull);
    {   /* 007068d5 CALL dword ptr [EAX + 0xb4] */
        uint32_t t_ = rd32((c->r[0] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], 0x7068dbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007068dbu);
    s3_instruction(c, 0x007068dbu, 2u, 0xc33bull, 0x0ull);
    {   /* 007068db CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007068ddu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007068eb; }  /* 007068dd JGE 0x7068eb */
    s3_instruction(c, 0x007068dfu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 007068df PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007068e4u, 1u, 0x57ull, 0x0ull);
    {   /* 007068e4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007068e5u, 1u, 0x50ull, 0x0ull);
    {   /* 007068e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007068e6u, 5u, 0x359507e8ull, 0x0ull);
    {   /* 007068e6 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7068ebu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007068ebu);
L_007068eb: ;
    s3_instruction(c, 0x007068ebu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 007068eb MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007068eeu, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 007068ee MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x007068f1u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007068f1 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007068f4u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 007068f4 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x007068f7u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 007068f7 CMP dword ptr [EBP + -0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007068fau, 6u, 0xb38c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_007069b3; }  /* 007068fa JL 0x7069b3 */
    s3_instruction(c, 0x00706900u, 2u, 0x36aull, 0x0ull);
    {   /* 00706900 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706902u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00706902 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706905u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00706905 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00706908u, 5u, 0xffcfc69ee8ull, 0x0ull);
    {   /* 00706908 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x70690du);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0070690du);
    s3_instruction(c, 0x0070690du, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0070690d LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00706910u, 1u, 0x50ull, 0x0ull);
    {   /* 00706910 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706911u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00706911 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00706915u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00706915 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x70691bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0070691bu);
    s3_instruction(c, 0x0070691bu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0070691b LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0070691eu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0070691e PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706923u, 1u, 0x50ull, 0x0ull);
    {   /* 00706923 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706924u, 5u, 0xffcfc263e8ull, 0x0ull);
    {   /* 00706924 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x706929u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00706929u);
    s3_instruction(c, 0x00706929u, 2u, 0xc33bull, 0x0ull);
    {   /* 00706929 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070692bu, 1u, 0x59ull, 0x0ull);
    {   /* 0070692b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0070692cu, 1u, 0x59ull, 0x0ull);
    {   /* 0070692c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0070692du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00706935; }  /* 0070692d JGE 0x706935 */
    s3_instruction(c, 0x0070692fu, 1u, 0x50ull, 0x0ull);
    {   /* 0070692f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706930u, 5u, 0x3594afe8ull, 0x0ull);
    {   /* 00706930 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x706935u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00706935u);
L_00706935: ;
    s3_instruction(c, 0x00706935u, 3u, 0x145e39ull, 0x0ull);
    {   /* 00706935 CMP dword ptr [ESI + 0x14],EBX */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706938u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00706938 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0070693cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00706948; }  /* 0070693c JNE 0x706948 */
    s3_instruction(c, 0x0070693eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0070693e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706943u, 5u, 0x35949ce8ull, 0x0ull);
    {   /* 00706943 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x706948u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00706948u);
L_00706948: ;
    s3_instruction(c, 0x00706948u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 00706948 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0070694bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0070694b SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070694eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0070694e MOV EDI,ESP */
    s3_instruction(c, 0x00706950u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 00706950 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00706953u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706953 MOVSD */
    s3_instruction(c, 0x00706954u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706954 MOVSD */
    s3_instruction(c, 0x00706955u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00706955 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00706957u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706957 MOVSD */
    s3_instruction(c, 0x00706958u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706958 MOVSD */
    s3_instruction(c, 0x00706959u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00706959 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070695cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0070695c MOV EDI,ESP */
    s3_instruction(c, 0x0070695eu, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 0070695e LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00706961u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706961 MOVSD */
    s3_instruction(c, 0x00706962u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706962 MOVSD */
    s3_instruction(c, 0x00706963u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706963 MOVSD */
    s3_instruction(c, 0x00706964u, 2u, 0x206aull, 0x0ull);
    {   /* 00706964 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706966u, 1u, 0x50ull, 0x0ull);
    {   /* 00706966 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706967u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00706967 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0070696au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0070696a MOVSD */
    s3_instruction(c, 0x0070696bu, 6u, 0x11091ffull, 0x0ull);
    {   /* 0070696b CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x706971u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00706971u);
    s3_instruction(c, 0x00706971u, 2u, 0xc33bull, 0x0ull);
    {   /* 00706971 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706973u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00706983; }  /* 00706973 JGE 0x706983 */
    s3_instruction(c, 0x00706975u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00706975 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070697au, 3u, 0x875ffull, 0x0ull);
    {   /* 0070697a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070697du, 1u, 0x50ull, 0x0ull);
    {   /* 0070697d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070697eu, 5u, 0x35946fe8ull, 0x0ull);
    {   /* 0070697e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x706983u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00706983u);
L_00706983: ;
    s3_instruction(c, 0x00706983u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00706983 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00706986u, 1u, 0x50ull, 0x0ull);
    {   /* 00706986 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706987u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00706987 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0070698bu, 5u, 0xffcfbf8de8ull, 0x0ull);
    {   /* 0070698b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x706990u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00706990u);
    s3_instruction(c, 0x00706990u, 2u, 0xc33bull, 0x0ull);
    {   /* 00706990 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706992u, 1u, 0x59ull, 0x0ull);
    {   /* 00706992 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00706993u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0070699b; }  /* 00706993 JGE 0x70699b */
    s3_instruction(c, 0x00706995u, 1u, 0x50ull, 0x0ull);
    {   /* 00706995 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706996u, 5u, 0x359449e8ull, 0x0ull);
    {   /* 00706996 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x70699bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0070699bu);
L_0070699b: ;
    s3_instruction(c, 0x0070699bu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0070699b MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0070699eu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0070699e LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007069a1u, 5u, 0xc3e9ull, 0x0ull);
    goto L_00706a69;  /* 007069a1 JMP 0x706a69 */
L_007069a6: ;
    s3_instruction(c, 0x007069a6u, 1u, 0x53ull, 0x0ull);
    {   /* 007069a6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007069a7u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007069a7 MOV ECX,EDI */
    s3_instruction(c, 0x007069a9u, 5u, 0xfffffb92e8ull, 0x0ull);
    {   /* 007069a9 CALL 0x706540 */
        c->r[4] -= 4; wr32(c->r[4], 0x7069aeu);
        CALL_FN(00706540);
    }
    s3_verify_return(c, 0x007069aeu);
    s3_instruction(c, 0x007069aeu, 5u, 0xfffffe53e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00706806;  /* 007069ae JMP 0x706806 */
L_007069b3: ;
    s3_instruction(c, 0x007069b3u, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 007069b3 MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x007069b9u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007069b9 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007069bcu, 1u, 0x50ull, 0x0ull);
    {   /* 007069bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007069bdu, 2u, 0xd7ffull, 0x0ull);
    {   /* 007069bd CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x7069bfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007069bfu);
    s3_instruction(c, 0x007069bfu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007069bf LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007069c2u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 007069c2 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007069c7u, 1u, 0x50ull, 0x0ull);
    {   /* 007069c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007069c8u, 5u, 0xffcfc1bfe8ull, 0x0ull);
    {   /* 007069c8 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7069cdu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007069cdu);
    s3_instruction(c, 0x007069cdu, 2u, 0xc33bull, 0x0ull);
    {   /* 007069cd CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007069cfu, 1u, 0x59ull, 0x0ull);
    {   /* 007069cf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007069d0u, 1u, 0x59ull, 0x0ull);
    {   /* 007069d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007069d1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007069d9; }  /* 007069d1 JGE 0x7069d9 */
    s3_instruction(c, 0x007069d3u, 1u, 0x50ull, 0x0ull);
    {   /* 007069d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007069d4u, 5u, 0x35940be8ull, 0x0ull);
    {   /* 007069d4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7069d9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007069d9u);
L_007069d9: ;
    s3_instruction(c, 0x007069d9u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 007069d9 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007069dcu, 1u, 0x50ull, 0x0ull);
    {   /* 007069dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007069ddu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007069dd MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007069e1u, 2u, 0xd7ffull, 0x0ull);
    {   /* 007069e1 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x7069e3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007069e3u);
    s3_instruction(c, 0x007069e3u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 007069e3 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007069e6u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 007069e6 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007069ebu, 1u, 0x50ull, 0x0ull);
    {   /* 007069eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007069ecu, 5u, 0xffcfc19be8ull, 0x0ull);
    {   /* 007069ec CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7069f1u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007069f1u);
    s3_instruction(c, 0x007069f1u, 2u, 0xc33bull, 0x0ull);
    {   /* 007069f1 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007069f3u, 1u, 0x59ull, 0x0ull);
    {   /* 007069f3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007069f4u, 1u, 0x59ull, 0x0ull);
    {   /* 007069f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007069f5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007069fd; }  /* 007069f5 JGE 0x7069fd */
    s3_instruction(c, 0x007069f7u, 1u, 0x50ull, 0x0ull);
    {   /* 007069f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007069f8u, 5u, 0x3593e7e8ull, 0x0ull);
    {   /* 007069f8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7069fdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007069fdu);
L_007069fd: ;
    s3_instruction(c, 0x007069fdu, 3u, 0x145e39ull, 0x0ull);
    {   /* 007069fd CMP dword ptr [ESI + 0x14],EBX */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706a00u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00706a00 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00706a04u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00706a10; }  /* 00706a04 JNE 0x706a10 */
    s3_instruction(c, 0x00706a06u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00706a06 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706a0bu, 5u, 0x3593d4e8ull, 0x0ull);
    {   /* 00706a0b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x706a10u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00706a10u);
L_00706a10: ;
    s3_instruction(c, 0x00706a10u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 00706a10 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00706a13u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00706a13 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706a16u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00706a16 MOV EDI,ESP */
    s3_instruction(c, 0x00706a18u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 00706a18 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00706a1bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706a1b MOVSD */
    s3_instruction(c, 0x00706a1cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706a1c MOVSD */
    s3_instruction(c, 0x00706a1du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00706a1d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00706a1fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706a1f MOVSD */
    s3_instruction(c, 0x00706a20u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706a20 MOVSD */
    s3_instruction(c, 0x00706a21u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00706a21 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706a24u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00706a24 MOV EDI,ESP */
    s3_instruction(c, 0x00706a26u, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 00706a26 LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00706a29u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706a29 MOVSD */
    s3_instruction(c, 0x00706a2au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706a2a MOVSD */
    s3_instruction(c, 0x00706a2bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706a2b MOVSD */
    s3_instruction(c, 0x00706a2cu, 2u, 0x206aull, 0x0ull);
    {   /* 00706a2c PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706a2eu, 1u, 0x50ull, 0x0ull);
    {   /* 00706a2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706a2fu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00706a2f MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00706a32u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706a32 MOVSD */
    s3_instruction(c, 0x00706a33u, 6u, 0x11091ffull, 0x0ull);
    {   /* 00706a33 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x706a39u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00706a39u);
    s3_instruction(c, 0x00706a39u, 2u, 0xc33bull, 0x0ull);
    {   /* 00706a39 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706a3bu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00706a4b; }  /* 00706a3b JGE 0x706a4b */
    s3_instruction(c, 0x00706a3du, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00706a3d PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706a42u, 3u, 0x875ffull, 0x0ull);
    {   /* 00706a42 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706a45u, 1u, 0x50ull, 0x0ull);
    {   /* 00706a45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706a46u, 5u, 0x3593a7e8ull, 0x0ull);
    {   /* 00706a46 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x706a4bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00706a4bu);
L_00706a4b: ;
    s3_instruction(c, 0x00706a4bu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00706a4b LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00706a4eu, 1u, 0x50ull, 0x0ull);
    {   /* 00706a4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706a4fu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00706a4f MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00706a53u, 5u, 0xffcfbec5e8ull, 0x0ull);
    {   /* 00706a53 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x706a58u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00706a58u);
    s3_instruction(c, 0x00706a58u, 2u, 0xc33bull, 0x0ull);
    {   /* 00706a58 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706a5au, 1u, 0x59ull, 0x0ull);
    {   /* 00706a5a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00706a5bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00706a63; }  /* 00706a5b JGE 0x706a63 */
    s3_instruction(c, 0x00706a5du, 1u, 0x50ull, 0x0ull);
    {   /* 00706a5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706a5eu, 5u, 0x359381e8ull, 0x0ull);
    {   /* 00706a5e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x706a63u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00706a63u);
L_00706a63: ;
    s3_instruction(c, 0x00706a63u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00706a63 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00706a66u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00706a66 LEA EAX,dword ptr [EBP + -0x40] */
L_00706a69: ;
    s3_instruction(c, 0x00706a69u, 1u, 0x50ull, 0x0ull);
    {   /* 00706a69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706a6au, 5u, 0xffcfbeaee8ull, 0x0ull);
    {   /* 00706a6a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x706a6fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00706a6fu);
    s3_instruction(c, 0x00706a6fu, 2u, 0xc33bull, 0x0ull);
    {   /* 00706a6f CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706a71u, 1u, 0x59ull, 0x0ull);
    {   /* 00706a71 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00706a72u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00706a7a; }  /* 00706a72 JGE 0x706a7a */
    s3_instruction(c, 0x00706a74u, 1u, 0x50ull, 0x0ull);
    {   /* 00706a74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706a75u, 5u, 0x35936ae8ull, 0x0ull);
    {   /* 00706a75 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x706a7au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00706a7au);
L_00706a7a: ;
    s3_instruction(c, 0x00706a7au, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00706a7a MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00706a7du, 1u, 0x53ull, 0x0ull);
    {   /* 00706a7d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706a7eu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00706a7e PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706a81u, 5u, 0x3be8ull, 0x0ull);
    {   /* 00706a81 CALL 0x706ac1 */
        c->r[4] -= 4; wr32(c->r[4], 0x706a86u);
        CALL_FN(00706ac1);
    }
    s3_verify_return(c, 0x00706a86u);
    s3_instruction(c, 0x00706a86u, 2u, 0x9ebull, 0x0ull);
    goto L_00706a91;  /* 00706a86 JMP 0x706a91 */
L_00706a88: ;
    s3_instruction(c, 0x00706a88u, 2u, 0x16aull, 0x0ull);
    {   /* 00706a88 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706a8au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00706a8a MOV ECX,EDI */
    s3_instruction(c, 0x00706a8cu, 5u, 0xfffffaafe8ull, 0x0ull);
    {   /* 00706a8c CALL 0x706540 */
        c->r[4] -= 4; wr32(c->r[4], 0x706a91u);
        CALL_FN(00706540);
    }
    s3_verify_return(c, 0x00706a91u);
L_00706a91: ;
    s3_instruction(c, 0x00706a91u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00706a91 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706a95u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00706a95 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00706a98u, 5u, 0xffcfbbc1e8ull, 0x0ull);
    {   /* 00706a98 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x706a9du);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00706a9du);
    s3_instruction(c, 0x00706a9du, 2u, 0x11ebull, 0x0ull);
    goto L_00706ab0;  /* 00706a9d JMP 0x706ab0 */
L_00706a9f: ;
    s3_instruction(c, 0x00706a9fu, 1u, 0x53ull, 0x0ull);
    {   /* 00706a9f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706aa0u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00706aa0 MOV ECX,EDI */
    s3_instruction(c, 0x00706aa2u, 5u, 0xfffffa99e8ull, 0x0ull);
    {   /* 00706aa2 CALL 0x706540 */
        c->r[4] -= 4; wr32(c->r[4], 0x706aa7u);
        CALL_FN(00706540);
    }
    s3_verify_return(c, 0x00706aa7u);
    s3_instruction(c, 0x00706aa7u, 2u, 0x16aull, 0x0ull);
    {   /* 00706aa7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706aa9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00706aa9 MOV ECX,EDI */
    s3_instruction(c, 0x00706aabu, 5u, 0xfffffa90e8ull, 0x0ull);
    {   /* 00706aab CALL 0x706540 */
        c->r[4] -= 4; wr32(c->r[4], 0x706ab0u);
        CALL_FN(00706540);
    }
    s3_verify_return(c, 0x00706ab0u);
L_00706ab0: ;
    s3_instruction(c, 0x00706ab0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00706ab0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00706ab3u, 1u, 0x5full, 0x0ull);
    {   /* 00706ab3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00706ab4u, 1u, 0x5eull, 0x0ull);
    {   /* 00706ab4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00706ab5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00706ab5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00706abcu, 1u, 0x5bull, 0x0ull);
    {   /* 00706abc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00706abdu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00706abd LEAVE */
    s3_instruction(c, 0x00706abeu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00706abe RET 0x8 */
}
void fn_00706ac1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00706ac1u, 5u, 0xaaddc0b8ull, 0x0ull);
    c->r[0] = 0xaaddc0u;  /* 00706ac1 MOV EAX,0xaaddc0 */
    s3_instruction(c, 0x00706ac6u, 5u, 0x35a0cde8ull, 0x0ull);
    {   /* 00706ac6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x706acbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00706acbu);
    s3_instruction(c, 0x00706acbu, 3u, 0x4cec83ull, 0x0ull);
    {   /* 00706acb SUB ESP,0x4c */
        uint32_t a_ = c->r[4], b_ = 0x4cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706aceu, 1u, 0x53ull, 0x0ull);
    {   /* 00706ace PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706acfu, 1u, 0x56ull, 0x0ull);
    {   /* 00706acf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706ad0u, 1u, 0x57ull, 0x0ull);
    {   /* 00706ad0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706ad1u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00706ad1 MOV EDI,ECX */
    s3_instruction(c, 0x00706ad3u, 2u, 0x16aull, 0x0ull);
    {   /* 00706ad3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706ad5u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00706ad5 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00706ad8u, 5u, 0xfffffa42e8ull, 0x0ull);
    {   /* 00706ad8 CALL 0x70651f */
        c->r[4] -= 4; wr32(c->r[4], 0x706addu);
        CALL_FN(0070651f);
    }
    s3_verify_return(c, 0x00706addu);
    s3_instruction(c, 0x00706addu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00706add MOV EBX,EAX */
    s3_instruction(c, 0x00706adfu, 2u, 0xf633ull, 0x0ull);
    {   /* 00706adf XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706ae1u, 3u, 0x147339ull, 0x0ull);
    {   /* 00706ae1 CMP dword ptr [EBX + 0x14],ESI */
        uint32_t ad_ = (c->r[3] + 0x14u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706ae4u, 6u, 0x648840full, 0x0ull);
    if (c->eflags_zf) { goto L_00707132; }  /* 00706ae4 JE 0x707132 */
    s3_instruction(c, 0x00706aeau, 5u, 0x280768e8ull, 0x0ull);
    {   /* 00706aea CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x706aefu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00706aefu);
    s3_instruction(c, 0x00706aefu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00706aef MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00706af2u, 6u, 0x94878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x94u));  /* 00706af2 MOV EAX,dword ptr [EDI + 0x94] */
    s3_instruction(c, 0x00706af8u, 6u, 0x570808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x570u));  /* 00706af8 MOV EAX,dword ptr [EAX + 0x570] */
    s3_instruction(c, 0x00706afeu, 3u, 0xfee083ull, 0x0ull);
    {   /* 00706afe AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706b01u, 3u, 0x4f883ull, 0x0ull);
    {   /* 00706b01 CMP EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706b04u, 6u, 0x4fa850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00707004; }  /* 00706b04 JNE 0x707004 */
    s3_instruction(c, 0x00706b0au, 3u, 0xc7539ull, 0x0ull);
    {   /* 00706b0a CMP dword ptr [EBP + 0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706b0du, 6u, 0x4f1850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00707004; }  /* 00706b0d JNE 0x707004 */
    s3_instruction(c, 0x00706b13u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00706b13 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00706b15u, 2u, 0xc63bull, 0x0ull);
    {   /* 00706b15 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706b17u, 6u, 0x615840full, 0x0ull);
    if (c->eflags_zf) { goto L_00707132; }  /* 00706b17 JE 0x707132 */
    s3_instruction(c, 0x00706b1du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00706b1d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00706b20u, 2u, 0xc82bull, 0x0ull);
    {   /* 00706b20 SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706b22u, 6u, 0x5dcf981ull, 0x0ull);
    {   /* 00706b22 CMP ECX,0x5dc */
        uint32_t a_ = c->r[1], b_ = 0x5dcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706b28u, 6u, 0x6048e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00707132; }  /* 00706b28 JLE 0x707132 */
    s3_instruction(c, 0x00706b2eu, 3u, 0x47b8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0x4u));  /* 00706b2e MOV EDI,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00706b31u, 2u, 0xfe3bull, 0x0ull);
    {   /* 00706b31 CMP EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706b33u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00706b41; }  /* 00706b33 JGE 0x706b41 */
    s3_instruction(c, 0x00706b35u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00706b35 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00706b38u, 3u, 0x8433bull, 0x0ull);
    {   /* 00706b38 CMP EAX,dword ptr [EBX + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706b3bu, 6u, 0x29b840full, 0x0ull);
    if (c->eflags_zf) { goto L_00706ddc; }  /* 00706b3b JE 0x706ddc */
L_00706b41: ;
    s3_instruction(c, 0x00706b41u, 4u, 0xffe44d83ull, 0x0ull);
    {   /* 00706b41 OR dword ptr [EBP + -0x1c],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706b45u, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 00706b45 MOV dword ptr [EBP + -0x20],ESI */
    s3_instruction(c, 0x00706b48u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00706b48 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00706b4bu, 2u, 0x16aull, 0x0ull);
    {   /* 00706b4b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706b4du, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00706b4d MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00706b50u, 5u, 0xfffff9ebe8ull, 0x0ull);
    {   /* 00706b50 CALL 0x706540 */
        c->r[4] -= 4; wr32(c->r[4], 0x706b55u);
        CALL_FN(00706540);
    }
    s3_verify_return(c, 0x00706b55u);
    s3_instruction(c, 0x00706b55u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00706b55 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00706b58u, 5u, 0x12d368ull, 0x0ull);
    {   /* 00706b58 PUSH 0x12d3 */
        uint32_t v_ = 0x12d3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706b5du, 1u, 0x50ull, 0x0ull);
    {   /* 00706b5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706b5eu, 5u, 0x97ca2e8ull, 0x0ull);
    {   /* 00706b5e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x706b63u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00706b63u);
    s3_instruction(c, 0x00706b63u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00706b63 MOV ECX,EAX */
    s3_instruction(c, 0x00706b65u, 5u, 0xffcff70ce8ull, 0x0ull);
    {   /* 00706b65 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x706b6au);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00706b6au);
    s3_instruction(c, 0x00706b6au, 3u, 0x875ffull, 0x0ull);
    {   /* 00706b6a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706b6du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00706b6d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00706b6fu, 1u, 0x57ull, 0x0ull);
    {   /* 00706b6f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706b70u, 1u, 0x50ull, 0x0ull);
    {   /* 00706b70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706b71u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00706b71 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00706b74u, 1u, 0x50ull, 0x0ull);
    {   /* 00706b74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706b75u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00706b75 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00706b79u, 5u, 0xffd0fca3e8ull, 0x0ull);
    {   /* 00706b79 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x706b7eu);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x00706b7eu);
    s3_instruction(c, 0x00706b7eu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00706b7e MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00706b81u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00706b81 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706b85u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00706b85 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x00706b88u, 2u, 0xc63bull, 0x0ull);
    {   /* 00706b88 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706b8au, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00706b96; }  /* 00706b8a JE 0x706b96 */
    s3_instruction(c, 0x00706b8cu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00706b8c ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00706b8fu, 1u, 0x50ull, 0x0ull);
    {   /* 00706b8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706b90u, 5u, 0xffcfc812e8ull, 0x0ull);
    {   /* 00706b90 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x706b95u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00706b95u);
    s3_instruction(c, 0x00706b95u, 1u, 0x59ull, 0x0ull);
    {   /* 00706b95 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00706b96: ;
    s3_instruction(c, 0x00706b96u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00706b96 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00706b99u, 1u, 0x50ull, 0x0ull);
    {   /* 00706b99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706b9au, 3u, 0xc738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0xcu);  /* 00706b9a LEA ESI,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x00706b9du, 1u, 0x56ull, 0x0ull);
    {   /* 00706b9d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706b9eu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00706b9e LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00706ba1u, 1u, 0x50ull, 0x0ull);
    {   /* 00706ba1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706ba2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00706ba2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00706ba5u, 6u, 0x94888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x94u));  /* 00706ba5 MOV ECX,dword ptr [EAX + 0x94] */
    s3_instruction(c, 0x00706babu, 6u, 0x88c181ull, 0x0ull);
    {   /* 00706bab ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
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
    s3_instruction(c, 0x00706bb1u, 5u, 0xffd4b2c8e8ull, 0x0ull);
    {   /* 00706bb1 CALL 0x451e7e */
        c->r[4] -= 4; wr32(c->r[4], 0x706bb6u);
        recomp_call(c, 0x451e7eu);
    }
    s3_verify_return(c, 0x00706bb6u);
    s3_instruction(c, 0x00706bb6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00706bb6 MOV ECX,EAX */
    s3_instruction(c, 0x00706bb8u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00706bb8 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00706bbcu, 5u, 0xffd2163ae8ull, 0x0ull);
    {   /* 00706bbc CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x706bc1u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00706bc1u);
    s3_instruction(c, 0x00706bc1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00706bc1 MOV ECX,EAX */
    s3_instruction(c, 0x00706bc3u, 5u, 0xffd3c7dfe8ull, 0x0ull);
    {   /* 00706bc3 CALL 0x4433a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x706bc8u);
        recomp_call(c, 0x4433a7u);
    }
    s3_verify_return(c, 0x00706bc8u);
    s3_instruction(c, 0x00706bc8u, 1u, 0x50ull, 0x0ull);
    {   /* 00706bc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706bc9u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00706bc9 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00706bccu, 5u, 0xffd0dabbe8ull, 0x0ull);
    {   /* 00706bcc CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x706bd1u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x00706bd1u);
    s3_instruction(c, 0x00706bd1u, 1u, 0x51ull, 0x0ull);
    {   /* 00706bd1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706bd2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00706bd2 MOV ECX,ESP */
    s3_instruction(c, 0x00706bd4u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 00706bd4 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x00706bd7u, 1u, 0x50ull, 0x0ull);
    {   /* 00706bd7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706bd8u, 5u, 0xffcfc7a5e8ull, 0x0ull);
    {   /* 00706bd8 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x706bddu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00706bddu);
    s3_instruction(c, 0x00706bddu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00706bdd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00706be0u, 5u, 0x55ee8ull, 0x0ull);
    {   /* 00706be0 CALL 0x707143 */
        c->r[4] -= 4; wr32(c->r[4], 0x706be5u);
        CALL_FN(00707143);
    }
    s3_verify_return(c, 0x00706be5u);
    s3_instruction(c, 0x00706be5u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00706be5 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706be9u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00706be9 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00706becu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00706bec MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00706befu, 5u, 0xffd0ead1e8ull, 0x0ull);
    {   /* 00706bef CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x706bf4u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x00706bf4u);
    s3_instruction(c, 0x00706bf4u, 4u, 0xd87d83ull, 0x0ull);
    {   /* 00706bf4 CMP dword ptr [EBP + -0x28],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x00706bf8u, 6u, 0x1c7840full, 0x0ull);
    if (c->eflags_zf) { goto L_00706dc5; }  /* 00706bf8 JE 0x706dc5 */
    s3_instruction(c, 0x00706bfeu, 6u, 0x106c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x1u));  /* 00706bfe MOV dword ptr [ESI],0x1 */
    s3_instruction(c, 0x00706c04u, 4u, 0x147b83ull, 0x0ull);
    {   /* 00706c04 CMP dword ptr [EBX + 0x14],0x0 */
        uint32_t ad_ = (c->r[3] + 0x14u);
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
    s3_instruction(c, 0x00706c08u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00706c14; }  /* 00706c08 JNE 0x706c14 */
    s3_instruction(c, 0x00706c0au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00706c0a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706c0fu, 5u, 0x3591d0e8ull, 0x0ull);
    {   /* 00706c0f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x706c14u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00706c14u);
L_00706c14: ;
    s3_instruction(c, 0x00706c14u, 3u, 0x14738bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x14u));  /* 00706c14 MOV ESI,dword ptr [EBX + 0x14] */
    s3_instruction(c, 0x00706c17u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00706c17 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00706c19u, 2u, 0xff6aull, 0x0ull);
    {   /* 00706c19 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706c1bu, 1u, 0x56ull, 0x0ull);
    {   /* 00706c1b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706c1cu, 6u, 0xb490ffull, 0x0ull);
    {   /* 00706c1c CALL dword ptr [EAX + 0xb4] */
        uint32_t t_ = rd32((c->r[0] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], 0x706c22u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00706c22u);
    s3_instruction(c, 0x00706c22u, 2u, 0xc085ull, 0x0ull);
    {   /* 00706c22 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706c24u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00706c32; }  /* 00706c24 JGE 0x706c32 */
    s3_instruction(c, 0x00706c26u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00706c26 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706c2bu, 1u, 0x56ull, 0x0ull);
    {   /* 00706c2b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706c2cu, 1u, 0x50ull, 0x0ull);
    {   /* 00706c2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706c2du, 5u, 0x3591c0e8ull, 0x0ull);
    {   /* 00706c2d CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x706c32u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00706c32u);
L_00706c32: ;
    s3_instruction(c, 0x00706c32u, 4u, 0xe47d83ull, 0x0ull);
    {   /* 00706c32 CMP dword ptr [EBP + -0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x00706c36u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00706c36 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00706c39u, 3u, 0x47b89ull, 0x0ull);
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[7]));  /* 00706c39 MOV dword ptr [EBX + 0x4],EDI */
    s3_instruction(c, 0x00706c3cu, 3u, 0x84389ull, 0x0ull);
    wr32((c->r[3] + 0x8u), (uint32_t)(c->r[0]));  /* 00706c3c MOV dword ptr [EBX + 0x8],EAX */
    s3_instruction(c, 0x00706c3fu, 6u, 0x918c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00706cd6; }  /* 00706c3f JL 0x706cd6 */
    s3_instruction(c, 0x00706c45u, 2u, 0x36aull, 0x0ull);
    {   /* 00706c45 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706c47u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00706c47 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706c4au, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00706c4a LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00706c4du, 5u, 0xffcfc359e8ull, 0x0ull);
    {   /* 00706c4d CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x706c52u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00706c52u);
    s3_instruction(c, 0x00706c52u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00706c52 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706c57u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00706c57 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00706c5au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00706c5a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00706c5eu, 5u, 0xffcfc322e8ull, 0x0ull);
    {   /* 00706c5e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x706c63u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00706c63u);
    s3_instruction(c, 0x00706c63u, 4u, 0x147b83ull, 0x0ull);
    {   /* 00706c63 CMP dword ptr [EBX + 0x14],0x0 */
        uint32_t ad_ = (c->r[3] + 0x14u);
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
    s3_instruction(c, 0x00706c67u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00706c67 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00706c6bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00706c77; }  /* 00706c6b JNE 0x706c77 */
    s3_instruction(c, 0x00706c6du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00706c6d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706c72u, 5u, 0x35916de8ull, 0x0ull);
    {   /* 00706c72 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x706c77u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00706c77u);
L_00706c77: ;
    s3_instruction(c, 0x00706c77u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00706c77 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706c7au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00706c7a MOV EDI,ESP */
    s3_instruction(c, 0x00706c7cu, 3u, 0x14438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x14u));  /* 00706c7c MOV EAX,dword ptr [EBX + 0x14] */
    s3_instruction(c, 0x00706c7fu, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 00706c7f LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00706c82u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706c82 MOVSD */
    s3_instruction(c, 0x00706c83u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706c83 MOVSD */
    s3_instruction(c, 0x00706c84u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00706c84 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00706c86u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706c86 MOVSD */
    s3_instruction(c, 0x00706c87u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706c87 MOVSD */
    s3_instruction(c, 0x00706c88u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00706c88 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706c8bu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00706c8b MOV EDI,ESP */
    s3_instruction(c, 0x00706c8du, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 00706c8d LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00706c90u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706c90 MOVSD */
    s3_instruction(c, 0x00706c91u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706c91 MOVSD */
    s3_instruction(c, 0x00706c92u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706c92 MOVSD */
    s3_instruction(c, 0x00706c93u, 2u, 0x206aull, 0x0ull);
    {   /* 00706c93 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706c95u, 1u, 0x50ull, 0x0ull);
    {   /* 00706c95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706c96u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00706c96 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00706c99u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706c99 MOVSD */
    s3_instruction(c, 0x00706c9au, 6u, 0x11091ffull, 0x0ull);
    {   /* 00706c9a CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x706ca0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00706ca0u);
    s3_instruction(c, 0x00706ca0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00706ca0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706ca2u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00706cb2; }  /* 00706ca2 JGE 0x706cb2 */
    s3_instruction(c, 0x00706ca4u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00706ca4 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706ca9u, 3u, 0x875ffull, 0x0ull);
    {   /* 00706ca9 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706cacu, 1u, 0x50ull, 0x0ull);
    {   /* 00706cac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706cadu, 5u, 0x359140e8ull, 0x0ull);
    {   /* 00706cad CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x706cb2u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00706cb2u);
L_00706cb2: ;
    s3_instruction(c, 0x00706cb2u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00706cb2 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00706cb5u, 1u, 0x50ull, 0x0ull);
    {   /* 00706cb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706cb6u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00706cb6 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00706cbau, 5u, 0xffcfbc5ee8ull, 0x0ull);
    {   /* 00706cba CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x706cbfu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00706cbfu);
    s3_instruction(c, 0x00706cbfu, 2u, 0xc085ull, 0x0ull);
    {   /* 00706cbf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706cc1u, 1u, 0x59ull, 0x0ull);
    {   /* 00706cc1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00706cc2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00706cca; }  /* 00706cc2 JGE 0x706cca */
    s3_instruction(c, 0x00706cc4u, 1u, 0x50ull, 0x0ull);
    {   /* 00706cc4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706cc5u, 5u, 0x35911ae8ull, 0x0ull);
    {   /* 00706cc5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x706ccau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00706ccau);
L_00706cca: ;
    s3_instruction(c, 0x00706ccau, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00706cca AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706cceu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00706cce LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00706cd1u, 5u, 0x89e9ull, 0x0ull);
    goto L_00706d5f;  /* 00706cd1 JMP 0x706d5f */
L_00706cd6: ;
    s3_instruction(c, 0x00706cd6u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00706cd6 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00706cdbu, 1u, 0x56ull, 0x0ull);
    {   /* 00706cdb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706cdcu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00706cdc LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00706cdfu, 5u, 0xffcfc2a1e8ull, 0x0ull);
    {   /* 00706cdf CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x706ce4u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00706ce4u);
    s3_instruction(c, 0x00706ce4u, 1u, 0x56ull, 0x0ull);
    {   /* 00706ce4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706ce5u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00706ce5 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00706ce8u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00706ce8 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00706cecu, 5u, 0xffcfc294e8ull, 0x0ull);
    {   /* 00706cec CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x706cf1u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00706cf1u);
    s3_instruction(c, 0x00706cf1u, 4u, 0x147b83ull, 0x0ull);
    {   /* 00706cf1 CMP dword ptr [EBX + 0x14],0x0 */
        uint32_t ad_ = (c->r[3] + 0x14u);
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
    s3_instruction(c, 0x00706cf5u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00706cf5 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00706cf9u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00706d05; }  /* 00706cf9 JNE 0x706d05 */
    s3_instruction(c, 0x00706cfbu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00706cfb PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706d00u, 5u, 0x3590dfe8ull, 0x0ull);
    {   /* 00706d00 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x706d05u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00706d05u);
L_00706d05: ;
    s3_instruction(c, 0x00706d05u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00706d05 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706d08u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00706d08 MOV EDI,ESP */
    s3_instruction(c, 0x00706d0au, 3u, 0x14438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x14u));  /* 00706d0a MOV EAX,dword ptr [EBX + 0x14] */
    s3_instruction(c, 0x00706d0du, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 00706d0d LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00706d10u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706d10 MOVSD */
    s3_instruction(c, 0x00706d11u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706d11 MOVSD */
    s3_instruction(c, 0x00706d12u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00706d12 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00706d14u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706d14 MOVSD */
    s3_instruction(c, 0x00706d15u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706d15 MOVSD */
    s3_instruction(c, 0x00706d16u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00706d16 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706d19u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00706d19 MOV EDI,ESP */
    s3_instruction(c, 0x00706d1bu, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 00706d1b LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00706d1eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706d1e MOVSD */
    s3_instruction(c, 0x00706d1fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706d1f MOVSD */
    s3_instruction(c, 0x00706d20u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706d20 MOVSD */
    s3_instruction(c, 0x00706d21u, 2u, 0x206aull, 0x0ull);
    {   /* 00706d21 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706d23u, 1u, 0x50ull, 0x0ull);
    {   /* 00706d23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706d24u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00706d24 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00706d27u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706d27 MOVSD */
    s3_instruction(c, 0x00706d28u, 6u, 0x11091ffull, 0x0ull);
    {   /* 00706d28 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x706d2eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00706d2eu);
    s3_instruction(c, 0x00706d2eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00706d2e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706d30u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00706d40; }  /* 00706d30 JGE 0x706d40 */
    s3_instruction(c, 0x00706d32u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00706d32 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706d37u, 3u, 0x875ffull, 0x0ull);
    {   /* 00706d37 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706d3au, 1u, 0x50ull, 0x0ull);
    {   /* 00706d3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706d3bu, 5u, 0x3590b2e8ull, 0x0ull);
    {   /* 00706d3b CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x706d40u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00706d40u);
L_00706d40: ;
    s3_instruction(c, 0x00706d40u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00706d40 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00706d43u, 1u, 0x50ull, 0x0ull);
    {   /* 00706d43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706d44u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00706d44 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00706d48u, 5u, 0xffcfbbd0e8ull, 0x0ull);
    {   /* 00706d48 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x706d4du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00706d4du);
    s3_instruction(c, 0x00706d4du, 2u, 0xc085ull, 0x0ull);
    {   /* 00706d4d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706d4fu, 1u, 0x59ull, 0x0ull);
    {   /* 00706d4f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00706d50u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00706d58; }  /* 00706d50 JGE 0x706d58 */
    s3_instruction(c, 0x00706d52u, 1u, 0x50ull, 0x0ull);
    {   /* 00706d52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706d53u, 5u, 0x35908ce8ull, 0x0ull);
    {   /* 00706d53 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x706d58u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00706d58u);
L_00706d58: ;
    s3_instruction(c, 0x00706d58u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00706d58 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706d5cu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00706d5c LEA EAX,dword ptr [EBP + -0x38] */
L_00706d5f: ;
    s3_instruction(c, 0x00706d5fu, 1u, 0x50ull, 0x0ull);
    {   /* 00706d5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706d60u, 5u, 0xffcfbbb8e8ull, 0x0ull);
    {   /* 00706d60 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x706d65u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00706d65u);
    s3_instruction(c, 0x00706d65u, 2u, 0xc085ull, 0x0ull);
    {   /* 00706d65 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706d67u, 1u, 0x59ull, 0x0ull);
    {   /* 00706d67 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00706d68u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00706d70; }  /* 00706d68 JGE 0x706d70 */
    s3_instruction(c, 0x00706d6au, 1u, 0x50ull, 0x0ull);
    {   /* 00706d6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706d6bu, 5u, 0x359074e8ull, 0x0ull);
    {   /* 00706d6b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x706d70u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00706d70u);
L_00706d70: ;
    s3_instruction(c, 0x00706d70u, 4u, 0x147b83ull, 0x0ull);
    {   /* 00706d70 CMP dword ptr [EBX + 0x14],0x0 */
        uint32_t ad_ = (c->r[3] + 0x14u);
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
    s3_instruction(c, 0x00706d74u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00706d80; }  /* 00706d74 JNE 0x706d80 */
    s3_instruction(c, 0x00706d76u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00706d76 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706d7bu, 5u, 0x359064e8ull, 0x0ull);
    {   /* 00706d7b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x706d80u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00706d80u);
L_00706d80: ;
    s3_instruction(c, 0x00706d80u, 3u, 0x144b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 00706d80 MOV ECX,dword ptr [EBX + 0x14] */
    s3_instruction(c, 0x00706d83u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00706d83 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00706d86u, 1u, 0x50ull, 0x0ull);
    {   /* 00706d86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706d87u, 5u, 0xffd0d63ae8ull, 0x0ull);
    {   /* 00706d87 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x706d8cu);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00706d8cu);
    s3_instruction(c, 0x00706d8cu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00706d8c MOV ESI,EAX */
    s3_instruction(c, 0x00706d8eu, 3u, 0x3e83ull, 0x0ull);
    {   /* 00706d8e CMP dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00706d91u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00706d91 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00706d95u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00706da1; }  /* 00706d95 JNE 0x706da1 */
    s3_instruction(c, 0x00706d97u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00706d97 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706d9cu, 5u, 0x359043e8ull, 0x0ull);
    {   /* 00706d9c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x706da1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00706da1u);
L_00706da1: ;
    s3_instruction(c, 0x00706da1u, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 00706da1 MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x00706da3u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00706da3 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00706da5u, 2u, 0x6aull, 0x0ull);
    {   /* 00706da5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706da7u, 2u, 0x6aull, 0x0ull);
    {   /* 00706da7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706da9u, 1u, 0x57ull, 0x0ull);
    {   /* 00706da9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706daau, 3u, 0x4050ffull, 0x0ull);
    {   /* 00706daa CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x706dadu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00706dadu);
    s3_instruction(c, 0x00706dadu, 2u, 0xc085ull, 0x0ull);
    {   /* 00706dad TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706dafu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00706dbd; }  /* 00706daf JGE 0x706dbd */
    s3_instruction(c, 0x00706db1u, 5u, 0xbd832868ull, 0x0ull);
    {   /* 00706db1 PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706db6u, 1u, 0x57ull, 0x0ull);
    {   /* 00706db6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706db7u, 1u, 0x50ull, 0x0ull);
    {   /* 00706db7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706db8u, 5u, 0x359035e8ull, 0x0ull);
    {   /* 00706db8 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x706dbdu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00706dbdu);
L_00706dbd: ;
    s3_instruction(c, 0x00706dbdu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00706dbd LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00706dc0u, 5u, 0xffd0e8d9e8ull, 0x0ull);
    {   /* 00706dc0 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x706dc5u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00706dc5u);
L_00706dc5: ;
    s3_instruction(c, 0x00706dc5u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00706dc5 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00706dc8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00706dc8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706dccu, 2u, 0xc085ull, 0x0ull);
    {   /* 00706dcc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706dceu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00706dda; }  /* 00706dce JE 0x706dda */
    s3_instruction(c, 0x00706dd0u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00706dd0 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00706dd3u, 1u, 0x50ull, 0x0ull);
    {   /* 00706dd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706dd4u, 5u, 0xffcfc5cee8ull, 0x0ull);
    {   /* 00706dd4 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x706dd9u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00706dd9u);
    s3_instruction(c, 0x00706dd9u, 1u, 0x59ull, 0x0ull);
    {   /* 00706dd9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00706dda: ;
    s3_instruction(c, 0x00706ddau, 2u, 0xf633ull, 0x0ull);
    {   /* 00706dda XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00706ddc: ;
    s3_instruction(c, 0x00706ddcu, 3u, 0x14438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x14u));  /* 00706ddc MOV EAX,dword ptr [EBX + 0x14] */
    s3_instruction(c, 0x00706ddfu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00706ddf LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00706de2u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00706de2 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00706de5u, 5u, 0xffd2bf4ee8ull, 0x0ull);
    {   /* 00706de5 CALL 0x432d38 */
        c->r[4] -= 4; wr32(c->r[4], 0x706deau);
        recomp_call(c, 0x432d38u);
    }
    s3_verify_return(c, 0x00706deau);
    s3_instruction(c, 0x00706deau, 2u, 0x36aull, 0x0ull);
    {   /* 00706dea PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706decu, 1u, 0x56ull, 0x0ull);
    {   /* 00706dec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706dedu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00706ded LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00706df0u, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 00706df0 MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00706df7u, 5u, 0xffcfc1afe8ull, 0x0ull);
    {   /* 00706df7 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x706dfcu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00706dfcu);
    s3_instruction(c, 0x00706dfcu, 3u, 0xc7539ull, 0x0ull);
    {   /* 00706dfc CMP dword ptr [EBP + 0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706dffu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00706dff MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00706e03u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00706e0f; }  /* 00706e03 JNE 0x706e0f */
    s3_instruction(c, 0x00706e05u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00706e05 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706e0au, 5u, 0x358fd5e8ull, 0x0ull);
    {   /* 00706e0a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x706e0fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00706e0fu);
L_00706e0f: ;
    s3_instruction(c, 0x00706e0fu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00706e0f MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00706e12u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00706e12 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00706e15u, 1u, 0x50ull, 0x0ull);
    {   /* 00706e15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706e16u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00706e16 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00706e19u, 1u, 0x50ull, 0x0ull);
    {   /* 00706e19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706e1au, 5u, 0xffd1ef0fe8ull, 0x0ull);
    {   /* 00706e1a CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x706e1fu);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x00706e1fu);
    s3_instruction(c, 0x00706e1fu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00706e1f LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00706e22u, 1u, 0x50ull, 0x0ull);
    {   /* 00706e22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706e23u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00706e23 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00706e27u, 5u, 0xffcfbaf1e8ull, 0x0ull);
    {   /* 00706e27 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x706e2cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00706e2cu);
    s3_instruction(c, 0x00706e2cu, 2u, 0xc63bull, 0x0ull);
    {   /* 00706e2c CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706e2eu, 1u, 0x59ull, 0x0ull);
    {   /* 00706e2e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00706e2fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00706e37; }  /* 00706e2f JGE 0x706e37 */
    s3_instruction(c, 0x00706e31u, 1u, 0x50ull, 0x0ull);
    {   /* 00706e31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706e32u, 5u, 0x358fade8ull, 0x0ull);
    {   /* 00706e32 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x706e37u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00706e37u);
L_00706e37: ;
    s3_instruction(c, 0x00706e37u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00706e37 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00706e3au, 1u, 0x50ull, 0x0ull);
    {   /* 00706e3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706e3bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00706e3b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00706e3eu, 6u, 0x94888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x94u));  /* 00706e3e MOV ECX,dword ptr [EAX + 0x94] */
    s3_instruction(c, 0x00706e44u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00706e44 ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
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
    s3_instruction(c, 0x00706e4au, 5u, 0xffd4b02fe8ull, 0x0ull);
    {   /* 00706e4a CALL 0x451e7e */
        c->r[4] -= 4; wr32(c->r[4], 0x706e4fu);
        recomp_call(c, 0x451e7eu);
    }
    s3_verify_return(c, 0x00706e4fu);
    s3_instruction(c, 0x00706e4fu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00706e4f MOV EDI,EAX */
    s3_instruction(c, 0x00706e51u, 2u, 0x3739ull, 0x0ull);
    {   /* 00706e51 CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706e53u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00706e53 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00706e57u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00706e63; }  /* 00706e57 JNE 0x706e63 */
    s3_instruction(c, 0x00706e59u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00706e59 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706e5eu, 5u, 0x358f81e8ull, 0x0ull);
    {   /* 00706e5e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x706e63u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00706e63u);
L_00706e63: ;
    s3_instruction(c, 0x00706e63u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00706e63 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00706e65u, 5u, 0xffd3c53de8ull, 0x0ull);
    {   /* 00706e65 CALL 0x4433a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x706e6au);
        recomp_call(c, 0x4433a7u);
    }
    s3_verify_return(c, 0x00706e6au);
    s3_instruction(c, 0x00706e6au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00706e6a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00706e6du, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00706e6d MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00706e70u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00706e70 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00706e74u, 5u, 0xffd0e84ce8ull, 0x0ull);
    {   /* 00706e74 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x706e79u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x00706e79u);
    s3_instruction(c, 0x00706e79u, 3u, 0xc7539ull, 0x0ull);
    {   /* 00706e79 CMP dword ptr [EBP + 0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706e7cu, 2u, 0x3389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[6]));  /* 00706e7c MOV dword ptr [EBX],ESI */
    s3_instruction(c, 0x00706e7eu, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 00706e7e MOV EDI,0x80004003 */
    s3_instruction(c, 0x00706e83u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00706e8b; }  /* 00706e83 JNE 0x706e8b */
    s3_instruction(c, 0x00706e85u, 1u, 0x57ull, 0x0ull);
    {   /* 00706e85 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706e86u, 5u, 0x358f59e8ull, 0x0ull);
    {   /* 00706e86 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x706e8bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00706e8bu);
L_00706e8b: ;
    s3_instruction(c, 0x00706e8bu, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 00706e8b MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00706e8eu, 3u, 0xd875ffull, 0x0ull);
    {   /* 00706e8e PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706e91u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00706e91 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00706e93u, 1u, 0x53ull, 0x0ull);
    {   /* 00706e93 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706e94u, 6u, 0xd890ffull, 0x0ull);
    {   /* 00706e94 CALL dword ptr [EAX + 0xd8] */
        uint32_t t_ = rd32((c->r[0] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x706e9au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00706e9au);
    s3_instruction(c, 0x00706e9au, 2u, 0xc63bull, 0x0ull);
    {   /* 00706e9a CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706e9cu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00706eaa; }  /* 00706e9c JGE 0x706eaa */
    s3_instruction(c, 0x00706e9eu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00706e9e PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706ea3u, 1u, 0x53ull, 0x0ull);
    {   /* 00706ea3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706ea4u, 1u, 0x50ull, 0x0ull);
    {   /* 00706ea4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706ea5u, 5u, 0x358f48e8ull, 0x0ull);
    {   /* 00706ea5 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x706eaau);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00706eaau);
L_00706eaa: ;
    s3_instruction(c, 0x00706eaau, 3u, 0xec7539ull, 0x0ull);
    {   /* 00706eaa CMP dword ptr [EBP + -0x14],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706eadu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00706eb5; }  /* 00706ead JNE 0x706eb5 */
    s3_instruction(c, 0x00706eafu, 1u, 0x57ull, 0x0ull);
    {   /* 00706eaf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706eb0u, 5u, 0x358f2fe8ull, 0x0ull);
    {   /* 00706eb0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x706eb5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00706eb5u);
L_00706eb5: ;
    s3_instruction(c, 0x00706eb5u, 3u, 0xec5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffecu));  /* 00706eb5 MOV EBX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00706eb8u, 2u, 0xde3bull, 0x0ull);
    {   /* 00706eb8 CMP EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706ebau, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00706ec2; }  /* 00706eba JNE 0x706ec2 */
    s3_instruction(c, 0x00706ebcu, 1u, 0x57ull, 0x0ull);
    {   /* 00706ebc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706ebdu, 5u, 0x358f22e8ull, 0x0ull);
    {   /* 00706ebd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x706ec2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00706ec2u);
L_00706ec2: ;
    s3_instruction(c, 0x00706ec2u, 3u, 0xc7539ull, 0x0ull);
    {   /* 00706ec2 CMP dword ptr [EBP + 0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706ec5u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00706ec5 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00706ec8u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00706ec8 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00706ecbu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00706ed3; }  /* 00706ecb JNE 0x706ed3 */
    s3_instruction(c, 0x00706ecdu, 1u, 0x57ull, 0x0ull);
    {   /* 00706ecd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706eceu, 5u, 0x358f11e8ull, 0x0ull);
    {   /* 00706ece CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x706ed3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00706ed3u);
L_00706ed3: ;
    s3_instruction(c, 0x00706ed3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00706ed3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00706ed6u, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 00706ed6 MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00706ed9u, 3u, 0x4708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x4u);  /* 00706ed9 LEA ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00706edcu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00706edc MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00706edeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00706ede MOV ECX,ESI */
    s3_instruction(c, 0x00706ee0u, 3u, 0x1050ffull, 0x0ull);
    {   /* 00706ee0 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x706ee3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00706ee3u);
    s3_instruction(c, 0x00706ee3u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00706ee3 MOV EDX,EAX */
    s3_instruction(c, 0x00706ee5u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00706ee5 MOV ECX,EBX */
    s3_instruction(c, 0x00706ee7u, 3u, 0x85589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 00706ee7 MOV dword ptr [EBP + 0x8],EDX */
    s3_instruction(c, 0x00706eeau, 5u, 0xffd081d3e8ull, 0x0ull);
    {   /* 00706eea CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x706eefu);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x00706eefu);
    s3_instruction(c, 0x00706eefu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00706eef MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00706ef2u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 00706ef2 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00706ef5u, 2u, 0xd82bull, 0x0ull);
    {   /* 00706ef5 SUB EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706ef7u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00706ef7 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00706ef9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00706ef9 MOV ECX,ESI */
    s3_instruction(c, 0x00706efbu, 3u, 0x1050ffull, 0x0ull);
    {   /* 00706efb CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x706efeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00706efeu);
    s3_instruction(c, 0x00706efeu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00706efe MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00706f01u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00706f01 MOV ESI,EAX */
    s3_instruction(c, 0x00706f03u, 5u, 0xffd08193e8ull, 0x0ull);
    {   /* 00706f03 CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x706f08u);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x00706f08u);
    s3_instruction(c, 0x00706f08u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00706f08 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00706f0au, 2u, 0xc82bull, 0x0ull);
    {   /* 00706f0a SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706f0cu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00706f0c MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00706f0eu, 1u, 0x53ull, 0x0ull);
    {   /* 00706f0e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706f0fu, 1u, 0x51ull, 0x0ull);
    {   /* 00706f0f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706f10u, 1u, 0x57ull, 0x0ull);
    {   /* 00706f10 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706f11u, 3u, 0x4050ffull, 0x0ull);
    {   /* 00706f11 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x706f14u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00706f14u);
    s3_instruction(c, 0x00706f14u, 2u, 0xc085ull, 0x0ull);
    {   /* 00706f14 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706f16u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00706f24; }  /* 00706f16 JGE 0x706f24 */
    s3_instruction(c, 0x00706f18u, 5u, 0xbd832868ull, 0x0ull);
    {   /* 00706f18 PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706f1du, 1u, 0x57ull, 0x0ull);
    {   /* 00706f1d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706f1eu, 1u, 0x50ull, 0x0ull);
    {   /* 00706f1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706f1fu, 5u, 0x358ecee8ull, 0x0ull);
    {   /* 00706f1f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x706f24u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00706f24u);
L_00706f24: ;
    s3_instruction(c, 0x00706f24u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00706f24 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706f29u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00706f29 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00706f2cu, 5u, 0xffcfc054e8ull, 0x0ull);
    {   /* 00706f2c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x706f31u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00706f31u);
    s3_instruction(c, 0x00706f31u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00706f31 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00706f34u, 2u, 0x36aull, 0x0ull);
    {   /* 00706f34 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706f36u, 5u, 0x1f405ull, 0x0ull);
    {   /* 00706f36 ADD EAX,0x1f4 */
        uint32_t a_ = c->r[0], b_ = 0x1f4u;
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
    s3_instruction(c, 0x00706f3bu, 1u, 0x50ull, 0x0ull);
    {   /* 00706f3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706f3cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00706f3c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00706f3fu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00706f3f MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00706f43u, 5u, 0xffcfc063e8ull, 0x0ull);
    {   /* 00706f43 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x706f48u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00706f48u);
    s3_instruction(c, 0x00706f48u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 00706f48 CMP dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x00706f4cu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00706f4c MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00706f50u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00706f5c; }  /* 00706f50 JNE 0x706f5c */
    s3_instruction(c, 0x00706f52u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00706f52 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706f57u, 5u, 0x358e88e8ull, 0x0ull);
    {   /* 00706f57 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x706f5cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00706f5cu);
L_00706f5c: ;
    s3_instruction(c, 0x00706f5cu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00706f5c MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00706f5fu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00706f5f LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00706f62u, 1u, 0x50ull, 0x0ull);
    {   /* 00706f62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706f63u, 5u, 0xffd0d45ee8ull, 0x0ull);
    {   /* 00706f63 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x706f68u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00706f68u);
    s3_instruction(c, 0x00706f68u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00706f68 MOV ESI,EAX */
    s3_instruction(c, 0x00706f6au, 3u, 0x3e83ull, 0x0ull);
    {   /* 00706f6a CMP dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00706f6du, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00706f6d MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00706f71u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00706f7d; }  /* 00706f71 JNE 0x706f7d */
    s3_instruction(c, 0x00706f73u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00706f73 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706f78u, 5u, 0x358e67e8ull, 0x0ull);
    {   /* 00706f78 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x706f7du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00706f7du);
L_00706f7d: ;
    s3_instruction(c, 0x00706f7du, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 00706f7d MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x00706f7fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00706f7f SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706f82u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00706f82 MOV EDI,ESP */
    s3_instruction(c, 0x00706f84u, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 00706f84 LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00706f87u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706f87 MOVSD */
    s3_instruction(c, 0x00706f88u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706f88 MOVSD */
    s3_instruction(c, 0x00706f89u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00706f89 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00706f8bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706f8b MOVSD */
    s3_instruction(c, 0x00706f8cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706f8c MOVSD */
    s3_instruction(c, 0x00706f8du, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00706f8d SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706f90u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00706f90 MOV EDI,ESP */
    s3_instruction(c, 0x00706f92u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 00706f92 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00706f95u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706f95 MOVSD */
    s3_instruction(c, 0x00706f96u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706f96 MOVSD */
    s3_instruction(c, 0x00706f97u, 2u, 0x6aull, 0x0ull);
    {   /* 00706f97 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706f99u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706f99 MOVSD */
    s3_instruction(c, 0x00706f9au, 5u, 0xff68ull, 0x0ull);
    {   /* 00706f9a PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706f9fu, 1u, 0x53ull, 0x0ull);
    {   /* 00706f9f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706fa0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706fa0 MOVSD */
    s3_instruction(c, 0x00706fa1u, 6u, 0x9090ffull, 0x0ull);
    {   /* 00706fa1 CALL dword ptr [EAX + 0x90] */
        uint32_t t_ = rd32((c->r[0] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x706fa7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00706fa7u);
    s3_instruction(c, 0x00706fa7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00706fa7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706fa9u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00706fb7; }  /* 00706fa9 JGE 0x706fb7 */
    s3_instruction(c, 0x00706fabu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00706fab PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706fb0u, 1u, 0x53ull, 0x0ull);
    {   /* 00706fb0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706fb1u, 1u, 0x50ull, 0x0ull);
    {   /* 00706fb1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706fb2u, 5u, 0x358e3be8ull, 0x0ull);
    {   /* 00706fb2 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x706fb7u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00706fb7u);
L_00706fb7: ;
    s3_instruction(c, 0x00706fb7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00706fb7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00706fbau, 5u, 0xffd0e6dfe8ull, 0x0ull);
    {   /* 00706fba CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x706fbfu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00706fbfu);
    s3_instruction(c, 0x00706fbfu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00706fbf LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00706fc2u, 1u, 0x50ull, 0x0ull);
    {   /* 00706fc2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706fc3u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00706fc3 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00706fc7u, 5u, 0xffcfb951e8ull, 0x0ull);
    {   /* 00706fc7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x706fccu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00706fccu);
    s3_instruction(c, 0x00706fccu, 2u, 0xc085ull, 0x0ull);
    {   /* 00706fcc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706fceu, 1u, 0x59ull, 0x0ull);
    {   /* 00706fce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00706fcfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00706fd7; }  /* 00706fcf JGE 0x706fd7 */
    s3_instruction(c, 0x00706fd1u, 1u, 0x50ull, 0x0ull);
    {   /* 00706fd1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706fd2u, 5u, 0x358e0de8ull, 0x0ull);
    {   /* 00706fd2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x706fd7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00706fd7u);
L_00706fd7: ;
    s3_instruction(c, 0x00706fd7u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00706fd7 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00706fdau, 1u, 0x50ull, 0x0ull);
    {   /* 00706fda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706fdbu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00706fdb MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00706fdfu, 5u, 0xffcfb939e8ull, 0x0ull);
    {   /* 00706fdf CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x706fe4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00706fe4u);
    s3_instruction(c, 0x00706fe4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00706fe4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706fe6u, 1u, 0x59ull, 0x0ull);
    {   /* 00706fe6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00706fe7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00706fef; }  /* 00706fe7 JGE 0x706fef */
    s3_instruction(c, 0x00706fe9u, 1u, 0x50ull, 0x0ull);
    {   /* 00706fe9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706feau, 5u, 0x358df5e8ull, 0x0ull);
    {   /* 00706fea CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x706fefu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00706fefu);
L_00706fef: ;
    s3_instruction(c, 0x00706fefu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00706fef LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00706ff2u, 5u, 0xffd0e6b4e8ull, 0x0ull);
    {   /* 00706ff2 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x706ff7u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00706ff7u);
    s3_instruction(c, 0x00706ff7u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00706ff7 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00706ffau, 5u, 0xffd0e6c6e8ull, 0x0ull);
    {   /* 00706ffa CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x706fffu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x00706fffu);
    s3_instruction(c, 0x00706fffu, 5u, 0x12ee9ull, 0x0ull);
    goto L_00707132;  /* 00706fff JMP 0x707132 */
L_00707004: ;
    s3_instruction(c, 0x00707004u, 2u, 0x3339ull, 0x0ull);
    {   /* 00707004 CMP dword ptr [EBX],ESI */
        uint32_t ad_ = c->r[3];
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00707006u, 6u, 0x11a850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00707126; }  /* 00707006 JNE 0x707126 */
    s3_instruction(c, 0x0070700cu, 3u, 0x14438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x14u));  /* 0070700c MOV EAX,dword ptr [EBX + 0x14] */
    s3_instruction(c, 0x0070700fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0070700f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00707012u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00707012 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00707015u, 5u, 0xffd2bd1ee8ull, 0x0ull);
    {   /* 00707015 CALL 0x432d38 */
        c->r[4] -= 4; wr32(c->r[4], 0x70701au);
        recomp_call(c, 0x432d38u);
    }
    s3_verify_return(c, 0x0070701au);
    s3_instruction(c, 0x0070701au, 3u, 0x87539ull, 0x0ull);
    {   /* 0070701a CMP dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070701du, 7u, 0x10fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x10u));  /* 0070701d MOV dword ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00707024u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00707030; }  /* 00707024 JNE 0x707030 */
    s3_instruction(c, 0x00707026u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00707026 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070702bu, 5u, 0x358db4e8ull, 0x0ull);
    {   /* 0070702b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x707030u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00707030u);
L_00707030: ;
    s3_instruction(c, 0x00707030u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00707030 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00707033u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00707033 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00707036u, 1u, 0x50ull, 0x0ull);
    {   /* 00707036 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707037u, 5u, 0xffd0d38ae8ull, 0x0ull);
    {   /* 00707037 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x70703cu);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0070703cu);
    s3_instruction(c, 0x0070703cu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0070703c MOV EDI,EAX */
    s3_instruction(c, 0x0070703eu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0070703e LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00707041u, 1u, 0x50ull, 0x0ull);
    {   /* 00707041 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707042u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00707042 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00707045u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00707045 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00707049u, 5u, 0xffd211ade8ull, 0x0ull);
    {   /* 00707049 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x70704eu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x0070704eu);
    s3_instruction(c, 0x0070704eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0070704e MOV ECX,EAX */
    s3_instruction(c, 0x00707050u, 5u, 0xffd0d371e8ull, 0x0ull);
    {   /* 00707050 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x707055u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00707055u);
    s3_instruction(c, 0x00707055u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00707055 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00707058u, 1u, 0x56ull, 0x0ull);
    {   /* 00707058 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707059u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00707059 MOV ECX,EDI */
    s3_instruction(c, 0x0070705bu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0070705b MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0070705fu, 5u, 0xffd2bb96e8ull, 0x0ull);
    {   /* 0070705f CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x707064u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x00707064u);
    s3_instruction(c, 0x00707064u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00707064 MOV ECX,EAX */
    s3_instruction(c, 0x00707066u, 5u, 0xffcfcc4ce8ull, 0x0ull);
    {   /* 00707066 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x70706bu);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x0070706bu);
    s3_instruction(c, 0x0070706bu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0070706b MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0070706eu, 1u, 0x50ull, 0x0ull);
    {   /* 0070706e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070706fu, 5u, 0xffd2bb86e8ull, 0x0ull);
    {   /* 0070706f CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x707074u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x00707074u);
    s3_instruction(c, 0x00707074u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00707074 MOV ECX,EAX */
    s3_instruction(c, 0x00707076u, 5u, 0xffe28029e8ull, 0x0ull);
    {   /* 00707076 CALL 0x52f0a4 */
        c->r[4] -= 4; wr32(c->r[4], 0x70707bu);
        recomp_call(c, 0x52f0a4u);
    }
    s3_verify_return(c, 0x0070707bu);
    s3_instruction(c, 0x0070707bu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0070707b LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0070707eu, 5u, 0xffd0e61be8ull, 0x0ull);
    {   /* 0070707e CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x707083u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00707083u);
    s3_instruction(c, 0x00707083u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00707083 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00707086u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00707086 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0070708au, 5u, 0xffd0e60fe8ull, 0x0ull);
    {   /* 0070708a CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x70708fu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0070708fu);
    s3_instruction(c, 0x0070708fu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0070708f PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707094u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00707094 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00707097u, 5u, 0xffd1fae9e8ull, 0x0ull);
    {   /* 00707097 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x70709cu);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x0070709cu);
    s3_instruction(c, 0x0070709cu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0070709c MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0070709fu, 2u, 0x36aull, 0x0ull);
    {   /* 0070709f PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007070a1u, 5u, 0x1f405ull, 0x0ull);
    {   /* 007070a1 ADD EAX,0x1f4 */
        uint32_t a_ = c->r[0], b_ = 0x1f4u;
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
    s3_instruction(c, 0x007070a6u, 1u, 0x50ull, 0x0ull);
    {   /* 007070a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007070a7u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 007070a7 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x007070aau, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 007070aa MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x007070aeu, 5u, 0xffd1dadee8ull, 0x0ull);
    {   /* 007070ae CALL 0x424b91 */
        c->r[4] -= 4; wr32(c->r[4], 0x7070b3u);
        recomp_call(c, 0x424b91u);
    }
    s3_verify_return(c, 0x007070b3u);
    s3_instruction(c, 0x007070b3u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007070b3 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007070b6u, 1u, 0x50ull, 0x0ull);
    {   /* 007070b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007070b7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007070b7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007070bau, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 007070ba MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x007070beu, 5u, 0xffd21138e8ull, 0x0ull);
    {   /* 007070be CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x7070c3u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x007070c3u);
    s3_instruction(c, 0x007070c3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007070c3 MOV ECX,EAX */
    s3_instruction(c, 0x007070c5u, 5u, 0xffd0d2fce8ull, 0x0ull);
    {   /* 007070c5 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7070cau);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x007070cau);
    s3_instruction(c, 0x007070cau, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007070ca LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007070cdu, 1u, 0x51ull, 0x0ull);
    {   /* 007070cd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007070ceu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 007070ce LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x007070d1u, 1u, 0x51ull, 0x0ull);
    {   /* 007070d1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007070d2u, 1u, 0x56ull, 0x0ull);
    {   /* 007070d2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007070d3u, 1u, 0x56ull, 0x0ull);
    {   /* 007070d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007070d4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007070d4 MOV ECX,EAX */
    s3_instruction(c, 0x007070d6u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 007070d6 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x007070dau, 5u, 0xffd2bb1be8ull, 0x0ull);
    {   /* 007070da CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x7070dfu);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x007070dfu);
    s3_instruction(c, 0x007070dfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007070df MOV ECX,EAX */
    s3_instruction(c, 0x007070e1u, 5u, 0xffd2bb47e8ull, 0x0ull);
    {   /* 007070e1 CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x7070e6u);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x007070e6u);
    s3_instruction(c, 0x007070e6u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007070e6 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007070e9u, 5u, 0xffd0e5b0e8ull, 0x0ull);
    {   /* 007070e9 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x7070eeu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x007070eeu);
    s3_instruction(c, 0x007070eeu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 007070ee LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x007070f1u, 1u, 0x50ull, 0x0ull);
    {   /* 007070f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007070f2u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 007070f2 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x007070f6u, 5u, 0xffcfb822e8ull, 0x0ull);
    {   /* 007070f6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7070fbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007070fbu);
    s3_instruction(c, 0x007070fbu, 2u, 0xc63bull, 0x0ull);
    {   /* 007070fb CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007070fdu, 1u, 0x59ull, 0x0ull);
    {   /* 007070fd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007070feu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00707106; }  /* 007070fe JGE 0x707106 */
    s3_instruction(c, 0x00707100u, 1u, 0x50ull, 0x0ull);
    {   /* 00707100 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707101u, 5u, 0x358cdee8ull, 0x0ull);
    {   /* 00707101 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x707106u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00707106u);
L_00707106: ;
    s3_instruction(c, 0x00707106u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00707106 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00707109u, 1u, 0x50ull, 0x0ull);
    {   /* 00707109 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070710au, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0070710a MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0070710eu, 5u, 0xffcfb80ae8ull, 0x0ull);
    {   /* 0070710e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x707113u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00707113u);
    s3_instruction(c, 0x00707113u, 2u, 0xc63bull, 0x0ull);
    {   /* 00707113 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00707115u, 1u, 0x59ull, 0x0ull);
    {   /* 00707115 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00707116u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0070711e; }  /* 00707116 JGE 0x70711e */
    s3_instruction(c, 0x00707118u, 1u, 0x50ull, 0x0ull);
    {   /* 00707118 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707119u, 5u, 0x358cc6e8ull, 0x0ull);
    {   /* 00707119 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x70711eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0070711eu);
L_0070711e: ;
    s3_instruction(c, 0x0070711eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0070711e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00707121u, 5u, 0xffd0e59fe8ull, 0x0ull);
    {   /* 00707121 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x707126u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x00707126u);
L_00707126: ;
    s3_instruction(c, 0x00707126u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00707126 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00707129u, 2u, 0xc63bull, 0x0ull);
    {   /* 00707129 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070712bu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00707130; }  /* 0070712b JNE 0x707130 */
    s3_instruction(c, 0x0070712du, 2u, 0x16aull, 0x0ull);
    {   /* 0070712d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070712fu, 1u, 0x58ull, 0x0ull);
    {   /* 0070712f POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00707130: ;
    s3_instruction(c, 0x00707130u, 2u, 0x389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[0]));  /* 00707130 MOV dword ptr [EBX],EAX */
L_00707132: ;
    s3_instruction(c, 0x00707132u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00707132 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00707135u, 1u, 0x5full, 0x0ull);
    {   /* 00707135 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00707136u, 1u, 0x5eull, 0x0ull);
    {   /* 00707136 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00707137u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00707137 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0070713eu, 1u, 0x5bull, 0x0ull);
    {   /* 0070713e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0070713fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0070713f LEAVE */
    s3_instruction(c, 0x00707140u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00707140 RET 0x8 */
}
void fn_00707143(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00707143u, 5u, 0xaade54b8ull, 0x0ull);
    c->r[0] = 0xaade54u;  /* 00707143 MOV EAX,0xaade54 */
    s3_instruction(c, 0x00707148u, 5u, 0x359a4be8ull, 0x0ull);
    {   /* 00707148 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x70714du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0070714du);
    s3_instruction(c, 0x0070714du, 3u, 0x74ec83ull, 0x0ull);
    {   /* 0070714d SUB ESP,0x74 */
        uint32_t a_ = c->r[4], b_ = 0x74u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00707150u, 1u, 0x53ull, 0x0ull);
    {   /* 00707150 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707151u, 1u, 0x56ull, 0x0ull);
    {   /* 00707151 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707152u, 1u, 0x57ull, 0x0ull);
    {   /* 00707152 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707153u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00707153 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00707156u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00707156 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00707159u, 2u, 0xf633ull, 0x0ull);
    {   /* 00707159 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070715bu, 2u, 0xc63bull, 0x0ull);
    {   /* 0070715b CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070715du, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0070715d MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00707160u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070716f; }  /* 00707160 JE 0x70716f */
    s3_instruction(c, 0x00707162u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00707162 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00707164u, 2u, 0xc63bull, 0x0ull);
    {   /* 00707164 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00707166u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070716f; }  /* 00707166 JE 0x70716f */
    s3_instruction(c, 0x00707168u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00707168 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0070716bu, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 0070716b SHR EAX,0x1 */
    s3_instruction(c, 0x0070716du, 2u, 0x2ebull, 0x0ull);
    goto L_00707171;  /* 0070716d JMP 0x707171 */
L_0070716f: ;
    s3_instruction(c, 0x0070716fu, 2u, 0xc033ull, 0x0ull);
    {   /* 0070716f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00707171: ;
    s3_instruction(c, 0x00707171u, 2u, 0xc63bull, 0x0ull);
    {   /* 00707171 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00707173u, 6u, 0x466840full, 0x0ull);
    if (c->eflags_zf) { goto L_007075df; }  /* 00707173 JE 0x7075df */
    s3_instruction(c, 0x00707179u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 00707179 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x0070717eu, 1u, 0x53ull, 0x0ull);
    {   /* 0070717e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070717fu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 0070717f LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00707182u, 5u, 0xffcfbdfee8ull, 0x0ull);
    {   /* 00707182 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x707187u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00707187u);
    s3_instruction(c, 0x00707187u, 1u, 0x53ull, 0x0ull);
    {   /* 00707187 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707188u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00707188 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0070718bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0070718b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0070718fu, 5u, 0xffcfbdf1e8ull, 0x0ull);
    {   /* 0070718f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x707194u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00707194u);
    s3_instruction(c, 0x00707194u, 1u, 0x56ull, 0x0ull);
    {   /* 00707194 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707195u, 1u, 0x56ull, 0x0ull);
    {   /* 00707195 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707196u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00707196 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00707199u, 1u, 0x50ull, 0x0ull);
    {   /* 00707199 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070719au, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0070719a LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0070719du, 1u, 0x50ull, 0x0ull);
    {   /* 0070719d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070719eu, 1u, 0x51ull, 0x0ull);
    {   /* 0070719e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070719fu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0070719f LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007071a2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007071a2 MOV ECX,ESP */
    s3_instruction(c, 0x007071a4u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 007071a4 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x007071a7u, 1u, 0x50ull, 0x0ull);
    {   /* 007071a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007071a8u, 5u, 0xffcfe063e8ull, 0x0ull);
    {   /* 007071a8 CALL 0x405210 */
        c->r[4] -= 4; wr32(c->r[4], 0x7071adu);
        recomp_call(c, 0x405210u);
    }
    s3_verify_return(c, 0x007071adu);
    s3_instruction(c, 0x007071adu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 007071ad LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x007071b0u, 1u, 0x50ull, 0x0ull);
    {   /* 007071b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007071b1u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007071b1 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007071b5u, 5u, 0xffcff2b8e8ull, 0x0ull);
    {   /* 007071b5 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x7071bau);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x007071bau);
    s3_instruction(c, 0x007071bau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007071ba MOV ECX,EAX */
    s3_instruction(c, 0x007071bcu, 5u, 0xffcfb4bfe8ull, 0x0ull);
    {   /* 007071bc CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x7071c1u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x007071c1u);
    s3_instruction(c, 0x007071c1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007071c1 MOV ECX,EAX */
    s3_instruction(c, 0x007071c3u, 5u, 0xffcfc8cbe8ull, 0x0ull);
    {   /* 007071c3 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7071c8u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x007071c8u);
    s3_instruction(c, 0x007071c8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007071c8 MOV ECX,EAX */
    s3_instruction(c, 0x007071cau, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007071ca MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007071ceu, 5u, 0xffcfc0dfe8ull, 0x0ull);
    {   /* 007071ce CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7071d3u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007071d3u);
    s3_instruction(c, 0x007071d3u, 2u, 0xc63bull, 0x0ull);
    {   /* 007071d3 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007071d5u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 007071d5 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x007071d8u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007071d8 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007071dbu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007071fa; }  /* 007071db JE 0x7071fa */
    s3_instruction(c, 0x007071ddu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007071dd LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007071e0u, 1u, 0x50ull, 0x0ull);
    {   /* 007071e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007071e1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007071e1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007071e4u, 5u, 0xffcfe0c4e8ull, 0x0ull);
    {   /* 007071e4 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7071e9u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x007071e9u);
    s3_instruction(c, 0x007071e9u, 2u, 0xc63bull, 0x0ull);
    {   /* 007071e9 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007071ebu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007071fa; }  /* 007071eb JGE 0x7071fa */
    s3_instruction(c, 0x007071edu, 5u, 0x800040023dull, 0x0ull);
    {   /* 007071ed CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007071f2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007071fa; }  /* 007071f2 JE 0x7071fa */
    s3_instruction(c, 0x007071f4u, 1u, 0x50ull, 0x0ull);
    {   /* 007071f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007071f5u, 5u, 0x358beae8ull, 0x0ull);
    {   /* 007071f5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7071fau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007071fau);
L_007071fa: ;
    s3_instruction(c, 0x007071fau, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 007071fa LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x007071fdu, 1u, 0x50ull, 0x0ull);
    {   /* 007071fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007071feu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007071fe MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00707202u, 5u, 0xffcfb716e8ull, 0x0ull);
    {   /* 00707202 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x707207u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00707207u);
    s3_instruction(c, 0x00707207u, 2u, 0xc63bull, 0x0ull);
    {   /* 00707207 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00707209u, 1u, 0x59ull, 0x0ull);
    {   /* 00707209 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0070720au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00707212; }  /* 0070720a JGE 0x707212 */
    s3_instruction(c, 0x0070720cu, 1u, 0x50ull, 0x0ull);
    {   /* 0070720c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070720du, 5u, 0x358bd2e8ull, 0x0ull);
    {   /* 0070720d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x707212u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00707212u);
L_00707212: ;
    s3_instruction(c, 0x00707212u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00707212 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00707215u, 1u, 0x50ull, 0x0ull);
    {   /* 00707215 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707216u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00707216 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0070721au, 5u, 0xffcfb6fee8ull, 0x0ull);
    {   /* 0070721a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x70721fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0070721fu);
    s3_instruction(c, 0x0070721fu, 2u, 0xc63bull, 0x0ull);
    {   /* 0070721f CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00707221u, 1u, 0x59ull, 0x0ull);
    {   /* 00707221 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00707222u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0070722a; }  /* 00707222 JGE 0x70722a */
    s3_instruction(c, 0x00707224u, 1u, 0x50ull, 0x0ull);
    {   /* 00707224 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707225u, 5u, 0x358bbae8ull, 0x0ull);
    {   /* 00707225 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x70722au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0070722au);
L_0070722a: ;
    s3_instruction(c, 0x0070722au, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0070722a LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0070722du, 1u, 0x50ull, 0x0ull);
    {   /* 0070722d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070722eu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0070722e MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00707232u, 5u, 0xffcfb6e6e8ull, 0x0ull);
    {   /* 00707232 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x707237u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00707237u);
    s3_instruction(c, 0x00707237u, 2u, 0xc63bull, 0x0ull);
    {   /* 00707237 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00707239u, 1u, 0x59ull, 0x0ull);
    {   /* 00707239 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0070723au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00707242; }  /* 0070723a JGE 0x707242 */
    s3_instruction(c, 0x0070723cu, 1u, 0x50ull, 0x0ull);
    {   /* 0070723c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070723du, 5u, 0x358ba2e8ull, 0x0ull);
    {   /* 0070723d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x707242u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00707242u);
L_00707242: ;
    s3_instruction(c, 0x00707242u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00707242 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00707245u, 2u, 0xce3bull, 0x0ull);
    {   /* 00707245 CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00707247u, 6u, 0x384840full, 0x0ull);
    if (c->eflags_zf) { goto L_007075d1; }  /* 00707247 JE 0x7075d1 */
    s3_instruction(c, 0x0070724du, 5u, 0xffd02c9de8ull, 0x0ull);
    {   /* 0070724d CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x707252u);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x00707252u);
    s3_instruction(c, 0x00707252u, 2u, 0xc085ull, 0x0ull);
    {   /* 00707252 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00707254u, 6u, 0x374840full, 0x0ull);
    if (c->eflags_zf) { goto L_007075ce; }  /* 00707254 JE 0x7075ce */
    s3_instruction(c, 0x0070725au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0070725a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0070725du, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0070725d LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00707260u, 1u, 0x50ull, 0x0ull);
    {   /* 00707260 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707261u, 5u, 0x394e8ull, 0x0ull);
    {   /* 00707261 CALL 0x7075fa */
        c->r[4] -= 4; wr32(c->r[4], 0x707266u);
        CALL_FN(007075fa);
    }
    s3_verify_return(c, 0x00707266u);
    s3_instruction(c, 0x00707266u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00707266 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00707269u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00707269 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0070726cu, 1u, 0x50ull, 0x0ull);
    {   /* 0070726c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070726du, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0070726d MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00707271u, 2u, 0xff33ull, 0x0ull);
    {   /* 00707271 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00707273u, 5u, 0xffffc93ae8ull, 0x0ull);
    {   /* 00707273 CALL 0x703bb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x707278u);
        CALL_FN(00703bb2);
    }
    s3_verify_return(c, 0x00707278u);
    s3_instruction(c, 0x00707278u, 1u, 0x56ull, 0x0ull);
    {   /* 00707278 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707279u, 1u, 0x51ull, 0x0ull);
    {   /* 00707279 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070727au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0070727a MOV EAX,ESP */
    s3_instruction(c, 0x0070727cu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0070727c MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0070727fu, 5u, 0x3d668ull, 0x0ull);
    {   /* 0070727f PUSH 0x3d6 */
        uint32_t v_ = 0x3d6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707284u, 1u, 0x50ull, 0x0ull);
    {   /* 00707284 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707285u, 5u, 0x9757be8ull, 0x0ull);
    {   /* 00707285 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x70728au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0070728au);
    s3_instruction(c, 0x0070728au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0070728a MOV ECX,EAX */
    s3_instruction(c, 0x0070728cu, 5u, 0xffcff001e8ull, 0x0ull);
    {   /* 0070728c CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x707291u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00707291u);
    s3_instruction(c, 0x00707291u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00707291 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00707294u, 1u, 0x50ull, 0x0ull);
    {   /* 00707294 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707295u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00707295 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00707298u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00707298 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0070729cu, 5u, 0xffcfb39ae8ull, 0x0ull);
    {   /* 0070729c CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7072a1u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007072a1u);
    s3_instruction(c, 0x007072a1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007072a1 MOV ECX,EAX */
    s3_instruction(c, 0x007072a3u, 5u, 0xffcfc68de8ull, 0x0ull);
    {   /* 007072a3 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7072a8u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007072a8u);
    s3_instruction(c, 0x007072a8u, 1u, 0x50ull, 0x0ull);
    {   /* 007072a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007072a9u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007072a9 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007072adu, 5u, 0xffd0da8ee8ull, 0x0ull);
    {   /* 007072ad CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x7072b2u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x007072b2u);
    s3_instruction(c, 0x007072b2u, 3u, 0x105d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 007072b2 MOV EBX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007072b5u, 2u, 0x389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[0]));  /* 007072b5 MOV dword ptr [EBX],EAX */
    s3_instruction(c, 0x007072b7u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007072b7 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007072bau, 1u, 0x50ull, 0x0ull);
    {   /* 007072ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007072bbu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007072bb MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007072bfu, 5u, 0xffcfb659e8ull, 0x0ull);
    {   /* 007072bf CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7072c4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007072c4u);
    s3_instruction(c, 0x007072c4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007072c4 ADD ESP,0xc */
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
    s3_instruction(c, 0x007072c7u, 2u, 0xc085ull, 0x0ull);
    {   /* 007072c7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007072c9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007072d1; }  /* 007072c9 JGE 0x7072d1 */
    s3_instruction(c, 0x007072cbu, 1u, 0x50ull, 0x0ull);
    {   /* 007072cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007072ccu, 5u, 0x358b13e8ull, 0x0ull);
    {   /* 007072cc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7072d1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007072d1u);
L_007072d1: ;
    s3_instruction(c, 0x007072d1u, 2u, 0x6aull, 0x0ull);
    {   /* 007072d1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007072d3u, 1u, 0x51ull, 0x0ull);
    {   /* 007072d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007072d4u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007072d4 MOV EAX,ESP */
    s3_instruction(c, 0x007072d6u, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 007072d6 MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x007072d9u, 5u, 0xa8a68ull, 0x0ull);
    {   /* 007072d9 PUSH 0xa8a */
        uint32_t v_ = 0xa8au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007072deu, 1u, 0x50ull, 0x0ull);
    {   /* 007072de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007072dfu, 5u, 0x97521e8ull, 0x0ull);
    {   /* 007072df CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7072e4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007072e4u);
    s3_instruction(c, 0x007072e4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007072e4 MOV ECX,EAX */
    s3_instruction(c, 0x007072e6u, 5u, 0xffcfefa7e8ull, 0x0ull);
    {   /* 007072e6 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7072ebu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007072ebu);
    s3_instruction(c, 0x007072ebu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007072eb LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007072eeu, 1u, 0x50ull, 0x0ull);
    {   /* 007072ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007072efu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007072ef LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007072f2u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007072f2 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007072f6u, 5u, 0xffcfb340e8ull, 0x0ull);
    {   /* 007072f6 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7072fbu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007072fbu);
    s3_instruction(c, 0x007072fbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007072fb MOV ECX,EAX */
    s3_instruction(c, 0x007072fdu, 5u, 0xffcfc633e8ull, 0x0ull);
    {   /* 007072fd CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x707302u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00707302u);
    s3_instruction(c, 0x00707302u, 1u, 0x50ull, 0x0ull);
    {   /* 00707302 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707303u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00707303 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00707307u, 5u, 0xffd0da34e8ull, 0x0ull);
    {   /* 00707307 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x70730cu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0070730cu);
    s3_instruction(c, 0x0070730cu, 3u, 0x44389ull, 0x0ull);
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[0]));  /* 0070730c MOV dword ptr [EBX + 0x4],EAX */
    s3_instruction(c, 0x0070730fu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0070730f LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00707312u, 1u, 0x50ull, 0x0ull);
    {   /* 00707312 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707313u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00707313 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00707317u, 5u, 0xffcfb601e8ull, 0x0ull);
    {   /* 00707317 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x70731cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0070731cu);
    s3_instruction(c, 0x0070731cu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0070731c ADD ESP,0xc */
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
    s3_instruction(c, 0x0070731fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0070731f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00707321u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00707329; }  /* 00707321 JGE 0x707329 */
    s3_instruction(c, 0x00707323u, 1u, 0x50ull, 0x0ull);
    {   /* 00707323 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707324u, 5u, 0x358abbe8ull, 0x0ull);
    {   /* 00707324 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x707329u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00707329u);
L_00707329: ;
    s3_instruction(c, 0x00707329u, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 00707329 MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x0070732cu, 1u, 0x48ull, 0x0ull);
    {   /* 0070732c DEC EAX */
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
    s3_instruction(c, 0x0070732du, 6u, 0x80850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007073b3; }  /* 0070732d JNE 0x7073b3 */
    s3_instruction(c, 0x00707333u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00707333 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00707336u, 1u, 0x50ull, 0x0ull);
    {   /* 00707336 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707337u, 6u, 0xbf04ac15ffull, 0x0ull);
    {   /* 00707337 CALL dword ptr [0xbf04ac] */
        uint32_t t_ = rd32(0xbf04acu);
        c->r[4] -= 4; wr32(c->r[4], 0x70733du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0070733du);
    s3_instruction(c, 0x0070733du, 2u, 0xc085ull, 0x0ull);
    {   /* 0070733d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070733fu, 2u, 0x3774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00707378; }  /* 0070733f JE 0x707378 */
    s3_instruction(c, 0x00707341u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00707341 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00707344u, 2u, 0xc085ull, 0x0ull);
    {   /* 00707344 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00707346u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00707346 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0070734au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00707352; }  /* 0070734a JE 0x707352 */
    s3_instruction(c, 0x0070734cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0070734c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0070734eu, 1u, 0x50ull, 0x0ull);
    {   /* 0070734e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070734fu, 3u, 0x851ffull, 0x0ull);
    {   /* 0070734f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x707352u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00707352u);
L_00707352: ;
    s3_instruction(c, 0x00707352u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00707352 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00707355u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00707355 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00707359u, 2u, 0xc085ull, 0x0ull);
    {   /* 00707359 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070735bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00707363; }  /* 0070735b JE 0x707363 */
    s3_instruction(c, 0x0070735du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0070735d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0070735fu, 1u, 0x50ull, 0x0ull);
    {   /* 0070735f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707360u, 3u, 0x851ffull, 0x0ull);
    {   /* 00707360 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x707363u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00707363u);
L_00707363: ;
    s3_instruction(c, 0x00707363u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00707363 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00707366u, 2u, 0xc985ull, 0x0ull);
    {   /* 00707366 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00707368u, 6u, 0x279840full, 0x0ull);
    if (c->eflags_zf) { goto L_007075e7; }  /* 00707368 JE 0x7075e7 */
    s3_instruction(c, 0x0070736eu, 5u, 0xffcfbb32e8ull, 0x0ull);
    {   /* 0070736e CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x707373u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00707373u);
    s3_instruction(c, 0x00707373u, 5u, 0x26fe9ull, 0x0ull);
    goto L_007075e7;  /* 00707373 JMP 0x7075e7 */
L_00707378: ;
    s3_instruction(c, 0x00707378u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00707378 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0070737bu, 3u, 0x4708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x4u);  /* 0070737b LEA ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0070737eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0070737e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00707380u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00707380 MOV ECX,ESI */
    s3_instruction(c, 0x00707382u, 3u, 0x1050ffull, 0x0ull);
    {   /* 00707382 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x707385u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00707385u);
    s3_instruction(c, 0x00707385u, 3u, 0xd0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffd0u));  /* 00707385 MOV EDX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00707388u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00707388 MOV ECX,EAX */
    s3_instruction(c, 0x0070738au, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0070738a MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0070738du, 2u, 0xc203ull, 0x0ull);
    {   /* 0070738d ADD EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x0070738fu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0070738f CDQ */
    s3_instruction(c, 0x00707390u, 2u, 0xc22bull, 0x0ull);
    {   /* 00707390 SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x00707392u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00707392 MOV EDI,EAX */
    s3_instruction(c, 0x00707394u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00707394 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00707396u, 2u, 0xffd1ull, 0x0ull);
    c->r[7] = sar32_f(c, c->r[7], 0x1u);  /* 00707396 SAR EDI,0x1 */
    s3_instruction(c, 0x00707398u, 2u, 0x392bull, 0x0ull);
    {   /* 00707398 SUB EDI,dword ptr [ECX] */
        uint32_t a_ = c->r[7], b_ = rd32(c->r[1]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070739au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0070739a MOV ECX,ESI */
    s3_instruction(c, 0x0070739cu, 3u, 0x1050ffull, 0x0ull);
    {   /* 0070739c CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x70739fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0070739fu);
    s3_instruction(c, 0x0070739fu, 3u, 0xdc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffdcu));  /* 0070739f MOV EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007073a2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007073a2 MOV ECX,EAX */
    s3_instruction(c, 0x007073a4u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 007073a4 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007073a7u, 2u, 0xc203ull, 0x0ull);
    {   /* 007073a7 ADD EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x007073a9u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007073a9 CDQ */
    s3_instruction(c, 0x007073aau, 2u, 0xc22bull, 0x0ull);
    {   /* 007073aa SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x007073acu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007073ac MOV ESI,EAX */
    s3_instruction(c, 0x007073aeu, 2u, 0xfed1ull, 0x0ull);
    c->r[6] = sar32_f(c, c->r[6], 0x1u);  /* 007073ae SAR ESI,0x1 */
    s3_instruction(c, 0x007073b0u, 3u, 0x4712bull, 0x0ull);
    {   /* 007073b0 SUB ESI,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[1] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007073b3: ;
    s3_instruction(c, 0x007073b3u, 2u, 0x6aull, 0x0ull);
    {   /* 007073b3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007073b5u, 5u, 0xff68ull, 0x0ull);
    {   /* 007073b5 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007073bau, 2u, 0x36aull, 0x0ull);
    {   /* 007073ba PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007073bcu, 1u, 0x51ull, 0x0ull);
    {   /* 007073bc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007073bdu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007073bd MOV EAX,ESP */
    s3_instruction(c, 0x007073bfu, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 007073bf MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x007073c2u, 1u, 0x50ull, 0x0ull);
    {   /* 007073c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007073c3u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007073c3 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007073c6u, 6u, 0x94888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x94u));  /* 007073c6 MOV ECX,dword ptr [EAX + 0x94] */
    s3_instruction(c, 0x007073ccu, 6u, 0x88c181ull, 0x0ull);
    {   /* 007073cc ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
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
    s3_instruction(c, 0x007073d2u, 5u, 0xffd4aaa7e8ull, 0x0ull);
    {   /* 007073d2 CALL 0x451e7e */
        c->r[4] -= 4; wr32(c->r[4], 0x7073d7u);
        recomp_call(c, 0x451e7eu);
    }
    s3_verify_return(c, 0x007073d7u);
    s3_instruction(c, 0x007073d7u, 1u, 0x56ull, 0x0ull);
    {   /* 007073d7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007073d8u, 1u, 0x57ull, 0x0ull);
    {   /* 007073d8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007073d9u, 1u, 0x51ull, 0x0ull);
    {   /* 007073d9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007073dau, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007073da LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007073ddu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007073dd MOV ECX,ESP */
    s3_instruction(c, 0x007073dfu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 007073df MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x007073e2u, 1u, 0x50ull, 0x0ull);
    {   /* 007073e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007073e3u, 5u, 0xffd3db12e8ull, 0x0ull);
    {   /* 007073e3 CALL 0x444efa */
        c->r[4] -= 4; wr32(c->r[4], 0x7073e8u);
        recomp_call(c, 0x444efau);
    }
    s3_verify_return(c, 0x007073e8u);
    s3_instruction(c, 0x007073e8u, 3u, 0xc75ffull, 0x0ull);
    {   /* 007073e8 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007073ebu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007073eb LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007073eeu, 1u, 0x51ull, 0x0ull);
    {   /* 007073ee PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007073efu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007073ef MOV ECX,ESP */
    s3_instruction(c, 0x007073f1u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 007073f1 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x007073f4u, 1u, 0x50ull, 0x0ull);
    {   /* 007073f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007073f5u, 5u, 0xffd20dc8e8ull, 0x0ull);
    {   /* 007073f5 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7073fau);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x007073fau);
    s3_instruction(c, 0x007073fau, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 007073fa LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007073fdu, 1u, 0x50ull, 0x0ull);
    {   /* 007073fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007073feu, 5u, 0xffd3763be8ull, 0x0ull);
    {   /* 007073fe CALL 0x43ea3e */
        c->r[4] -= 4; wr32(c->r[4], 0x707403u);
        recomp_call(c, 0x43ea3eu);
    }
    s3_verify_return(c, 0x00707403u);
    s3_instruction(c, 0x00707403u, 3u, 0x28c483ull, 0x0ull);
    {   /* 00707403 ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x00707406u, 2u, 0x30ffull, 0x0ull);
    {   /* 00707406 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707408u, 3u, 0x8c383ull, 0x0ull);
    {   /* 00707408 ADD EBX,0x8 */
        uint32_t a_ = c->r[3], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070740bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0070740b MOV ECX,EBX */
    s3_instruction(c, 0x0070740du, 5u, 0xffd21300e8ull, 0x0ull);
    {   /* 0070740d CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x707412u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x00707412u);
    s3_instruction(c, 0x00707412u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00707412 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00707415u, 2u, 0xc085ull, 0x0ull);
    {   /* 00707415 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00707417u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070741f; }  /* 00707417 JE 0x70741f */
    s3_instruction(c, 0x00707419u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00707419 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0070741bu, 1u, 0x50ull, 0x0ull);
    {   /* 0070741b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070741cu, 3u, 0x851ffull, 0x0ull);
    {   /* 0070741c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x70741fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0070741fu);
L_0070741f: ;
    s3_instruction(c, 0x0070741fu, 2u, 0x6aull, 0x0ull);
    {   /* 0070741f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707421u, 1u, 0x51ull, 0x0ull);
    {   /* 00707421 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707422u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00707422 MOV EAX,ESP */
    s3_instruction(c, 0x00707424u, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 00707424 MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x00707427u, 5u, 0x9c368ull, 0x0ull);
    {   /* 00707427 PUSH 0x9c3 */
        uint32_t v_ = 0x9c3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070742cu, 1u, 0x50ull, 0x0ull);
    {   /* 0070742c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070742du, 5u, 0x973d3e8ull, 0x0ull);
    {   /* 0070742d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x707432u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00707432u);
    s3_instruction(c, 0x00707432u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00707432 MOV ECX,EAX */
    s3_instruction(c, 0x00707434u, 5u, 0xffcfee59e8ull, 0x0ull);
    {   /* 00707434 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x707439u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00707439u);
    s3_instruction(c, 0x00707439u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00707439 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0070743cu, 1u, 0x50ull, 0x0ull);
    {   /* 0070743c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070743du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0070743d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00707440u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00707440 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00707444u, 5u, 0xffcfb1f2e8ull, 0x0ull);
    {   /* 00707444 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x707449u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00707449u);
    s3_instruction(c, 0x00707449u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00707449 MOV ECX,EAX */
    s3_instruction(c, 0x0070744bu, 5u, 0xffcfc4e5e8ull, 0x0ull);
    {   /* 0070744b CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x707450u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00707450u);
    s3_instruction(c, 0x00707450u, 1u, 0x50ull, 0x0ull);
    {   /* 00707450 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707451u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00707451 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00707455u, 5u, 0xffd0d8e6e8ull, 0x0ull);
    {   /* 00707455 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x70745au);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0070745au);
    s3_instruction(c, 0x0070745au, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0070745a MOV ESI,EAX */
    s3_instruction(c, 0x0070745cu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0070745c LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0070745fu, 1u, 0x50ull, 0x0ull);
    {   /* 0070745f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707460u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00707460 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00707464u, 5u, 0xffcfb4b4e8ull, 0x0ull);
    {   /* 00707464 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x707469u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00707469u);
    s3_instruction(c, 0x00707469u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00707469 ADD ESP,0xc */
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
    s3_instruction(c, 0x0070746cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0070746c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070746eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00707476; }  /* 0070746e JGE 0x707476 */
    s3_instruction(c, 0x00707470u, 1u, 0x50ull, 0x0ull);
    {   /* 00707470 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707471u, 5u, 0x35896ee8ull, 0x0ull);
    {   /* 00707471 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x707476u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00707476u);
L_00707476: ;
    s3_instruction(c, 0x00707476u, 2u, 0xf685ull, 0x0ull);
    {   /* 00707476 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00707478u, 6u, 0xbf840full, 0x0ull);
    if (c->eflags_zf) { goto L_0070753d; }  /* 00707478 JE 0x70753d */
    s3_instruction(c, 0x0070747eu, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 0070747e MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00707484u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00707484 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00707487u, 1u, 0x50ull, 0x0ull);
    {   /* 00707487 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707488u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00707488 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x70748au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0070748au);
    s3_instruction(c, 0x0070748au, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0070748a MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0070748fu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0070748f LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00707492u, 1u, 0x57ull, 0x0ull);
    {   /* 00707492 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707493u, 1u, 0x50ull, 0x0ull);
    {   /* 00707493 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707494u, 5u, 0xffcfb6f3e8ull, 0x0ull);
    {   /* 00707494 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x707499u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00707499u);
    s3_instruction(c, 0x00707499u, 2u, 0xc085ull, 0x0ull);
    {   /* 00707499 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070749bu, 1u, 0x59ull, 0x0ull);
    {   /* 0070749b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0070749cu, 1u, 0x59ull, 0x0ull);
    {   /* 0070749c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0070749du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007074a5; }  /* 0070749d JGE 0x7074a5 */
    s3_instruction(c, 0x0070749fu, 1u, 0x50ull, 0x0ull);
    {   /* 0070749f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007074a0u, 5u, 0x35893fe8ull, 0x0ull);
    {   /* 007074a0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7074a5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007074a5u);
L_007074a5: ;
    s3_instruction(c, 0x007074a5u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007074a5 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007074a8u, 1u, 0x50ull, 0x0ull);
    {   /* 007074a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007074a9u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 007074a9 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x007074adu, 2u, 0xd6ffull, 0x0ull);
    {   /* 007074ad CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x7074afu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007074afu);
    s3_instruction(c, 0x007074afu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007074af LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007074b2u, 1u, 0x57ull, 0x0ull);
    {   /* 007074b2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007074b3u, 1u, 0x50ull, 0x0ull);
    {   /* 007074b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007074b4u, 5u, 0xffcfb6d3e8ull, 0x0ull);
    {   /* 007074b4 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7074b9u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007074b9u);
    s3_instruction(c, 0x007074b9u, 2u, 0xc085ull, 0x0ull);
    {   /* 007074b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007074bbu, 1u, 0x59ull, 0x0ull);
    {   /* 007074bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007074bcu, 1u, 0x59ull, 0x0ull);
    {   /* 007074bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007074bdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007074c5; }  /* 007074bd JGE 0x7074c5 */
    s3_instruction(c, 0x007074bfu, 1u, 0x50ull, 0x0ull);
    {   /* 007074bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007074c0u, 5u, 0x35891fe8ull, 0x0ull);
    {   /* 007074c0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7074c5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007074c5u);
L_007074c5: ;
    s3_instruction(c, 0x007074c5u, 3u, 0x3b83ull, 0x0ull);
    {   /* 007074c5 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x007074c8u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 007074c8 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x007074ccu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007074d8; }  /* 007074cc JNE 0x7074d8 */
    s3_instruction(c, 0x007074ceu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007074ce PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007074d3u, 5u, 0x35890ce8ull, 0x0ull);
    {   /* 007074d3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7074d8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007074d8u);
L_007074d8: ;
    s3_instruction(c, 0x007074d8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007074d8 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007074dbu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007074db MOV EDI,ESP */
    s3_instruction(c, 0x007074ddu, 2u, 0x1b8bull, 0x0ull);
    c->r[3] = rd32(c->r[3]);  /* 007074dd MOV EBX,dword ptr [EBX] */
    s3_instruction(c, 0x007074dfu, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 007074df LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007074e2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007074e2 MOVSD */
    s3_instruction(c, 0x007074e3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007074e3 MOVSD */
    s3_instruction(c, 0x007074e4u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 007074e4 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x007074e6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007074e6 MOVSD */
    s3_instruction(c, 0x007074e7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007074e7 MOVSD */
    s3_instruction(c, 0x007074e8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007074e8 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007074ebu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007074eb MOV EDI,ESP */
    s3_instruction(c, 0x007074edu, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 007074ed LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007074f0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007074f0 MOVSD */
    s3_instruction(c, 0x007074f1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007074f1 MOVSD */
    s3_instruction(c, 0x007074f2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007074f2 MOVSD */
    s3_instruction(c, 0x007074f3u, 2u, 0x206aull, 0x0ull);
    {   /* 007074f3 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007074f5u, 1u, 0x53ull, 0x0ull);
    {   /* 007074f5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007074f6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007074f6 MOVSD */
    s3_instruction(c, 0x007074f7u, 6u, 0x11090ffull, 0x0ull);
    {   /* 007074f7 CALL dword ptr [EAX + 0x110] */
        uint32_t t_ = rd32((c->r[0] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x7074fdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007074fdu);
    s3_instruction(c, 0x007074fdu, 2u, 0xc085ull, 0x0ull);
    {   /* 007074fd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007074ffu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0070750d; }  /* 007074ff JGE 0x70750d */
    s3_instruction(c, 0x00707501u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00707501 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707506u, 1u, 0x53ull, 0x0ull);
    {   /* 00707506 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707507u, 1u, 0x50ull, 0x0ull);
    {   /* 00707507 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707508u, 5u, 0x3588e5e8ull, 0x0ull);
    {   /* 00707508 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x70750du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0070750du);
L_0070750d: ;
    s3_instruction(c, 0x0070750du, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0070750d LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00707510u, 1u, 0x50ull, 0x0ull);
    {   /* 00707510 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707511u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00707511 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00707515u, 5u, 0xffcfb403e8ull, 0x0ull);
    {   /* 00707515 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x70751au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0070751au);
    s3_instruction(c, 0x0070751au, 2u, 0xc085ull, 0x0ull);
    {   /* 0070751a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070751cu, 1u, 0x59ull, 0x0ull);
    {   /* 0070751c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0070751du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00707525; }  /* 0070751d JGE 0x707525 */
    s3_instruction(c, 0x0070751fu, 1u, 0x50ull, 0x0ull);
    {   /* 0070751f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707520u, 5u, 0x3588bfe8ull, 0x0ull);
    {   /* 00707520 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x707525u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00707525u);
L_00707525: ;
    s3_instruction(c, 0x00707525u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00707525 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00707528u, 1u, 0x50ull, 0x0ull);
    {   /* 00707528 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707529u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00707529 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0070752du, 5u, 0xffcfb3ebe8ull, 0x0ull);
    {   /* 0070752d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x707532u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00707532u);
    s3_instruction(c, 0x00707532u, 2u, 0xc085ull, 0x0ull);
    {   /* 00707532 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00707534u, 1u, 0x59ull, 0x0ull);
    {   /* 00707534 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00707535u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0070753d; }  /* 00707535 JGE 0x70753d */
    s3_instruction(c, 0x00707537u, 1u, 0x50ull, 0x0ull);
    {   /* 00707537 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707538u, 5u, 0x3588a7e8ull, 0x0ull);
    {   /* 00707538 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x70753du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0070753du);
L_0070753d: ;
    s3_instruction(c, 0x0070753du, 3u, 0x14758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x14u));  /* 0070753d MOV ESI,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00707540u, 2u, 0xf685ull, 0x0ull);
    {   /* 00707540 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00707542u, 2u, 0x5774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070759b; }  /* 00707542 JE 0x70759b */
    s3_instruction(c, 0x00707544u, 2u, 0xff6aull, 0x0ull);
    {   /* 00707544 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707546u, 1u, 0x51ull, 0x0ull);
    {   /* 00707546 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707547u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00707547 MOV EAX,ESP */
    s3_instruction(c, 0x00707549u, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 00707549 MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x0070754cu, 5u, 0x12d168ull, 0x0ull);
    {   /* 0070754c PUSH 0x12d1 */
        uint32_t v_ = 0x12d1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707551u, 1u, 0x50ull, 0x0ull);
    {   /* 00707551 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707552u, 5u, 0x972aee8ull, 0x0ull);
    {   /* 00707552 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x707557u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00707557u);
    s3_instruction(c, 0x00707557u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00707557 MOV ECX,EAX */
    s3_instruction(c, 0x00707559u, 5u, 0xffcfed34e8ull, 0x0ull);
    {   /* 00707559 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x70755eu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0070755eu);
    s3_instruction(c, 0x0070755eu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0070755e LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00707561u, 1u, 0x50ull, 0x0ull);
    {   /* 00707561 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707562u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00707562 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00707565u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00707565 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00707569u, 5u, 0xffcfb0cde8ull, 0x0ull);
    {   /* 00707569 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x70756eu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0070756eu);
    s3_instruction(c, 0x0070756eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0070756e MOV ECX,EAX */
    s3_instruction(c, 0x00707570u, 5u, 0xffcfc3c0e8ull, 0x0ull);
    {   /* 00707570 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x707575u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00707575u);
    s3_instruction(c, 0x00707575u, 1u, 0x50ull, 0x0ull);
    {   /* 00707575 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707576u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00707576 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0070757au, 5u, 0xffd0d7c1e8ull, 0x0ull);
    {   /* 0070757a CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x70757fu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0070757fu);
    s3_instruction(c, 0x0070757fu, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 0070757f MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00707581u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00707581 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00707584u, 1u, 0x50ull, 0x0ull);
    {   /* 00707584 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707585u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00707585 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00707589u, 5u, 0xffcfb38fe8ull, 0x0ull);
    {   /* 00707589 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x70758eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0070758eu);
    s3_instruction(c, 0x0070758eu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0070758e ADD ESP,0xc */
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
    s3_instruction(c, 0x00707591u, 2u, 0xc085ull, 0x0ull);
    {   /* 00707591 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00707593u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0070759b; }  /* 00707593 JGE 0x70759b */
    s3_instruction(c, 0x00707595u, 1u, 0x50ull, 0x0ull);
    {   /* 00707595 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707596u, 5u, 0x358849e8ull, 0x0ull);
    {   /* 00707596 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x70759bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0070759bu);
L_0070759b: ;
    s3_instruction(c, 0x0070759bu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0070759b MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0070759eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0070759e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007075a0u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007075a0 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007075a4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007075ac; }  /* 007075a4 JE 0x7075ac */
    s3_instruction(c, 0x007075a6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007075a6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007075a8u, 1u, 0x50ull, 0x0ull);
    {   /* 007075a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007075a9u, 3u, 0x851ffull, 0x0ull);
    {   /* 007075a9 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7075acu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007075acu);
L_007075ac: ;
    s3_instruction(c, 0x007075acu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007075ac MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007075afu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007075af AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007075b3u, 2u, 0xc085ull, 0x0ull);
    {   /* 007075b3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007075b5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007075bd; }  /* 007075b5 JE 0x7075bd */
    s3_instruction(c, 0x007075b7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007075b7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007075b9u, 1u, 0x50ull, 0x0ull);
    {   /* 007075b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007075bau, 3u, 0x851ffull, 0x0ull);
    {   /* 007075ba CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7075bdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007075bdu);
L_007075bd: ;
    s3_instruction(c, 0x007075bdu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007075bd MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007075c0u, 2u, 0xc985ull, 0x0ull);
    {   /* 007075c0 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007075c2u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007075c9; }  /* 007075c2 JE 0x7075c9 */
    s3_instruction(c, 0x007075c4u, 5u, 0xffcfb8dce8ull, 0x0ull);
    {   /* 007075c4 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7075c9u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x007075c9u);
L_007075c9: ;
    s3_instruction(c, 0x007075c9u, 2u, 0x16aull, 0x0ull);
    {   /* 007075c9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007075cbu, 1u, 0x58ull, 0x0ull);
    {   /* 007075cb POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007075ccu, 2u, 0x1bebull, 0x0ull);
    goto L_007075e9;  /* 007075cc JMP 0x7075e9 */
L_007075ce: ;
    s3_instruction(c, 0x007075ceu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007075ce MOV ECX,dword ptr [EBP + -0x10] */
L_007075d1: ;
    s3_instruction(c, 0x007075d1u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007075d1 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007075d5u, 2u, 0xce3bull, 0x0ull);
    {   /* 007075d5 CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007075d7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007075df; }  /* 007075d7 JE 0x7075df */
    s3_instruction(c, 0x007075d9u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007075d9 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007075dbu, 1u, 0x51ull, 0x0ull);
    {   /* 007075db PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007075dcu, 3u, 0x850ffull, 0x0ull);
    {   /* 007075dc CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7075dfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007075dfu);
L_007075df: ;
    s3_instruction(c, 0x007075dfu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007075df LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007075e2u, 5u, 0xffcfb7b3e8ull, 0x0ull);
    {   /* 007075e2 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x7075e7u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x007075e7u);
L_007075e7: ;
    s3_instruction(c, 0x007075e7u, 2u, 0xc033ull, 0x0ull);
    {   /* 007075e7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007075e9: ;
    s3_instruction(c, 0x007075e9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007075e9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007075ecu, 1u, 0x5full, 0x0ull);
    {   /* 007075ec POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007075edu, 1u, 0x5eull, 0x0ull);
    {   /* 007075ed POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007075eeu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007075ee MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007075f5u, 1u, 0x5bull, 0x0ull);
    {   /* 007075f5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007075f6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007075f6 LEAVE */
    s3_instruction(c, 0x007075f7u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 007075f7 RET 0x10 */
}
void fn_007075fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007075fau, 1u, 0x55ull, 0x0ull);
    {   /* 007075fa PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007075fbu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 007075fb MOV EBP,ESP */
    s3_instruction(c, 0x007075fdu, 1u, 0x51ull, 0x0ull);
    {   /* 007075fd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007075feu, 6u, 0x90818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x90u));  /* 007075fe MOV EAX,dword ptr [ECX + 0x90] */
    s3_instruction(c, 0x00707604u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00707604 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00707608u, 2u, 0xc085ull, 0x0ull);
    {   /* 00707608 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070760au, 1u, 0x56ull, 0x0ull);
    {   /* 0070760a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070760bu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0070760b MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0070760eu, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 0070760e MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00707610u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00707618; }  /* 00707610 JE 0x707618 */
    s3_instruction(c, 0x00707612u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00707612 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00707614u, 1u, 0x50ull, 0x0ull);
    {   /* 00707614 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707615u, 3u, 0x451ffull, 0x0ull);
    {   /* 00707615 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x707618u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00707618u);
L_00707618: ;
    s3_instruction(c, 0x00707618u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00707618 MOV EAX,ESI */
    s3_instruction(c, 0x0070761au, 1u, 0x5eull, 0x0ull);
    {   /* 0070761a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0070761bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0070761b LEAVE */
    s3_instruction(c, 0x0070761cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0070761c RET 0x4 */
}
void fn_007078af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007078afu, 5u, 0xaadecfb8ull, 0x0ull);
    c->r[0] = 0xaadecfu;  /* 007078af MOV EAX,0xaadecf */
    s3_instruction(c, 0x007078b4u, 5u, 0x3592dfe8ull, 0x0ull);
    {   /* 007078b4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7078b9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007078b9u);
    s3_instruction(c, 0x007078b9u, 3u, 0xcec83ull, 0x0ull);
    {   /* 007078b9 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007078bcu, 1u, 0x53ull, 0x0ull);
    {   /* 007078bc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007078bdu, 1u, 0x56ull, 0x0ull);
    {   /* 007078bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007078beu, 1u, 0x57ull, 0x0ull);
    {   /* 007078be PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007078bfu, 2u, 0xdb33ull, 0x0ull);
    {   /* 007078bf XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007078c1u, 1u, 0x51ull, 0x0ull);
    {   /* 007078c1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007078c2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007078c2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007078c5u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 007078c5 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x007078c8u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 007078c8 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x007078cbu, 5u, 0xffd108f9e8ull, 0x0ull);
    {   /* 007078cb CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7078d0u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007078d0u);
    s3_instruction(c, 0x007078d0u, 2u, 0x16aull, 0x0ull);
    {   /* 007078d0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007078d2u, 1u, 0x5eull, 0x0ull);
    {   /* 007078d2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007078d3u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 007078d3 MOV dword ptr [EBP + -0x4],ESI */
L_007078d6: ;
    s3_instruction(c, 0x007078d6u, 1u, 0x53ull, 0x0ull);
    {   /* 007078d6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007078d7u, 1u, 0x53ull, 0x0ull);
    {   /* 007078d7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007078d8u, 3u, 0xc75ffull, 0x0ull);
    {   /* 007078d8 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007078dbu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007078db LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007078deu, 5u, 0xffd5f72de8ull, 0x0ull);
    {   /* 007078de CALL 0x467010 */
        c->r[4] -= 4; wr32(c->r[4], 0x7078e3u);
        recomp_call(c, 0x467010u);
    }
    s3_verify_return(c, 0x007078e3u);
    s3_instruction(c, 0x007078e3u, 3u, 0xfff883ull, 0x0ull);
    {   /* 007078e3 CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007078e6u, 2u, 0x2d7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00707915; }  /* 007078e6 JLE 0x707915 */
    s3_instruction(c, 0x007078e8u, 3u, 0x1075ffull, 0x0ull);
    {   /* 007078e8 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007078ebu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007078eb LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007078eeu, 3u, 0xc75ffull, 0x0ull);
    {   /* 007078ee PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007078f1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007078f1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007078f4u, 1u, 0x50ull, 0x0ull);
    {   /* 007078f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007078f5u, 5u, 0xffed40dde8ull, 0x0ull);
    {   /* 007078f5 CALL 0x5db9d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7078fau);
        recomp_call(c, 0x5db9d7u);
    }
    s3_verify_return(c, 0x007078fau);
    s3_instruction(c, 0x007078fau, 1u, 0x50ull, 0x0ull);
    {   /* 007078fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007078fbu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007078fb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007078feu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007078fe MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00707902u, 5u, 0xffd108c2e8ull, 0x0ull);
    {   /* 00707902 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x707907u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00707907u);
    s3_instruction(c, 0x00707907u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00707907 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0070790au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0070790a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0070790eu, 5u, 0xffcfe9cce8ull, 0x0ull);
    {   /* 0070790e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x707913u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00707913u);
    s3_instruction(c, 0x00707913u, 2u, 0xc1ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007078d6;  /* 00707913 JMP 0x7078d6 */
L_00707915: ;
    s3_instruction(c, 0x00707915u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00707915 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00707918u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00707918 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0070791bu, 1u, 0x50ull, 0x0ull);
    {   /* 0070791b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070791cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0070791c MOV ECX,EDI */
    s3_instruction(c, 0x0070791eu, 2u, 0x1f89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[3]));  /* 0070791e MOV dword ptr [EDI],EBX */
    s3_instruction(c, 0x00707920u, 5u, 0xffd108a4e8ull, 0x0ull);
    {   /* 00707920 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x707925u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00707925u);
    s3_instruction(c, 0x00707925u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 00707925 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x00707928u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00707928 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0070792bu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0070792b MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0070792eu, 5u, 0xffcfe9ace8ull, 0x0ull);
    {   /* 0070792e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x707933u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00707933u);
    s3_instruction(c, 0x00707933u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00707933 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00707936u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00707936 MOV EAX,EDI */
    s3_instruction(c, 0x00707938u, 1u, 0x5full, 0x0ull);
    {   /* 00707938 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00707939u, 1u, 0x5eull, 0x0ull);
    {   /* 00707939 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0070793au, 1u, 0x5bull, 0x0ull);
    {   /* 0070793a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0070793bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0070793b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00707942u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00707942 LEAVE */
    s3_instruction(c, 0x00707943u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00707943 RET 0xc */
}
void fn_00707956(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00707956u, 1u, 0x53ull, 0x0ull);
    {   /* 00707956 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707957u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00707957 MOV EBX,ECX */
    s3_instruction(c, 0x00707959u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00707959 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0070795bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0070795b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070795du, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00707992; }  /* 0070795d JE 0x707992 */
    s3_instruction(c, 0x0070795fu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 0070795f MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00707962u, 1u, 0x56ull, 0x0ull);
    {   /* 00707962 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707963u, 3u, 0x890c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[1] * 4u);  /* 00707963 LEA ECX,dword ptr [ECX + ECX*0x4] */
    s3_instruction(c, 0x00707966u, 1u, 0x57ull, 0x0ull);
    {   /* 00707966 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707967u, 3u, 0x883c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[1] * 4u);  /* 00707967 LEA EDI,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x0070796au, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0070796a MOV ESI,EAX */
L_0070796c: ;
    s3_instruction(c, 0x0070796cu, 2u, 0xf73bull, 0x0ull);
    {   /* 0070796c CMP ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070796eu, 2u, 0xd73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0070797d; }  /* 0070796e JAE 0x70797d */
    s3_instruction(c, 0x00707970u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00707970 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00707972u, 2u, 0x6aull, 0x0ull);
    {   /* 00707972 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707974u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00707974 MOV ECX,ESI */
    s3_instruction(c, 0x00707976u, 2u, 0x10ffull, 0x0ull);
    {   /* 00707976 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x707978u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00707978u);
    s3_instruction(c, 0x00707978u, 3u, 0x14c683ull, 0x0ull);
    {   /* 00707978 ADD ESI,0x14 */
        uint32_t a_ = c->r[6], b_ = 0x14u;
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
    s3_instruction(c, 0x0070797bu, 2u, 0xefebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0070796c;  /* 0070797b JMP 0x70796c */
L_0070797d: ;
    s3_instruction(c, 0x0070797du, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0070797d MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0070797fu, 3u, 0x4e883ull, 0x0ull);
    {   /* 0070797f SUB EAX,0x4 */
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
    s3_instruction(c, 0x00707982u, 1u, 0x50ull, 0x0ull);
    {   /* 00707982 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707983u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00707983 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00707988u, 5u, 0xffcfb860e8ull, 0x0ull);
    {   /* 00707988 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x70798du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0070798du);
    s3_instruction(c, 0x0070798du, 3u, 0x2383ull, 0x0ull);
    {   /* 0070798d AND dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00707990u, 1u, 0x5full, 0x0ull);
    {   /* 00707990 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00707991u, 1u, 0x5eull, 0x0ull);
    {   /* 00707991 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_00707992: ;
    s3_instruction(c, 0x00707992u, 1u, 0x5bull, 0x0ull);
    {   /* 00707992 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00707993u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00707993 RET */
}
void fn_00707994(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00707994u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00707994 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00707998u, 1u, 0x56ull, 0x0ull);
    {   /* 00707998 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707999u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00707999 MOV ESI,ECX */
    s3_instruction(c, 0x0070799bu, 3u, 0x2683ull, 0x0ull);
    {   /* 0070799b AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070799eu, 3u, 0x3883ull, 0x0ull);
    {   /* 0070799e CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x007079a1u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007079ba; }  /* 007079a1 JE 0x7079ba */
    s3_instruction(c, 0x007079a3u, 1u, 0x50ull, 0x0ull);
    {   /* 007079a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007079a4u, 5u, 0x1733e8ull, 0x0ull);
    {   /* 007079a4 CALL 0x7090dc */
        c->r[4] -= 4; wr32(c->r[4], 0x7079a9u);
        CALL_FN(007090dc);
    }
    s3_verify_return(c, 0x007079a9u);
    s3_instruction(c, 0x007079a9u, 2u, 0xc085ull, 0x0ull);
    {   /* 007079a9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007079abu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007079ba; }  /* 007079ab JGE 0x7079ba */
    s3_instruction(c, 0x007079adu, 5u, 0x800040023dull, 0x0ull);
    {   /* 007079ad CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007079b2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007079ba; }  /* 007079b2 JE 0x7079ba */
    s3_instruction(c, 0x007079b4u, 1u, 0x50ull, 0x0ull);
    {   /* 007079b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007079b5u, 5u, 0x35842ae8ull, 0x0ull);
    {   /* 007079b5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7079bau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007079bau);
L_007079ba: ;
    s3_instruction(c, 0x007079bau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007079ba MOV EAX,ESI */
    s3_instruction(c, 0x007079bcu, 1u, 0x5eull, 0x0ull);
    {   /* 007079bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007079bdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007079bd RET 0x4 */
}
void fn_007090dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007090dcu, 1u, 0x55ull, 0x0ull);
    {   /* 007090dc PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007090ddu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 007090dd MOV EBP,ESP */
    s3_instruction(c, 0x007090dfu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007090df MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007090e2u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007090e2 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007090e4u, 2u, 0xc085ull, 0x0ull);
    {   /* 007090e4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007090e6u, 1u, 0x53ull, 0x0ull);
    {   /* 007090e6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007090e7u, 1u, 0x56ull, 0x0ull);
    {   /* 007090e7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007090e8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007090e8 MOV ESI,ECX */
    s3_instruction(c, 0x007090eau, 2u, 0x3e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070912a; }  /* 007090ea JE 0x70912a */
    s3_instruction(c, 0x007090ecu, 3u, 0xc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xcu));  /* 007090ec MOV ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x007090efu, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 007090ef LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007090f2u, 1u, 0x52ull, 0x0ull);
    {   /* 007090f2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007090f3u, 3u, 0xcc083ull, 0x0ull);
    {   /* 007090f3 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x007090f6u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 007090f6 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007090fbu, 1u, 0x50ull, 0x0ull);
    {   /* 007090fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007090fcu, 2u, 0x11ffull, 0x0ull);
    {   /* 007090fc CALL dword ptr [ECX] */
        uint32_t t_ = rd32(c->r[1]);
        c->r[4] -= 4; wr32(c->r[4], 0x7090feu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007090feu);
    s3_instruction(c, 0x007090feu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 007090fe MOV EBX,EAX */
    s3_instruction(c, 0x00709100u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00709100 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00709102u, 2u, 0x117dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00709115; }  /* 00709102 JGE 0x709115 */
    s3_instruction(c, 0x00709104u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00709104 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00709106u, 2u, 0xc085ull, 0x0ull);
    {   /* 00709106 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00709108u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00709110; }  /* 00709108 JE 0x709110 */
    s3_instruction(c, 0x0070910au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0070910a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0070910cu, 1u, 0x50ull, 0x0ull);
    {   /* 0070910c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070910du, 3u, 0x851ffull, 0x0ull);
    {   /* 0070910d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x709110u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00709110u);
L_00709110: ;
    s3_instruction(c, 0x00709110u, 3u, 0x2683ull, 0x0ull);
    {   /* 00709110 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00709113u, 2u, 0x23ebull, 0x0ull);
    goto L_00709138;  /* 00709113 JMP 0x709138 */
L_00709115: ;
    s3_instruction(c, 0x00709115u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00709115 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00709117u, 2u, 0xc085ull, 0x0ull);
    {   /* 00709117 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00709119u, 1u, 0x57ull, 0x0ull);
    {   /* 00709119 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070911au, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0070911a MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0070911du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00709125; }  /* 0070911d JE 0x709125 */
    s3_instruction(c, 0x0070911fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0070911f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00709121u, 1u, 0x50ull, 0x0ull);
    {   /* 00709121 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00709122u, 3u, 0x851ffull, 0x0ull);
    {   /* 00709122 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x709125u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00709125u);
L_00709125: ;
    s3_instruction(c, 0x00709125u, 2u, 0x3e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 00709125 MOV dword ptr [ESI],EDI */
    s3_instruction(c, 0x00709127u, 1u, 0x5full, 0x0ull);
    {   /* 00709127 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00709128u, 2u, 0xeebull, 0x0ull);
    goto L_00709138;  /* 00709128 JMP 0x709138 */
L_0070912a: ;
    s3_instruction(c, 0x0070912au, 2u, 0x6aull, 0x0ull);
    {   /* 0070912a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070912cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0070912c MOV ECX,ESI */
    s3_instruction(c, 0x0070912eu, 5u, 0xffd16d36e8ull, 0x0ull);
    {   /* 0070912e CALL 0x41fe69 */
        c->r[4] -= 4; wr32(c->r[4], 0x709133u);
        recomp_call(c, 0x41fe69u);
    }
    s3_verify_return(c, 0x00709133u);
    s3_instruction(c, 0x00709133u, 5u, 0x80004002bbull, 0x0ull);
    c->r[3] = 0x80004002u;  /* 00709133 MOV EBX,0x80004002 */
L_00709138: ;
    s3_instruction(c, 0x00709138u, 1u, 0x5eull, 0x0ull);
    {   /* 00709138 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00709139u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00709139 MOV EAX,EBX */
    s3_instruction(c, 0x0070913bu, 1u, 0x5bull, 0x0ull);
    {   /* 0070913b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0070913cu, 1u, 0x5dull, 0x0ull);
    {   /* 0070913c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0070913du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0070913d RET 0x4 */
}
