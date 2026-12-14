#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0068dd66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068dd66u, 5u, 0xaa3978b8ull, 0x0ull);
    c->r[0] = 0xaa3978u;  /* 0068dd66 MOV EAX,0xaa3978 */
    s3_instruction(c, 0x0068dd6bu, 5u, 0x3d2e28e8ull, 0x0ull);
    {   /* 0068dd6b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x68dd70u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0068dd70u);
    s3_instruction(c, 0x0068dd70u, 6u, 0x80ec81ull, 0x0ull);
    {   /* 0068dd70 SUB ESP,0x80 */
        uint32_t a_ = c->r[4], b_ = 0x80u;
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
    s3_instruction(c, 0x0068dd76u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 0068dd76 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0068dd79u, 5u, 0xbedbb0a1ull, 0x0ull);
    c->r[0] = rd32(0xbedbb0u);  /* 0068dd79 MOV EAX,dword ptr [0xbedbb0] */
    s3_instruction(c, 0x0068dd7eu, 1u, 0x53ull, 0x0ull);
    {   /* 0068dd7e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dd7fu, 5u, 0x111b9ull, 0x0ull);
    c->r[1] = 0x111u;  /* 0068dd7f MOV ECX,0x111 */
    s3_instruction(c, 0x0068dd84u, 2u, 0xd13bull, 0x0ull);
    {   /* 0068dd84 CMP EDX,ECX */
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
    s3_instruction(c, 0x0068dd86u, 1u, 0x56ull, 0x0ull);
    {   /* 0068dd86 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dd87u, 1u, 0x57ull, 0x0ull);
    {   /* 0068dd87 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dd88u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0068dd88 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0068dd8bu, 6u, 0x499870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0068e22a; }  /* 0068dd8b JA 0x68e22a */
    s3_instruction(c, 0x0068dd91u, 6u, 0x479840full, 0x0ull);
    if (c->eflags_zf) { goto L_0068e210; }  /* 0068dd91 JE 0x68e210 */
    s3_instruction(c, 0x0068dd97u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 0068dd97 MOV ECX,EDX */
    s3_instruction(c, 0x0068dd99u, 3u, 0xfe983ull, 0x0ull);
    {   /* 0068dd99 SUB ECX,0xf */
        uint32_t a_ = c->r[1], b_ = 0xfu;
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
    s3_instruction(c, 0x0068dd9cu, 6u, 0x2e3840full, 0x0ull);
    if (c->eflags_zf) { goto L_0068e085; }  /* 0068dd9c JE 0x68e085 */
    s3_instruction(c, 0x0068dda2u, 1u, 0x49ull, 0x0ull);
    {   /* 0068dda2 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068dda3u, 6u, 0x471840full, 0x0ull);
    if (c->eflags_zf) { goto L_0068e21a; }  /* 0068dda3 JE 0x68e21a */
    s3_instruction(c, 0x0068dda9u, 3u, 0x10e983ull, 0x0ull);
    {   /* 0068dda9 SUB ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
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
    s3_instruction(c, 0x0068ddacu, 6u, 0x27d840full, 0x0ull);
    if (c->eflags_zf) { goto L_0068e02f; }  /* 0068ddac JE 0x68e02f */
    s3_instruction(c, 0x0068ddb2u, 6u, 0xf0e981ull, 0x0ull);
    {   /* 0068ddb2 SUB ECX,0xf0 */
        uint32_t a_ = c->r[1], b_ = 0xf0u;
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
    s3_instruction(c, 0x0068ddb8u, 6u, 0x565850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0068e323; }  /* 0068ddb8 JNE 0x68e323 */
    s3_instruction(c, 0x0068ddbeu, 3u, 0x10708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x10u);  /* 0068ddbe LEA ESI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0068ddc1u, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 0068ddc1 MOV dword ptr [EBP + -0x20],ESI */
    s3_instruction(c, 0x0068ddc4u, 3u, 0xb47d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffb4u);  /* 0068ddc4 LEA EDI,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0068ddc7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0068ddc7 MOVSD */
    s3_instruction(c, 0x0068ddc8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0068ddc8 MOVSD */
    s3_instruction(c, 0x0068ddc9u, 3u, 0x875ffull, 0x0ull);
    {   /* 0068ddc9 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068ddccu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0068ddcc MOVSD */
    s3_instruction(c, 0x0068ddcdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0068ddcd MOVSD */
    s3_instruction(c, 0x0068ddceu, 3u, 0x20c083ull, 0x0ull);
    {   /* 0068ddce ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    s3_instruction(c, 0x0068ddd1u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0068ddd1 MOV ESI,EAX */
    s3_instruction(c, 0x0068ddd3u, 3u, 0xc47d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffc4u);  /* 0068ddd3 LEA EDI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0068ddd6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0068ddd6 MOVSD */
    s3_instruction(c, 0x0068ddd7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0068ddd7 MOVSD */
    s3_instruction(c, 0x0068ddd8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0068ddd8 MOVSD */
    s3_instruction(c, 0x0068ddd9u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0068ddd9 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0068dddcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0068dddc MOVSD */
    s3_instruction(c, 0x0068ddddu, 6u, 0xbf04d815ffull, 0x0ull);
    {   /* 0068dddd CALL dword ptr [0xbf04d8] */
        uint32_t t_ = rd32(0xbf04d8u);
        c->r[4] -= 4; wr32(c->r[4], 0x68dde3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068dde3u);
    s3_instruction(c, 0x0068dde3u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0068dde3 MOV EDI,EAX */
    s3_instruction(c, 0x0068dde5u, 2u, 0x16aull, 0x0ull);
    {   /* 0068dde5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dde7u, 1u, 0x57ull, 0x0ull);
    {   /* 0068dde7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dde8u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 0068dde8 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x0068ddebu, 6u, 0xbf058415ffull, 0x0ull);
    {   /* 0068ddeb CALL dword ptr [0xbf0584] */
        uint32_t t_ = rd32(0xbf0584u);
        c->r[4] -= 4; wr32(c->r[4], 0x68ddf1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068ddf1u);
    s3_instruction(c, 0x0068ddf1u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0068ddf1 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0068ddf4u, 5u, 0x159768ull, 0x0ull);
    {   /* 0068ddf4 PUSH 0x1597 */
        uint32_t v_ = 0x1597u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068ddf9u, 1u, 0x50ull, 0x0ull);
    {   /* 0068ddf9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068ddfau, 5u, 0x110a06e8ull, 0x0ull);
    {   /* 0068ddfa CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x68ddffu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0068ddffu);
    s3_instruction(c, 0x0068ddffu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068ddff MOV ECX,EAX */
    s3_instruction(c, 0x0068de01u, 5u, 0xffd7848ce8ull, 0x0ull);
    {   /* 0068de01 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x68de06u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0068de06u);
    s3_instruction(c, 0x0068de06u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0068de06 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0068de08u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0068de08 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068de0au, 2u, 0xcb3bull, 0x0ull);
    {   /* 0068de0a CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068de0cu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0068de0c MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0068de0fu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068de18; }  /* 0068de0f JE 0x68de18 */
    s3_instruction(c, 0x0068de11u, 5u, 0xffd7d515e8ull, 0x0ull);
    {   /* 0068de11 CALL 0x40b32b */
        c->r[4] -= 4; wr32(c->r[4], 0x68de16u);
        recomp_call(c, 0x40b32bu);
    }
    s3_verify_return(c, 0x0068de16u);
    s3_instruction(c, 0x0068de16u, 2u, 0x2ebull, 0x0ull);
    goto L_0068de1a;  /* 0068de16 JMP 0x68de1a */
L_0068de18: ;
    s3_instruction(c, 0x0068de18u, 2u, 0xc033ull, 0x0ull);
    {   /* 0068de18 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0068de1a: ;
    s3_instruction(c, 0x0068de1au, 1u, 0x50ull, 0x0ull);
    {   /* 0068de1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068de1bu, 1u, 0x53ull, 0x0ull);
    {   /* 0068de1b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068de1cu, 1u, 0x53ull, 0x0ull);
    {   /* 0068de1c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068de1du, 1u, 0x53ull, 0x0ull);
    {   /* 0068de1d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068de1eu, 1u, 0x53ull, 0x0ull);
    {   /* 0068de1e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068de1fu, 5u, 0x8168ull, 0x0ull);
    {   /* 0068de1f PUSH 0x81 */
        uint32_t v_ = 0x81u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068de24u, 1u, 0x53ull, 0x0ull);
    {   /* 0068de24 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068de25u, 1u, 0x53ull, 0x0ull);
    {   /* 0068de25 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068de26u, 1u, 0x53ull, 0x0ull);
    {   /* 0068de26 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068de27u, 1u, 0x53ull, 0x0ull);
    {   /* 0068de27 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068de28u, 1u, 0x53ull, 0x0ull);
    {   /* 0068de28 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068de29u, 1u, 0x53ull, 0x0ull);
    {   /* 0068de29 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068de2au, 1u, 0x53ull, 0x0ull);
    {   /* 0068de2a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068de2bu, 2u, 0xc6aull, 0x0ull);
    {   /* 0068de2b PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068de2du, 6u, 0xbf058015ffull, 0x0ull);
    {   /* 0068de2d CALL dword ptr [0xbf0580] */
        uint32_t t_ = rd32(0xbf0580u);
        c->r[4] -= 4; wr32(c->r[4], 0x68de33u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068de33u);
    s3_instruction(c, 0x0068de33u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0068de33 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0068de36u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0068de36 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068de3au, 2u, 0xcb3bull, 0x0ull);
    {   /* 0068de3a CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068de3cu, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 0068de3c MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x0068de3fu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068de49; }  /* 0068de3f JE 0x68de49 */
    s3_instruction(c, 0x0068de41u, 5u, 0xffd7505fe8ull, 0x0ull);
    {   /* 0068de41 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x68de46u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0068de46u);
    s3_instruction(c, 0x0068de46u, 3u, 0xc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 0068de46 MOV dword ptr [EBP + 0xc],EBX */
L_0068de49: ;
    s3_instruction(c, 0x0068de49u, 3u, 0x1475ffull, 0x0ull);
    {   /* 0068de49 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068de4cu, 1u, 0x57ull, 0x0ull);
    {   /* 0068de4c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068de4du, 6u, 0xbf057c15ffull, 0x0ull);
    {   /* 0068de4d CALL dword ptr [0xbf057c] */
        uint32_t t_ = rd32(0xbf057cu);
        c->r[4] -= 4; wr32(c->r[4], 0x68de53u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068de53u);
    s3_instruction(c, 0x0068de53u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 0068de53 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0068de56u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0068de56 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0068de59u, 2u, 0x106aull, 0x0ull);
    {   /* 0068de59 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068de5bu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0068de5b LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0068de5eu, 1u, 0x51ull, 0x0ull);
    {   /* 0068de5e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068de5fu, 2u, 0xff6aull, 0x0ull);
    {   /* 0068de5f PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068de61u, 1u, 0x50ull, 0x0ull);
    {   /* 0068de61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068de62u, 1u, 0x57ull, 0x0ull);
    {   /* 0068de62 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068de63u, 6u, 0xbf04d415ffull, 0x0ull);
    {   /* 0068de63 CALL dword ptr [0xbf04d4] */
        uint32_t t_ = rd32(0xbf04d4u);
        c->r[4] -= 4; wr32(c->r[4], 0x68de69u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068de69u);
    s3_instruction(c, 0x0068de69u, 3u, 0xb84503ull, 0x0ull);
    {   /* 0068de69 ADD EAX,dword ptr [EBP + -0x48] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffb8u));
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
    s3_instruction(c, 0x0068de6cu, 3u, 0x84e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0068de6c MOV ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0068de6fu, 2u, 0xcb3bull, 0x0ull);
    {   /* 0068de6f CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068de71u, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 0068de71 MOV dword ptr [EBP + -0x40],EAX */
    s3_instruction(c, 0x0068de74u, 6u, 0x83840full, 0x0ull);
    if (c->eflags_zf) { goto L_0068defd; }  /* 0068de74 JE 0x68defd */
    s3_instruction(c, 0x0068de7au, 2u, 0x1938ull, 0x0ull);
    {   /* 0068de7a CMP byte ptr [ECX],BL */
        uint32_t ad_ = c->r[1];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068de7cu, 2u, 0x7f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068defd; }  /* 0068de7c JE 0x68defd */
    s3_instruction(c, 0x0068de7eu, 3u, 0xfc083ull, 0x0ull);
    {   /* 0068de7e ADD EAX,0xf */
        uint32_t a_ = c->r[0], b_ = 0xfu;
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
    s3_instruction(c, 0x0068de81u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 0068de81 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x0068de84u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 0068de84 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0068de87u, 2u, 0xc33bull, 0x0ull);
    {   /* 0068de87 CMP EAX,EBX */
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
    s3_instruction(c, 0x0068de89u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068de8f; }  /* 0068de89 JE 0x68de8f */
    s3_instruction(c, 0x0068de8bu, 2u, 0x1838ull, 0x0ull);
    {   /* 0068de8b CMP byte ptr [EAX],BL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068de8du, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0068de94; }  /* 0068de8d JNE 0x68de94 */
L_0068de8f: ;
    s3_instruction(c, 0x0068de8fu, 3u, 0x8768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 0068de8f MOV ESI,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0068de92u, 2u, 0x3ebull, 0x0ull);
    goto L_0068de97;  /* 0068de92 JMP 0x68de97 */
L_0068de94: ;
    s3_instruction(c, 0x0068de94u, 3u, 0xc768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xcu));  /* 0068de94 MOV ESI,dword ptr [ESI + 0xc] */
L_0068de97: ;
    s3_instruction(c, 0x0068de97u, 5u, 0x40068ull, 0x0ull);
    {   /* 0068de97 PUSH 0x400 */
        uint32_t v_ = 0x400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068de9cu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0068de9c LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0068de9fu, 1u, 0x50ull, 0x0ull);
    {   /* 0068de9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dea0u, 2u, 0xff6aull, 0x0ull);
    {   /* 0068dea0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dea2u, 1u, 0x56ull, 0x0ull);
    {   /* 0068dea2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dea3u, 1u, 0x57ull, 0x0ull);
    {   /* 0068dea3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dea4u, 6u, 0xbf04d415ffull, 0x0ull);
    {   /* 0068dea4 CALL dword ptr [0xbf04d4] */
        uint32_t t_ = rd32(0xbf04d4u);
        c->r[4] -= 4; wr32(c->r[4], 0x68deaau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068deaau);
    s3_instruction(c, 0x0068deaau, 3u, 0xcc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffccu));  /* 0068deaa MOV ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0068deadu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068dead MOV ECX,EAX */
    s3_instruction(c, 0x0068deafu, 3u, 0xc84d03ull, 0x0ull);
    {   /* 0068deaf ADD ECX,dword ptr [EBP + -0x38] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xffffffc8u));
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
    s3_instruction(c, 0x0068deb2u, 5u, 0x14ab8ull, 0x0ull);
    c->r[0] = 0x14au;  /* 0068deb2 MOV EAX,0x14a */
    s3_instruction(c, 0x0068deb7u, 2u, 0xf03bull, 0x0ull);
    {   /* 0068deb7 CMP ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068deb9u, 3u, 0xd04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 0068deb9 MOV dword ptr [EBP + -0x30],ECX */
    s3_instruction(c, 0x0068debcu, 2u, 0x27eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0068dec0; }  /* 0068debc JLE 0x68dec0 */
    s3_instruction(c, 0x0068debeu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0068debe MOV ESI,EAX */
L_0068dec0: ;
    s3_instruction(c, 0x0068dec0u, 2u, 0x86aull, 0x0ull);
    {   /* 0068dec0 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dec2u, 2u, 0x196aull, 0x0ull);
    {   /* 0068dec2 PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dec4u, 2u, 0x506aull, 0x0ull);
    {   /* 0068dec4 PUSH 0x50 */
        uint32_t v_ = 0x50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dec6u, 5u, 0x172b8ull, 0x0ull);
    c->r[0] = 0x172u;  /* 0068dec6 MOV EAX,0x172 */
    s3_instruction(c, 0x0068decbu, 2u, 0xc62bull, 0x0ull);
    {   /* 0068decb SUB EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x0068decdu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0068decd CDQ */
    s3_instruction(c, 0x0068deceu, 3u, 0xfc183ull, 0x0ull);
    {   /* 0068dece ADD ECX,0xf */
        uint32_t a_ = c->r[1], b_ = 0xfu;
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
    s3_instruction(c, 0x0068ded1u, 1u, 0x51ull, 0x0ull);
    {   /* 0068ded1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068ded2u, 5u, 0x8768ull, 0x0ull);
    {   /* 0068ded2 PUSH 0x87 */
        uint32_t v_ = 0x87u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068ded7u, 2u, 0xc22bull, 0x0ull);
    {   /* 0068ded7 SUB EAX,EDX */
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
    s3_instruction(c, 0x0068ded9u, 1u, 0x53ull, 0x0ull);
    {   /* 0068ded9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dedau, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 0068deda SAR EAX,0x1 */
    s3_instruction(c, 0x0068dedcu, 2u, 0x16aull, 0x0ull);
    {   /* 0068dedc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dedeu, 3u, 0x875ffull, 0x0ull);
    {   /* 0068dede PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dee1u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 0068dee1 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x0068dee4u, 4u, 0xec06448dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] + 0xffffffecu);  /* 0068dee4 LEA EAX,dword ptr [ESI + EAX*0x1 + -0x14] */
    s3_instruction(c, 0x0068dee8u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 0068dee8 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x0068deebu, 6u, 0xaf02fc15ffull, 0x0ull);
    {   /* 0068deeb CALL dword ptr [0xaf02fc] */
        uint32_t t_ = rd32(0xaf02fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x68def1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068def1u);
    s3_instruction(c, 0x0068def1u, 1u, 0x50ull, 0x0ull);
    {   /* 0068def1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068def2u, 6u, 0xbf04cc15ffull, 0x0ull);
    {   /* 0068def2 CALL dword ptr [0xbf04cc] */
        uint32_t t_ = rd32(0xbf04ccu);
        c->r[4] -= 4; wr32(c->r[4], 0x68def8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068def8u);
    s3_instruction(c, 0x0068def8u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 0068def8 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0068defbu, 2u, 0x24ebull, 0x0ull);
    goto L_0068df21;  /* 0068defb JMP 0x68df21 */
L_0068defd: ;
    s3_instruction(c, 0x0068defdu, 1u, 0x53ull, 0x0ull);
    {   /* 0068defd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068defeu, 2u, 0x196aull, 0x0ull);
    {   /* 0068defe PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068df00u, 2u, 0x506aull, 0x0ull);
    {   /* 0068df00 PUSH 0x50 */
        uint32_t v_ = 0x50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068df02u, 3u, 0xfc083ull, 0x0ull);
    {   /* 0068df02 ADD EAX,0xf */
        uint32_t a_ = c->r[0], b_ = 0xfu;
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
    s3_instruction(c, 0x0068df05u, 1u, 0x50ull, 0x0ull);
    {   /* 0068df05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068df06u, 5u, 0x8768ull, 0x0ull);
    {   /* 0068df06 PUSH 0x87 */
        uint32_t v_ = 0x87u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068df0bu, 1u, 0x53ull, 0x0ull);
    {   /* 0068df0b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068df0cu, 2u, 0x16aull, 0x0ull);
    {   /* 0068df0c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068df0eu, 3u, 0x875ffull, 0x0ull);
    {   /* 0068df0e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068df11u, 6u, 0xaf02fc15ffull, 0x0ull);
    {   /* 0068df11 CALL dword ptr [0xaf02fc] */
        uint32_t t_ = rd32(0xaf02fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x68df17u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068df17u);
    s3_instruction(c, 0x0068df17u, 1u, 0x50ull, 0x0ull);
    {   /* 0068df17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068df18u, 6u, 0xbf04cc15ffull, 0x0ull);
    {   /* 0068df18 CALL dword ptr [0xbf04cc] */
        uint32_t t_ = rd32(0xbf04ccu);
        c->r[4] -= 4; wr32(c->r[4], 0x68df1eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068df1eu);
    s3_instruction(c, 0x0068df1eu, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 0068df1e MOV EAX,dword ptr [EBP + -0x40] */
L_0068df21: ;
    s3_instruction(c, 0x0068df21u, 1u, 0x53ull, 0x0ull);
    {   /* 0068df21 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068df22u, 3u, 0x50708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x50u);  /* 0068df22 LEA ESI,dword ptr [EAX + 0x50] */
    s3_instruction(c, 0x0068df25u, 1u, 0x56ull, 0x0ull);
    {   /* 0068df25 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068df26u, 5u, 0x15ebfull, 0x0ull);
    c->r[7] = 0x15eu;  /* 0068df26 MOV EDI,0x15e */
    s3_instruction(c, 0x0068df2bu, 1u, 0x57ull, 0x0ull);
    {   /* 0068df2b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068df2cu, 2u, 0x16aull, 0x0ull);
    {   /* 0068df2c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068df2eu, 6u, 0xbf044c15ffull, 0x0ull);
    {   /* 0068df2e CALL dword ptr [0xbf044c] */
        uint32_t t_ = rd32(0xbf044cu);
        c->r[4] -= 4; wr32(c->r[4], 0x68df34u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068df34u);
    s3_instruction(c, 0x0068df34u, 2u, 0xc62bull, 0x0ull);
    {   /* 0068df34 SUB EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x0068df36u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0068df36 CDQ */
    s3_instruction(c, 0x0068df37u, 2u, 0xc22bull, 0x0ull);
    {   /* 0068df37 SUB EAX,EDX */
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
    s3_instruction(c, 0x0068df39u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 0068df39 SAR EAX,0x1 */
    s3_instruction(c, 0x0068df3bu, 1u, 0x50ull, 0x0ull);
    {   /* 0068df3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068df3cu, 1u, 0x53ull, 0x0ull);
    {   /* 0068df3c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068df3du, 6u, 0xbf044c15ffull, 0x0ull);
    {   /* 0068df3d CALL dword ptr [0xbf044c] */
        uint32_t t_ = rd32(0xbf044cu);
        c->r[4] -= 4; wr32(c->r[4], 0x68df43u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068df43u);
    s3_instruction(c, 0x0068df43u, 2u, 0xc72bull, 0x0ull);
    {   /* 0068df43 SUB EAX,EDI */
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
    s3_instruction(c, 0x0068df45u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0068df45 CDQ */
    s3_instruction(c, 0x0068df46u, 2u, 0xc22bull, 0x0ull);
    {   /* 0068df46 SUB EAX,EDX */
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
    s3_instruction(c, 0x0068df48u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 0068df48 SAR EAX,0x1 */
    s3_instruction(c, 0x0068df4au, 1u, 0x50ull, 0x0ull);
    {   /* 0068df4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068df4bu, 1u, 0x53ull, 0x0ull);
    {   /* 0068df4b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068df4cu, 3u, 0x875ffull, 0x0ull);
    {   /* 0068df4c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068df4fu, 6u, 0xbf04cc15ffull, 0x0ull);
    {   /* 0068df4f CALL dword ptr [0xbf04cc] */
        uint32_t t_ = rd32(0xbf04ccu);
        c->r[4] -= 4; wr32(c->r[4], 0x68df55u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068df55u);
    s3_instruction(c, 0x0068df55u, 1u, 0x53ull, 0x0ull);
    {   /* 0068df55 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068df56u, 3u, 0xe2c683ull, 0x0ull);
    {   /* 0068df56 ADD ESI,-0x1e */
        uint32_t a_ = c->r[6], b_ = 0xffffffe2u;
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
    s3_instruction(c, 0x0068df59u, 1u, 0x56ull, 0x0ull);
    {   /* 0068df59 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068df5au, 5u, 0x14a68ull, 0x0ull);
    {   /* 0068df5a PUSH 0x14a */
        uint32_t v_ = 0x14au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068df5fu, 2u, 0xfe6aull, 0x0ull);
    {   /* 0068df5f PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068df61u, 2u, 0x86aull, 0x0ull);
    {   /* 0068df61 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068df63u, 1u, 0x53ull, 0x0ull);
    {   /* 0068df63 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068df64u, 5u, 0x3e868ull, 0x0ull);
    {   /* 0068df64 PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068df69u, 3u, 0x875ffull, 0x0ull);
    {   /* 0068df69 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068df6cu, 6u, 0xaf02fc15ffull, 0x0ull);
    {   /* 0068df6c CALL dword ptr [0xaf02fc] */
        uint32_t t_ = rd32(0xaf02fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x68df72u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068df72u);
    s3_instruction(c, 0x0068df72u, 1u, 0x50ull, 0x0ull);
    {   /* 0068df72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068df73u, 6u, 0xbf04cc15ffull, 0x0ull);
    {   /* 0068df73 CALL dword ptr [0xbf04cc] */
        uint32_t t_ = rd32(0xbf04ccu);
        c->r[4] -= 4; wr32(c->r[4], 0x68df79u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068df79u);
    s3_instruction(c, 0x0068df79u, 3u, 0x1475ffull, 0x0ull);
    {   /* 0068df79 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068df7cu, 6u, 0xbf057815ffull, 0x0ull);
    {   /* 0068df7c CALL dword ptr [0xbf0578] */
        uint32_t t_ = rd32(0xbf0578u);
        c->r[4] -= 4; wr32(c->r[4], 0x68df82u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068df82u);
    s3_instruction(c, 0x0068df82u, 3u, 0xe475ffull, 0x0ull);
    {   /* 0068df82 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068df85u, 3u, 0x875ffull, 0x0ull);
    {   /* 0068df85 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068df88u, 6u, 0xbf04c815ffull, 0x0ull);
    {   /* 0068df88 CALL dword ptr [0xbf04c8] */
        uint32_t t_ = rd32(0xbf04c8u);
        c->r[4] -= 4; wr32(c->r[4], 0x68df8eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068df8eu);
    s3_instruction(c, 0x0068df8eu, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 0068df8e LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0068df91u, 5u, 0x159768ull, 0x0ull);
    {   /* 0068df91 PUSH 0x1597 */
        uint32_t v_ = 0x1597u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068df96u, 1u, 0x50ull, 0x0ull);
    {   /* 0068df96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068df97u, 5u, 0x110869e8ull, 0x0ull);
    {   /* 0068df97 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x68df9cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0068df9cu);
    s3_instruction(c, 0x0068df9cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068df9c MOV ECX,EAX */
    s3_instruction(c, 0x0068df9eu, 5u, 0xffd782efe8ull, 0x0ull);
    {   /* 0068df9e CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x68dfa3u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0068dfa3u);
    s3_instruction(c, 0x0068dfa3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0068dfa3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0068dfa5u, 2u, 0xcb3bull, 0x0ull);
    {   /* 0068dfa5 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068dfa7u, 2u, 0x16aull, 0x0ull);
    {   /* 0068dfa7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dfa9u, 1u, 0x5eull, 0x0ull);
    {   /* 0068dfa9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0068dfaau, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0068dfaa MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0068dfadu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068dfb6; }  /* 0068dfad JE 0x68dfb6 */
    s3_instruction(c, 0x0068dfafu, 5u, 0xffd7d377e8ull, 0x0ull);
    {   /* 0068dfaf CALL 0x40b32b */
        c->r[4] -= 4; wr32(c->r[4], 0x68dfb4u);
        recomp_call(c, 0x40b32bu);
    }
    s3_verify_return(c, 0x0068dfb4u);
    s3_instruction(c, 0x0068dfb4u, 2u, 0x2ebull, 0x0ull);
    goto L_0068dfb8;  /* 0068dfb4 JMP 0x68dfb8 */
L_0068dfb6: ;
    s3_instruction(c, 0x0068dfb6u, 2u, 0xc033ull, 0x0ull);
    {   /* 0068dfb6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0068dfb8: ;
    s3_instruction(c, 0x0068dfb8u, 1u, 0x50ull, 0x0ull);
    {   /* 0068dfb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dfb9u, 1u, 0x53ull, 0x0ull);
    {   /* 0068dfb9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dfbau, 1u, 0x53ull, 0x0ull);
    {   /* 0068dfba PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dfbbu, 1u, 0x53ull, 0x0ull);
    {   /* 0068dfbb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dfbcu, 1u, 0x53ull, 0x0ull);
    {   /* 0068dfbc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dfbdu, 5u, 0x8168ull, 0x0ull);
    {   /* 0068dfbd PUSH 0x81 */
        uint32_t v_ = 0x81u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dfc2u, 1u, 0x53ull, 0x0ull);
    {   /* 0068dfc2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dfc3u, 1u, 0x53ull, 0x0ull);
    {   /* 0068dfc3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dfc4u, 1u, 0x53ull, 0x0ull);
    {   /* 0068dfc4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dfc5u, 5u, 0x2bc68ull, 0x0ull);
    {   /* 0068dfc5 PUSH 0x2bc */
        uint32_t v_ = 0x2bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dfcau, 1u, 0x53ull, 0x0ull);
    {   /* 0068dfca PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dfcbu, 1u, 0x53ull, 0x0ull);
    {   /* 0068dfcb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dfccu, 1u, 0x53ull, 0x0ull);
    {   /* 0068dfcc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dfcdu, 2u, 0xc6aull, 0x0ull);
    {   /* 0068dfcd PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dfcfu, 6u, 0xbf058015ffull, 0x0ull);
    {   /* 0068dfcf CALL dword ptr [0xbf0580] */
        uint32_t t_ = rd32(0xbf0580u);
        c->r[4] -= 4; wr32(c->r[4], 0x68dfd5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068dfd5u);
    s3_instruction(c, 0x0068dfd5u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0068dfd5 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0068dfd8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0068dfd8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068dfdcu, 2u, 0xcb3bull, 0x0ull);
    {   /* 0068dfdc CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068dfdeu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0068dfde MOV EDI,EAX */
    s3_instruction(c, 0x0068dfe0u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068dfea; }  /* 0068dfe0 JE 0x68dfea */
    s3_instruction(c, 0x0068dfe2u, 5u, 0xffd74ebee8ull, 0x0ull);
    {   /* 0068dfe2 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x68dfe7u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0068dfe7u);
    s3_instruction(c, 0x0068dfe7u, 3u, 0x105d89ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[3]));  /* 0068dfe7 MOV dword ptr [EBP + 0x10],EBX */
L_0068dfea: ;
    s3_instruction(c, 0x0068dfeau, 1u, 0x56ull, 0x0ull);
    {   /* 0068dfea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dfebu, 1u, 0x57ull, 0x0ull);
    {   /* 0068dfeb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dfecu, 2u, 0x306aull, 0x0ull);
    {   /* 0068dfec PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dfeeu, 1u, 0x56ull, 0x0ull);
    {   /* 0068dfee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dfefu, 3u, 0x875ffull, 0x0ull);
    {   /* 0068dfef PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dff2u, 6u, 0xbf04c415ffull, 0x0ull);
    {   /* 0068dff2 CALL dword ptr [0xbf04c4] */
        uint32_t t_ = rd32(0xbf04c4u);
        c->r[4] -= 4; wr32(c->r[4], 0x68dff8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068dff8u);
    s3_instruction(c, 0x0068dff8u, 1u, 0x56ull, 0x0ull);
    {   /* 0068dff8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dff9u, 1u, 0x57ull, 0x0ull);
    {   /* 0068dff9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dffau, 2u, 0x306aull, 0x0ull);
    {   /* 0068dffa PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dffcu, 2u, 0x66aull, 0x0ull);
    {   /* 0068dffc PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068dffeu, 3u, 0x875ffull, 0x0ull);
    {   /* 0068dffe PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e001u, 6u, 0xbf04c415ffull, 0x0ull);
    {   /* 0068e001 CALL dword ptr [0xbf04c4] */
        uint32_t t_ = rd32(0xbf04c4u);
        c->r[4] -= 4; wr32(c->r[4], 0x68e007u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e007u);
    s3_instruction(c, 0x0068e007u, 1u, 0x56ull, 0x0ull);
    {   /* 0068e007 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e008u, 1u, 0x57ull, 0x0ull);
    {   /* 0068e008 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e009u, 2u, 0x306aull, 0x0ull);
    {   /* 0068e009 PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e00bu, 2u, 0x76aull, 0x0ull);
    {   /* 0068e00b PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e00du, 3u, 0x875ffull, 0x0ull);
    {   /* 0068e00d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e010u, 6u, 0xbf04c415ffull, 0x0ull);
    {   /* 0068e010 CALL dword ptr [0xbf04c4] */
        uint32_t t_ = rd32(0xbf04c4u);
        c->r[4] -= 4; wr32(c->r[4], 0x68e016u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e016u);
    s3_instruction(c, 0x0068e016u, 3u, 0xe07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe0u));  /* 0068e016 MOV EDI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0068e019u, 3u, 0xb4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb4u);  /* 0068e019 LEA ESI,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0068e01cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0068e01c MOVSD */
    s3_instruction(c, 0x0068e01du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0068e01d MOVSD */
    s3_instruction(c, 0x0068e01eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0068e01e MOVSD */
    s3_instruction(c, 0x0068e01fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0068e01f MOVSD */
    s3_instruction(c, 0x0068e020u, 3u, 0xdc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffdcu));  /* 0068e020 MOV EDI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0068e023u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 0068e023 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0068e026u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0068e026 MOVSD */
    s3_instruction(c, 0x0068e027u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0068e027 MOVSD */
    s3_instruction(c, 0x0068e028u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0068e028 MOVSD */
    s3_instruction(c, 0x0068e029u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0068e029 MOVSD */
    s3_instruction(c, 0x0068e02au, 5u, 0x2f4e9ull, 0x0ull);
    goto L_0068e323;  /* 0068e02a JMP 0x68e323 */
L_0068e02f: ;
    s3_instruction(c, 0x0068e02fu, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 0068e02f MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0068e032u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0068e032 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e034u, 2u, 0xc33bull, 0x0ull);
    {   /* 0068e034 CMP EAX,EBX */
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
    s3_instruction(c, 0x0068e036u, 6u, 0x2e7840full, 0x0ull);
    if (c->eflags_zf) { goto L_0068e323; }  /* 0068e036 JE 0x68e323 */
    s3_instruction(c, 0x0068e03cu, 2u, 0x1838ull, 0x0ull);
    {   /* 0068e03c CMP byte ptr [EAX],BL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e03eu, 6u, 0x2df840full, 0x0ull);
    if (c->eflags_zf) { goto L_0068e323; }  /* 0068e03e JE 0x68e323 */
    s3_instruction(c, 0x0068e044u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0068e044 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0068e047u, 1u, 0x50ull, 0x0ull);
    {   /* 0068e047 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e048u, 6u, 0xbf04b815ffull, 0x0ull);
    {   /* 0068e048 CALL dword ptr [0xbf04b8] */
        uint32_t t_ = rd32(0xbf04b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x68e04eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e04eu);
    s3_instruction(c, 0x0068e04eu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0068e04e LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0068e051u, 1u, 0x50ull, 0x0ull);
    {   /* 0068e051 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e052u, 3u, 0x875ffull, 0x0ull);
    {   /* 0068e052 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e055u, 6u, 0xbf04b415ffull, 0x0ull);
    {   /* 0068e055 CALL dword ptr [0xbf04b4] */
        uint32_t t_ = rd32(0xbf04b4u);
        c->r[4] -= 4; wr32(c->r[4], 0x68e05bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e05bu);
    s3_instruction(c, 0x0068e05bu, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 0068e05b MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0068e05eu, 3u, 0x305e39ull, 0x0ull);
    {   /* 0068e05e CMP dword ptr [ESI + 0x30],EBX */
        uint32_t ad_ = (c->r[6] + 0x30u);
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
    s3_instruction(c, 0x0068e061u, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0068e07c; }  /* 0068e061 JNE 0x68e07c */
    s3_instruction(c, 0x0068e063u, 3u, 0xd875ffull, 0x0ull);
    {   /* 0068e063 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e066u, 3u, 0x20468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20u);  /* 0068e066 LEA EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x0068e069u, 3u, 0xd475ffull, 0x0ull);
    {   /* 0068e069 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e06cu, 1u, 0x50ull, 0x0ull);
    {   /* 0068e06c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e06du, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0068e06d CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x68e073u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e073u);
    s3_instruction(c, 0x0068e073u, 2u, 0xc085ull, 0x0ull);
    {   /* 0068e073 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e075u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0068e07c; }  /* 0068e075 JNE 0x68e07c */
    s3_instruction(c, 0x0068e077u, 3u, 0x38768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x38u));  /* 0068e077 MOV ESI,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x0068e07au, 2u, 0x3ebull, 0x0ull);
    goto L_0068e07f;  /* 0068e07a JMP 0x68e07f */
L_0068e07c: ;
    s3_instruction(c, 0x0068e07cu, 3u, 0x34768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x34u));  /* 0068e07c MOV ESI,dword ptr [ESI + 0x34] */
L_0068e07f: ;
    s3_instruction(c, 0x0068e07fu, 1u, 0x56ull, 0x0ull);
    {   /* 0068e07f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e080u, 5u, 0x298e9ull, 0x0ull);
    goto L_0068e31d;  /* 0068e080 JMP 0x68e31d */
L_0068e085: ;
    s3_instruction(c, 0x0068e085u, 3u, 0x10708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x10u);  /* 0068e085 LEA ESI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0068e088u, 3u, 0xc47d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffc4u);  /* 0068e088 LEA EDI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0068e08bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0068e08b MOVSD */
    s3_instruction(c, 0x0068e08cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0068e08c MOVSD */
    s3_instruction(c, 0x0068e08du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0068e08d MOVSD */
    s3_instruction(c, 0x0068e08eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0068e08e MOVSD */
    s3_instruction(c, 0x0068e08fu, 3u, 0x20708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x20u);  /* 0068e08f LEA ESI,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x0068e092u, 3u, 0xb47d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffb4u);  /* 0068e092 LEA EDI,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0068e095u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0068e095 MOVSD */
    s3_instruction(c, 0x0068e096u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0068e096 MOVSD */
    s3_instruction(c, 0x0068e097u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 0068e097 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0068e09du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0068e09d MOVSD */
    s3_instruction(c, 0x0068e09eu, 1u, 0x50ull, 0x0ull);
    {   /* 0068e09e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e09fu, 3u, 0x875ffull, 0x0ull);
    {   /* 0068e09f PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e0a2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0068e0a2 MOVSD */
    s3_instruction(c, 0x0068e0a3u, 6u, 0xbf048015ffull, 0x0ull);
    {   /* 0068e0a3 CALL dword ptr [0xbf0480] */
        uint32_t t_ = rd32(0xbf0480u);
        c->r[4] -= 4; wr32(c->r[4], 0x68e0a9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e0a9u);
    s3_instruction(c, 0x0068e0a9u, 2u, 0x16aull, 0x0ull);
    {   /* 0068e0a9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e0abu, 1u, 0x50ull, 0x0ull);
    {   /* 0068e0ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e0acu, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 0068e0ac MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x0068e0afu, 6u, 0xbf058415ffull, 0x0ull);
    {   /* 0068e0af CALL dword ptr [0xbf0584] */
        uint32_t t_ = rd32(0xbf0584u);
        c->r[4] -= 4; wr32(c->r[4], 0x68e0b5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e0b5u);
    s3_instruction(c, 0x0068e0b5u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0068e0b5 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0068e0b8u, 5u, 0x159768ull, 0x0ull);
    {   /* 0068e0b8 PUSH 0x1597 */
        uint32_t v_ = 0x1597u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e0bdu, 1u, 0x50ull, 0x0ull);
    {   /* 0068e0bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e0beu, 5u, 0x110742e8ull, 0x0ull);
    {   /* 0068e0be CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x68e0c3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0068e0c3u);
    s3_instruction(c, 0x0068e0c3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068e0c3 MOV ECX,EAX */
    s3_instruction(c, 0x0068e0c5u, 5u, 0xffd781c8e8ull, 0x0ull);
    {   /* 0068e0c5 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x68e0cau);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0068e0cau);
    s3_instruction(c, 0x0068e0cau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0068e0ca MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0068e0ccu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0068e0cc XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e0ceu, 2u, 0xcb3bull, 0x0ull);
    {   /* 0068e0ce CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e0d0u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0068e0d0 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0068e0d7u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068e0e0; }  /* 0068e0d7 JE 0x68e0e0 */
    s3_instruction(c, 0x0068e0d9u, 5u, 0xffd7d24de8ull, 0x0ull);
    {   /* 0068e0d9 CALL 0x40b32b */
        c->r[4] -= 4; wr32(c->r[4], 0x68e0deu);
        recomp_call(c, 0x40b32bu);
    }
    s3_verify_return(c, 0x0068e0deu);
    s3_instruction(c, 0x0068e0deu, 2u, 0x2ebull, 0x0ull);
    goto L_0068e0e2;  /* 0068e0de JMP 0x68e0e2 */
L_0068e0e0: ;
    s3_instruction(c, 0x0068e0e0u, 2u, 0xc033ull, 0x0ull);
    {   /* 0068e0e0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0068e0e2: ;
    s3_instruction(c, 0x0068e0e2u, 1u, 0x50ull, 0x0ull);
    {   /* 0068e0e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e0e3u, 1u, 0x53ull, 0x0ull);
    {   /* 0068e0e3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e0e4u, 1u, 0x53ull, 0x0ull);
    {   /* 0068e0e4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e0e5u, 1u, 0x53ull, 0x0ull);
    {   /* 0068e0e5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e0e6u, 1u, 0x53ull, 0x0ull);
    {   /* 0068e0e6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e0e7u, 5u, 0x81bfull, 0x0ull);
    c->r[7] = 0x81u;  /* 0068e0e7 MOV EDI,0x81 */
    s3_instruction(c, 0x0068e0ecu, 1u, 0x57ull, 0x0ull);
    {   /* 0068e0ec PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e0edu, 1u, 0x53ull, 0x0ull);
    {   /* 0068e0ed PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e0eeu, 1u, 0x53ull, 0x0ull);
    {   /* 0068e0ee PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e0efu, 1u, 0x53ull, 0x0ull);
    {   /* 0068e0ef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e0f0u, 1u, 0x53ull, 0x0ull);
    {   /* 0068e0f0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e0f1u, 1u, 0x53ull, 0x0ull);
    {   /* 0068e0f1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e0f2u, 1u, 0x53ull, 0x0ull);
    {   /* 0068e0f2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e0f3u, 1u, 0x53ull, 0x0ull);
    {   /* 0068e0f3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e0f4u, 2u, 0xc6aull, 0x0ull);
    {   /* 0068e0f4 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e0f6u, 6u, 0xbf058015ffull, 0x0ull);
    {   /* 0068e0f6 CALL dword ptr [0xbf0580] */
        uint32_t t_ = rd32(0xbf0580u);
        c->r[4] -= 4; wr32(c->r[4], 0x68e0fcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e0fcu);
    s3_instruction(c, 0x0068e0fcu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0068e0fc MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0068e0ffu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0068e0ff OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e103u, 2u, 0xcb3bull, 0x0ull);
    {   /* 0068e103 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e105u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0068e105 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0068e108u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068e112; }  /* 0068e108 JE 0x68e112 */
    s3_instruction(c, 0x0068e10au, 5u, 0xffd74d96e8ull, 0x0ull);
    {   /* 0068e10a CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x68e10fu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0068e10fu);
    s3_instruction(c, 0x0068e10fu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0068e10f MOV dword ptr [EBP + -0x14],EBX */
L_0068e112: ;
    s3_instruction(c, 0x0068e112u, 3u, 0xe475ffull, 0x0ull);
    {   /* 0068e112 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e115u, 3u, 0x1475ffull, 0x0ull);
    {   /* 0068e115 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e118u, 6u, 0xbf057c15ffull, 0x0ull);
    {   /* 0068e118 CALL dword ptr [0xbf057c] */
        uint32_t t_ = rd32(0xbf057cu);
        c->r[4] -= 4; wr32(c->r[4], 0x68e11eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e11eu);
    s3_instruction(c, 0x0068e11eu, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 0068e11e MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0068e121u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0068e121 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0068e124u, 2u, 0x116aull, 0x0ull);
    {   /* 0068e124 PUSH 0x11 */
        uint32_t v_ = 0x11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e126u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0068e126 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0068e129u, 1u, 0x51ull, 0x0ull);
    {   /* 0068e129 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e12au, 2u, 0xff6aull, 0x0ull);
    {   /* 0068e12a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e12cu, 1u, 0x50ull, 0x0ull);
    {   /* 0068e12c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e12du, 3u, 0x1475ffull, 0x0ull);
    {   /* 0068e12d PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e130u, 6u, 0xbf04d415ffull, 0x0ull);
    {   /* 0068e130 CALL dword ptr [0xbf04d4] */
        uint32_t t_ = rd32(0xbf04d4u);
        c->r[4] -= 4; wr32(c->r[4], 0x68e136u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e136u);
    s3_instruction(c, 0x0068e136u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0068e136 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0068e139u, 2u, 0xc33bull, 0x0ull);
    {   /* 0068e139 CMP EAX,EBX */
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
    s3_instruction(c, 0x0068e13bu, 6u, 0xb1840full, 0x0ull);
    if (c->eflags_zf) { goto L_0068e1f2; }  /* 0068e13b JE 0x68e1f2 */
    s3_instruction(c, 0x0068e141u, 2u, 0x1838ull, 0x0ull);
    {   /* 0068e141 CMP byte ptr [EAX],BL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e143u, 6u, 0xa9840full, 0x0ull);
    if (c->eflags_zf) { goto L_0068e1f2; }  /* 0068e143 JE 0x68e1f2 */
    s3_instruction(c, 0x0068e149u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0068e149 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0068e14cu, 5u, 0x159768ull, 0x0ull);
    {   /* 0068e14c PUSH 0x1597 */
        uint32_t v_ = 0x1597u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e151u, 1u, 0x50ull, 0x0ull);
    {   /* 0068e151 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e152u, 5u, 0x1106aee8ull, 0x0ull);
    {   /* 0068e152 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x68e157u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0068e157u);
    s3_instruction(c, 0x0068e157u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068e157 MOV ECX,EAX */
    s3_instruction(c, 0x0068e159u, 5u, 0xffd78134e8ull, 0x0ull);
    {   /* 0068e159 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x68e15eu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0068e15eu);
    s3_instruction(c, 0x0068e15eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0068e15e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0068e160u, 2u, 0xcb3bull, 0x0ull);
    {   /* 0068e160 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e162u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 0068e162 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0068e169u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068e172; }  /* 0068e169 JE 0x68e172 */
    s3_instruction(c, 0x0068e16bu, 5u, 0xffd7d1bbe8ull, 0x0ull);
    {   /* 0068e16b CALL 0x40b32b */
        c->r[4] -= 4; wr32(c->r[4], 0x68e170u);
        recomp_call(c, 0x40b32bu);
    }
    s3_verify_return(c, 0x0068e170u);
    s3_instruction(c, 0x0068e170u, 2u, 0x2ebull, 0x0ull);
    goto L_0068e174;  /* 0068e170 JMP 0x68e174 */
L_0068e172: ;
    s3_instruction(c, 0x0068e172u, 2u, 0xc033ull, 0x0ull);
    {   /* 0068e172 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0068e174: ;
    s3_instruction(c, 0x0068e174u, 1u, 0x50ull, 0x0ull);
    {   /* 0068e174 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e175u, 1u, 0x53ull, 0x0ull);
    {   /* 0068e175 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e176u, 1u, 0x53ull, 0x0ull);
    {   /* 0068e176 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e177u, 1u, 0x53ull, 0x0ull);
    {   /* 0068e177 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e178u, 1u, 0x53ull, 0x0ull);
    {   /* 0068e178 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e179u, 1u, 0x57ull, 0x0ull);
    {   /* 0068e179 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e17au, 1u, 0x53ull, 0x0ull);
    {   /* 0068e17a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e17bu, 2u, 0x16aull, 0x0ull);
    {   /* 0068e17b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e17du, 1u, 0x53ull, 0x0ull);
    {   /* 0068e17d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e17eu, 1u, 0x53ull, 0x0ull);
    {   /* 0068e17e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e17fu, 1u, 0x53ull, 0x0ull);
    {   /* 0068e17f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e180u, 1u, 0x53ull, 0x0ull);
    {   /* 0068e180 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e181u, 1u, 0x53ull, 0x0ull);
    {   /* 0068e181 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e182u, 2u, 0xc6aull, 0x0ull);
    {   /* 0068e182 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e184u, 6u, 0xbf058015ffull, 0x0ull);
    {   /* 0068e184 CALL dword ptr [0xbf0580] */
        uint32_t t_ = rd32(0xbf0580u);
        c->r[4] -= 4; wr32(c->r[4], 0x68e18au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e18au);
    s3_instruction(c, 0x0068e18au, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0068e18a MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0068e18du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0068e18d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e191u, 2u, 0xcb3bull, 0x0ull);
    {   /* 0068e191 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e193u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0068e193 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0068e196u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068e1a0; }  /* 0068e196 JE 0x68e1a0 */
    s3_instruction(c, 0x0068e198u, 5u, 0xffd74d08e8ull, 0x0ull);
    {   /* 0068e198 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x68e19du);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0068e19du);
    s3_instruction(c, 0x0068e19du, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 0068e19d MOV dword ptr [EBP + -0x18],EBX */
L_0068e1a0: ;
    s3_instruction(c, 0x0068e1a0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0068e1a0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e1a3u, 3u, 0x147d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x14u));  /* 0068e1a3 MOV EDI,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0068e1a6u, 1u, 0x57ull, 0x0ull);
    {   /* 0068e1a6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e1a7u, 6u, 0xbf057c15ffull, 0x0ull);
    {   /* 0068e1a7 CALL dword ptr [0xbf057c] */
        uint32_t t_ = rd32(0xbf057cu);
        c->r[4] -= 4; wr32(c->r[4], 0x68e1adu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e1adu);
    s3_instruction(c, 0x0068e1adu, 5u, 0xff000068ull, 0x0ull);
    {   /* 0068e1ad PUSH 0xff0000 */
        uint32_t v_ = 0xff0000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e1b2u, 1u, 0x57ull, 0x0ull);
    {   /* 0068e1b2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e1b3u, 6u, 0xbf057415ffull, 0x0ull);
    {   /* 0068e1b3 CALL dword ptr [0xbf0574] */
        uint32_t t_ = rd32(0xbf0574u);
        c->r[4] -= 4; wr32(c->r[4], 0x68e1b9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e1b9u);
    s3_instruction(c, 0x0068e1b9u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 0068e1b9 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0068e1bcu, 2u, 0xc33bull, 0x0ull);
    {   /* 0068e1bc CMP EAX,EBX */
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
    s3_instruction(c, 0x0068e1beu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068e1c4; }  /* 0068e1be JE 0x68e1c4 */
    s3_instruction(c, 0x0068e1c0u, 2u, 0x1838ull, 0x0ull);
    {   /* 0068e1c0 CMP byte ptr [EAX],BL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e1c2u, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0068e1d4; }  /* 0068e1c2 JNE 0x68e1d4 */
L_0068e1c4: ;
    s3_instruction(c, 0x0068e1c4u, 5u, 0x4001168ull, 0x0ull);
    {   /* 0068e1c4 PUSH 0x40011 */
        uint32_t v_ = 0x40011u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e1c9u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0068e1c9 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0068e1ccu, 1u, 0x50ull, 0x0ull);
    {   /* 0068e1cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e1cdu, 2u, 0xff6aull, 0x0ull);
    {   /* 0068e1cd PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e1cfu, 3u, 0x876ffull, 0x0ull);
    {   /* 0068e1cf PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e1d2u, 2u, 0xeebull, 0x0ull);
    goto L_0068e1e2;  /* 0068e1d2 JMP 0x68e1e2 */
L_0068e1d4: ;
    s3_instruction(c, 0x0068e1d4u, 5u, 0x4001168ull, 0x0ull);
    {   /* 0068e1d4 PUSH 0x40011 */
        uint32_t v_ = 0x40011u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e1d9u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0068e1d9 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0068e1dcu, 1u, 0x50ull, 0x0ull);
    {   /* 0068e1dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e1ddu, 2u, 0xff6aull, 0x0ull);
    {   /* 0068e1dd PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e1dfu, 3u, 0xc76ffull, 0x0ull);
    {   /* 0068e1df PUSH dword ptr [ESI + 0xc] */
        uint32_t v_ = rd32((c->r[6] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0068e1e2: ;
    s3_instruction(c, 0x0068e1e2u, 1u, 0x57ull, 0x0ull);
    {   /* 0068e1e2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e1e3u, 6u, 0xbf04d415ffull, 0x0ull);
    {   /* 0068e1e3 CALL dword ptr [0xbf04d4] */
        uint32_t t_ = rd32(0xbf04d4u);
        c->r[4] -= 4; wr32(c->r[4], 0x68e1e9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e1e9u);
    s3_instruction(c, 0x0068e1e9u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0068e1e9 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e1ecu, 6u, 0xbf057815ffull, 0x0ull);
    {   /* 0068e1ec CALL dword ptr [0xbf0578] */
        uint32_t t_ = rd32(0xbf0578u);
        c->r[4] -= 4; wr32(c->r[4], 0x68e1f2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e1f2u);
L_0068e1f2: ;
    s3_instruction(c, 0x0068e1f2u, 3u, 0xe475ffull, 0x0ull);
    {   /* 0068e1f2 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e1f5u, 6u, 0xbf057815ffull, 0x0ull);
    {   /* 0068e1f5 CALL dword ptr [0xbf0578] */
        uint32_t t_ = rd32(0xbf0578u);
        c->r[4] -= 4; wr32(c->r[4], 0x68e1fbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e1fbu);
    s3_instruction(c, 0x0068e1fbu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 0068e1fb LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0068e201u, 1u, 0x50ull, 0x0ull);
    {   /* 0068e201 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e202u, 3u, 0x875ffull, 0x0ull);
    {   /* 0068e202 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e205u, 6u, 0xbf047c15ffull, 0x0ull);
    {   /* 0068e205 CALL dword ptr [0xbf047c] */
        uint32_t t_ = rd32(0xbf047cu);
        c->r[4] -= 4; wr32(c->r[4], 0x68e20bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e20bu);
    s3_instruction(c, 0x0068e20bu, 5u, 0x113e9ull, 0x0ull);
    goto L_0068e323;  /* 0068e20b JMP 0x68e323 */
L_0068e210: ;
    s3_instruction(c, 0x0068e210u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0068e210 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0068e213u, 1u, 0x48ull, 0x0ull);
    {   /* 0068e213 DEC EAX */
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
    s3_instruction(c, 0x0068e214u, 6u, 0x109850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0068e323; }  /* 0068e214 JNE 0x68e323 */
L_0068e21a: ;
    s3_instruction(c, 0x0068e21au, 2u, 0x6aull, 0x0ull);
    {   /* 0068e21a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e21cu, 3u, 0x875ffull, 0x0ull);
    {   /* 0068e21c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e21fu, 6u, 0xbf04c015ffull, 0x0ull);
    {   /* 0068e21f CALL dword ptr [0xbf04c0] */
        uint32_t t_ = rd32(0xbf04c0u);
        c->r[4] -= 4; wr32(c->r[4], 0x68e225u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e225u);
    s3_instruction(c, 0x0068e225u, 5u, 0xf9e9ull, 0x0ull);
    goto L_0068e323;  /* 0068e225 JMP 0x68e323 */
L_0068e22a: ;
    s3_instruction(c, 0x0068e22au, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 0068e22a MOV ECX,EDX */
    s3_instruction(c, 0x0068e22cu, 6u, 0x200e981ull, 0x0ull);
    {   /* 0068e22c SUB ECX,0x200 */
        uint32_t a_ = c->r[1], b_ = 0x200u;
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
    s3_instruction(c, 0x0068e232u, 6u, 0xac840full, 0x0ull);
    if (c->eflags_zf) { goto L_0068e2e4; }  /* 0068e232 JE 0x68e2e4 */
    s3_instruction(c, 0x0068e238u, 1u, 0x49ull, 0x0ull);
    {   /* 0068e238 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e239u, 2u, 0x6774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068e2a2; }  /* 0068e239 JE 0x68e2a2 */
    s3_instruction(c, 0x0068e23bu, 1u, 0x49ull, 0x0ull);
    {   /* 0068e23b DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e23cu, 6u, 0xe1850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0068e323; }  /* 0068e23c JNE 0x68e323 */
    s3_instruction(c, 0x0068e242u, 3u, 0x8488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 0068e242 MOV ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0068e245u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0068e245 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e247u, 2u, 0xcb3bull, 0x0ull);
    {   /* 0068e247 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e249u, 6u, 0xd4840full, 0x0ull);
    if (c->eflags_zf) { goto L_0068e323; }  /* 0068e249 JE 0x68e323 */
    s3_instruction(c, 0x0068e24fu, 2u, 0x1938ull, 0x0ull);
    {   /* 0068e24f CMP byte ptr [ECX],BL */
        uint32_t ad_ = c->r[1];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e251u, 6u, 0xcc840full, 0x0ull);
    if (c->eflags_zf) { goto L_0068e323; }  /* 0068e251 JE 0x68e323 */
    s3_instruction(c, 0x0068e257u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 0068e257 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0068e25au, 2u, 0xd233ull, 0x0ull);
    {   /* 0068e25a XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e25cu, 3u, 0xd18b66ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff0000u) | (((uint16_t)c->r[1]) & 0xffffu);  /* 0068e25c MOV DX,CX */
    s3_instruction(c, 0x0068e25fu, 3u, 0x10e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x10u);  /* 0068e25f SHR ECX,0x10 */
    s3_instruction(c, 0x0068e262u, 3u, 0x305839ull, 0x0ull);
    {   /* 0068e262 CMP dword ptr [EAX + 0x30],EBX */
        uint32_t ad_ = (c->r[0] + 0x30u);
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
    s3_instruction(c, 0x0068e265u, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068e29a; }  /* 0068e265 JE 0x68e29a */
    s3_instruction(c, 0x0068e267u, 1u, 0x51ull, 0x0ull);
    {   /* 0068e267 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e268u, 1u, 0x52ull, 0x0ull);
    {   /* 0068e268 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e269u, 3u, 0x20c083ull, 0x0ull);
    {   /* 0068e269 ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    s3_instruction(c, 0x0068e26cu, 1u, 0x50ull, 0x0ull);
    {   /* 0068e26c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e26du, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0068e26d CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x68e273u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e273u);
    s3_instruction(c, 0x0068e273u, 2u, 0xc085ull, 0x0ull);
    {   /* 0068e273 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e275u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068e297; }  /* 0068e275 JE 0x68e297 */
    s3_instruction(c, 0x0068e277u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0068e277 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0068e27au, 1u, 0x53ull, 0x0ull);
    {   /* 0068e27a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e27bu, 3u, 0x870ffull, 0x0ull);
    {   /* 0068e27b PUSH dword ptr [EAX + 0x8] */
        uint32_t v_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e27eu, 5u, 0x2f984be8ull, 0x0ull);
    {   /* 0068e27e CALL 0x987ace */
        c->r[4] -= 4; wr32(c->r[4], 0x68e283u);
        recomp_call(c, 0x987aceu);
    }
    s3_verify_return(c, 0x0068e283u);
    s3_instruction(c, 0x0068e283u, 1u, 0x59ull, 0x0ull);
    {   /* 0068e283 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068e284u, 1u, 0x59ull, 0x0ull);
    {   /* 0068e284 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068e285u, 1u, 0x53ull, 0x0ull);
    {   /* 0068e285 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e286u, 3u, 0x875ffull, 0x0ull);
    {   /* 0068e286 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e289u, 6u, 0xbf04c015ffull, 0x0ull);
    {   /* 0068e289 CALL dword ptr [0xbf04c0] */
        uint32_t t_ = rd32(0xbf04c0u);
        c->r[4] -= 4; wr32(c->r[4], 0x68e28fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e28fu);
L_0068e28f: ;
    s3_instruction(c, 0x0068e28fu, 2u, 0x16aull, 0x0ull);
    {   /* 0068e28f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e291u, 1u, 0x58ull, 0x0ull);
    {   /* 0068e291 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0068e292u, 5u, 0x8ee9ull, 0x0ull);
    goto L_0068e325;  /* 0068e292 JMP 0x68e325 */
L_0068e297: ;
    s3_instruction(c, 0x0068e297u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0068e297 MOV EAX,dword ptr [EBP + -0x10] */
L_0068e29a: ;
    s3_instruction(c, 0x0068e29au, 3u, 0x3870ffull, 0x0ull);
    {   /* 0068e29a PUSH dword ptr [EAX + 0x38] */
        uint32_t v_ = rd32((c->r[0] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e29du, 3u, 0x305889ull, 0x0ull);
    wr32((c->r[0] + 0x30u), (uint32_t)(c->r[3]));  /* 0068e29d MOV dword ptr [EAX + 0x30],EBX */
    s3_instruction(c, 0x0068e2a0u, 2u, 0x7bebull, 0x0ull);
    goto L_0068e31d;  /* 0068e2a0 JMP 0x68e31d */
L_0068e2a2: ;
    s3_instruction(c, 0x0068e2a2u, 3u, 0x8488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 0068e2a2 MOV ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0068e2a5u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0068e2a5 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e2a7u, 2u, 0xcb3bull, 0x0ull);
    {   /* 0068e2a7 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e2a9u, 2u, 0x7874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068e323; }  /* 0068e2a9 JE 0x68e323 */
    s3_instruction(c, 0x0068e2abu, 2u, 0x1938ull, 0x0ull);
    {   /* 0068e2ab CMP byte ptr [ECX],BL */
        uint32_t ad_ = c->r[1];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e2adu, 2u, 0x7474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068e323; }  /* 0068e2ad JE 0x68e323 */
    s3_instruction(c, 0x0068e2afu, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 0068e2af MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0068e2b2u, 2u, 0xd233ull, 0x0ull);
    {   /* 0068e2b2 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e2b4u, 3u, 0xd18b66ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff0000u) | (((uint16_t)c->r[1]) & 0xffffu);  /* 0068e2b4 MOV DX,CX */
    s3_instruction(c, 0x0068e2b7u, 3u, 0x10e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x10u);  /* 0068e2b7 SHR ECX,0x10 */
    s3_instruction(c, 0x0068e2bau, 1u, 0x51ull, 0x0ull);
    {   /* 0068e2ba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e2bbu, 3u, 0x20c083ull, 0x0ull);
    {   /* 0068e2bb ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    s3_instruction(c, 0x0068e2beu, 1u, 0x52ull, 0x0ull);
    {   /* 0068e2be PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e2bfu, 1u, 0x50ull, 0x0ull);
    {   /* 0068e2bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e2c0u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0068e2c0 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x68e2c6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e2c6u);
    s3_instruction(c, 0x0068e2c6u, 2u, 0xc085ull, 0x0ull);
    {   /* 0068e2c6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e2c8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0068e2c8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0068e2cbu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068e2d9; }  /* 0068e2cb JE 0x68e2d9 */
    s3_instruction(c, 0x0068e2cdu, 3u, 0x3470ffull, 0x0ull);
    {   /* 0068e2cd PUSH dword ptr [EAX + 0x34] */
        uint32_t v_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e2d0u, 7u, 0x13040c7ull, 0x0ull);
    wr32((c->r[0] + 0x30u), (uint32_t)(0x1u));  /* 0068e2d0 MOV dword ptr [EAX + 0x30],0x1 */
    s3_instruction(c, 0x0068e2d7u, 2u, 0x3ebull, 0x0ull);
    goto L_0068e2dc;  /* 0068e2d7 JMP 0x68e2dc */
L_0068e2d9: ;
    s3_instruction(c, 0x0068e2d9u, 3u, 0x3870ffull, 0x0ull);
    {   /* 0068e2d9 PUSH dword ptr [EAX + 0x38] */
        uint32_t v_ = rd32((c->r[0] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0068e2dc: ;
    s3_instruction(c, 0x0068e2dcu, 6u, 0xbf04bc15ffull, 0x0ull);
    {   /* 0068e2dc CALL dword ptr [0xbf04bc] */
        uint32_t t_ = rd32(0xbf04bcu);
        c->r[4] -= 4; wr32(c->r[4], 0x68e2e2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e2e2u);
    s3_instruction(c, 0x0068e2e2u, 2u, 0xabebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0068e28f;  /* 0068e2e2 JMP 0x68e28f */
L_0068e2e4: ;
    s3_instruction(c, 0x0068e2e4u, 3u, 0x8488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 0068e2e4 MOV ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0068e2e7u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0068e2e7 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e2e9u, 2u, 0xcb3bull, 0x0ull);
    {   /* 0068e2e9 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e2ebu, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068e323; }  /* 0068e2eb JE 0x68e323 */
    s3_instruction(c, 0x0068e2edu, 2u, 0x1938ull, 0x0ull);
    {   /* 0068e2ed CMP byte ptr [ECX],BL */
        uint32_t ad_ = c->r[1];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e2efu, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068e323; }  /* 0068e2ef JE 0x68e323 */
    s3_instruction(c, 0x0068e2f1u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 0068e2f1 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0068e2f4u, 2u, 0xd233ull, 0x0ull);
    {   /* 0068e2f4 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e2f6u, 3u, 0xd18b66ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff0000u) | (((uint16_t)c->r[1]) & 0xffffu);  /* 0068e2f6 MOV DX,CX */
    s3_instruction(c, 0x0068e2f9u, 3u, 0x10e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x10u);  /* 0068e2f9 SHR ECX,0x10 */
    s3_instruction(c, 0x0068e2fcu, 3u, 0x305839ull, 0x0ull);
    {   /* 0068e2fc CMP dword ptr [EAX + 0x30],EBX */
        uint32_t ad_ = (c->r[0] + 0x30u);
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
    s3_instruction(c, 0x0068e2ffu, 2u, 0x1875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0068e319; }  /* 0068e2ff JNE 0x68e319 */
    s3_instruction(c, 0x0068e301u, 1u, 0x51ull, 0x0ull);
    {   /* 0068e301 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e302u, 1u, 0x52ull, 0x0ull);
    {   /* 0068e302 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e303u, 3u, 0x20c083ull, 0x0ull);
    {   /* 0068e303 ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    s3_instruction(c, 0x0068e306u, 1u, 0x50ull, 0x0ull);
    {   /* 0068e306 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e307u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0068e307 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x68e30du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e30du);
    s3_instruction(c, 0x0068e30du, 2u, 0xc085ull, 0x0ull);
    {   /* 0068e30d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e30fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0068e30f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0068e312u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0068e319; }  /* 0068e312 JNE 0x68e319 */
    s3_instruction(c, 0x0068e314u, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 0068e314 MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x0068e317u, 2u, 0x3ebull, 0x0ull);
    goto L_0068e31c;  /* 0068e317 JMP 0x68e31c */
L_0068e319: ;
    s3_instruction(c, 0x0068e319u, 3u, 0x34408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x34u));  /* 0068e319 MOV EAX,dword ptr [EAX + 0x34] */
L_0068e31c: ;
    s3_instruction(c, 0x0068e31cu, 1u, 0x50ull, 0x0ull);
    {   /* 0068e31c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0068e31d: ;
    s3_instruction(c, 0x0068e31du, 6u, 0xbf04bc15ffull, 0x0ull);
    {   /* 0068e31d CALL dword ptr [0xbf04bc] */
        uint32_t t_ = rd32(0xbf04bcu);
        c->r[4] -= 4; wr32(c->r[4], 0x68e323u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e323u);
L_0068e323: ;
    s3_instruction(c, 0x0068e323u, 2u, 0xc033ull, 0x0ull);
    {   /* 0068e323 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0068e325: ;
    s3_instruction(c, 0x0068e325u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0068e325 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0068e328u, 1u, 0x5full, 0x0ull);
    {   /* 0068e328 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0068e329u, 1u, 0x5eull, 0x0ull);
    {   /* 0068e329 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0068e32au, 1u, 0x5bull, 0x0ull);
    {   /* 0068e32a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0068e32bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0068e32b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0068e332u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0068e332 LEAVE */
    s3_instruction(c, 0x0068e333u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0068e333 RET 0x10 */
}
