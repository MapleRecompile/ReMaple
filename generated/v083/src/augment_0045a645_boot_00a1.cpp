#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a1005a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1005au, 7u, 0xbe79103d83ull, 0x0ull);
    {   /* 00a1005a CMP dword ptr [0xbe7910],0x0 */
        uint32_t ad_ = 0xbe7910u;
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
    s3_instruction(c, 0x00a10061u, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a10072; }  /* 00a10061 JNE 0xa10072 */
    s3_instruction(c, 0x00a10063u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00a10063 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10067u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00a10067 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1006bu, 5u, 0x432c8e8ull, 0x0ull);
    {   /* 00a1006b CALL 0xa53338 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10070u);
        CALL_FN(00a53338);
    }
    s3_verify_return(c, 0x00a10070u);
    s3_instruction(c, 0x00a10070u, 1u, 0x59ull, 0x0ull);
    {   /* 00a10070 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a10071u, 1u, 0x59ull, 0x0ull);
    {   /* 00a10071 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a10072: ;
    s3_instruction(c, 0x00a10072u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a10072 RET 0x8 */
}
void fn_00a10679(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a10679u, 5u, 0xaeaca4b8ull, 0x0ull);
    c->r[0] = 0xaeaca4u;  /* 00a10679 MOV EAX,0xaeaca4 */
    s3_instruction(c, 0x00a1067eu, 5u, 0x50515e8ull, 0x0ull);
    {   /* 00a1067e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10683u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a10683u);
    s3_instruction(c, 0x00a10683u, 1u, 0x51ull, 0x0ull);
    {   /* 00a10683 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10684u, 7u, 0xbec2e03d83ull, 0x0ull);
    {   /* 00a10684 CMP dword ptr [0xbec2e0],0x0 */
        uint32_t ad_ = 0xbec2e0u;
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
    s3_instruction(c, 0x00a1068bu, 2u, 0x4e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a106db; }  /* 00a1068b JE 0xa106db */
    s3_instruction(c, 0x00a1068du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a1068d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a10690u, 5u, 0x8fe68ull, 0x0ull);
    {   /* 00a10690 PUSH 0x8fe */
        uint32_t v_ = 0x8feu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10695u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10695 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10696u, 5u, 0xffd8e16ae8ull, 0x0ull);
    {   /* 00a10696 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1069bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a1069bu);
    s3_instruction(c, 0x00a1069bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a1069b MOV ECX,EAX */
    s3_instruction(c, 0x00a1069du, 5u, 0xff9f5bd4e8ull, 0x0ull);
    {   /* 00a1069d CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0xa106a2u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00a106a2u);
    s3_instruction(c, 0x00a106a2u, 2u, 0x30ffull, 0x0ull);
    {   /* 00a106a2 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a106a4u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a106a4 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a106a8u, 5u, 0xfff78edbe8ull, 0x0ull);
    {   /* 00a106a8 CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0xa106adu);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x00a106adu);
    s3_instruction(c, 0x00a106adu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a106ad OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a106b1u, 1u, 0x59ull, 0x0ull);
    {   /* 00a106b1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a106b2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a106b2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a106b5u, 5u, 0xff9f1fa4e8ull, 0x0ull);
    {   /* 00a106b5 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0xa106bau);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00a106bau);
    s3_instruction(c, 0x00a106bau, 6u, 0xbec2e00d8bull, 0x0ull);
    c->r[1] = rd32(0xbec2e0u);  /* 00a106ba MOV ECX,dword ptr [0xbec2e0] */
    s3_instruction(c, 0x00a106c0u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a106c0 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a106c2u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a106db; }  /* 00a106c2 JE 0xa106db */
    s3_instruction(c, 0x00a106c4u, 5u, 0xfffcf9e6e8ull, 0x0ull);
    {   /* 00a106c4 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa106c9u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a106c9u);
    s3_instruction(c, 0x00a106c9u, 5u, 0xbec2e0a1ull, 0x0ull);
    c->r[0] = rd32(0xbec2e0u);  /* 00a106c9 MOV EAX,dword ptr [0xbec2e0] */
    s3_instruction(c, 0x00a106ceu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a106ce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a106d0u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a106db; }  /* 00a106d0 JE 0xa106db */
    s3_instruction(c, 0x00a106d2u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a106d2 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a106d5u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a106d5 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a106d7u, 2u, 0x16aull, 0x0ull);
    {   /* 00a106d7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a106d9u, 2u, 0x10ffull, 0x0ull);
    {   /* 00a106d9 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa106dbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a106dbu);
L_00a106db: ;
    s3_instruction(c, 0x00a106dbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a106db MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a106deu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a106de MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a106e5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a106e5 LEAVE */
    s3_instruction(c, 0x00a106e6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a106e6 RET */
}
void fn_00a106e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a106e7u, 5u, 0xaeaf6ab8ull, 0x0ull);
    c->r[0] = 0xaeaf6au;  /* 00a106e7 MOV EAX,0xaeaf6a */
    s3_instruction(c, 0x00a106ecu, 5u, 0x504a7e8ull, 0x0ull);
    {   /* 00a106ec CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa106f1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a106f1u);
    s3_instruction(c, 0x00a106f1u, 6u, 0xc4ec81ull, 0x0ull);
    {   /* 00a106f1 SUB ESP,0xc4 */
        uint32_t a_ = c->r[4], b_ = 0xc4u;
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
    s3_instruction(c, 0x00a106f7u, 1u, 0x53ull, 0x0ull);
    {   /* 00a106f7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a106f8u, 1u, 0x56ull, 0x0ull);
    {   /* 00a106f8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a106f9u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00a106f9 MOV EBX,ECX */
    s3_instruction(c, 0x00a106fbu, 1u, 0x57ull, 0x0ull);
    {   /* 00a106fb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a106fcu, 6u, 0x3040b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x3040u);  /* 00a106fc LEA ESI,dword ptr [EBX + 0x3040] */
    s3_instruction(c, 0x00a10702u, 2u, 0xff33ull, 0x0ull);
    {   /* 00a10702 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a10704u, 1u, 0x57ull, 0x0ull);
    {   /* 00a10704 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10705u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a10705 MOV ECX,ESI */
    s3_instruction(c, 0x00a10707u, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 00a10707 MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x00a1070au, 5u, 0xffa34806e8ull, 0x0ull);
    {   /* 00a1070a CALL 0x444f15 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1070fu);
        recomp_call(c, 0x444f15u);
    }
    s3_verify_return(c, 0x00a1070fu);
    s3_instruction(c, 0x00a1070fu, 2u, 0xc084ull, 0x0ull);
    {   /* 00a1070f TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a10711u, 6u, 0x12fc840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a11a13; }  /* 00a10711 JE 0xa11a13 */
    s3_instruction(c, 0x00a10717u, 6u, 0x30448b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x3044u);  /* 00a10717 LEA ECX,dword ptr [EBX + 0x3044] */
    s3_instruction(c, 0x00a1071du, 1u, 0x57ull, 0x0ull);
    {   /* 00a1071d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1071eu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 00a1071e MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x00a10721u, 5u, 0xffa347efe8ull, 0x0ull);
    {   /* 00a10721 CALL 0x444f15 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10726u);
        recomp_call(c, 0x444f15u);
    }
    s3_verify_return(c, 0x00a10726u);
    s3_instruction(c, 0x00a10726u, 2u, 0xc084ull, 0x0ull);
    {   /* 00a10726 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a10728u, 6u, 0x12e5840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a11a13; }  /* 00a10728 JE 0xa11a13 */
    s3_instruction(c, 0x00a1072eu, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 00a1072e MOV EBX,0xbf6300 */
    s3_instruction(c, 0x00a10733u, 1u, 0x53ull, 0x0ull);
    {   /* 00a10733 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10734u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a10734 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a10737u, 5u, 0xff9f2849e8ull, 0x0ull);
    {   /* 00a10737 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1073cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a1073cu);
    s3_instruction(c, 0x00a1073cu, 2u, 0x36aull, 0x0ull);
    {   /* 00a1073c PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1073eu, 1u, 0x57ull, 0x0ull);
    {   /* 00a1073e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1073fu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a1073f LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a10742u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00a10742 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00a10745u, 5u, 0xff9f2861e8ull, 0x0ull);
    {   /* 00a10745 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0xa1074au);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00a1074au);
    s3_instruction(c, 0x00a1074au, 6u, 0xbf14ec3d39ull, 0x0ull);
    {   /* 00a1074a CMP dword ptr [0xbf14ec],EDI */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x00a10750u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a10750 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a10754u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a10760; }  /* 00a10754 JNE 0xa10760 */
    s3_instruction(c, 0x00a10756u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00a10756 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1075bu, 5u, 0x4f684e8ull, 0x0ull);
    {   /* 00a1075b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10760u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a10760u);
L_00a10760: ;
    s3_instruction(c, 0x00a10760u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 00a10760 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x00a10766u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00a10766 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a10769u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10769 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1076au, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00a1076a LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a1076du, 1u, 0x50ull, 0x0ull);
    {   /* 00a1076d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1076eu, 5u, 0xc006156c68ull, 0x0ull);
    {   /* 00a1076e PUSH 0xc006156c */
        uint32_t v_ = 0xc006156cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10773u, 1u, 0x57ull, 0x0ull);
    {   /* 00a10773 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10774u, 1u, 0x57ull, 0x0ull);
    {   /* 00a10774 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10775u, 1u, 0x57ull, 0x0ull);
    {   /* 00a10775 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10776u, 1u, 0x57ull, 0x0ull);
    {   /* 00a10776 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10777u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a10777 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a1077au, 1u, 0x50ull, 0x0ull);
    {   /* 00a1077a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1077bu, 5u, 0xffa164fee8ull, 0x0ull);
    {   /* 00a1077b CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0xa10780u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x00a10780u);
    s3_instruction(c, 0x00a10780u, 2u, 0x30ffull, 0x0ull);
    {   /* 00a10780 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10782u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a10782 MOV ECX,ESI */
    s3_instruction(c, 0x00a10784u, 5u, 0xffa17f89e8ull, 0x0ull);
    {   /* 00a10784 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10789u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x00a10789u);
    s3_instruction(c, 0x00a10789u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a10789 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a1078cu, 5u, 0xffa04f34e8ull, 0x0ull);
    {   /* 00a1078c CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10791u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x00a10791u);
    s3_instruction(c, 0x00a10791u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a10791 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a10795u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00a10795 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a10798u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10798 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10799u, 5u, 0xff9f217fe8ull, 0x0ull);
    {   /* 00a10799 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa1079eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a1079eu);
    s3_instruction(c, 0x00a1079eu, 2u, 0xc73bull, 0x0ull);
    {   /* 00a1079e CMP EAX,EDI */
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
    s3_instruction(c, 0x00a107a0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a107a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a107a1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a107a9; }  /* 00a107a1 JGE 0xa107a9 */
    s3_instruction(c, 0x00a107a3u, 1u, 0x50ull, 0x0ull);
    {   /* 00a107a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a107a4u, 5u, 0x4f63be8ull, 0x0ull);
    {   /* 00a107a4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa107a9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a107a9u);
L_00a107a9: ;
    s3_instruction(c, 0x00a107a9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a107a9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a107adu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00a107ad LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a107b0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a107b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a107b1u, 5u, 0xff9f2167e8ull, 0x0ull);
    {   /* 00a107b1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa107b6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a107b6u);
    s3_instruction(c, 0x00a107b6u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a107b6 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a107b8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a107b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a107b9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a107c1; }  /* 00a107b9 JGE 0xa107c1 */
    s3_instruction(c, 0x00a107bbu, 1u, 0x50ull, 0x0ull);
    {   /* 00a107bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a107bcu, 5u, 0x4f623e8ull, 0x0ull);
    {   /* 00a107bc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa107c1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a107c1u);
L_00a107c1: ;
    s3_instruction(c, 0x00a107c1u, 1u, 0x53ull, 0x0ull);
    {   /* 00a107c1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a107c2u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a107c2 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a107c5u, 5u, 0xff9f27bbe8ull, 0x0ull);
    {   /* 00a107c5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa107cau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a107cau);
    s3_instruction(c, 0x00a107cau, 1u, 0x53ull, 0x0ull);
    {   /* 00a107ca PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a107cbu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a107cb LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a107ceu, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00a107ce MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a107d5u, 5u, 0xff9f27abe8ull, 0x0ull);
    {   /* 00a107d5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa107dau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a107dau);
    s3_instruction(c, 0x00a107dau, 1u, 0x53ull, 0x0ull);
    {   /* 00a107da PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a107dbu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a107db LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a107deu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a107de MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a107e2u, 5u, 0xff9f279ee8ull, 0x0ull);
    {   /* 00a107e2 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa107e7u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a107e7u);
    s3_instruction(c, 0x00a107e7u, 1u, 0x53ull, 0x0ull);
    {   /* 00a107e7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a107e8u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a107e8 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a107eeu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a107ee MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a107f2u, 5u, 0xff9f278ee8ull, 0x0ull);
    {   /* 00a107f2 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa107f7u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a107f7u);
    s3_instruction(c, 0x00a107f7u, 2u, 0x36aull, 0x0ull);
    {   /* 00a107f7 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a107f9u, 5u, 0xc8beull, 0x0ull);
    c->r[6] = 0xc8u;  /* 00a107f9 MOV ESI,0xc8 */
    s3_instruction(c, 0x00a107feu, 1u, 0x56ull, 0x0ull);
    {   /* 00a107fe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a107ffu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a107ff LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a10802u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00a10802 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00a10806u, 5u, 0xff9f27a0e8ull, 0x0ull);
    {   /* 00a10806 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0xa1080bu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00a1080bu);
    s3_instruction(c, 0x00a1080bu, 1u, 0x53ull, 0x0ull);
    {   /* 00a1080b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1080cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a1080c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a1080fu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00a1080f MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00a10813u, 5u, 0xff9f276de8ull, 0x0ull);
    {   /* 00a10813 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10818u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a10818u);
    s3_instruction(c, 0x00a10818u, 1u, 0x53ull, 0x0ull);
    {   /* 00a10818 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10819u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a10819 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a1081cu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00a1081c MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00a10820u, 5u, 0xff9f2760e8ull, 0x0ull);
    {   /* 00a10820 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10825u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a10825u);
    s3_instruction(c, 0x00a10825u, 1u, 0x57ull, 0x0ull);
    {   /* 00a10825 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10826u, 1u, 0x57ull, 0x0ull);
    {   /* 00a10826 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10827u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00a10827 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a1082au, 1u, 0x50ull, 0x0ull);
    {   /* 00a1082a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1082bu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00a1082b LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a1082eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1082e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1082fu, 1u, 0x51ull, 0x0ull);
    {   /* 00a1082f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10830u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a10830 MOV ECX,ESP */
    s3_instruction(c, 0x00a10832u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00a10832 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00a10835u, 5u, 0xb3fd5868ull, 0x0ull);
    {   /* 00a10835 PUSH 0xb3fd58 */
        uint32_t v_ = 0xb3fd58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1083au, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00a1083a MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00a1083eu, 5u, 0xff9f2b3fe8ull, 0x0ull);
    {   /* 00a1083e CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10843u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00a10843u);
    s3_instruction(c, 0x00a10843u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00a10843 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a10849u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10849 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1084au, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00a1084a MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00a1084eu, 5u, 0xff9f5c1fe8ull, 0x0ull);
    {   /* 00a1084e CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10853u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00a10853u);
    s3_instruction(c, 0x00a10853u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a10853 MOV ECX,EAX */
    s3_instruction(c, 0x00a10855u, 5u, 0xff9f1e26e8ull, 0x0ull);
    {   /* 00a10855 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1085au);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00a1085au);
    s3_instruction(c, 0x00a1085au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a1085a MOV ECX,EAX */
    s3_instruction(c, 0x00a1085cu, 5u, 0xff9f3232e8ull, 0x0ull);
    {   /* 00a1085c CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10861u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00a10861u);
    s3_instruction(c, 0x00a10861u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a10861 MOV ECX,EAX */
    s3_instruction(c, 0x00a10863u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00a10863 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00a10867u, 5u, 0xff9f2a46e8ull, 0x0ull);
    {   /* 00a10867 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1086cu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00a1086cu);
    s3_instruction(c, 0x00a1086cu, 2u, 0xc73bull, 0x0ull);
    {   /* 00a1086c CMP EAX,EDI */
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
    s3_instruction(c, 0x00a1086eu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00a1086e MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00a10871u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00a10871 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x00a10874u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a10893; }  /* 00a10874 JE 0xa10893 */
    s3_instruction(c, 0x00a10876u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00a10876 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a10879u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10879 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1087au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a1087a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a1087du, 5u, 0xffa0dca5e8ull, 0x0ull);
    {   /* 00a1087d CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10882u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00a10882u);
    s3_instruction(c, 0x00a10882u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a10882 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a10884u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a10893; }  /* 00a10884 JGE 0xa10893 */
    s3_instruction(c, 0x00a10886u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00a10886 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00a1088bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a10893; }  /* 00a1088b JE 0xa10893 */
    s3_instruction(c, 0x00a1088du, 1u, 0x50ull, 0x0ull);
    {   /* 00a1088d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1088eu, 5u, 0x4f551e8ull, 0x0ull);
    {   /* 00a1088e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10893u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a10893u);
L_00a10893: ;
    s3_instruction(c, 0x00a10893u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a10893 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a10896u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00a10896 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00a10899u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00a10899 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a1089cu, 2u, 0x3839ull, 0x0ull);
    {   /* 00a1089c CMP dword ptr [EAX],EDI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00a1089eu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00a1089e MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00a108a2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a108ae; }  /* 00a108a2 JNE 0xa108ae */
    s3_instruction(c, 0x00a108a4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00a108a4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a108a9u, 5u, 0x4f536e8ull, 0x0ull);
    {   /* 00a108a9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa108aeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a108aeu);
L_00a108ae: ;
    s3_instruction(c, 0x00a108aeu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00a108ae MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a108b1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a108b1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a108b3u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00a108b3 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a108b6u, 1u, 0x50ull, 0x0ull);
    {   /* 00a108b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a108b7u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00a108b7 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a108bau, 1u, 0x50ull, 0x0ull);
    {   /* 00a108ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a108bbu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00a108bb LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a108beu, 1u, 0x50ull, 0x0ull);
    {   /* 00a108be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a108bfu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00a108bf LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a108c5u, 1u, 0x50ull, 0x0ull);
    {   /* 00a108c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a108c6u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00a108c6 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a108c9u, 1u, 0x50ull, 0x0ull);
    {   /* 00a108c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a108cau, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a108ca PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a108cdu, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 00a108cd LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a108d3u, 1u, 0x50ull, 0x0ull);
    {   /* 00a108d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a108d4u, 5u, 0xffa162d2e8ull, 0x0ull);
    {   /* 00a108d4 CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0xa108d9u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x00a108d9u);
    s3_instruction(c, 0x00a108d9u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 00a108d9 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a108dfu, 1u, 0x50ull, 0x0ull);
    {   /* 00a108df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a108e0u, 5u, 0xff9f2038e8ull, 0x0ull);
    {   /* 00a108e0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa108e5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a108e5u);
    s3_instruction(c, 0x00a108e5u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a108e5 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a108e7u, 1u, 0x59ull, 0x0ull);
    {   /* 00a108e7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a108e8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a108f0; }  /* 00a108e8 JGE 0xa108f0 */
    s3_instruction(c, 0x00a108eau, 1u, 0x50ull, 0x0ull);
    {   /* 00a108ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a108ebu, 5u, 0x4f4f4e8ull, 0x0ull);
    {   /* 00a108eb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa108f0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a108f0u);
L_00a108f0: ;
    s3_instruction(c, 0x00a108f0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a108f0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a108f3u, 5u, 0xffa04db3e8ull, 0x0ull);
    {   /* 00a108f3 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0xa108f8u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00a108f8u);
    s3_instruction(c, 0x00a108f8u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00a108f8 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a108feu, 1u, 0x50ull, 0x0ull);
    {   /* 00a108fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a108ffu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00a108ff MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00a10903u, 5u, 0xff9f2015e8ull, 0x0ull);
    {   /* 00a10903 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa10908u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a10908u);
    s3_instruction(c, 0x00a10908u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a10908 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a1090au, 1u, 0x59ull, 0x0ull);
    {   /* 00a1090a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a1090bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a10913; }  /* 00a1090b JGE 0xa10913 */
    s3_instruction(c, 0x00a1090du, 1u, 0x50ull, 0x0ull);
    {   /* 00a1090d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1090eu, 5u, 0x4f4d1e8ull, 0x0ull);
    {   /* 00a1090e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10913u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a10913u);
L_00a10913: ;
    s3_instruction(c, 0x00a10913u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00a10913 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a10916u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10916 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10917u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00a10917 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00a1091bu, 5u, 0xff9f1ffde8ull, 0x0ull);
    {   /* 00a1091b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa10920u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a10920u);
    s3_instruction(c, 0x00a10920u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a10920 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a10922u, 1u, 0x59ull, 0x0ull);
    {   /* 00a10922 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a10923u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a1092b; }  /* 00a10923 JGE 0xa1092b */
    s3_instruction(c, 0x00a10925u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10925 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10926u, 5u, 0x4f4b9e8ull, 0x0ull);
    {   /* 00a10926 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1092bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a1092bu);
L_00a1092b: ;
    s3_instruction(c, 0x00a1092bu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00a1092b LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a1092eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1092e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1092fu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00a1092f MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00a10933u, 5u, 0xff9f1fe5e8ull, 0x0ull);
    {   /* 00a10933 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa10938u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a10938u);
    s3_instruction(c, 0x00a10938u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a10938 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a1093au, 1u, 0x59ull, 0x0ull);
    {   /* 00a1093a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a1093bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a10943; }  /* 00a1093b JGE 0xa10943 */
    s3_instruction(c, 0x00a1093du, 1u, 0x50ull, 0x0ull);
    {   /* 00a1093d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1093eu, 5u, 0x4f4a1e8ull, 0x0ull);
    {   /* 00a1093e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10943u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a10943u);
L_00a10943: ;
    s3_instruction(c, 0x00a10943u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00a10943 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a10946u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10946 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10947u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00a10947 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00a1094bu, 5u, 0xff9f1fcde8ull, 0x0ull);
    {   /* 00a1094b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa10950u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a10950u);
    s3_instruction(c, 0x00a10950u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a10950 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a10952u, 1u, 0x59ull, 0x0ull);
    {   /* 00a10952 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a10953u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a1095b; }  /* 00a10953 JGE 0xa1095b */
    s3_instruction(c, 0x00a10955u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10955 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10956u, 5u, 0x4f489e8ull, 0x0ull);
    {   /* 00a10956 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1095bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a1095bu);
L_00a1095b: ;
    s3_instruction(c, 0x00a1095bu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00a1095b LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a10961u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10961 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10962u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a10962 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a10966u, 5u, 0xff9f1fb2e8ull, 0x0ull);
    {   /* 00a10966 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa1096bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a1096bu);
    s3_instruction(c, 0x00a1096bu, 2u, 0xc73bull, 0x0ull);
    {   /* 00a1096b CMP EAX,EDI */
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
    s3_instruction(c, 0x00a1096du, 1u, 0x59ull, 0x0ull);
    {   /* 00a1096d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a1096eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a10976; }  /* 00a1096e JGE 0xa10976 */
    s3_instruction(c, 0x00a10970u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10970 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10971u, 5u, 0x4f46ee8ull, 0x0ull);
    {   /* 00a10971 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10976u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a10976u);
L_00a10976: ;
    s3_instruction(c, 0x00a10976u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00a10976 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a10979u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10979 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1097au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a1097a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a1097eu, 5u, 0xff9f1f9ae8ull, 0x0ull);
    {   /* 00a1097e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa10983u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a10983u);
    s3_instruction(c, 0x00a10983u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a10983 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a10985u, 1u, 0x59ull, 0x0ull);
    {   /* 00a10985 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a10986u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a1098e; }  /* 00a10986 JGE 0xa1098e */
    s3_instruction(c, 0x00a10988u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10988 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10989u, 5u, 0x4f456e8ull, 0x0ull);
    {   /* 00a10989 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1098eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a1098eu);
L_00a1098e: ;
    s3_instruction(c, 0x00a1098eu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00a1098e LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a10991u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10991 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10992u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a10992 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a10996u, 5u, 0xff9f1f82e8ull, 0x0ull);
    {   /* 00a10996 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa1099bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a1099bu);
    s3_instruction(c, 0x00a1099bu, 2u, 0xc73bull, 0x0ull);
    {   /* 00a1099b CMP EAX,EDI */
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
    s3_instruction(c, 0x00a1099du, 1u, 0x59ull, 0x0ull);
    {   /* 00a1099d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a1099eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a109a6; }  /* 00a1099e JGE 0xa109a6 */
    s3_instruction(c, 0x00a109a0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a109a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a109a1u, 5u, 0x4f43ee8ull, 0x0ull);
    {   /* 00a109a1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa109a6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a109a6u);
L_00a109a6: ;
    s3_instruction(c, 0x00a109a6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a109a6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a109aau, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00a109aa LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a109adu, 1u, 0x50ull, 0x0ull);
    {   /* 00a109ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a109aeu, 5u, 0xff9f1f6ae8ull, 0x0ull);
    {   /* 00a109ae CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa109b3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a109b3u);
    s3_instruction(c, 0x00a109b3u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a109b3 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a109b5u, 1u, 0x59ull, 0x0ull);
    {   /* 00a109b5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a109b6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a109be; }  /* 00a109b6 JGE 0xa109be */
    s3_instruction(c, 0x00a109b8u, 1u, 0x50ull, 0x0ull);
    {   /* 00a109b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a109b9u, 5u, 0x4f426e8ull, 0x0ull);
    {   /* 00a109b9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa109beu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a109beu);
L_00a109be: ;
    s3_instruction(c, 0x00a109beu, 1u, 0x53ull, 0x0ull);
    {   /* 00a109be PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a109bfu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a109bf LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a109c2u, 5u, 0xff9f25bee8ull, 0x0ull);
    {   /* 00a109c2 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa109c7u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a109c7u);
    s3_instruction(c, 0x00a109c7u, 1u, 0x53ull, 0x0ull);
    {   /* 00a109c7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a109c8u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a109c8 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a109cbu, 7u, 0xcfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xcu));  /* 00a109cb MOV dword ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00a109d2u, 5u, 0xff9f25aee8ull, 0x0ull);
    {   /* 00a109d2 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa109d7u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a109d7u);
    s3_instruction(c, 0x00a109d7u, 1u, 0x53ull, 0x0ull);
    {   /* 00a109d7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a109d8u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a109d8 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a109dbu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00a109db MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00a109dfu, 5u, 0xff9f25a1e8ull, 0x0ull);
    {   /* 00a109df CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa109e4u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a109e4u);
    s3_instruction(c, 0x00a109e4u, 1u, 0x53ull, 0x0ull);
    {   /* 00a109e4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a109e5u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a109e5 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a109ebu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00a109eb MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00a109efu, 5u, 0xff9f2591e8ull, 0x0ull);
    {   /* 00a109ef CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa109f4u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a109f4u);
    s3_instruction(c, 0x00a109f4u, 2u, 0x36aull, 0x0ull);
    {   /* 00a109f4 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a109f6u, 1u, 0x56ull, 0x0ull);
    {   /* 00a109f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a109f7u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a109f7 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a109fau, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00a109fa MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00a109feu, 5u, 0xff9f25a8e8ull, 0x0ull);
    {   /* 00a109fe CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0xa10a03u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00a10a03u);
    s3_instruction(c, 0x00a10a03u, 1u, 0x53ull, 0x0ull);
    {   /* 00a10a03 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10a04u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a10a04 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a10a07u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00a10a07 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00a10a0bu, 5u, 0xff9f2575e8ull, 0x0ull);
    {   /* 00a10a0b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10a10u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a10a10u);
    s3_instruction(c, 0x00a10a10u, 1u, 0x53ull, 0x0ull);
    {   /* 00a10a10 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10a11u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a10a11 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a10a14u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00a10a14 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00a10a18u, 5u, 0xff9f2568e8ull, 0x0ull);
    {   /* 00a10a18 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10a1du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a10a1du);
    s3_instruction(c, 0x00a10a1du, 1u, 0x57ull, 0x0ull);
    {   /* 00a10a1d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10a1eu, 1u, 0x57ull, 0x0ull);
    {   /* 00a10a1e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10a1fu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00a10a1f LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a10a22u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10a22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10a23u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00a10a23 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a10a26u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10a26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10a27u, 1u, 0x51ull, 0x0ull);
    {   /* 00a10a27 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10a28u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a10a28 MOV ECX,ESP */
    s3_instruction(c, 0x00a10a2au, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00a10a2a MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00a10a2du, 5u, 0xb3fd1068ull, 0x0ull);
    {   /* 00a10a2d PUSH 0xb3fd10 */
        uint32_t v_ = 0xb3fd10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10a32u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00a10a32 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00a10a36u, 5u, 0xff9f2947e8ull, 0x0ull);
    {   /* 00a10a36 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10a3bu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00a10a3bu);
    s3_instruction(c, 0x00a10a3bu, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 00a10a3b LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a10a41u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10a41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10a42u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00a10a42 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00a10a46u, 5u, 0xff9f5a27e8ull, 0x0ull);
    {   /* 00a10a46 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10a4bu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00a10a4bu);
    s3_instruction(c, 0x00a10a4bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a10a4b MOV ECX,EAX */
    s3_instruction(c, 0x00a10a4du, 5u, 0xff9f1c2ee8ull, 0x0ull);
    {   /* 00a10a4d CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10a52u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00a10a52u);
    s3_instruction(c, 0x00a10a52u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a10a52 MOV ECX,EAX */
    s3_instruction(c, 0x00a10a54u, 5u, 0xff9f303ae8ull, 0x0ull);
    {   /* 00a10a54 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10a59u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00a10a59u);
    s3_instruction(c, 0x00a10a59u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a10a59 MOV ECX,EAX */
    s3_instruction(c, 0x00a10a5bu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00a10a5b MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00a10a5fu, 5u, 0xff9f284ee8ull, 0x0ull);
    {   /* 00a10a5f CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10a64u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00a10a64u);
    s3_instruction(c, 0x00a10a64u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a10a64 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a10a66u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00a10a66 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00a10a69u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00a10a69 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x00a10a6cu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a10a8b; }  /* 00a10a6c JE 0xa10a8b */
    s3_instruction(c, 0x00a10a6eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a10a6e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a10a71u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10a71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10a72u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a10a72 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a10a75u, 5u, 0xffa0daade8ull, 0x0ull);
    {   /* 00a10a75 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10a7au);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00a10a7au);
    s3_instruction(c, 0x00a10a7au, 2u, 0xc73bull, 0x0ull);
    {   /* 00a10a7a CMP EAX,EDI */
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
    s3_instruction(c, 0x00a10a7cu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a10a8b; }  /* 00a10a7c JGE 0xa10a8b */
    s3_instruction(c, 0x00a10a7eu, 5u, 0x800040023dull, 0x0ull);
    {   /* 00a10a7e CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00a10a83u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a10a8b; }  /* 00a10a83 JE 0xa10a8b */
    s3_instruction(c, 0x00a10a85u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10a85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10a86u, 5u, 0x4f359e8ull, 0x0ull);
    {   /* 00a10a86 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10a8bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a10a8bu);
L_00a10a8b: ;
    s3_instruction(c, 0x00a10a8bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a10a8b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a10a8eu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00a10a8e MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00a10a91u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00a10a91 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a10a94u, 2u, 0x3839ull, 0x0ull);
    {   /* 00a10a94 CMP dword ptr [EAX],EDI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00a10a96u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00a10a96 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00a10a9au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a10aa6; }  /* 00a10a9a JNE 0xa10aa6 */
    s3_instruction(c, 0x00a10a9cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00a10a9c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10aa1u, 5u, 0x4f33ee8ull, 0x0ull);
    {   /* 00a10aa1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10aa6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a10aa6u);
L_00a10aa6: ;
    s3_instruction(c, 0x00a10aa6u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00a10aa6 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a10aa9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a10aa9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a10aabu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00a10aab LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a10aaeu, 1u, 0x50ull, 0x0ull);
    {   /* 00a10aae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10aafu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00a10aaf LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a10ab2u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10ab2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10ab3u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00a10ab3 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a10ab6u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10ab6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10ab7u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00a10ab7 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a10abdu, 1u, 0x50ull, 0x0ull);
    {   /* 00a10abd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10abeu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00a10abe LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a10ac1u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10ac1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10ac2u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00a10ac2 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10ac5u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00a10ac5 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a10acbu, 1u, 0x50ull, 0x0ull);
    {   /* 00a10acb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10accu, 5u, 0xffa160dae8ull, 0x0ull);
    {   /* 00a10acc CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0xa10ad1u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x00a10ad1u);
    s3_instruction(c, 0x00a10ad1u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00a10ad1 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a10ad7u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10ad7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10ad8u, 5u, 0xff9f1e40e8ull, 0x0ull);
    {   /* 00a10ad8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa10addu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a10addu);
    s3_instruction(c, 0x00a10addu, 2u, 0xc73bull, 0x0ull);
    {   /* 00a10add CMP EAX,EDI */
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
    s3_instruction(c, 0x00a10adfu, 1u, 0x59ull, 0x0ull);
    {   /* 00a10adf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a10ae0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a10ae8; }  /* 00a10ae0 JGE 0xa10ae8 */
    s3_instruction(c, 0x00a10ae2u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10ae2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10ae3u, 5u, 0x4f2fce8ull, 0x0ull);
    {   /* 00a10ae3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10ae8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a10ae8u);
L_00a10ae8: ;
    s3_instruction(c, 0x00a10ae8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a10ae8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a10aebu, 5u, 0xffa04bbbe8ull, 0x0ull);
    {   /* 00a10aeb CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0xa10af0u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00a10af0u);
    s3_instruction(c, 0x00a10af0u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 00a10af0 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a10af6u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10af6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10af7u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00a10af7 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00a10afbu, 5u, 0xff9f1e1de8ull, 0x0ull);
    {   /* 00a10afb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa10b00u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a10b00u);
    s3_instruction(c, 0x00a10b00u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a10b00 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a10b02u, 1u, 0x59ull, 0x0ull);
    {   /* 00a10b02 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a10b03u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a10b0b; }  /* 00a10b03 JGE 0xa10b0b */
    s3_instruction(c, 0x00a10b05u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10b05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10b06u, 5u, 0x4f2d9e8ull, 0x0ull);
    {   /* 00a10b06 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10b0bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a10b0bu);
L_00a10b0b: ;
    s3_instruction(c, 0x00a10b0bu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00a10b0b LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a10b0eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a10b0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10b0fu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00a10b0f MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00a10b13u, 5u, 0xff9f1e05e8ull, 0x0ull);
    {   /* 00a10b13 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa10b18u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a10b18u);
    s3_instruction(c, 0x00a10b18u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a10b18 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a10b1au, 1u, 0x59ull, 0x0ull);
    {   /* 00a10b1a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a10b1bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a10b23; }  /* 00a10b1b JGE 0xa10b23 */
    s3_instruction(c, 0x00a10b1du, 1u, 0x50ull, 0x0ull);
    {   /* 00a10b1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10b1eu, 5u, 0x4f2c1e8ull, 0x0ull);
    {   /* 00a10b1e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10b23u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a10b23u);
L_00a10b23: ;
    s3_instruction(c, 0x00a10b23u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00a10b23 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a10b26u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10b26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10b27u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00a10b27 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00a10b2bu, 5u, 0xff9f1dede8ull, 0x0ull);
    {   /* 00a10b2b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa10b30u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a10b30u);
    s3_instruction(c, 0x00a10b30u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a10b30 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a10b32u, 1u, 0x59ull, 0x0ull);
    {   /* 00a10b32 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a10b33u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a10b3b; }  /* 00a10b33 JGE 0xa10b3b */
    s3_instruction(c, 0x00a10b35u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10b35 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10b36u, 5u, 0x4f2a9e8ull, 0x0ull);
    {   /* 00a10b36 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10b3bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a10b3bu);
L_00a10b3b: ;
    s3_instruction(c, 0x00a10b3bu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00a10b3b LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a10b3eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a10b3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10b3fu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00a10b3f MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00a10b43u, 5u, 0xff9f1dd5e8ull, 0x0ull);
    {   /* 00a10b43 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa10b48u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a10b48u);
    s3_instruction(c, 0x00a10b48u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a10b48 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a10b4au, 1u, 0x59ull, 0x0ull);
    {   /* 00a10b4a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a10b4bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a10b53; }  /* 00a10b4b JGE 0xa10b53 */
    s3_instruction(c, 0x00a10b4du, 1u, 0x50ull, 0x0ull);
    {   /* 00a10b4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10b4eu, 5u, 0x4f291e8ull, 0x0ull);
    {   /* 00a10b4e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10b53u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a10b53u);
L_00a10b53: ;
    s3_instruction(c, 0x00a10b53u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00a10b53 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a10b59u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10b59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10b5au, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00a10b5a MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00a10b5eu, 5u, 0xff9f1dbae8ull, 0x0ull);
    {   /* 00a10b5e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa10b63u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a10b63u);
    s3_instruction(c, 0x00a10b63u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a10b63 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a10b65u, 1u, 0x59ull, 0x0ull);
    {   /* 00a10b65 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a10b66u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a10b6e; }  /* 00a10b66 JGE 0xa10b6e */
    s3_instruction(c, 0x00a10b68u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10b68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10b69u, 5u, 0x4f276e8ull, 0x0ull);
    {   /* 00a10b69 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10b6eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a10b6eu);
L_00a10b6e: ;
    s3_instruction(c, 0x00a10b6eu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00a10b6e LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a10b71u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10b71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10b72u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00a10b72 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00a10b76u, 5u, 0xff9f1da2e8ull, 0x0ull);
    {   /* 00a10b76 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa10b7bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a10b7bu);
    s3_instruction(c, 0x00a10b7bu, 2u, 0xc73bull, 0x0ull);
    {   /* 00a10b7b CMP EAX,EDI */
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
    s3_instruction(c, 0x00a10b7du, 1u, 0x59ull, 0x0ull);
    {   /* 00a10b7d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a10b7eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a10b86; }  /* 00a10b7e JGE 0xa10b86 */
    s3_instruction(c, 0x00a10b80u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10b80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10b81u, 5u, 0x4f25ee8ull, 0x0ull);
    {   /* 00a10b81 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10b86u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a10b86u);
L_00a10b86: ;
    s3_instruction(c, 0x00a10b86u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00a10b86 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a10b89u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10b89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10b8au, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00a10b8a MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00a10b8eu, 5u, 0xff9f1d8ae8ull, 0x0ull);
    {   /* 00a10b8e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa10b93u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a10b93u);
    s3_instruction(c, 0x00a10b93u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a10b93 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a10b95u, 1u, 0x59ull, 0x0ull);
    {   /* 00a10b95 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a10b96u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a10b9e; }  /* 00a10b96 JGE 0xa10b9e */
    s3_instruction(c, 0x00a10b98u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10b98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10b99u, 5u, 0x4f246e8ull, 0x0ull);
    {   /* 00a10b99 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10b9eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a10b9eu);
L_00a10b9e: ;
    s3_instruction(c, 0x00a10b9eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a10b9e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a10ba2u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00a10ba2 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a10ba5u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10ba5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10ba6u, 5u, 0xff9f1d72e8ull, 0x0ull);
    {   /* 00a10ba6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa10babu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a10babu);
    s3_instruction(c, 0x00a10babu, 2u, 0xc73bull, 0x0ull);
    {   /* 00a10bab CMP EAX,EDI */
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
    s3_instruction(c, 0x00a10badu, 1u, 0x59ull, 0x0ull);
    {   /* 00a10bad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a10baeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a10bb6; }  /* 00a10bae JGE 0xa10bb6 */
    s3_instruction(c, 0x00a10bb0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10bb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10bb1u, 5u, 0x4f22ee8ull, 0x0ull);
    {   /* 00a10bb1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10bb6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a10bb6u);
L_00a10bb6: ;
    s3_instruction(c, 0x00a10bb6u, 1u, 0x53ull, 0x0ull);
    {   /* 00a10bb6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10bb7u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a10bb7 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a10bbau, 5u, 0xff9f23c6e8ull, 0x0ull);
    {   /* 00a10bba CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10bbfu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a10bbfu);
    s3_instruction(c, 0x00a10bbfu, 1u, 0x53ull, 0x0ull);
    {   /* 00a10bbf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10bc0u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a10bc0 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a10bc3u, 7u, 0x16fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x16u));  /* 00a10bc3 MOV dword ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00a10bcau, 5u, 0xff9f23b6e8ull, 0x0ull);
    {   /* 00a10bca CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10bcfu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a10bcfu);
    s3_instruction(c, 0x00a10bcfu, 1u, 0x53ull, 0x0ull);
    {   /* 00a10bcf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10bd0u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a10bd0 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a10bd3u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00a10bd3 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00a10bd7u, 5u, 0xff9f23a9e8ull, 0x0ull);
    {   /* 00a10bd7 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10bdcu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a10bdcu);
    s3_instruction(c, 0x00a10bdcu, 1u, 0x53ull, 0x0ull);
    {   /* 00a10bdc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10bddu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a10bdd LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a10be3u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00a10be3 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00a10be7u, 5u, 0xff9f2399e8ull, 0x0ull);
    {   /* 00a10be7 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10becu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a10becu);
    s3_instruction(c, 0x00a10becu, 2u, 0x36aull, 0x0ull);
    {   /* 00a10bec PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10beeu, 1u, 0x56ull, 0x0ull);
    {   /* 00a10bee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10befu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a10bef LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a10bf2u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00a10bf2 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00a10bf6u, 5u, 0xff9f23b0e8ull, 0x0ull);
    {   /* 00a10bf6 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0xa10bfbu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00a10bfbu);
    s3_instruction(c, 0x00a10bfbu, 1u, 0x53ull, 0x0ull);
    {   /* 00a10bfb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10bfcu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a10bfc LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a10bffu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00a10bff MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00a10c03u, 5u, 0xff9f237de8ull, 0x0ull);
    {   /* 00a10c03 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10c08u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a10c08u);
    s3_instruction(c, 0x00a10c08u, 1u, 0x53ull, 0x0ull);
    {   /* 00a10c08 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10c09u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a10c09 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a10c0cu, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 00a10c0c MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x00a10c10u, 5u, 0xff9f2370e8ull, 0x0ull);
    {   /* 00a10c10 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10c15u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a10c15u);
    s3_instruction(c, 0x00a10c15u, 1u, 0x57ull, 0x0ull);
    {   /* 00a10c15 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10c16u, 1u, 0x57ull, 0x0ull);
    {   /* 00a10c16 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10c17u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00a10c17 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a10c1au, 1u, 0x50ull, 0x0ull);
    {   /* 00a10c1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10c1bu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00a10c1b LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a10c1eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a10c1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10c1fu, 1u, 0x51ull, 0x0ull);
    {   /* 00a10c1f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10c20u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a10c20 MOV ECX,ESP */
    s3_instruction(c, 0x00a10c22u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00a10c22 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00a10c25u, 5u, 0xb3fcc868ull, 0x0ull);
    {   /* 00a10c25 PUSH 0xb3fcc8 */
        uint32_t v_ = 0xb3fcc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10c2au, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00a10c2a MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00a10c2eu, 5u, 0xff9f274fe8ull, 0x0ull);
    {   /* 00a10c2e CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10c33u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00a10c33u);
    s3_instruction(c, 0x00a10c33u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 00a10c33 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a10c39u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10c39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10c3au, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00a10c3a MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00a10c3eu, 5u, 0xff9f582fe8ull, 0x0ull);
    {   /* 00a10c3e CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10c43u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00a10c43u);
    s3_instruction(c, 0x00a10c43u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a10c43 MOV ECX,EAX */
    s3_instruction(c, 0x00a10c45u, 5u, 0xff9f1a36e8ull, 0x0ull);
    {   /* 00a10c45 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10c4au);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00a10c4au);
    s3_instruction(c, 0x00a10c4au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a10c4a MOV ECX,EAX */
    s3_instruction(c, 0x00a10c4cu, 5u, 0xff9f2e42e8ull, 0x0ull);
    {   /* 00a10c4c CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10c51u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00a10c51u);
    s3_instruction(c, 0x00a10c51u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a10c51 MOV ECX,EAX */
    s3_instruction(c, 0x00a10c53u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 00a10c53 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00a10c57u, 5u, 0xff9f2656e8ull, 0x0ull);
    {   /* 00a10c57 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10c5cu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00a10c5cu);
    s3_instruction(c, 0x00a10c5cu, 2u, 0xc73bull, 0x0ull);
    {   /* 00a10c5c CMP EAX,EDI */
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
    s3_instruction(c, 0x00a10c5eu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00a10c5e MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00a10c61u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00a10c61 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x00a10c64u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a10c83; }  /* 00a10c64 JE 0xa10c83 */
    s3_instruction(c, 0x00a10c66u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a10c66 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a10c69u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10c69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10c6au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a10c6a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a10c6du, 5u, 0xffa0d8b5e8ull, 0x0ull);
    {   /* 00a10c6d CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10c72u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00a10c72u);
    s3_instruction(c, 0x00a10c72u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a10c72 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a10c74u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a10c83; }  /* 00a10c74 JGE 0xa10c83 */
    s3_instruction(c, 0x00a10c76u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00a10c76 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00a10c7bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a10c83; }  /* 00a10c7b JE 0xa10c83 */
    s3_instruction(c, 0x00a10c7du, 1u, 0x50ull, 0x0ull);
    {   /* 00a10c7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10c7eu, 5u, 0x4f161e8ull, 0x0ull);
    {   /* 00a10c7e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10c83u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a10c83u);
L_00a10c83: ;
    s3_instruction(c, 0x00a10c83u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a10c83 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a10c86u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00a10c86 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00a10c89u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00a10c89 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a10c8cu, 2u, 0x3839ull, 0x0ull);
    {   /* 00a10c8c CMP dword ptr [EAX],EDI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00a10c8eu, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 00a10c8e MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x00a10c92u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a10c9e; }  /* 00a10c92 JNE 0xa10c9e */
    s3_instruction(c, 0x00a10c94u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00a10c94 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10c99u, 5u, 0x4f146e8ull, 0x0ull);
    {   /* 00a10c99 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10c9eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a10c9eu);
L_00a10c9e: ;
    s3_instruction(c, 0x00a10c9eu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00a10c9e MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a10ca1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a10ca1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a10ca3u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00a10ca3 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a10ca6u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10ca6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10ca7u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00a10ca7 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a10caau, 1u, 0x50ull, 0x0ull);
    {   /* 00a10caa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10cabu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00a10cab LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a10caeu, 1u, 0x50ull, 0x0ull);
    {   /* 00a10cae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10cafu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00a10caf LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a10cb5u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10cb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10cb6u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00a10cb6 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a10cb9u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10cb9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10cbau, 3u, 0xe875ffull, 0x0ull);
    {   /* 00a10cba PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10cbdu, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00a10cbd LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a10cc3u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10cc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10cc4u, 5u, 0xffa15ee2e8ull, 0x0ull);
    {   /* 00a10cc4 CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0xa10cc9u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x00a10cc9u);
    s3_instruction(c, 0x00a10cc9u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00a10cc9 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a10ccfu, 1u, 0x50ull, 0x0ull);
    {   /* 00a10ccf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10cd0u, 5u, 0xff9f1c48e8ull, 0x0ull);
    {   /* 00a10cd0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa10cd5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a10cd5u);
    s3_instruction(c, 0x00a10cd5u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a10cd5 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a10cd7u, 1u, 0x59ull, 0x0ull);
    {   /* 00a10cd7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a10cd8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a10ce0; }  /* 00a10cd8 JGE 0xa10ce0 */
    s3_instruction(c, 0x00a10cdau, 1u, 0x50ull, 0x0ull);
    {   /* 00a10cda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10cdbu, 5u, 0x4f104e8ull, 0x0ull);
    {   /* 00a10cdb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10ce0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a10ce0u);
L_00a10ce0: ;
    s3_instruction(c, 0x00a10ce0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a10ce0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a10ce3u, 5u, 0xffa049c3e8ull, 0x0ull);
    {   /* 00a10ce3 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0xa10ce8u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00a10ce8u);
    s3_instruction(c, 0x00a10ce8u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 00a10ce8 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a10ceeu, 1u, 0x50ull, 0x0ull);
    {   /* 00a10cee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10cefu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00a10cef MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00a10cf3u, 5u, 0xff9f1c25e8ull, 0x0ull);
    {   /* 00a10cf3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa10cf8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a10cf8u);
    s3_instruction(c, 0x00a10cf8u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a10cf8 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a10cfau, 1u, 0x59ull, 0x0ull);
    {   /* 00a10cfa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a10cfbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a10d03; }  /* 00a10cfb JGE 0xa10d03 */
    s3_instruction(c, 0x00a10cfdu, 1u, 0x50ull, 0x0ull);
    {   /* 00a10cfd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10cfeu, 5u, 0x4f0e1e8ull, 0x0ull);
    {   /* 00a10cfe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10d03u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a10d03u);
L_00a10d03: ;
    s3_instruction(c, 0x00a10d03u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00a10d03 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a10d06u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10d06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10d07u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 00a10d07 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x00a10d0bu, 5u, 0xff9f1c0de8ull, 0x0ull);
    {   /* 00a10d0b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa10d10u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a10d10u);
    s3_instruction(c, 0x00a10d10u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a10d10 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a10d12u, 1u, 0x59ull, 0x0ull);
    {   /* 00a10d12 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a10d13u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a10d1b; }  /* 00a10d13 JGE 0xa10d1b */
    s3_instruction(c, 0x00a10d15u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10d15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10d16u, 5u, 0x4f0c9e8ull, 0x0ull);
    {   /* 00a10d16 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10d1bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a10d1bu);
L_00a10d1b: ;
    s3_instruction(c, 0x00a10d1bu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00a10d1b LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a10d1eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a10d1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10d1fu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00a10d1f MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00a10d23u, 5u, 0xff9f1bf5e8ull, 0x0ull);
    {   /* 00a10d23 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa10d28u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a10d28u);
    s3_instruction(c, 0x00a10d28u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a10d28 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a10d2au, 1u, 0x59ull, 0x0ull);
    {   /* 00a10d2a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a10d2bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a10d33; }  /* 00a10d2b JGE 0xa10d33 */
    s3_instruction(c, 0x00a10d2du, 1u, 0x50ull, 0x0ull);
    {   /* 00a10d2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10d2eu, 5u, 0x4f0b1e8ull, 0x0ull);
    {   /* 00a10d2e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10d33u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a10d33u);
L_00a10d33: ;
    s3_instruction(c, 0x00a10d33u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00a10d33 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a10d36u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10d36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10d37u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00a10d37 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00a10d3bu, 5u, 0xff9f1bdde8ull, 0x0ull);
    {   /* 00a10d3b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa10d40u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a10d40u);
    s3_instruction(c, 0x00a10d40u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a10d40 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a10d42u, 1u, 0x59ull, 0x0ull);
    {   /* 00a10d42 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a10d43u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a10d4b; }  /* 00a10d43 JGE 0xa10d4b */
    s3_instruction(c, 0x00a10d45u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10d45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10d46u, 5u, 0x4f099e8ull, 0x0ull);
    {   /* 00a10d46 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10d4bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a10d4bu);
L_00a10d4b: ;
    s3_instruction(c, 0x00a10d4bu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00a10d4b LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a10d51u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10d51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10d52u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00a10d52 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00a10d56u, 5u, 0xff9f1bc2e8ull, 0x0ull);
    {   /* 00a10d56 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa10d5bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a10d5bu);
    s3_instruction(c, 0x00a10d5bu, 2u, 0xc73bull, 0x0ull);
    {   /* 00a10d5b CMP EAX,EDI */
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
    s3_instruction(c, 0x00a10d5du, 1u, 0x59ull, 0x0ull);
    {   /* 00a10d5d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a10d5eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a10d66; }  /* 00a10d5e JGE 0xa10d66 */
    s3_instruction(c, 0x00a10d60u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10d60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10d61u, 5u, 0x4f07ee8ull, 0x0ull);
    {   /* 00a10d61 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10d66u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a10d66u);
L_00a10d66: ;
    s3_instruction(c, 0x00a10d66u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00a10d66 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a10d69u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10d69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10d6au, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00a10d6a MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00a10d6eu, 5u, 0xff9f1baae8ull, 0x0ull);
    {   /* 00a10d6e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa10d73u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a10d73u);
    s3_instruction(c, 0x00a10d73u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a10d73 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a10d75u, 1u, 0x59ull, 0x0ull);
    {   /* 00a10d75 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a10d76u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a10d7e; }  /* 00a10d76 JGE 0xa10d7e */
    s3_instruction(c, 0x00a10d78u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10d78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10d79u, 5u, 0x4f066e8ull, 0x0ull);
    {   /* 00a10d79 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10d7eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a10d7eu);
L_00a10d7e: ;
    s3_instruction(c, 0x00a10d7eu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00a10d7e LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a10d81u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10d81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10d82u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00a10d82 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00a10d86u, 5u, 0xff9f1b92e8ull, 0x0ull);
    {   /* 00a10d86 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa10d8bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a10d8bu);
    s3_instruction(c, 0x00a10d8bu, 2u, 0xc73bull, 0x0ull);
    {   /* 00a10d8b CMP EAX,EDI */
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
    s3_instruction(c, 0x00a10d8du, 1u, 0x59ull, 0x0ull);
    {   /* 00a10d8d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a10d8eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a10d96; }  /* 00a10d8e JGE 0xa10d96 */
    s3_instruction(c, 0x00a10d90u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10d90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10d91u, 5u, 0x4f04ee8ull, 0x0ull);
    {   /* 00a10d91 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10d96u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a10d96u);
L_00a10d96: ;
    s3_instruction(c, 0x00a10d96u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a10d96 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a10d9au, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00a10d9a LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a10d9du, 1u, 0x50ull, 0x0ull);
    {   /* 00a10d9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10d9eu, 5u, 0xff9f1b7ae8ull, 0x0ull);
    {   /* 00a10d9e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa10da3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a10da3u);
    s3_instruction(c, 0x00a10da3u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a10da3 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a10da5u, 1u, 0x59ull, 0x0ull);
    {   /* 00a10da5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a10da6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a10dae; }  /* 00a10da6 JGE 0xa10dae */
    s3_instruction(c, 0x00a10da8u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10da8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10da9u, 5u, 0x4f036e8ull, 0x0ull);
    {   /* 00a10da9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10daeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a10daeu);
L_00a10dae: ;
    s3_instruction(c, 0x00a10daeu, 1u, 0x53ull, 0x0ull);
    {   /* 00a10dae PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10dafu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a10daf LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a10db2u, 5u, 0xff9f21cee8ull, 0x0ull);
    {   /* 00a10db2 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10db7u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a10db7u);
    s3_instruction(c, 0x00a10db7u, 1u, 0x53ull, 0x0ull);
    {   /* 00a10db7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10db8u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a10db8 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a10dbbu, 7u, 0x20fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x20u));  /* 00a10dbb MOV dword ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00a10dc2u, 5u, 0xff9f21bee8ull, 0x0ull);
    {   /* 00a10dc2 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10dc7u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a10dc7u);
    s3_instruction(c, 0x00a10dc7u, 1u, 0x53ull, 0x0ull);
    {   /* 00a10dc7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10dc8u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a10dc8 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a10dcbu, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00a10dcb MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x00a10dcfu, 5u, 0xff9f21b1e8ull, 0x0ull);
    {   /* 00a10dcf CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10dd4u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a10dd4u);
    s3_instruction(c, 0x00a10dd4u, 1u, 0x53ull, 0x0ull);
    {   /* 00a10dd4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10dd5u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a10dd5 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a10ddbu, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00a10ddb MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00a10ddfu, 5u, 0xff9f21a1e8ull, 0x0ull);
    {   /* 00a10ddf CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10de4u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a10de4u);
    s3_instruction(c, 0x00a10de4u, 2u, 0x36aull, 0x0ull);
    {   /* 00a10de4 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10de6u, 1u, 0x56ull, 0x0ull);
    {   /* 00a10de6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10de7u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a10de7 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a10deau, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 00a10dea MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x00a10deeu, 5u, 0xff9f21b8e8ull, 0x0ull);
    {   /* 00a10dee CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0xa10df3u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00a10df3u);
    s3_instruction(c, 0x00a10df3u, 1u, 0x53ull, 0x0ull);
    {   /* 00a10df3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10df4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a10df4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a10df7u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 00a10df7 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x00a10dfbu, 5u, 0xff9f2185e8ull, 0x0ull);
    {   /* 00a10dfb CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10e00u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a10e00u);
    s3_instruction(c, 0x00a10e00u, 1u, 0x53ull, 0x0ull);
    {   /* 00a10e00 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10e01u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a10e01 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a10e04u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 00a10e04 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x00a10e08u, 5u, 0xff9f2178e8ull, 0x0ull);
    {   /* 00a10e08 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10e0du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a10e0du);
    s3_instruction(c, 0x00a10e0du, 1u, 0x57ull, 0x0ull);
    {   /* 00a10e0d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10e0eu, 1u, 0x57ull, 0x0ull);
    {   /* 00a10e0e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10e0fu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00a10e0f LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a10e12u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10e12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10e13u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00a10e13 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a10e16u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10e16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10e17u, 1u, 0x51ull, 0x0ull);
    {   /* 00a10e17 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10e18u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a10e18 MOV ECX,ESP */
    s3_instruction(c, 0x00a10e1au, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00a10e1a MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00a10e1du, 5u, 0xb3fc8068ull, 0x0ull);
    {   /* 00a10e1d PUSH 0xb3fc80 */
        uint32_t v_ = 0xb3fc80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10e22u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00a10e22 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00a10e26u, 5u, 0xff9f2557e8ull, 0x0ull);
    {   /* 00a10e26 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10e2bu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00a10e2bu);
    s3_instruction(c, 0x00a10e2bu, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 00a10e2b LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a10e31u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10e31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10e32u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00a10e32 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00a10e36u, 5u, 0xff9f5637e8ull, 0x0ull);
    {   /* 00a10e36 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10e3bu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00a10e3bu);
    s3_instruction(c, 0x00a10e3bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a10e3b MOV ECX,EAX */
    s3_instruction(c, 0x00a10e3du, 5u, 0xff9f183ee8ull, 0x0ull);
    {   /* 00a10e3d CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10e42u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00a10e42u);
    s3_instruction(c, 0x00a10e42u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a10e42 MOV ECX,EAX */
    s3_instruction(c, 0x00a10e44u, 5u, 0xff9f2c4ae8ull, 0x0ull);
    {   /* 00a10e44 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10e49u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00a10e49u);
    s3_instruction(c, 0x00a10e49u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a10e49 MOV ECX,EAX */
    s3_instruction(c, 0x00a10e4bu, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 00a10e4b MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x00a10e4fu, 5u, 0xff9f245ee8ull, 0x0ull);
    {   /* 00a10e4f CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10e54u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00a10e54u);
    s3_instruction(c, 0x00a10e54u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a10e54 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a10e56u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00a10e56 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00a10e59u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00a10e59 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x00a10e5cu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a10e7b; }  /* 00a10e5c JE 0xa10e7b */
    s3_instruction(c, 0x00a10e5eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a10e5e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a10e61u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10e61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10e62u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a10e62 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a10e65u, 5u, 0xffa0d6bde8ull, 0x0ull);
    {   /* 00a10e65 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10e6au);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00a10e6au);
    s3_instruction(c, 0x00a10e6au, 2u, 0xc73bull, 0x0ull);
    {   /* 00a10e6a CMP EAX,EDI */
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
    s3_instruction(c, 0x00a10e6cu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a10e7b; }  /* 00a10e6c JGE 0xa10e7b */
    s3_instruction(c, 0x00a10e6eu, 5u, 0x800040023dull, 0x0ull);
    {   /* 00a10e6e CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00a10e73u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a10e7b; }  /* 00a10e73 JE 0xa10e7b */
    s3_instruction(c, 0x00a10e75u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10e75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10e76u, 5u, 0x4ef69e8ull, 0x0ull);
    {   /* 00a10e76 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10e7bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a10e7bu);
L_00a10e7b: ;
    s3_instruction(c, 0x00a10e7bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a10e7b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a10e7eu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00a10e7e MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00a10e81u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00a10e81 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a10e84u, 2u, 0x3839ull, 0x0ull);
    {   /* 00a10e84 CMP dword ptr [EAX],EDI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00a10e86u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 00a10e86 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x00a10e8au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a10e96; }  /* 00a10e8a JNE 0xa10e96 */
    s3_instruction(c, 0x00a10e8cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00a10e8c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10e91u, 5u, 0x4ef4ee8ull, 0x0ull);
    {   /* 00a10e91 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10e96u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a10e96u);
L_00a10e96: ;
    s3_instruction(c, 0x00a10e96u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00a10e96 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a10e99u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a10e99 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a10e9bu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00a10e9b LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a10e9eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a10e9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10e9fu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00a10e9f LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a10ea2u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10ea2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10ea3u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00a10ea3 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a10ea6u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10ea6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10ea7u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00a10ea7 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a10eadu, 1u, 0x50ull, 0x0ull);
    {   /* 00a10ead PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10eaeu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00a10eae LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a10eb1u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10eb1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10eb2u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00a10eb2 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10eb5u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00a10eb5 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a10ebbu, 1u, 0x50ull, 0x0ull);
    {   /* 00a10ebb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10ebcu, 5u, 0xffa15ceae8ull, 0x0ull);
    {   /* 00a10ebc CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0xa10ec1u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x00a10ec1u);
    s3_instruction(c, 0x00a10ec1u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00a10ec1 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a10ec7u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10ec7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10ec8u, 5u, 0xff9f1a50e8ull, 0x0ull);
    {   /* 00a10ec8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa10ecdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a10ecdu);
    s3_instruction(c, 0x00a10ecdu, 2u, 0xc73bull, 0x0ull);
    {   /* 00a10ecd CMP EAX,EDI */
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
    s3_instruction(c, 0x00a10ecfu, 1u, 0x59ull, 0x0ull);
    {   /* 00a10ecf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a10ed0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a10ed8; }  /* 00a10ed0 JGE 0xa10ed8 */
    s3_instruction(c, 0x00a10ed2u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10ed2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10ed3u, 5u, 0x4ef0ce8ull, 0x0ull);
    {   /* 00a10ed3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10ed8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a10ed8u);
L_00a10ed8: ;
    s3_instruction(c, 0x00a10ed8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a10ed8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a10edbu, 5u, 0xffa047cbe8ull, 0x0ull);
    {   /* 00a10edb CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0xa10ee0u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00a10ee0u);
    s3_instruction(c, 0x00a10ee0u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 00a10ee0 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a10ee6u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10ee6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10ee7u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00a10ee7 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00a10eebu, 5u, 0xff9f1a2de8ull, 0x0ull);
    {   /* 00a10eeb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa10ef0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a10ef0u);
    s3_instruction(c, 0x00a10ef0u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a10ef0 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a10ef2u, 1u, 0x59ull, 0x0ull);
    {   /* 00a10ef2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a10ef3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a10efb; }  /* 00a10ef3 JGE 0xa10efb */
    s3_instruction(c, 0x00a10ef5u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10ef5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10ef6u, 5u, 0x4eee9e8ull, 0x0ull);
    {   /* 00a10ef6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10efbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a10efbu);
L_00a10efb: ;
    s3_instruction(c, 0x00a10efbu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00a10efb LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a10efeu, 1u, 0x50ull, 0x0ull);
    {   /* 00a10efe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10effu, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 00a10eff MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x00a10f03u, 5u, 0xff9f1a15e8ull, 0x0ull);
    {   /* 00a10f03 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa10f08u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a10f08u);
    s3_instruction(c, 0x00a10f08u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a10f08 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a10f0au, 1u, 0x59ull, 0x0ull);
    {   /* 00a10f0a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a10f0bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a10f13; }  /* 00a10f0b JGE 0xa10f13 */
    s3_instruction(c, 0x00a10f0du, 1u, 0x50ull, 0x0ull);
    {   /* 00a10f0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10f0eu, 5u, 0x4eed1e8ull, 0x0ull);
    {   /* 00a10f0e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10f13u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a10f13u);
L_00a10f13: ;
    s3_instruction(c, 0x00a10f13u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00a10f13 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a10f16u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10f16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10f17u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 00a10f17 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x00a10f1bu, 5u, 0xff9f19fde8ull, 0x0ull);
    {   /* 00a10f1b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa10f20u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a10f20u);
    s3_instruction(c, 0x00a10f20u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a10f20 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a10f22u, 1u, 0x59ull, 0x0ull);
    {   /* 00a10f22 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a10f23u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a10f2b; }  /* 00a10f23 JGE 0xa10f2b */
    s3_instruction(c, 0x00a10f25u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10f25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10f26u, 5u, 0x4eeb9e8ull, 0x0ull);
    {   /* 00a10f26 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10f2bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a10f2bu);
L_00a10f2b: ;
    s3_instruction(c, 0x00a10f2bu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00a10f2b LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a10f2eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a10f2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10f2fu, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 00a10f2f MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x00a10f33u, 5u, 0xff9f19e5e8ull, 0x0ull);
    {   /* 00a10f33 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa10f38u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a10f38u);
    s3_instruction(c, 0x00a10f38u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a10f38 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a10f3au, 1u, 0x59ull, 0x0ull);
    {   /* 00a10f3a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a10f3bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a10f43; }  /* 00a10f3b JGE 0xa10f43 */
    s3_instruction(c, 0x00a10f3du, 1u, 0x50ull, 0x0ull);
    {   /* 00a10f3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10f3eu, 5u, 0x4eea1e8ull, 0x0ull);
    {   /* 00a10f3e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10f43u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a10f43u);
L_00a10f43: ;
    s3_instruction(c, 0x00a10f43u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00a10f43 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a10f49u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10f49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10f4au, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00a10f4a MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00a10f4eu, 5u, 0xff9f19cae8ull, 0x0ull);
    {   /* 00a10f4e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa10f53u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a10f53u);
    s3_instruction(c, 0x00a10f53u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a10f53 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a10f55u, 1u, 0x59ull, 0x0ull);
    {   /* 00a10f55 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a10f56u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a10f5e; }  /* 00a10f56 JGE 0xa10f5e */
    s3_instruction(c, 0x00a10f58u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10f58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10f59u, 5u, 0x4ee86e8ull, 0x0ull);
    {   /* 00a10f59 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10f5eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a10f5eu);
L_00a10f5e: ;
    s3_instruction(c, 0x00a10f5eu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00a10f5e LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a10f61u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10f61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10f62u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00a10f62 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x00a10f66u, 5u, 0xff9f19b2e8ull, 0x0ull);
    {   /* 00a10f66 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa10f6bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a10f6bu);
    s3_instruction(c, 0x00a10f6bu, 2u, 0xc73bull, 0x0ull);
    {   /* 00a10f6b CMP EAX,EDI */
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
    s3_instruction(c, 0x00a10f6du, 1u, 0x59ull, 0x0ull);
    {   /* 00a10f6d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a10f6eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a10f76; }  /* 00a10f6e JGE 0xa10f76 */
    s3_instruction(c, 0x00a10f70u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10f70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10f71u, 5u, 0x4ee6ee8ull, 0x0ull);
    {   /* 00a10f71 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10f76u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a10f76u);
L_00a10f76: ;
    s3_instruction(c, 0x00a10f76u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00a10f76 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a10f79u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10f79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10f7au, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00a10f7a MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00a10f7eu, 5u, 0xff9f199ae8ull, 0x0ull);
    {   /* 00a10f7e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa10f83u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a10f83u);
    s3_instruction(c, 0x00a10f83u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a10f83 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a10f85u, 1u, 0x59ull, 0x0ull);
    {   /* 00a10f85 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a10f86u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a10f8e; }  /* 00a10f86 JGE 0xa10f8e */
    s3_instruction(c, 0x00a10f88u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10f88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10f89u, 5u, 0x4ee56e8ull, 0x0ull);
    {   /* 00a10f89 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10f8eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a10f8eu);
L_00a10f8e: ;
    s3_instruction(c, 0x00a10f8eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a10f8e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a10f92u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00a10f92 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a10f95u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10f95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10f96u, 5u, 0xff9f1982e8ull, 0x0ull);
    {   /* 00a10f96 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa10f9bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a10f9bu);
    s3_instruction(c, 0x00a10f9bu, 2u, 0xc73bull, 0x0ull);
    {   /* 00a10f9b CMP EAX,EDI */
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
    s3_instruction(c, 0x00a10f9du, 1u, 0x59ull, 0x0ull);
    {   /* 00a10f9d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a10f9eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a10fa6; }  /* 00a10f9e JGE 0xa10fa6 */
    s3_instruction(c, 0x00a10fa0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10fa0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10fa1u, 5u, 0x4ee3ee8ull, 0x0ull);
    {   /* 00a10fa1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10fa6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a10fa6u);
L_00a10fa6: ;
    s3_instruction(c, 0x00a10fa6u, 1u, 0x53ull, 0x0ull);
    {   /* 00a10fa6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10fa7u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a10fa7 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a10faau, 5u, 0xff9f1fd6e8ull, 0x0ull);
    {   /* 00a10faa CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10fafu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a10fafu);
    s3_instruction(c, 0x00a10fafu, 1u, 0x53ull, 0x0ull);
    {   /* 00a10faf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10fb0u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a10fb0 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a10fb3u, 7u, 0x2afc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2au));  /* 00a10fb3 MOV dword ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x00a10fbau, 5u, 0xff9f1fc6e8ull, 0x0ull);
    {   /* 00a10fba CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10fbfu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a10fbfu);
    s3_instruction(c, 0x00a10fbfu, 1u, 0x53ull, 0x0ull);
    {   /* 00a10fbf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10fc0u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a10fc0 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a10fc3u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00a10fc3 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00a10fc7u, 5u, 0xff9f1fb9e8ull, 0x0ull);
    {   /* 00a10fc7 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10fccu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a10fccu);
    s3_instruction(c, 0x00a10fccu, 1u, 0x53ull, 0x0ull);
    {   /* 00a10fcc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10fcdu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a10fcd LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a10fd3u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 00a10fd3 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x00a10fd7u, 5u, 0xff9f1fa9e8ull, 0x0ull);
    {   /* 00a10fd7 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10fdcu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a10fdcu);
    s3_instruction(c, 0x00a10fdcu, 2u, 0x36aull, 0x0ull);
    {   /* 00a10fdc PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10fdeu, 1u, 0x56ull, 0x0ull);
    {   /* 00a10fde PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10fdfu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a10fdf LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a10fe2u, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 00a10fe2 MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x00a10fe6u, 5u, 0xff9f1fc0e8ull, 0x0ull);
    {   /* 00a10fe6 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0xa10febu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00a10febu);
    s3_instruction(c, 0x00a10febu, 1u, 0x53ull, 0x0ull);
    {   /* 00a10feb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10fecu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a10fec LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a10fefu, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 00a10fef MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x00a10ff3u, 5u, 0xff9f1f8de8ull, 0x0ull);
    {   /* 00a10ff3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10ff8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a10ff8u);
    s3_instruction(c, 0x00a10ff8u, 1u, 0x53ull, 0x0ull);
    {   /* 00a10ff8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10ff9u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a10ff9 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a10ffcu, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 00a10ffc MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x00a11000u, 5u, 0xff9f1f80e8ull, 0x0ull);
    {   /* 00a11000 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11005u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a11005u);
    s3_instruction(c, 0x00a11005u, 1u, 0x57ull, 0x0ull);
    {   /* 00a11005 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11006u, 1u, 0x57ull, 0x0ull);
    {   /* 00a11006 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11007u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00a11007 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a1100au, 1u, 0x50ull, 0x0ull);
    {   /* 00a1100a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1100bu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00a1100b LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a1100eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1100e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1100fu, 1u, 0x51ull, 0x0ull);
    {   /* 00a1100f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11010u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a11010 MOV ECX,ESP */
    s3_instruction(c, 0x00a11012u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00a11012 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00a11015u, 5u, 0xb3fc3868ull, 0x0ull);
    {   /* 00a11015 PUSH 0xb3fc38 */
        uint32_t v_ = 0xb3fc38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1101au, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 00a1101a MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x00a1101eu, 5u, 0xff9f235fe8ull, 0x0ull);
    {   /* 00a1101e CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11023u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00a11023u);
    s3_instruction(c, 0x00a11023u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 00a11023 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a11029u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11029 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1102au, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 00a1102a MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x00a1102eu, 5u, 0xff9f543fe8ull, 0x0ull);
    {   /* 00a1102e CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11033u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00a11033u);
    s3_instruction(c, 0x00a11033u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a11033 MOV ECX,EAX */
    s3_instruction(c, 0x00a11035u, 5u, 0xff9f1646e8ull, 0x0ull);
    {   /* 00a11035 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1103au);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00a1103au);
    s3_instruction(c, 0x00a1103au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a1103a MOV ECX,EAX */
    s3_instruction(c, 0x00a1103cu, 5u, 0xff9f2a52e8ull, 0x0ull);
    {   /* 00a1103c CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11041u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00a11041u);
    s3_instruction(c, 0x00a11041u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a11041 MOV ECX,EAX */
    s3_instruction(c, 0x00a11043u, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 00a11043 MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x00a11047u, 5u, 0xff9f2266e8ull, 0x0ull);
    {   /* 00a11047 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1104cu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00a1104cu);
    s3_instruction(c, 0x00a1104cu, 2u, 0xc73bull, 0x0ull);
    {   /* 00a1104c CMP EAX,EDI */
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
    s3_instruction(c, 0x00a1104eu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00a1104e MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00a11051u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00a11051 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x00a11054u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a11073; }  /* 00a11054 JE 0xa11073 */
    s3_instruction(c, 0x00a11056u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a11056 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a11059u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11059 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1105au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a1105a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a1105du, 5u, 0xffa0d4c5e8ull, 0x0ull);
    {   /* 00a1105d CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11062u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00a11062u);
    s3_instruction(c, 0x00a11062u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a11062 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a11064u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a11073; }  /* 00a11064 JGE 0xa11073 */
    s3_instruction(c, 0x00a11066u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00a11066 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00a1106bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a11073; }  /* 00a1106b JE 0xa11073 */
    s3_instruction(c, 0x00a1106du, 1u, 0x50ull, 0x0ull);
    {   /* 00a1106d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1106eu, 5u, 0x4ed71e8ull, 0x0ull);
    {   /* 00a1106e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11073u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a11073u);
L_00a11073: ;
    s3_instruction(c, 0x00a11073u, 3u, 0xe4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe4u));  /* 00a11073 MOV ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a11076u, 2u, 0x3e39ull, 0x0ull);
    {   /* 00a11076 CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00a11078u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a11078 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a1107bu, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 00a1107b MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x00a1107fu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00a1107f MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00a11082u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1108e; }  /* 00a11082 JNE 0xa1108e */
    s3_instruction(c, 0x00a11084u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00a11084 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11089u, 5u, 0x4ed56e8ull, 0x0ull);
    {   /* 00a11089 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1108eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a1108eu);
L_00a1108e: ;
    s3_instruction(c, 0x00a1108eu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00a1108e MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00a11090u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00a11090 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a11093u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11093 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11094u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00a11094 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a11097u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11097 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11098u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00a11098 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a1109bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1109b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1109cu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00a1109c LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a110a2u, 1u, 0x50ull, 0x0ull);
    {   /* 00a110a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a110a3u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00a110a3 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a110a6u, 1u, 0x50ull, 0x0ull);
    {   /* 00a110a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a110a7u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00a110a7 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a110aau, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00a110aa LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a110b0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a110b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a110b1u, 5u, 0xffa15af5e8ull, 0x0ull);
    {   /* 00a110b1 CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0xa110b6u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x00a110b6u);
    s3_instruction(c, 0x00a110b6u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00a110b6 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a110bcu, 1u, 0x50ull, 0x0ull);
    {   /* 00a110bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a110bdu, 5u, 0xff9f185be8ull, 0x0ull);
    {   /* 00a110bd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa110c2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a110c2u);
    s3_instruction(c, 0x00a110c2u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a110c2 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a110c4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a110c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a110c5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a110cd; }  /* 00a110c5 JGE 0xa110cd */
    s3_instruction(c, 0x00a110c7u, 1u, 0x50ull, 0x0ull);
    {   /* 00a110c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a110c8u, 5u, 0x4ed17e8ull, 0x0ull);
    {   /* 00a110c8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa110cdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a110cdu);
L_00a110cd: ;
    s3_instruction(c, 0x00a110cdu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a110cd LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a110d0u, 5u, 0xffa045d6e8ull, 0x0ull);
    {   /* 00a110d0 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0xa110d5u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00a110d5u);
    s3_instruction(c, 0x00a110d5u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 00a110d5 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a110dbu, 1u, 0x50ull, 0x0ull);
    {   /* 00a110db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a110dcu, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 00a110dc MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x00a110e0u, 5u, 0xff9f1838e8ull, 0x0ull);
    {   /* 00a110e0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa110e5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a110e5u);
    s3_instruction(c, 0x00a110e5u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a110e5 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a110e7u, 1u, 0x59ull, 0x0ull);
    {   /* 00a110e7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a110e8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a110f0; }  /* 00a110e8 JGE 0xa110f0 */
    s3_instruction(c, 0x00a110eau, 1u, 0x50ull, 0x0ull);
    {   /* 00a110ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a110ebu, 5u, 0x4ecf4e8ull, 0x0ull);
    {   /* 00a110eb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa110f0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a110f0u);
L_00a110f0: ;
    s3_instruction(c, 0x00a110f0u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00a110f0 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a110f3u, 1u, 0x50ull, 0x0ull);
    {   /* 00a110f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a110f4u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 00a110f4 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x00a110f8u, 5u, 0xff9f1820e8ull, 0x0ull);
    {   /* 00a110f8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa110fdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a110fdu);
    s3_instruction(c, 0x00a110fdu, 2u, 0xc73bull, 0x0ull);
    {   /* 00a110fd CMP EAX,EDI */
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
    s3_instruction(c, 0x00a110ffu, 1u, 0x59ull, 0x0ull);
    {   /* 00a110ff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a11100u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a11108; }  /* 00a11100 JGE 0xa11108 */
    s3_instruction(c, 0x00a11102u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11102 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11103u, 5u, 0x4ecdce8ull, 0x0ull);
    {   /* 00a11103 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11108u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a11108u);
L_00a11108: ;
    s3_instruction(c, 0x00a11108u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00a11108 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a1110bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1110b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1110cu, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 00a1110c MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x00a11110u, 5u, 0xff9f1808e8ull, 0x0ull);
    {   /* 00a11110 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa11115u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a11115u);
    s3_instruction(c, 0x00a11115u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a11115 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a11117u, 1u, 0x59ull, 0x0ull);
    {   /* 00a11117 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a11118u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a11120; }  /* 00a11118 JGE 0xa11120 */
    s3_instruction(c, 0x00a1111au, 1u, 0x50ull, 0x0ull);
    {   /* 00a1111a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1111bu, 5u, 0x4ecc4e8ull, 0x0ull);
    {   /* 00a1111b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11120u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a11120u);
L_00a11120: ;
    s3_instruction(c, 0x00a11120u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00a11120 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a11123u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11123 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11124u, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 00a11124 MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x00a11128u, 5u, 0xff9f17f0e8ull, 0x0ull);
    {   /* 00a11128 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa1112du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a1112du);
    s3_instruction(c, 0x00a1112du, 2u, 0xc73bull, 0x0ull);
    {   /* 00a1112d CMP EAX,EDI */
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
    s3_instruction(c, 0x00a1112fu, 1u, 0x59ull, 0x0ull);
    {   /* 00a1112f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a11130u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a11138; }  /* 00a11130 JGE 0xa11138 */
    s3_instruction(c, 0x00a11132u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11132 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11133u, 5u, 0x4ecace8ull, 0x0ull);
    {   /* 00a11133 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11138u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a11138u);
L_00a11138: ;
    s3_instruction(c, 0x00a11138u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00a11138 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a1113eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1113e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1113fu, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 00a1113f MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x00a11143u, 5u, 0xff9f17d5e8ull, 0x0ull);
    {   /* 00a11143 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa11148u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a11148u);
    s3_instruction(c, 0x00a11148u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a11148 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a1114au, 1u, 0x59ull, 0x0ull);
    {   /* 00a1114a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a1114bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a11153; }  /* 00a1114b JGE 0xa11153 */
    s3_instruction(c, 0x00a1114du, 1u, 0x50ull, 0x0ull);
    {   /* 00a1114d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1114eu, 5u, 0x4ec91e8ull, 0x0ull);
    {   /* 00a1114e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11153u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a11153u);
L_00a11153: ;
    s3_instruction(c, 0x00a11153u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00a11153 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a11156u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11156 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11157u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00a11157 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00a1115bu, 5u, 0xff9f17bde8ull, 0x0ull);
    {   /* 00a1115b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa11160u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a11160u);
    s3_instruction(c, 0x00a11160u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a11160 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a11162u, 1u, 0x59ull, 0x0ull);
    {   /* 00a11162 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a11163u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a1116b; }  /* 00a11163 JGE 0xa1116b */
    s3_instruction(c, 0x00a11165u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11165 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11166u, 5u, 0x4ec79e8ull, 0x0ull);
    {   /* 00a11166 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1116bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a1116bu);
L_00a1116b: ;
    s3_instruction(c, 0x00a1116bu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00a1116b LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a1116eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1116e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1116fu, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 00a1116f MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x00a11173u, 5u, 0xff9f17a5e8ull, 0x0ull);
    {   /* 00a11173 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa11178u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a11178u);
    s3_instruction(c, 0x00a11178u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a11178 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a1117au, 1u, 0x59ull, 0x0ull);
    {   /* 00a1117a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a1117bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a11183; }  /* 00a1117b JGE 0xa11183 */
    s3_instruction(c, 0x00a1117du, 1u, 0x50ull, 0x0ull);
    {   /* 00a1117d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1117eu, 5u, 0x4ec61e8ull, 0x0ull);
    {   /* 00a1117e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11183u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a11183u);
L_00a11183: ;
    s3_instruction(c, 0x00a11183u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a11183 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a11187u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00a11187 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a1118au, 1u, 0x50ull, 0x0ull);
    {   /* 00a1118a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1118bu, 5u, 0xff9f178de8ull, 0x0ull);
    {   /* 00a1118b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa11190u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a11190u);
    s3_instruction(c, 0x00a11190u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a11190 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a11192u, 1u, 0x59ull, 0x0ull);
    {   /* 00a11192 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a11193u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a1119b; }  /* 00a11193 JGE 0xa1119b */
    s3_instruction(c, 0x00a11195u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11195 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11196u, 5u, 0x4ec49e8ull, 0x0ull);
    {   /* 00a11196 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1119bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a1119bu);
L_00a1119b: ;
    s3_instruction(c, 0x00a1119bu, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 00a1119b MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x00a111a1u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00a111a1 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a111a4u, 1u, 0x50ull, 0x0ull);
    {   /* 00a111a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a111a5u, 5u, 0xffa7a9fbe8ull, 0x0ull);
    {   /* 00a111a5 CALL 0x48bba5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa111aau);
        recomp_call(c, 0x48bba5u);
    }
    s3_verify_return(c, 0x00a111aau);
    s3_instruction(c, 0x00a111aau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a111aa MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a111acu, 2u, 0x16aull, 0x0ull);
    {   /* 00a111ac PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a111aeu, 1u, 0x50ull, 0x0ull);
    {   /* 00a111ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a111afu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a111af LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a111b2u, 7u, 0x34fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x34u));  /* 00a111b2 MOV dword ptr [EBP + -0x4],0x34 */
    s3_instruction(c, 0x00a111b9u, 5u, 0xff9ffe21e8ull, 0x0ull);
    {   /* 00a111b9 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0xa111beu);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x00a111beu);
    s3_instruction(c, 0x00a111beu, 2u, 0x3e39ull, 0x0ull);
    {   /* 00a111be CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00a111c0u, 4u, 0x35fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x35u));  /* 00a111c0 MOV byte ptr [EBP + -0x4],0x35 */
    s3_instruction(c, 0x00a111c4u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a111d0; }  /* 00a111c4 JNE 0xa111d0 */
    s3_instruction(c, 0x00a111c6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00a111c6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a111cbu, 5u, 0x4ec14e8ull, 0x0ull);
    {   /* 00a111cb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa111d0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a111d0u);
L_00a111d0: ;
    s3_instruction(c, 0x00a111d0u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00a111d0 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a111d3u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a111d3 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a111d5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a111d5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a111d7u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a111d7 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a111dau, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00a111da MOV EDI,ESP */
    s3_instruction(c, 0x00a111dcu, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 00a111dc LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a111dfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a111df MOVSD */
    s3_instruction(c, 0x00a111e0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a111e0 MOVSD */
    s3_instruction(c, 0x00a111e1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a111e1 MOVSD */
    s3_instruction(c, 0x00a111e2u, 1u, 0x50ull, 0x0ull);
    {   /* 00a111e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a111e3u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00a111e3 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00a111e6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a111e6 MOVSD */
    s3_instruction(c, 0x00a111e7u, 3u, 0x6451ffull, 0x0ull);
    {   /* 00a111e7 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0xa111eau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a111eau);
    s3_instruction(c, 0x00a111eau, 2u, 0xc085ull, 0x0ull);
    {   /* 00a111ea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a111ecu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a111fc; }  /* 00a111ec JGE 0xa111fc */
    s3_instruction(c, 0x00a111eeu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00a111ee PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a111f3u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a111f3 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a111f6u, 1u, 0x50ull, 0x0ull);
    {   /* 00a111f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a111f7u, 5u, 0x4ebf6e8ull, 0x0ull);
    {   /* 00a111f7 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa111fcu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00a111fcu);
L_00a111fc: ;
    s3_instruction(c, 0x00a111fcu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00a111fc LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a111ffu, 1u, 0x50ull, 0x0ull);
    {   /* 00a111ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11200u, 4u, 0x34fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x34u));  /* 00a11200 MOV byte ptr [EBP + -0x4],0x34 */
    s3_instruction(c, 0x00a11204u, 5u, 0xff9f1714e8ull, 0x0ull);
    {   /* 00a11204 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa11209u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a11209u);
    s3_instruction(c, 0x00a11209u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a11209 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1120bu, 1u, 0x59ull, 0x0ull);
    {   /* 00a1120b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a1120cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a11214; }  /* 00a1120c JGE 0xa11214 */
    s3_instruction(c, 0x00a1120eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1120e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1120fu, 5u, 0x4ebd0e8ull, 0x0ull);
    {   /* 00a1120f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11214u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a11214u);
L_00a11214: ;
    s3_instruction(c, 0x00a11214u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a11214 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a11218u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a11218 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a1121bu, 5u, 0xffa0447ee8ull, 0x0ull);
    {   /* 00a1121b CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0xa11220u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00a11220u);
    s3_instruction(c, 0x00a11220u, 1u, 0x53ull, 0x0ull);
    {   /* 00a11220 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11221u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a11221 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a11224u, 5u, 0xff9f1d5ce8ull, 0x0ull);
    {   /* 00a11224 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11229u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a11229u);
    s3_instruction(c, 0x00a11229u, 1u, 0x53ull, 0x0ull);
    {   /* 00a11229 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1122au, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a1122a LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a1122du, 7u, 0x36fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x36u));  /* 00a1122d MOV dword ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x00a11234u, 5u, 0xff9f1d4ce8ull, 0x0ull);
    {   /* 00a11234 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11239u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a11239u);
    s3_instruction(c, 0x00a11239u, 3u, 0xe4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe4u));  /* 00a11239 MOV ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a1123cu, 3u, 0x3e83ull, 0x0ull);
    {   /* 00a1123c CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x00a1123fu, 4u, 0x37fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x37u));  /* 00a1123f MOV byte ptr [EBP + -0x4],0x37 */
    s3_instruction(c, 0x00a11243u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1124f; }  /* 00a11243 JNE 0xa1124f */
    s3_instruction(c, 0x00a11245u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00a11245 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1124au, 5u, 0x4eb95e8ull, 0x0ull);
    {   /* 00a1124a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1124fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a1124fu);
L_00a1124f: ;
    s3_instruction(c, 0x00a1124fu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a1124f MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a11251u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a11251 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a11253u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00a11253 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00a11256u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a11262; }  /* 00a11256 JNE 0xa11262 */
    s3_instruction(c, 0x00a11258u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00a11258 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1125du, 5u, 0x4eb82e8ull, 0x0ull);
    {   /* 00a1125d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11262u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a11262u);
L_00a11262: ;
    s3_instruction(c, 0x00a11262u, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 00a11262 MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x00a11264u, 2u, 0xff85ull, 0x0ull);
    {   /* 00a11264 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a11266u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a11272; }  /* 00a11266 JNE 0xa11272 */
    s3_instruction(c, 0x00a11268u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00a11268 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1126du, 5u, 0x4eb72e8ull, 0x0ull);
    {   /* 00a1126d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11272u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a11272u);
L_00a11272: ;
    s3_instruction(c, 0x00a11272u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00a11272 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a11275u, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 00a11275 MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x00a11277u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a11277 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a1127au, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00a1127a MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00a1127du, 5u, 0xffa2f9a8e8ull, 0x0ull);
    {   /* 00a1127d CALL 0x440c2a */
        c->r[4] -= 4; wr32(c->r[4], 0xa11282u);
        recomp_call(c, 0x440c2au);
    }
    s3_verify_return(c, 0x00a11282u);
    s3_instruction(c, 0x00a11282u, 3u, 0x17c083ull, 0x0ull);
    {   /* 00a11282 ADD EAX,0x17 */
        uint32_t a_ = c->r[0], b_ = 0x17u;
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
    s3_instruction(c, 0x00a11285u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a11285 MOV ECX,EDI */
    s3_instruction(c, 0x00a11287u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00a11287 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00a1128au, 5u, 0xffa2f971e8ull, 0x0ull);
    {   /* 00a1128a CALL 0x440c00 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1128fu);
        recomp_call(c, 0x440c00u);
    }
    s3_verify_return(c, 0x00a1128fu);
    s3_instruction(c, 0x00a1128fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a1128f SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a11292u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00a11292 MOV EDI,ESP */
    s3_instruction(c, 0x00a11294u, 5u, 0x31db9ull, 0x0ull);
    c->r[1] = 0x31du;  /* 00a11294 MOV ECX,0x31d */
    s3_instruction(c, 0x00a11299u, 2u, 0xc82bull, 0x0ull);
    {   /* 00a11299 SUB ECX,EAX */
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
    s3_instruction(c, 0x00a1129bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a1129b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a1129du, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 00a1129d LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a112a0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a112a0 MOVSD */
    s3_instruction(c, 0x00a112a1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a112a1 MOVSD */
    s3_instruction(c, 0x00a112a2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a112a2 MOVSD */
    s3_instruction(c, 0x00a112a3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a112a3 MOVSD */
    s3_instruction(c, 0x00a112a4u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a112a4 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a112a7u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00a112a7 MOV EDI,ESP */
    s3_instruction(c, 0x00a112a9u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a112a9 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a112acu, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 00a112ac LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a112afu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a112af MOVSD */
    s3_instruction(c, 0x00a112b0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a112b0 MOVSD */
    s3_instruction(c, 0x00a112b1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a112b1 MOVSD */
    s3_instruction(c, 0x00a112b2u, 1u, 0x51ull, 0x0ull);
    {   /* 00a112b2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a112b3u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a112b3 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a112b6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a112b6 MOVSD */
    s3_instruction(c, 0x00a112b7u, 6u, 0x9090ffull, 0x0ull);
    {   /* 00a112b7 CALL dword ptr [EAX + 0x90] */
        uint32_t t_ = rd32((c->r[0] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0xa112bdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a112bdu);
    s3_instruction(c, 0x00a112bdu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a112bd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a112bfu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a112cf; }  /* 00a112bf JGE 0xa112cf */
    s3_instruction(c, 0x00a112c1u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00a112c1 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a112c6u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a112c6 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a112c9u, 1u, 0x50ull, 0x0ull);
    {   /* 00a112c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a112cau, 5u, 0x4eb23e8ull, 0x0ull);
    {   /* 00a112ca CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa112cfu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00a112cfu);
L_00a112cf: ;
    s3_instruction(c, 0x00a112cfu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00a112cf LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a112d2u, 1u, 0x50ull, 0x0ull);
    {   /* 00a112d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a112d3u, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 00a112d3 MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x00a112d7u, 5u, 0xff9f1641e8ull, 0x0ull);
    {   /* 00a112d7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa112dcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a112dcu);
    s3_instruction(c, 0x00a112dcu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a112dc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a112deu, 1u, 0x59ull, 0x0ull);
    {   /* 00a112de POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a112dfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a112e7; }  /* 00a112df JGE 0xa112e7 */
    s3_instruction(c, 0x00a112e1u, 1u, 0x50ull, 0x0ull);
    {   /* 00a112e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a112e2u, 5u, 0x4eafde8ull, 0x0ull);
    {   /* 00a112e2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa112e7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a112e7u);
L_00a112e7: ;
    s3_instruction(c, 0x00a112e7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a112e7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a112ebu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00a112eb LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a112eeu, 1u, 0x50ull, 0x0ull);
    {   /* 00a112ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a112efu, 5u, 0xff9f1629e8ull, 0x0ull);
    {   /* 00a112ef CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa112f4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a112f4u);
    s3_instruction(c, 0x00a112f4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a112f4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a112f6u, 1u, 0x59ull, 0x0ull);
    {   /* 00a112f6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a112f7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a112ff; }  /* 00a112f7 JGE 0xa112ff */
    s3_instruction(c, 0x00a112f9u, 1u, 0x50ull, 0x0ull);
    {   /* 00a112f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a112fau, 5u, 0x4eae5e8ull, 0x0ull);
    {   /* 00a112fa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa112ffu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a112ffu);
L_00a112ff: ;
    s3_instruction(c, 0x00a112ffu, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 00a112ff MOV EDI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a11302u, 3u, 0x3f83ull, 0x0ull);
    {   /* 00a11302 CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x00a11305u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a11311; }  /* 00a11305 JNE 0xa11311 */
    s3_instruction(c, 0x00a11307u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00a11307 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1130cu, 5u, 0x4ead3e8ull, 0x0ull);
    {   /* 00a1130c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11311u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a11311u);
L_00a11311: ;
    s3_instruction(c, 0x00a11311u, 2u, 0x378bull, 0x0ull);
    c->r[6] = rd32(c->r[7]);  /* 00a11311 MOV ESI,dword ptr [EDI] */
    s3_instruction(c, 0x00a11313u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a11313 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a11315u, 2u, 0xff6aull, 0x0ull);
    {   /* 00a11315 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11317u, 1u, 0x56ull, 0x0ull);
    {   /* 00a11317 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11318u, 6u, 0xe090ffull, 0x0ull);
    {   /* 00a11318 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0xa1131eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a1131eu);
    s3_instruction(c, 0x00a1131eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a1131e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a11320u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a1132e; }  /* 00a11320 JGE 0xa1132e */
    s3_instruction(c, 0x00a11322u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00a11322 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11327u, 1u, 0x56ull, 0x0ull);
    {   /* 00a11327 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11328u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11328 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11329u, 5u, 0x4eac4e8ull, 0x0ull);
    {   /* 00a11329 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1132eu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00a1132eu);
L_00a1132e: ;
    s3_instruction(c, 0x00a1132eu, 1u, 0x53ull, 0x0ull);
    {   /* 00a1132e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1132fu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a1132f LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a11332u, 5u, 0xff9f1c4ee8ull, 0x0ull);
    {   /* 00a11332 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11337u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a11337u);
    s3_instruction(c, 0x00a11337u, 1u, 0x53ull, 0x0ull);
    {   /* 00a11337 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11338u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a11338 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a1133bu, 7u, 0x38fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x38u));  /* 00a1133b MOV dword ptr [EBP + -0x4],0x38 */
    s3_instruction(c, 0x00a11342u, 5u, 0xff9f1c3ee8ull, 0x0ull);
    {   /* 00a11342 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11347u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a11347u);
    s3_instruction(c, 0x00a11347u, 3u, 0x3f83ull, 0x0ull);
    {   /* 00a11347 CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x00a1134au, 4u, 0x39fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x39u));  /* 00a1134a MOV byte ptr [EBP + -0x4],0x39 */
    s3_instruction(c, 0x00a1134eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1135a; }  /* 00a1134e JNE 0xa1135a */
    s3_instruction(c, 0x00a11350u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00a11350 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11355u, 5u, 0x4ea8ae8ull, 0x0ull);
    {   /* 00a11355 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1135au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a1135au);
L_00a1135a: ;
    s3_instruction(c, 0x00a1135au, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 00a1135a MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x00a1135cu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00a1135c LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a1135fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1135f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11360u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a11360 MOV ECX,EDI */
    s3_instruction(c, 0x00a11362u, 5u, 0xffa0305fe8ull, 0x0ull);
    {   /* 00a11362 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11367u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00a11367u);
    s3_instruction(c, 0x00a11367u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00a11367 MOV ESI,EAX */
    s3_instruction(c, 0x00a11369u, 3u, 0x3e83ull, 0x0ull);
    {   /* 00a11369 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x00a1136cu, 4u, 0x3afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3au));  /* 00a1136c MOV byte ptr [EBP + -0x4],0x3a */
    s3_instruction(c, 0x00a11370u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1137c; }  /* 00a11370 JNE 0xa1137c */
    s3_instruction(c, 0x00a11372u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00a11372 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11377u, 5u, 0x4ea68e8ull, 0x0ull);
    {   /* 00a11377 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1137cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a1137cu);
L_00a1137c: ;
    s3_instruction(c, 0x00a1137cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a1137c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a1137eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a1137e SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a11381u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00a11381 MOV EDI,ESP */
    s3_instruction(c, 0x00a11383u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 00a11383 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a11386u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a11386 MOVSD */
    s3_instruction(c, 0x00a11387u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a11387 MOVSD */
    s3_instruction(c, 0x00a11388u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a11388 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a1138au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a1138a MOVSD */
    s3_instruction(c, 0x00a1138bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a1138b MOVSD */
    s3_instruction(c, 0x00a1138cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a1138c SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a1138fu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00a1138f MOV EDI,ESP */
    s3_instruction(c, 0x00a11391u, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 00a11391 LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a11394u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a11394 MOVSD */
    s3_instruction(c, 0x00a11395u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a11395 MOVSD */
    s3_instruction(c, 0x00a11396u, 2u, 0x6aull, 0x0ull);
    {   /* 00a11396 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11398u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a11398 MOVSD */
    s3_instruction(c, 0x00a11399u, 2u, 0x6aull, 0x0ull);
    {   /* 00a11399 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1139bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1139b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1139cu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00a1139c MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00a1139fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a1139f MOVSD */
    s3_instruction(c, 0x00a113a0u, 6u, 0x9091ffull, 0x0ull);
    {   /* 00a113a0 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0xa113a6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a113a6u);
    s3_instruction(c, 0x00a113a6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a113a6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a113a8u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a113b8; }  /* 00a113a8 JGE 0xa113b8 */
    s3_instruction(c, 0x00a113aau, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00a113aa PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a113afu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a113af PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a113b2u, 1u, 0x50ull, 0x0ull);
    {   /* 00a113b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a113b3u, 5u, 0x4ea3ae8ull, 0x0ull);
    {   /* 00a113b3 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa113b8u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00a113b8u);
L_00a113b8: ;
    s3_instruction(c, 0x00a113b8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a113b8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a113bbu, 5u, 0xffa042dee8ull, 0x0ull);
    {   /* 00a113bb CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0xa113c0u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00a113c0u);
    s3_instruction(c, 0x00a113c0u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00a113c0 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a113c3u, 1u, 0x50ull, 0x0ull);
    {   /* 00a113c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a113c4u, 4u, 0x38fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x38u));  /* 00a113c4 MOV byte ptr [EBP + -0x4],0x38 */
    s3_instruction(c, 0x00a113c8u, 5u, 0xff9f1550e8ull, 0x0ull);
    {   /* 00a113c8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa113cdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a113cdu);
    s3_instruction(c, 0x00a113cdu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a113cd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a113cfu, 1u, 0x59ull, 0x0ull);
    {   /* 00a113cf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a113d0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a113d8; }  /* 00a113d0 JGE 0xa113d8 */
    s3_instruction(c, 0x00a113d2u, 1u, 0x50ull, 0x0ull);
    {   /* 00a113d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a113d3u, 5u, 0x4ea0ce8ull, 0x0ull);
    {   /* 00a113d3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa113d8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a113d8u);
L_00a113d8: ;
    s3_instruction(c, 0x00a113d8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a113d8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a113dcu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00a113dc LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a113dfu, 1u, 0x50ull, 0x0ull);
    {   /* 00a113df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a113e0u, 5u, 0xff9f1538e8ull, 0x0ull);
    {   /* 00a113e0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa113e5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a113e5u);
    s3_instruction(c, 0x00a113e5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a113e5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a113e7u, 1u, 0x59ull, 0x0ull);
    {   /* 00a113e7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a113e8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a113f0; }  /* 00a113e8 JGE 0xa113f0 */
    s3_instruction(c, 0x00a113eau, 1u, 0x50ull, 0x0ull);
    {   /* 00a113ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a113ebu, 5u, 0x4e9f4e8ull, 0x0ull);
    {   /* 00a113eb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa113f0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a113f0u);
L_00a113f0: ;
    s3_instruction(c, 0x00a113f0u, 1u, 0x53ull, 0x0ull);
    {   /* 00a113f0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a113f1u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a113f1 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a113f4u, 5u, 0xff9f1b8ce8ull, 0x0ull);
    {   /* 00a113f4 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa113f9u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a113f9u);
    s3_instruction(c, 0x00a113f9u, 1u, 0x53ull, 0x0ull);
    {   /* 00a113f9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a113fau, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a113fa LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a113fdu, 7u, 0x3bfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3bu));  /* 00a113fd MOV dword ptr [EBP + -0x4],0x3b */
    s3_instruction(c, 0x00a11404u, 5u, 0xff9f1b7ce8ull, 0x0ull);
    {   /* 00a11404 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11409u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a11409u);
    s3_instruction(c, 0x00a11409u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00a11409 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a1140cu, 3u, 0x3883ull, 0x0ull);
    {   /* 00a1140c CMP dword ptr [EAX],0x0 */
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
    s3_instruction(c, 0x00a1140fu, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 00a1140f MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x00a11413u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1141f; }  /* 00a11413 JNE 0xa1141f */
    s3_instruction(c, 0x00a11415u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00a11415 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1141au, 5u, 0x4e9c5e8ull, 0x0ull);
    {   /* 00a1141a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1141fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a1141fu);
L_00a1141f: ;
    s3_instruction(c, 0x00a1141fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a1141f SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a11422u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00a11422 MOV EDI,ESP */
    s3_instruction(c, 0x00a11424u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00a11424 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a11427u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a11427 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a11429u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 00a11429 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a1142cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a1142c MOVSD */
    s3_instruction(c, 0x00a1142du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a1142d MOVSD */
    s3_instruction(c, 0x00a1142eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a1142e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a11430u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a11430 MOVSD */
    s3_instruction(c, 0x00a11431u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a11431 MOVSD */
    s3_instruction(c, 0x00a11432u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a11432 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a11435u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00a11435 MOV EDI,ESP */
    s3_instruction(c, 0x00a11437u, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 00a11437 LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a1143au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a1143a MOVSD */
    s3_instruction(c, 0x00a1143bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a1143b MOVSD */
    s3_instruction(c, 0x00a1143cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a1143c MOVSD */
    s3_instruction(c, 0x00a1143du, 2u, 0x206aull, 0x0ull);
    {   /* 00a1143d PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1143fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1143f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11440u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00a11440 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00a11443u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a11443 MOVSD */
    s3_instruction(c, 0x00a11444u, 6u, 0x11091ffull, 0x0ull);
    {   /* 00a11444 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0xa1144au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a1144au);
    s3_instruction(c, 0x00a1144au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a1144a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1144cu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a1145c; }  /* 00a1144c JGE 0xa1145c */
    s3_instruction(c, 0x00a1144eu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00a1144e PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11453u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a11453 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11456u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11456 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11457u, 5u, 0x4e996e8ull, 0x0ull);
    {   /* 00a11457 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1145cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00a1145cu);
L_00a1145c: ;
    s3_instruction(c, 0x00a1145cu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00a1145c LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a1145fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1145f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11460u, 4u, 0x3bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3bu));  /* 00a11460 MOV byte ptr [EBP + -0x4],0x3b */
    s3_instruction(c, 0x00a11464u, 5u, 0xff9f14b4e8ull, 0x0ull);
    {   /* 00a11464 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa11469u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a11469u);
    s3_instruction(c, 0x00a11469u, 2u, 0xf633ull, 0x0ull);
    {   /* 00a11469 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1146bu, 2u, 0xc63bull, 0x0ull);
    {   /* 00a1146b CMP EAX,ESI */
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
    s3_instruction(c, 0x00a1146du, 1u, 0x59ull, 0x0ull);
    {   /* 00a1146d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a1146eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a11476; }  /* 00a1146e JGE 0xa11476 */
    s3_instruction(c, 0x00a11470u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11470 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11471u, 5u, 0x4e96ee8ull, 0x0ull);
    {   /* 00a11471 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11476u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a11476u);
L_00a11476: ;
    s3_instruction(c, 0x00a11476u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a11476 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1147au, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00a1147a LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a1147du, 1u, 0x50ull, 0x0ull);
    {   /* 00a1147d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1147eu, 5u, 0xff9f149ae8ull, 0x0ull);
    {   /* 00a1147e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa11483u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a11483u);
    s3_instruction(c, 0x00a11483u, 2u, 0xc63bull, 0x0ull);
    {   /* 00a11483 CMP EAX,ESI */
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
    s3_instruction(c, 0x00a11485u, 1u, 0x59ull, 0x0ull);
    {   /* 00a11485 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a11486u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a1148e; }  /* 00a11486 JGE 0xa1148e */
    s3_instruction(c, 0x00a11488u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11488 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11489u, 5u, 0x4e956e8ull, 0x0ull);
    {   /* 00a11489 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1148eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a1148eu);
L_00a1148e: ;
    s3_instruction(c, 0x00a1148eu, 1u, 0x53ull, 0x0ull);
    {   /* 00a1148e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1148fu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a1148f LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a11492u, 5u, 0xff9f1aeee8ull, 0x0ull);
    {   /* 00a11492 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11497u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a11497u);
    s3_instruction(c, 0x00a11497u, 2u, 0x36aull, 0x0ull);
    {   /* 00a11497 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11499u, 1u, 0x56ull, 0x0ull);
    {   /* 00a11499 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1149au, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a1149a LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a1149du, 7u, 0x3dfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3du));  /* 00a1149d MOV dword ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x00a114a4u, 5u, 0xff9f1b02e8ull, 0x0ull);
    {   /* 00a114a4 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0xa114a9u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00a114a9u);
    s3_instruction(c, 0x00a114a9u, 6u, 0xbf14ec3539ull, 0x0ull);
    {   /* 00a114a9 CMP dword ptr [0xbf14ec],ESI */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x00a114afu, 4u, 0x3efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3eu));  /* 00a114af MOV byte ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x00a114b3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a114bf; }  /* 00a114b3 JNE 0xa114bf */
    s3_instruction(c, 0x00a114b5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00a114b5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a114bau, 5u, 0x4e925e8ull, 0x0ull);
    {   /* 00a114ba CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa114bfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a114bfu);
L_00a114bf: ;
    s3_instruction(c, 0x00a114bfu, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 00a114bf MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x00a114c5u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00a114c5 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a114c8u, 1u, 0x50ull, 0x0ull);
    {   /* 00a114c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a114c9u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00a114c9 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a114ccu, 1u, 0x50ull, 0x0ull);
    {   /* 00a114cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a114cdu, 5u, 0xc006156c68ull, 0x0ull);
    {   /* 00a114cd PUSH 0xc006156c */
        uint32_t v_ = 0xc006156cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a114d2u, 1u, 0x56ull, 0x0ull);
    {   /* 00a114d2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a114d3u, 1u, 0x56ull, 0x0ull);
    {   /* 00a114d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a114d4u, 1u, 0x56ull, 0x0ull);
    {   /* 00a114d4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a114d5u, 1u, 0x56ull, 0x0ull);
    {   /* 00a114d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a114d6u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a114d6 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a114d9u, 1u, 0x50ull, 0x0ull);
    {   /* 00a114d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a114dau, 5u, 0xffa1579fe8ull, 0x0ull);
    {   /* 00a114da CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0xa114dfu);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x00a114dfu);
    s3_instruction(c, 0x00a114dfu, 2u, 0x30ffull, 0x0ull);
    {   /* 00a114df PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a114e1u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a114e1 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a114e4u, 5u, 0xffa17229e8ull, 0x0ull);
    {   /* 00a114e4 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0xa114e9u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x00a114e9u);
    s3_instruction(c, 0x00a114e9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a114e9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a114ecu, 5u, 0xffa041d4e8ull, 0x0ull);
    {   /* 00a114ec CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa114f1u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x00a114f1u);
    s3_instruction(c, 0x00a114f1u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00a114f1 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a114f4u, 1u, 0x50ull, 0x0ull);
    {   /* 00a114f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a114f5u, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 00a114f5 MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x00a114f9u, 5u, 0xff9f141fe8ull, 0x0ull);
    {   /* 00a114f9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa114feu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a114feu);
    s3_instruction(c, 0x00a114feu, 2u, 0xc63bull, 0x0ull);
    {   /* 00a114fe CMP EAX,ESI */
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
    s3_instruction(c, 0x00a11500u, 1u, 0x59ull, 0x0ull);
    {   /* 00a11500 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a11501u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a11509; }  /* 00a11501 JGE 0xa11509 */
    s3_instruction(c, 0x00a11503u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11503 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11504u, 5u, 0x4e8dbe8ull, 0x0ull);
    {   /* 00a11504 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11509u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a11509u);
L_00a11509: ;
    s3_instruction(c, 0x00a11509u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a11509 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1150du, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00a1150d LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a11510u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11510 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11511u, 5u, 0xff9f1407e8ull, 0x0ull);
    {   /* 00a11511 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa11516u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a11516u);
    s3_instruction(c, 0x00a11516u, 2u, 0xc63bull, 0x0ull);
    {   /* 00a11516 CMP EAX,ESI */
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
    s3_instruction(c, 0x00a11518u, 1u, 0x59ull, 0x0ull);
    {   /* 00a11518 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a11519u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a11521; }  /* 00a11519 JGE 0xa11521 */
    s3_instruction(c, 0x00a1151bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1151b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1151cu, 5u, 0x4e8c3e8ull, 0x0ull);
    {   /* 00a1151c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11521u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a11521u);
L_00a11521: ;
    s3_instruction(c, 0x00a11521u, 1u, 0x53ull, 0x0ull);
    {   /* 00a11521 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11522u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a11522 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a11525u, 5u, 0xff9f1a5be8ull, 0x0ull);
    {   /* 00a11525 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1152au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a1152au);
    s3_instruction(c, 0x00a1152au, 1u, 0x53ull, 0x0ull);
    {   /* 00a1152a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1152bu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a1152b LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a1152eu, 7u, 0x3ffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3fu));  /* 00a1152e MOV dword ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x00a11535u, 5u, 0xff9f1a4be8ull, 0x0ull);
    {   /* 00a11535 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1153au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a1153au);
    s3_instruction(c, 0x00a1153au, 1u, 0x53ull, 0x0ull);
    {   /* 00a1153a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1153bu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a1153b LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a1153eu, 4u, 0x40fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x40u));  /* 00a1153e MOV byte ptr [EBP + -0x4],0x40 */
    s3_instruction(c, 0x00a11542u, 5u, 0xff9f1a3ee8ull, 0x0ull);
    {   /* 00a11542 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11547u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a11547u);
    s3_instruction(c, 0x00a11547u, 1u, 0x53ull, 0x0ull);
    {   /* 00a11547 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11548u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a11548 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a1154eu, 4u, 0x41fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x41u));  /* 00a1154e MOV byte ptr [EBP + -0x4],0x41 */
    s3_instruction(c, 0x00a11552u, 5u, 0xff9f1a2ee8ull, 0x0ull);
    {   /* 00a11552 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11557u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a11557u);
    s3_instruction(c, 0x00a11557u, 1u, 0x53ull, 0x0ull);
    {   /* 00a11557 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11558u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a11558 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a1155bu, 4u, 0x42fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x42u));  /* 00a1155b MOV byte ptr [EBP + -0x4],0x42 */
    s3_instruction(c, 0x00a1155fu, 5u, 0xff9f1a21e8ull, 0x0ull);
    {   /* 00a1155f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11564u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a11564u);
    s3_instruction(c, 0x00a11564u, 1u, 0x53ull, 0x0ull);
    {   /* 00a11564 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11565u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a11565 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a11568u, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 00a11568 MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x00a1156cu, 5u, 0xff9f1a14e8ull, 0x0ull);
    {   /* 00a1156c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11571u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a11571u);
    s3_instruction(c, 0x00a11571u, 1u, 0x53ull, 0x0ull);
    {   /* 00a11571 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11572u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a11572 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a11575u, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 00a11575 MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x00a11579u, 5u, 0xff9f1a07e8ull, 0x0ull);
    {   /* 00a11579 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1157eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a1157eu);
    s3_instruction(c, 0x00a1157eu, 1u, 0x56ull, 0x0ull);
    {   /* 00a1157e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1157fu, 1u, 0x56ull, 0x0ull);
    {   /* 00a1157f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11580u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00a11580 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a11583u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11583 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11584u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00a11584 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a11587u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11587 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11588u, 1u, 0x51ull, 0x0ull);
    {   /* 00a11588 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11589u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a11589 MOV ECX,ESP */
    s3_instruction(c, 0x00a1158bu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00a1158b MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00a1158eu, 5u, 0xb3fbf468ull, 0x0ull);
    {   /* 00a1158e PUSH 0xb3fbf4 */
        uint32_t v_ = 0xb3fbf4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11593u, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 00a11593 MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x00a11597u, 5u, 0xff9f1de6e8ull, 0x0ull);
    {   /* 00a11597 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1159cu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00a1159cu);
    s3_instruction(c, 0x00a1159cu, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 00a1159c LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a115a2u, 1u, 0x50ull, 0x0ull);
    {   /* 00a115a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a115a3u, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 00a115a3 MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x00a115a7u, 5u, 0xff9f4ec6e8ull, 0x0ull);
    {   /* 00a115a7 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0xa115acu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00a115acu);
    s3_instruction(c, 0x00a115acu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a115ac MOV ECX,EAX */
    s3_instruction(c, 0x00a115aeu, 5u, 0xff9f10cde8ull, 0x0ull);
    {   /* 00a115ae CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0xa115b3u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00a115b3u);
    s3_instruction(c, 0x00a115b3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a115b3 MOV ECX,EAX */
    s3_instruction(c, 0x00a115b5u, 5u, 0xff9f24d9e8ull, 0x0ull);
    {   /* 00a115b5 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0xa115bau);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00a115bau);
    s3_instruction(c, 0x00a115bau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a115ba MOV ECX,EAX */
    s3_instruction(c, 0x00a115bcu, 4u, 0x47fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x47u));  /* 00a115bc MOV byte ptr [EBP + -0x4],0x47 */
    s3_instruction(c, 0x00a115c0u, 5u, 0xff9f1cede8ull, 0x0ull);
    {   /* 00a115c0 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa115c5u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00a115c5u);
    s3_instruction(c, 0x00a115c5u, 2u, 0xc63bull, 0x0ull);
    {   /* 00a115c5 CMP EAX,ESI */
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
    s3_instruction(c, 0x00a115c7u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00a115c7 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00a115cau, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00a115ca MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00a115cdu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a115ec; }  /* 00a115cd JE 0xa115ec */
    s3_instruction(c, 0x00a115cfu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a115cf LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a115d2u, 1u, 0x50ull, 0x0ull);
    {   /* 00a115d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a115d3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a115d3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a115d6u, 5u, 0xffa0cf4ce8ull, 0x0ull);
    {   /* 00a115d6 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0xa115dbu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00a115dbu);
    s3_instruction(c, 0x00a115dbu, 2u, 0xc63bull, 0x0ull);
    {   /* 00a115db CMP EAX,ESI */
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
    s3_instruction(c, 0x00a115ddu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a115ec; }  /* 00a115dd JGE 0xa115ec */
    s3_instruction(c, 0x00a115dfu, 5u, 0x800040023dull, 0x0ull);
    {   /* 00a115df CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00a115e4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a115ec; }  /* 00a115e4 JE 0xa115ec */
    s3_instruction(c, 0x00a115e6u, 1u, 0x50ull, 0x0ull);
    {   /* 00a115e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a115e7u, 5u, 0x4e7f8e8ull, 0x0ull);
    {   /* 00a115e7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa115ecu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a115ecu);
L_00a115ec: ;
    s3_instruction(c, 0x00a115ecu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00a115ec MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a115efu, 2u, 0x3039ull, 0x0ull);
    {   /* 00a115ef CMP dword ptr [EAX],ESI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00a115f1u, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 00a115f1 MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a115f4u, 4u, 0x48fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x48u));  /* 00a115f4 MOV byte ptr [EBP + -0x4],0x48 */
    s3_instruction(c, 0x00a115f8u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a11604; }  /* 00a115f8 JNE 0xa11604 */
    s3_instruction(c, 0x00a115fau, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00a115fa PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a115ffu, 5u, 0x4e7e0e8ull, 0x0ull);
    {   /* 00a115ff CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11604u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a11604u);
L_00a11604: ;
    s3_instruction(c, 0x00a11604u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00a11604 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a11607u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a11607 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a11609u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00a11609 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a1160cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1160c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1160du, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00a1160d LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a11610u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11610 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11611u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00a11611 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a11614u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11614 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11615u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00a11615 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a1161bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1161b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1161cu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00a1161c LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a1161fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1161f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11620u, 1u, 0x57ull, 0x0ull);
    {   /* 00a11620 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11621u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00a11621 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a11627u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11627 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11628u, 5u, 0xffa1557ee8ull, 0x0ull);
    {   /* 00a11628 CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0xa1162du);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x00a1162du);
    s3_instruction(c, 0x00a1162du, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00a1162d LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a11633u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11633 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11634u, 5u, 0xff9f12e4e8ull, 0x0ull);
    {   /* 00a11634 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa11639u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a11639u);
    s3_instruction(c, 0x00a11639u, 2u, 0xc63bull, 0x0ull);
    {   /* 00a11639 CMP EAX,ESI */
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
    s3_instruction(c, 0x00a1163bu, 1u, 0x59ull, 0x0ull);
    {   /* 00a1163b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a1163cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a11644; }  /* 00a1163c JGE 0xa11644 */
    s3_instruction(c, 0x00a1163eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1163e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1163fu, 5u, 0x4e7a0e8ull, 0x0ull);
    {   /* 00a1163f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11644u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a11644u);
L_00a11644: ;
    s3_instruction(c, 0x00a11644u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a11644 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a11647u, 5u, 0xffa0405fe8ull, 0x0ull);
    {   /* 00a11647 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0xa1164cu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00a1164cu);
    s3_instruction(c, 0x00a1164cu, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 00a1164c LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a11652u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11652 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11653u, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 00a11653 MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x00a11657u, 5u, 0xff9f12c1e8ull, 0x0ull);
    {   /* 00a11657 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa1165cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a1165cu);
    s3_instruction(c, 0x00a1165cu, 2u, 0xc63bull, 0x0ull);
    {   /* 00a1165c CMP EAX,ESI */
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
    s3_instruction(c, 0x00a1165eu, 1u, 0x59ull, 0x0ull);
    {   /* 00a1165e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a1165fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a11667; }  /* 00a1165f JGE 0xa11667 */
    s3_instruction(c, 0x00a11661u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11661 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11662u, 5u, 0x4e77de8ull, 0x0ull);
    {   /* 00a11662 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11667u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a11667u);
L_00a11667: ;
    s3_instruction(c, 0x00a11667u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00a11667 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a1166au, 1u, 0x50ull, 0x0ull);
    {   /* 00a1166a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1166bu, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 00a1166b MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x00a1166fu, 5u, 0xff9f12a9e8ull, 0x0ull);
    {   /* 00a1166f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa11674u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a11674u);
    s3_instruction(c, 0x00a11674u, 2u, 0xc63bull, 0x0ull);
    {   /* 00a11674 CMP EAX,ESI */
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
    s3_instruction(c, 0x00a11676u, 1u, 0x59ull, 0x0ull);
    {   /* 00a11676 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a11677u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a1167f; }  /* 00a11677 JGE 0xa1167f */
    s3_instruction(c, 0x00a11679u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11679 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1167au, 5u, 0x4e765e8ull, 0x0ull);
    {   /* 00a1167a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1167fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a1167fu);
L_00a1167f: ;
    s3_instruction(c, 0x00a1167fu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00a1167f LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a11682u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11682 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11683u, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 00a11683 MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x00a11687u, 5u, 0xff9f1291e8ull, 0x0ull);
    {   /* 00a11687 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa1168cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a1168cu);
    s3_instruction(c, 0x00a1168cu, 2u, 0xc63bull, 0x0ull);
    {   /* 00a1168c CMP EAX,ESI */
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
    s3_instruction(c, 0x00a1168eu, 1u, 0x59ull, 0x0ull);
    {   /* 00a1168e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a1168fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a11697; }  /* 00a1168f JGE 0xa11697 */
    s3_instruction(c, 0x00a11691u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11691 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11692u, 5u, 0x4e74de8ull, 0x0ull);
    {   /* 00a11692 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11697u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a11697u);
L_00a11697: ;
    s3_instruction(c, 0x00a11697u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00a11697 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a1169au, 1u, 0x50ull, 0x0ull);
    {   /* 00a1169a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1169bu, 4u, 0x42fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x42u));  /* 00a1169b MOV byte ptr [EBP + -0x4],0x42 */
    s3_instruction(c, 0x00a1169fu, 5u, 0xff9f1279e8ull, 0x0ull);
    {   /* 00a1169f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa116a4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a116a4u);
    s3_instruction(c, 0x00a116a4u, 2u, 0xc63bull, 0x0ull);
    {   /* 00a116a4 CMP EAX,ESI */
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
    s3_instruction(c, 0x00a116a6u, 1u, 0x59ull, 0x0ull);
    {   /* 00a116a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a116a7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a116af; }  /* 00a116a7 JGE 0xa116af */
    s3_instruction(c, 0x00a116a9u, 1u, 0x50ull, 0x0ull);
    {   /* 00a116a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a116aau, 5u, 0x4e735e8ull, 0x0ull);
    {   /* 00a116aa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa116afu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a116afu);
L_00a116af: ;
    s3_instruction(c, 0x00a116afu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00a116af LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a116b5u, 1u, 0x50ull, 0x0ull);
    {   /* 00a116b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a116b6u, 4u, 0x41fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x41u));  /* 00a116b6 MOV byte ptr [EBP + -0x4],0x41 */
    s3_instruction(c, 0x00a116bau, 5u, 0xff9f125ee8ull, 0x0ull);
    {   /* 00a116ba CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa116bfu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a116bfu);
    s3_instruction(c, 0x00a116bfu, 2u, 0xc63bull, 0x0ull);
    {   /* 00a116bf CMP EAX,ESI */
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
    s3_instruction(c, 0x00a116c1u, 1u, 0x59ull, 0x0ull);
    {   /* 00a116c1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a116c2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a116ca; }  /* 00a116c2 JGE 0xa116ca */
    s3_instruction(c, 0x00a116c4u, 1u, 0x50ull, 0x0ull);
    {   /* 00a116c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a116c5u, 5u, 0x4e71ae8ull, 0x0ull);
    {   /* 00a116c5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa116cau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a116cau);
L_00a116ca: ;
    s3_instruction(c, 0x00a116cau, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00a116ca LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a116cdu, 1u, 0x50ull, 0x0ull);
    {   /* 00a116cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a116ceu, 4u, 0x40fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x40u));  /* 00a116ce MOV byte ptr [EBP + -0x4],0x40 */
    s3_instruction(c, 0x00a116d2u, 5u, 0xff9f1246e8ull, 0x0ull);
    {   /* 00a116d2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa116d7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a116d7u);
    s3_instruction(c, 0x00a116d7u, 2u, 0xc63bull, 0x0ull);
    {   /* 00a116d7 CMP EAX,ESI */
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
    s3_instruction(c, 0x00a116d9u, 1u, 0x59ull, 0x0ull);
    {   /* 00a116d9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a116dau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a116e2; }  /* 00a116da JGE 0xa116e2 */
    s3_instruction(c, 0x00a116dcu, 1u, 0x50ull, 0x0ull);
    {   /* 00a116dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a116ddu, 5u, 0x4e702e8ull, 0x0ull);
    {   /* 00a116dd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa116e2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a116e2u);
L_00a116e2: ;
    s3_instruction(c, 0x00a116e2u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00a116e2 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a116e5u, 1u, 0x50ull, 0x0ull);
    {   /* 00a116e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a116e6u, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 00a116e6 MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x00a116eau, 5u, 0xff9f122ee8ull, 0x0ull);
    {   /* 00a116ea CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa116efu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a116efu);
    s3_instruction(c, 0x00a116efu, 2u, 0xc63bull, 0x0ull);
    {   /* 00a116ef CMP EAX,ESI */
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
    s3_instruction(c, 0x00a116f1u, 1u, 0x59ull, 0x0ull);
    {   /* 00a116f1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a116f2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a116fa; }  /* 00a116f2 JGE 0xa116fa */
    s3_instruction(c, 0x00a116f4u, 1u, 0x50ull, 0x0ull);
    {   /* 00a116f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a116f5u, 5u, 0x4e6eae8ull, 0x0ull);
    {   /* 00a116f5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa116fau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a116fau);
L_00a116fa: ;
    s3_instruction(c, 0x00a116fau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a116fa OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a116feu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00a116fe LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a11701u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11701 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11702u, 5u, 0xff9f1216e8ull, 0x0ull);
    {   /* 00a11702 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa11707u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a11707u);
    s3_instruction(c, 0x00a11707u, 2u, 0xc63bull, 0x0ull);
    {   /* 00a11707 CMP EAX,ESI */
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
    s3_instruction(c, 0x00a11709u, 1u, 0x59ull, 0x0ull);
    {   /* 00a11709 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a1170au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a11712; }  /* 00a1170a JGE 0xa11712 */
    s3_instruction(c, 0x00a1170cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1170c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1170du, 5u, 0x4e6d2e8ull, 0x0ull);
    {   /* 00a1170d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11712u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a11712u);
L_00a11712: ;
    s3_instruction(c, 0x00a11712u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 00a11712 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x00a11718u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00a11718 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a1171bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1171b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1171cu, 5u, 0xffa7a484e8ull, 0x0ull);
    {   /* 00a1171c CALL 0x48bba5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11721u);
        recomp_call(c, 0x48bba5u);
    }
    s3_verify_return(c, 0x00a11721u);
    s3_instruction(c, 0x00a11721u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a11721 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a11723u, 2u, 0x16aull, 0x0ull);
    {   /* 00a11723 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11725u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11725 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11726u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a11726 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a11729u, 7u, 0x49fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x49u));  /* 00a11729 MOV dword ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x00a11730u, 5u, 0xff9ff8aae8ull, 0x0ull);
    {   /* 00a11730 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0xa11735u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x00a11735u);
    s3_instruction(c, 0x00a11735u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00a11735 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a11738u, 2u, 0x3039ull, 0x0ull);
    {   /* 00a11738 CMP dword ptr [EAX],ESI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00a1173au, 4u, 0x4afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4au));  /* 00a1173a MOV byte ptr [EBP + -0x4],0x4a */
    s3_instruction(c, 0x00a1173eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1174a; }  /* 00a1173e JNE 0xa1174a */
    s3_instruction(c, 0x00a11740u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00a11740 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11745u, 5u, 0x4e69ae8ull, 0x0ull);
    {   /* 00a11745 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1174au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a1174au);
L_00a1174a: ;
    s3_instruction(c, 0x00a1174au, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00a1174a MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a1174du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a1174d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a1174fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a1174f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a11751u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a11751 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a11754u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00a11754 MOV EDI,ESP */
    s3_instruction(c, 0x00a11756u, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 00a11756 LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a11759u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a11759 MOVSD */
    s3_instruction(c, 0x00a1175au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a1175a MOVSD */
    s3_instruction(c, 0x00a1175bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a1175b MOVSD */
    s3_instruction(c, 0x00a1175cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1175c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1175du, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00a1175d MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00a11760u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a11760 MOVSD */
    s3_instruction(c, 0x00a11761u, 3u, 0x6451ffull, 0x0ull);
    {   /* 00a11761 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0xa11764u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a11764u);
    s3_instruction(c, 0x00a11764u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a11764 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a11766u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a11776; }  /* 00a11766 JGE 0xa11776 */
    s3_instruction(c, 0x00a11768u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00a11768 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1176du, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a1176d PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11770u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11770 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11771u, 5u, 0x4e67ce8ull, 0x0ull);
    {   /* 00a11771 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11776u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00a11776u);
L_00a11776: ;
    s3_instruction(c, 0x00a11776u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00a11776 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a11779u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11779 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1177au, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 00a1177a MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x00a1177eu, 5u, 0xff9f119ae8ull, 0x0ull);
    {   /* 00a1177e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa11783u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a11783u);
    s3_instruction(c, 0x00a11783u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a11783 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a11785u, 1u, 0x59ull, 0x0ull);
    {   /* 00a11785 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a11786u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a1178e; }  /* 00a11786 JGE 0xa1178e */
    s3_instruction(c, 0x00a11788u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11788 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11789u, 5u, 0x4e656e8ull, 0x0ull);
    {   /* 00a11789 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1178eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a1178eu);
L_00a1178e: ;
    s3_instruction(c, 0x00a1178eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a1178e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a11792u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a11792 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a11795u, 5u, 0xffa03f04e8ull, 0x0ull);
    {   /* 00a11795 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0xa1179au);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00a1179au);
    s3_instruction(c, 0x00a1179au, 1u, 0x53ull, 0x0ull);
    {   /* 00a1179a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1179bu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a1179b LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a1179eu, 5u, 0xff9f17e2e8ull, 0x0ull);
    {   /* 00a1179e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa117a3u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a117a3u);
    s3_instruction(c, 0x00a117a3u, 1u, 0x53ull, 0x0ull);
    {   /* 00a117a3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a117a4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a117a4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a117a7u, 7u, 0x4bfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4bu));  /* 00a117a7 MOV dword ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x00a117aeu, 5u, 0xff9f17d2e8ull, 0x0ull);
    {   /* 00a117ae CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa117b3u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a117b3u);
    s3_instruction(c, 0x00a117b3u, 3u, 0xe0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe0u));  /* 00a117b3 MOV ESI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a117b6u, 3u, 0x3e83ull, 0x0ull);
    {   /* 00a117b6 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x00a117b9u, 4u, 0x4cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4cu));  /* 00a117b9 MOV byte ptr [EBP + -0x4],0x4c */
    s3_instruction(c, 0x00a117bdu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a117c9; }  /* 00a117bd JNE 0xa117c9 */
    s3_instruction(c, 0x00a117bfu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00a117bf PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a117c4u, 5u, 0x4e61be8ull, 0x0ull);
    {   /* 00a117c4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa117c9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a117c9u);
L_00a117c9: ;
    s3_instruction(c, 0x00a117c9u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a117c9 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a117cbu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a117cb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a117cdu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00a117cd MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00a117d0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a117dc; }  /* 00a117d0 JNE 0xa117dc */
    s3_instruction(c, 0x00a117d2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00a117d2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a117d7u, 5u, 0x4e608e8ull, 0x0ull);
    {   /* 00a117d7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa117dcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a117dcu);
L_00a117dc: ;
    s3_instruction(c, 0x00a117dcu, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 00a117dc MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x00a117deu, 2u, 0xff85ull, 0x0ull);
    {   /* 00a117de TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a117e0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a117ec; }  /* 00a117e0 JNE 0xa117ec */
    s3_instruction(c, 0x00a117e2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00a117e2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a117e7u, 5u, 0x4e5f8e8ull, 0x0ull);
    {   /* 00a117e7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa117ecu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a117ecu);
L_00a117ec: ;
    s3_instruction(c, 0x00a117ecu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00a117ec MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a117efu, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 00a117ef MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x00a117f1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a117f1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a117f4u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00a117f4 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00a117f7u, 5u, 0xffa2f42ee8ull, 0x0ull);
    {   /* 00a117f7 CALL 0x440c2a */
        c->r[4] -= 4; wr32(c->r[4], 0xa117fcu);
        recomp_call(c, 0x440c2au);
    }
    s3_verify_return(c, 0x00a117fcu);
    s3_instruction(c, 0x00a117fcu, 3u, 0x17c083ull, 0x0ull);
    {   /* 00a117fc ADD EAX,0x17 */
        uint32_t a_ = c->r[0], b_ = 0x17u;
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
    s3_instruction(c, 0x00a117ffu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a117ff MOV ECX,EDI */
    s3_instruction(c, 0x00a11801u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00a11801 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00a11804u, 5u, 0xffa2f3f7e8ull, 0x0ull);
    {   /* 00a11804 CALL 0x440c00 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11809u);
        recomp_call(c, 0x440c00u);
    }
    s3_verify_return(c, 0x00a11809u);
    s3_instruction(c, 0x00a11809u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a11809 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a1180cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00a1180c MOV EDI,ESP */
    s3_instruction(c, 0x00a1180eu, 5u, 0x31db9ull, 0x0ull);
    c->r[1] = 0x31du;  /* 00a1180e MOV ECX,0x31d */
    s3_instruction(c, 0x00a11813u, 2u, 0xc82bull, 0x0ull);
    {   /* 00a11813 SUB ECX,EAX */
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
    s3_instruction(c, 0x00a11815u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a11815 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a11817u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 00a11817 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a1181au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a1181a MOVSD */
    s3_instruction(c, 0x00a1181bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a1181b MOVSD */
    s3_instruction(c, 0x00a1181cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a1181c MOVSD */
    s3_instruction(c, 0x00a1181du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a1181d MOVSD */
    s3_instruction(c, 0x00a1181eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a1181e SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a11821u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00a11821 MOV EDI,ESP */
    s3_instruction(c, 0x00a11823u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a11823 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11826u, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 00a11826 LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a11829u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a11829 MOVSD */
    s3_instruction(c, 0x00a1182au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a1182a MOVSD */
    s3_instruction(c, 0x00a1182bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a1182b MOVSD */
    s3_instruction(c, 0x00a1182cu, 1u, 0x51ull, 0x0ull);
    {   /* 00a1182c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1182du, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a1182d PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11830u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a11830 MOVSD */
    s3_instruction(c, 0x00a11831u, 6u, 0x9090ffull, 0x0ull);
    {   /* 00a11831 CALL dword ptr [EAX + 0x90] */
        uint32_t t_ = rd32((c->r[0] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0xa11837u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a11837u);
    s3_instruction(c, 0x00a11837u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a11837 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a11839u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a11849; }  /* 00a11839 JGE 0xa11849 */
    s3_instruction(c, 0x00a1183bu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00a1183b PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11840u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a11840 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11843u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11843 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11844u, 5u, 0x4e5a9e8ull, 0x0ull);
    {   /* 00a11844 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11849u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00a11849u);
L_00a11849: ;
    s3_instruction(c, 0x00a11849u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00a11849 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a1184cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1184c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1184du, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 00a1184d MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x00a11851u, 5u, 0xff9f10c7e8ull, 0x0ull);
    {   /* 00a11851 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa11856u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a11856u);
    s3_instruction(c, 0x00a11856u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a11856 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a11858u, 1u, 0x59ull, 0x0ull);
    {   /* 00a11858 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a11859u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a11861; }  /* 00a11859 JGE 0xa11861 */
    s3_instruction(c, 0x00a1185bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1185b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1185cu, 5u, 0x4e583e8ull, 0x0ull);
    {   /* 00a1185c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11861u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a11861u);
L_00a11861: ;
    s3_instruction(c, 0x00a11861u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a11861 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a11865u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00a11865 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a11868u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11868 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11869u, 5u, 0xff9f10afe8ull, 0x0ull);
    {   /* 00a11869 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa1186eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a1186eu);
    s3_instruction(c, 0x00a1186eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a1186e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a11870u, 1u, 0x59ull, 0x0ull);
    {   /* 00a11870 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a11871u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a11879; }  /* 00a11871 JGE 0xa11879 */
    s3_instruction(c, 0x00a11873u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11873 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11874u, 5u, 0x4e56be8ull, 0x0ull);
    {   /* 00a11874 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11879u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a11879u);
L_00a11879: ;
    s3_instruction(c, 0x00a11879u, 3u, 0xe0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe0u));  /* 00a11879 MOV ESI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a1187cu, 3u, 0x3e83ull, 0x0ull);
    {   /* 00a1187c CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x00a1187fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1188b; }  /* 00a1187f JNE 0xa1188b */
    s3_instruction(c, 0x00a11881u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00a11881 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11886u, 5u, 0x4e559e8ull, 0x0ull);
    {   /* 00a11886 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1188bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a1188bu);
L_00a1188b: ;
    s3_instruction(c, 0x00a1188bu, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 00a1188b MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x00a1188du, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00a1188d MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00a1188fu, 2u, 0xff6aull, 0x0ull);
    {   /* 00a1188f PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11891u, 1u, 0x57ull, 0x0ull);
    {   /* 00a11891 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11892u, 6u, 0xe090ffull, 0x0ull);
    {   /* 00a11892 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0xa11898u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a11898u);
    s3_instruction(c, 0x00a11898u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a11898 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1189au, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a118a8; }  /* 00a1189a JGE 0xa118a8 */
    s3_instruction(c, 0x00a1189cu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00a1189c PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a118a1u, 1u, 0x57ull, 0x0ull);
    {   /* 00a118a1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a118a2u, 1u, 0x50ull, 0x0ull);
    {   /* 00a118a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a118a3u, 5u, 0x4e54ae8ull, 0x0ull);
    {   /* 00a118a3 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa118a8u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00a118a8u);
L_00a118a8: ;
    s3_instruction(c, 0x00a118a8u, 1u, 0x53ull, 0x0ull);
    {   /* 00a118a8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a118a9u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a118a9 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a118acu, 5u, 0xff9f16d4e8ull, 0x0ull);
    {   /* 00a118ac CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa118b1u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a118b1u);
    s3_instruction(c, 0x00a118b1u, 1u, 0x53ull, 0x0ull);
    {   /* 00a118b1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a118b2u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a118b2 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a118b5u, 7u, 0x4dfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4du));  /* 00a118b5 MOV dword ptr [EBP + -0x4],0x4d */
    s3_instruction(c, 0x00a118bcu, 5u, 0xff9f16c4e8ull, 0x0ull);
    {   /* 00a118bc CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa118c1u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a118c1u);
    s3_instruction(c, 0x00a118c1u, 3u, 0x3e83ull, 0x0ull);
    {   /* 00a118c1 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x00a118c4u, 4u, 0x4efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4eu));  /* 00a118c4 MOV byte ptr [EBP + -0x4],0x4e */
    s3_instruction(c, 0x00a118c8u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a118d4; }  /* 00a118c8 JNE 0xa118d4 */
    s3_instruction(c, 0x00a118cau, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00a118ca PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a118cfu, 5u, 0x4e510e8ull, 0x0ull);
    {   /* 00a118cf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa118d4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a118d4u);
L_00a118d4: ;
    s3_instruction(c, 0x00a118d4u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 00a118d4 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00a118d6u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00a118d6 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a118d9u, 1u, 0x50ull, 0x0ull);
    {   /* 00a118d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a118dau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a118da MOV ECX,ESI */
    s3_instruction(c, 0x00a118dcu, 5u, 0xffa02ae5e8ull, 0x0ull);
    {   /* 00a118dc CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa118e1u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00a118e1u);
    s3_instruction(c, 0x00a118e1u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00a118e1 MOV ESI,EAX */
    s3_instruction(c, 0x00a118e3u, 3u, 0x3e83ull, 0x0ull);
    {   /* 00a118e3 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x00a118e6u, 4u, 0x4ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4fu));  /* 00a118e6 MOV byte ptr [EBP + -0x4],0x4f */
    s3_instruction(c, 0x00a118eau, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a118f6; }  /* 00a118ea JNE 0xa118f6 */
    s3_instruction(c, 0x00a118ecu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00a118ec PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a118f1u, 5u, 0x4e4eee8ull, 0x0ull);
    {   /* 00a118f1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa118f6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a118f6u);
L_00a118f6: ;
    s3_instruction(c, 0x00a118f6u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a118f6 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a118f8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a118f8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a118fbu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00a118fb MOV EDI,ESP */
    s3_instruction(c, 0x00a118fdu, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 00a118fd LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a11900u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a11900 MOVSD */
    s3_instruction(c, 0x00a11901u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a11901 MOVSD */
    s3_instruction(c, 0x00a11902u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a11902 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a11904u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a11904 MOVSD */
    s3_instruction(c, 0x00a11905u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a11905 MOVSD */
    s3_instruction(c, 0x00a11906u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a11906 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a11909u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00a11909 MOV EDI,ESP */
    s3_instruction(c, 0x00a1190bu, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 00a1190b LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a1190eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a1190e MOVSD */
    s3_instruction(c, 0x00a1190fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a1190f MOVSD */
    s3_instruction(c, 0x00a11910u, 2u, 0x6aull, 0x0ull);
    {   /* 00a11910 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11912u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a11912 MOVSD */
    s3_instruction(c, 0x00a11913u, 2u, 0x6aull, 0x0ull);
    {   /* 00a11913 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11915u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11915 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11916u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00a11916 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00a11919u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a11919 MOVSD */
    s3_instruction(c, 0x00a1191au, 6u, 0x9091ffull, 0x0ull);
    {   /* 00a1191a CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0xa11920u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a11920u);
    s3_instruction(c, 0x00a11920u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a11920 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a11922u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a11932; }  /* 00a11922 JGE 0xa11932 */
    s3_instruction(c, 0x00a11924u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00a11924 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11929u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a11929 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1192cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1192c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1192du, 5u, 0x4e4c0e8ull, 0x0ull);
    {   /* 00a1192d CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11932u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00a11932u);
L_00a11932: ;
    s3_instruction(c, 0x00a11932u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a11932 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a11935u, 5u, 0xffa03d64e8ull, 0x0ull);
    {   /* 00a11935 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0xa1193au);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00a1193au);
    s3_instruction(c, 0x00a1193au, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00a1193a LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a1193du, 1u, 0x50ull, 0x0ull);
    {   /* 00a1193d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1193eu, 4u, 0x4dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4du));  /* 00a1193e MOV byte ptr [EBP + -0x4],0x4d */
    s3_instruction(c, 0x00a11942u, 5u, 0xff9f0fd6e8ull, 0x0ull);
    {   /* 00a11942 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa11947u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a11947u);
    s3_instruction(c, 0x00a11947u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a11947 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a11949u, 1u, 0x59ull, 0x0ull);
    {   /* 00a11949 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a1194au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a11952; }  /* 00a1194a JGE 0xa11952 */
    s3_instruction(c, 0x00a1194cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1194c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1194du, 5u, 0x4e492e8ull, 0x0ull);
    {   /* 00a1194d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11952u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a11952u);
L_00a11952: ;
    s3_instruction(c, 0x00a11952u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a11952 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a11956u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00a11956 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a11959u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11959 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1195au, 5u, 0xff9f0fbee8ull, 0x0ull);
    {   /* 00a1195a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa1195fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a1195fu);
    s3_instruction(c, 0x00a1195fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a1195f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a11961u, 1u, 0x59ull, 0x0ull);
    {   /* 00a11961 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a11962u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a1196a; }  /* 00a11962 JGE 0xa1196a */
    s3_instruction(c, 0x00a11964u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11964 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11965u, 5u, 0x4e47ae8ull, 0x0ull);
    {   /* 00a11965 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1196au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a1196au);
L_00a1196a: ;
    s3_instruction(c, 0x00a1196au, 1u, 0x53ull, 0x0ull);
    {   /* 00a1196a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1196bu, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00a1196b LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00a11971u, 5u, 0xff9f160fe8ull, 0x0ull);
    {   /* 00a11971 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11976u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a11976u);
    s3_instruction(c, 0x00a11976u, 1u, 0x53ull, 0x0ull);
    {   /* 00a11976 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11977u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00a11977 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00a1197du, 7u, 0x50fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x50u));  /* 00a1197d MOV dword ptr [EBP + -0x4],0x50 */
    s3_instruction(c, 0x00a11984u, 5u, 0xff9f15fce8ull, 0x0ull);
    {   /* 00a11984 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11989u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a11989u);
    s3_instruction(c, 0x00a11989u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00a11989 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a1198cu, 3u, 0x3883ull, 0x0ull);
    {   /* 00a1198c CMP dword ptr [EAX],0x0 */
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
    s3_instruction(c, 0x00a1198fu, 4u, 0x51fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x51u));  /* 00a1198f MOV byte ptr [EBP + -0x4],0x51 */
    s3_instruction(c, 0x00a11993u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1199f; }  /* 00a11993 JNE 0xa1199f */
    s3_instruction(c, 0x00a11995u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00a11995 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1199au, 5u, 0x4e445e8ull, 0x0ull);
    {   /* 00a1199a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1199fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a1199fu);
L_00a1199f: ;
    s3_instruction(c, 0x00a1199fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a1199f SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a119a2u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00a119a2 MOV EDI,ESP */
    s3_instruction(c, 0x00a119a4u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00a119a4 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a119a7u, 2u, 0x188bull, 0x0ull);
    c->r[3] = rd32(c->r[0]);  /* 00a119a7 MOV EBX,dword ptr [EAX] */
    s3_instruction(c, 0x00a119a9u, 6u, 0xffffff30b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff30u);  /* 00a119a9 LEA ESI,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00a119afu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a119af MOVSD */
    s3_instruction(c, 0x00a119b0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a119b0 MOVSD */
    s3_instruction(c, 0x00a119b1u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00a119b1 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00a119b3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a119b3 MOVSD */
    s3_instruction(c, 0x00a119b4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a119b4 MOVSD */
    s3_instruction(c, 0x00a119b5u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a119b5 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a119b8u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00a119b8 MOV EDI,ESP */
    s3_instruction(c, 0x00a119bau, 6u, 0xffffff40b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff40u);  /* 00a119ba LEA ESI,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00a119c0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a119c0 MOVSD */
    s3_instruction(c, 0x00a119c1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a119c1 MOVSD */
    s3_instruction(c, 0x00a119c2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a119c2 MOVSD */
    s3_instruction(c, 0x00a119c3u, 2u, 0x6aull, 0x0ull);
    {   /* 00a119c3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a119c5u, 1u, 0x53ull, 0x0ull);
    {   /* 00a119c5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a119c6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a119c6 MOVSD */
    s3_instruction(c, 0x00a119c7u, 6u, 0x11090ffull, 0x0ull);
    {   /* 00a119c7 CALL dword ptr [EAX + 0x110] */
        uint32_t t_ = rd32((c->r[0] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0xa119cdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a119cdu);
    s3_instruction(c, 0x00a119cdu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a119cd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a119cfu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a119dd; }  /* 00a119cf JGE 0xa119dd */
    s3_instruction(c, 0x00a119d1u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00a119d1 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a119d6u, 1u, 0x53ull, 0x0ull);
    {   /* 00a119d6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a119d7u, 1u, 0x50ull, 0x0ull);
    {   /* 00a119d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a119d8u, 5u, 0x4e415e8ull, 0x0ull);
    {   /* 00a119d8 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa119ddu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00a119ddu);
L_00a119dd: ;
    s3_instruction(c, 0x00a119ddu, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 00a119dd LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00a119e3u, 1u, 0x50ull, 0x0ull);
    {   /* 00a119e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a119e4u, 4u, 0x50fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x50u));  /* 00a119e4 MOV byte ptr [EBP + -0x4],0x50 */
    s3_instruction(c, 0x00a119e8u, 5u, 0xff9f0f30e8ull, 0x0ull);
    {   /* 00a119e8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa119edu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a119edu);
    s3_instruction(c, 0x00a119edu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a119ed TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a119efu, 1u, 0x59ull, 0x0ull);
    {   /* 00a119ef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a119f0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a119f8; }  /* 00a119f0 JGE 0xa119f8 */
    s3_instruction(c, 0x00a119f2u, 1u, 0x50ull, 0x0ull);
    {   /* 00a119f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a119f3u, 5u, 0x4e3ece8ull, 0x0ull);
    {   /* 00a119f3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa119f8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a119f8u);
L_00a119f8: ;
    s3_instruction(c, 0x00a119f8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a119f8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a119fcu, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 00a119fc LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00a11a02u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11a02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11a03u, 5u, 0xff9f0f15e8ull, 0x0ull);
    {   /* 00a11a03 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa11a08u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a11a08u);
    s3_instruction(c, 0x00a11a08u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a11a08 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a11a0au, 1u, 0x59ull, 0x0ull);
    {   /* 00a11a0a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a11a0bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a11a13; }  /* 00a11a0b JGE 0xa11a13 */
    s3_instruction(c, 0x00a11a0du, 1u, 0x50ull, 0x0ull);
    {   /* 00a11a0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11a0eu, 5u, 0x4e3d1e8ull, 0x0ull);
    {   /* 00a11a0e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11a13u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a11a13u);
L_00a11a13: ;
    s3_instruction(c, 0x00a11a13u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a11a13 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a11a16u, 1u, 0x5full, 0x0ull);
    {   /* 00a11a16 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a11a17u, 1u, 0x5eull, 0x0ull);
    {   /* 00a11a17 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a11a18u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a11a18 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a11a1fu, 1u, 0x5bull, 0x0ull);
    {   /* 00a11a1f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a11a20u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a11a20 LEAVE */
    s3_instruction(c, 0x00a11a21u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a11a21 RET */
}
void fn_00a11a22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a11a22u, 5u, 0xaeafd4b8ull, 0x0ull);
    c->r[0] = 0xaeafd4u;  /* 00a11a22 MOV EAX,0xaeafd4 */
    s3_instruction(c, 0x00a11a27u, 5u, 0x4f16ce8ull, 0x0ull);
    {   /* 00a11a27 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11a2cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a11a2cu);
    s3_instruction(c, 0x00a11a2cu, 3u, 0x48ec83ull, 0x0ull);
    {   /* 00a11a2c SUB ESP,0x48 */
        uint32_t a_ = c->r[4], b_ = 0x48u;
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
    s3_instruction(c, 0x00a11a2fu, 1u, 0x53ull, 0x0ull);
    {   /* 00a11a2f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11a30u, 1u, 0x56ull, 0x0ull);
    {   /* 00a11a30 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11a31u, 1u, 0x57ull, 0x0ull);
    {   /* 00a11a31 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11a32u, 2u, 0xff33ull, 0x0ull);
    {   /* 00a11a32 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a11a34u, 3u, 0x87d39ull, 0x0ull);
    {   /* 00a11a34 CMP dword ptr [EBP + 0x8],EDI */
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
    s3_instruction(c, 0x00a11a37u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a11a37 MOV ESI,ECX */
    s3_instruction(c, 0x00a11a39u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 00a11a39 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x00a11a3eu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a11a3e MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a11a41u, 1u, 0x53ull, 0x0ull);
    {   /* 00a11a41 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11a42u, 6u, 0x19b850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a11be3; }  /* 00a11a42 JNE 0xa11be3 */
    s3_instruction(c, 0x00a11a48u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a11a48 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a11a4bu, 5u, 0xff9f1535e8ull, 0x0ull);
    {   /* 00a11a4b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11a50u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a11a50u);
    s3_instruction(c, 0x00a11a50u, 3u, 0xc7d39ull, 0x0ull);
    {   /* 00a11a50 CMP dword ptr [EBP + 0xc],EDI */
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
    s3_instruction(c, 0x00a11a53u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00a11a53 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00a11a56u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a11a64; }  /* 00a11a56 JE 0xa11a64 */
    s3_instruction(c, 0x00a11a58u, 5u, 0xfff757fae8ull, 0x0ull);
    {   /* 00a11a58 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11a5du);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a11a5du);
    s3_instruction(c, 0x00a11a5du, 5u, 0x12c05ull, 0x0ull);
    {   /* 00a11a5d ADD EAX,0x12c */
        uint32_t a_ = c->r[0], b_ = 0x12cu;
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
    s3_instruction(c, 0x00a11a62u, 2u, 0x2ebull, 0x0ull);
    goto L_00a11a66;  /* 00a11a62 JMP 0xa11a66 */
L_00a11a64: ;
    s3_instruction(c, 0x00a11a64u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a11a64 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a11a66: ;
    s3_instruction(c, 0x00a11a66u, 2u, 0x36aull, 0x0ull);
    {   /* 00a11a66 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11a68u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11a68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11a69u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a11a69 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a11a6cu, 5u, 0xff9f153ae8ull, 0x0ull);
    {   /* 00a11a6c CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0xa11a71u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00a11a71u);
    s3_instruction(c, 0x00a11a71u, 6u, 0x3044c681ull, 0x0ull);
    {   /* 00a11a71 ADD ESI,0x3044 */
        uint32_t a_ = c->r[6], b_ = 0x3044u;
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
    s3_instruction(c, 0x00a11a77u, 2u, 0x3e39ull, 0x0ull);
    {   /* 00a11a77 CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00a11a79u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a11a79 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a11a7du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a11a89; }  /* 00a11a7d JNE 0xa11a89 */
    s3_instruction(c, 0x00a11a7fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00a11a7f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11a84u, 5u, 0x4e35be8ull, 0x0ull);
    {   /* 00a11a84 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11a89u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a11a89u);
L_00a11a89: ;
    s3_instruction(c, 0x00a11a89u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00a11a89 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00a11a8bu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00a11a8b LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a11a8eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a11a8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11a8fu, 5u, 0xffa02932e8ull, 0x0ull);
    {   /* 00a11a8f CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11a94u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00a11a94u);
    s3_instruction(c, 0x00a11a94u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00a11a94 MOV ESI,EAX */
    s3_instruction(c, 0x00a11a96u, 2u, 0x3e39ull, 0x0ull);
    {   /* 00a11a96 CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00a11a98u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a11a98 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a11a9cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a11aa8; }  /* 00a11a9c JNE 0xa11aa8 */
    s3_instruction(c, 0x00a11a9eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00a11a9e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11aa3u, 5u, 0x4e33ce8ull, 0x0ull);
    {   /* 00a11aa3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11aa8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a11aa8u);
L_00a11aa8: ;
    s3_instruction(c, 0x00a11aa8u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a11aa8 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a11aaau, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a11aaa SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a11aadu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00a11aad MOV EDI,ESP */
    s3_instruction(c, 0x00a11aafu, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 00a11aaf LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a11ab2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a11ab2 MOVSD */
    s3_instruction(c, 0x00a11ab3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a11ab3 MOVSD */
    s3_instruction(c, 0x00a11ab4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a11ab4 MOVSD */
    s3_instruction(c, 0x00a11ab5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a11ab5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a11ab7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a11ab7 MOVSD */
    s3_instruction(c, 0x00a11ab8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a11ab8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a11abbu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00a11abb MOV EDI,ESP */
    s3_instruction(c, 0x00a11abdu, 3u, 0xdc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffdcu);  /* 00a11abd LEA ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a11ac0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a11ac0 MOVSD */
    s3_instruction(c, 0x00a11ac1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a11ac1 MOVSD */
    s3_instruction(c, 0x00a11ac2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a11ac2 MOVSD */
    s3_instruction(c, 0x00a11ac3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a11ac3 MOVSD */
    s3_instruction(c, 0x00a11ac4u, 2u, 0xff33ull, 0x0ull);
    {   /* 00a11ac4 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a11ac6u, 1u, 0x57ull, 0x0ull);
    {   /* 00a11ac6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11ac7u, 5u, 0xff68ull, 0x0ull);
    {   /* 00a11ac7 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11accu, 1u, 0x50ull, 0x0ull);
    {   /* 00a11acc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11acdu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00a11acd MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00a11ad0u, 6u, 0x9091ffull, 0x0ull);
    {   /* 00a11ad0 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0xa11ad6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a11ad6u);
    s3_instruction(c, 0x00a11ad6u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a11ad6 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a11ad8u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a11ae8; }  /* 00a11ad8 JGE 0xa11ae8 */
    s3_instruction(c, 0x00a11adau, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00a11ada PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11adfu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a11adf PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11ae2u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11ae2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11ae3u, 5u, 0x4e30ae8ull, 0x0ull);
    {   /* 00a11ae3 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11ae8u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00a11ae8u);
L_00a11ae8: ;
    s3_instruction(c, 0x00a11ae8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a11ae8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a11aebu, 5u, 0xffa03baee8ull, 0x0ull);
    {   /* 00a11aeb CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0xa11af0u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00a11af0u);
    s3_instruction(c, 0x00a11af0u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a11af0 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a11af4u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00a11af4 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a11af7u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11af7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11af8u, 5u, 0xff9f0e20e8ull, 0x0ull);
    {   /* 00a11af8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa11afdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a11afdu);
    s3_instruction(c, 0x00a11afdu, 2u, 0xc73bull, 0x0ull);
    {   /* 00a11afd CMP EAX,EDI */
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
    s3_instruction(c, 0x00a11affu, 1u, 0x59ull, 0x0ull);
    {   /* 00a11aff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a11b00u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a11b08; }  /* 00a11b00 JGE 0xa11b08 */
    s3_instruction(c, 0x00a11b02u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11b02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11b03u, 5u, 0x4e2dce8ull, 0x0ull);
    {   /* 00a11b03 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11b08u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a11b08u);
L_00a11b08: ;
    s3_instruction(c, 0x00a11b08u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a11b08 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a11b0cu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00a11b0c LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a11b0fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a11b0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11b10u, 5u, 0xff9f0e08e8ull, 0x0ull);
    {   /* 00a11b10 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa11b15u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a11b15u);
    s3_instruction(c, 0x00a11b15u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a11b15 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a11b17u, 1u, 0x59ull, 0x0ull);
    {   /* 00a11b17 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a11b18u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a11b20; }  /* 00a11b18 JGE 0xa11b20 */
    s3_instruction(c, 0x00a11b1au, 1u, 0x50ull, 0x0ull);
    {   /* 00a11b1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11b1bu, 5u, 0x4e2c4e8ull, 0x0ull);
    {   /* 00a11b1b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11b20u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a11b20u);
L_00a11b20: ;
    s3_instruction(c, 0x00a11b20u, 1u, 0x53ull, 0x0ull);
    {   /* 00a11b20 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11b21u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a11b21 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a11b24u, 5u, 0xff9f145ce8ull, 0x0ull);
    {   /* 00a11b24 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11b29u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a11b29u);
    s3_instruction(c, 0x00a11b29u, 1u, 0x53ull, 0x0ull);
    {   /* 00a11b29 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11b2au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a11b2a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a11b2du, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 00a11b2d MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a11b34u, 5u, 0xff9f144ce8ull, 0x0ull);
    {   /* 00a11b34 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11b39u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a11b39u);
    s3_instruction(c, 0x00a11b39u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a11b39 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a11b3cu, 6u, 0x3040b839ull, 0x0ull);
    {   /* 00a11b3c CMP dword ptr [EAX + 0x3040],EDI */
        uint32_t ad_ = (c->r[0] + 0x3040u);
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
    s3_instruction(c, 0x00a11b42u, 6u, 0x3040b08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x3040u);  /* 00a11b42 LEA ESI,dword ptr [EAX + 0x3040] */
    s3_instruction(c, 0x00a11b48u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a11b48 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a11b4cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a11b58; }  /* 00a11b4c JNE 0xa11b58 */
    s3_instruction(c, 0x00a11b4eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00a11b4e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11b53u, 5u, 0x4e28ce8ull, 0x0ull);
    {   /* 00a11b53 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11b58u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a11b58u);
L_00a11b58: ;
    s3_instruction(c, 0x00a11b58u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00a11b58 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00a11b5au, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00a11b5a LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a11b5du, 1u, 0x50ull, 0x0ull);
    {   /* 00a11b5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11b5eu, 5u, 0xffa02863e8ull, 0x0ull);
    {   /* 00a11b5e CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11b63u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00a11b63u);
    s3_instruction(c, 0x00a11b63u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00a11b63 MOV ESI,EAX */
    s3_instruction(c, 0x00a11b65u, 2u, 0x3e39ull, 0x0ull);
    {   /* 00a11b65 CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00a11b67u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00a11b67 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00a11b6bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a11b77; }  /* 00a11b6b JNE 0xa11b77 */
    s3_instruction(c, 0x00a11b6du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00a11b6d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11b72u, 5u, 0x4e26de8ull, 0x0ull);
    {   /* 00a11b72 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11b77u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a11b77u);
L_00a11b77: ;
    s3_instruction(c, 0x00a11b77u, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 00a11b77 MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x00a11b79u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a11b79 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a11b7cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00a11b7c MOV EDI,ESP */
    s3_instruction(c, 0x00a11b7eu, 3u, 0xdc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffdcu);  /* 00a11b7e LEA ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a11b81u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a11b81 MOVSD */
    s3_instruction(c, 0x00a11b82u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a11b82 MOVSD */
    s3_instruction(c, 0x00a11b83u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00a11b83 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00a11b85u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a11b85 MOVSD */
    s3_instruction(c, 0x00a11b86u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a11b86 MOVSD */
    s3_instruction(c, 0x00a11b87u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a11b87 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a11b8au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00a11b8a MOV EDI,ESP */
    s3_instruction(c, 0x00a11b8cu, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 00a11b8c LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a11b8fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a11b8f MOVSD */
    s3_instruction(c, 0x00a11b90u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a11b90 MOVSD */
    s3_instruction(c, 0x00a11b91u, 2u, 0x6aull, 0x0ull);
    {   /* 00a11b91 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11b93u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a11b93 MOVSD */
    s3_instruction(c, 0x00a11b94u, 2u, 0x6aull, 0x0ull);
    {   /* 00a11b94 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11b96u, 1u, 0x53ull, 0x0ull);
    {   /* 00a11b96 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11b97u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a11b97 MOVSD */
    s3_instruction(c, 0x00a11b98u, 6u, 0x9090ffull, 0x0ull);
    {   /* 00a11b98 CALL dword ptr [EAX + 0x90] */
        uint32_t t_ = rd32((c->r[0] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0xa11b9eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a11b9eu);
    s3_instruction(c, 0x00a11b9eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a11b9e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a11ba0u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a11bae; }  /* 00a11ba0 JGE 0xa11bae */
    s3_instruction(c, 0x00a11ba2u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00a11ba2 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11ba7u, 1u, 0x53ull, 0x0ull);
    {   /* 00a11ba7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11ba8u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11ba8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11ba9u, 5u, 0x4e244e8ull, 0x0ull);
    {   /* 00a11ba9 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11baeu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00a11baeu);
L_00a11bae: ;
    s3_instruction(c, 0x00a11baeu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a11bae LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a11bb1u, 5u, 0xffa03ae8e8ull, 0x0ull);
    {   /* 00a11bb1 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0xa11bb6u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00a11bb6u);
    s3_instruction(c, 0x00a11bb6u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00a11bb6 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a11bb9u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11bb9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11bbau, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a11bba MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a11bbeu, 5u, 0xff9f0d5ae8ull, 0x0ull);
    {   /* 00a11bbe CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa11bc3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a11bc3u);
    s3_instruction(c, 0x00a11bc3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a11bc3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a11bc5u, 1u, 0x59ull, 0x0ull);
    {   /* 00a11bc5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a11bc6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a11bce; }  /* 00a11bc6 JGE 0xa11bce */
    s3_instruction(c, 0x00a11bc8u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11bc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11bc9u, 5u, 0x4e216e8ull, 0x0ull);
    {   /* 00a11bc9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11bceu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a11bceu);
L_00a11bce: ;
    s3_instruction(c, 0x00a11bceu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a11bce OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a11bd2u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00a11bd2 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a11bd5u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11bd5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11bd6u, 5u, 0xff9f0d42e8ull, 0x0ull);
    {   /* 00a11bd6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa11bdbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a11bdbu);
    s3_instruction(c, 0x00a11bdbu, 1u, 0x59ull, 0x0ull);
    {   /* 00a11bdb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a11bdcu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a11bdc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a11bdeu, 5u, 0x12ae9ull, 0x0ull);
    goto L_00a11d0d;  /* 00a11bde JMP 0xa11d0d */
L_00a11be3: ;
    s3_instruction(c, 0x00a11be3u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a11be3 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a11be6u, 5u, 0xff9f139ae8ull, 0x0ull);
    {   /* 00a11be6 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11bebu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a11bebu);
    s3_instruction(c, 0x00a11bebu, 3u, 0xc7d39ull, 0x0ull);
    {   /* 00a11beb CMP dword ptr [EBP + 0xc],EDI */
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
    s3_instruction(c, 0x00a11beeu, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 00a11bee MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00a11bf5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a11c03; }  /* 00a11bf5 JE 0xa11c03 */
    s3_instruction(c, 0x00a11bf7u, 5u, 0xfff7565be8ull, 0x0ull);
    {   /* 00a11bf7 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11bfcu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a11bfcu);
    s3_instruction(c, 0x00a11bfcu, 5u, 0x12c05ull, 0x0ull);
    {   /* 00a11bfc ADD EAX,0x12c */
        uint32_t a_ = c->r[0], b_ = 0x12cu;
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
    s3_instruction(c, 0x00a11c01u, 2u, 0x2ebull, 0x0ull);
    goto L_00a11c05;  /* 00a11c01 JMP 0xa11c05 */
L_00a11c03: ;
    s3_instruction(c, 0x00a11c03u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a11c03 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a11c05: ;
    s3_instruction(c, 0x00a11c05u, 2u, 0x36aull, 0x0ull);
    {   /* 00a11c05 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11c07u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11c07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11c08u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a11c08 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a11c0bu, 5u, 0xff9f139be8ull, 0x0ull);
    {   /* 00a11c0b CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0xa11c10u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00a11c10u);
    s3_instruction(c, 0x00a11c10u, 6u, 0x3040c681ull, 0x0ull);
    {   /* 00a11c10 ADD ESI,0x3040 */
        uint32_t a_ = c->r[6], b_ = 0x3040u;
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
    s3_instruction(c, 0x00a11c16u, 2u, 0x3e39ull, 0x0ull);
    {   /* 00a11c16 CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00a11c18u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00a11c18 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00a11c1cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a11c28; }  /* 00a11c1c JNE 0xa11c28 */
    s3_instruction(c, 0x00a11c1eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00a11c1e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11c23u, 5u, 0x4e1bce8ull, 0x0ull);
    {   /* 00a11c23 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11c28u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a11c28u);
L_00a11c28: ;
    s3_instruction(c, 0x00a11c28u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00a11c28 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00a11c2au, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00a11c2a LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a11c2du, 1u, 0x50ull, 0x0ull);
    {   /* 00a11c2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11c2eu, 5u, 0xffa02793e8ull, 0x0ull);
    {   /* 00a11c2e CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11c33u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00a11c33u);
    s3_instruction(c, 0x00a11c33u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a11c33 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a11c36u, 1u, 0x51ull, 0x0ull);
    {   /* 00a11c36 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11c37u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a11c37 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a11c3au, 1u, 0x51ull, 0x0ull);
    {   /* 00a11c3a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11c3bu, 1u, 0x57ull, 0x0ull);
    {   /* 00a11c3b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11c3cu, 5u, 0xff68ull, 0x0ull);
    {   /* 00a11c3c PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11c41u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a11c41 MOV ECX,EAX */
    s3_instruction(c, 0x00a11c43u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00a11c43 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00a11c47u, 5u, 0xffa20faee8ull, 0x0ull);
    {   /* 00a11c47 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0xa11c4cu);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x00a11c4cu);
    s3_instruction(c, 0x00a11c4cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a11c4c MOV ECX,EAX */
    s3_instruction(c, 0x00a11c4eu, 5u, 0xffa20fdae8ull, 0x0ull);
    {   /* 00a11c4e CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0xa11c53u);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x00a11c53u);
    s3_instruction(c, 0x00a11c53u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a11c53 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a11c56u, 5u, 0xffa03a43e8ull, 0x0ull);
    {   /* 00a11c56 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0xa11c5bu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00a11c5bu);
    s3_instruction(c, 0x00a11c5bu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00a11c5b LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a11c5eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a11c5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11c5fu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00a11c5f MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00a11c63u, 5u, 0xff9f0cb5e8ull, 0x0ull);
    {   /* 00a11c63 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa11c68u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a11c68u);
    s3_instruction(c, 0x00a11c68u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a11c68 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a11c6au, 1u, 0x59ull, 0x0ull);
    {   /* 00a11c6a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a11c6bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a11c73; }  /* 00a11c6b JGE 0xa11c73 */
    s3_instruction(c, 0x00a11c6du, 1u, 0x50ull, 0x0ull);
    {   /* 00a11c6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11c6eu, 5u, 0x4e171e8ull, 0x0ull);
    {   /* 00a11c6e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11c73u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a11c73u);
L_00a11c73: ;
    s3_instruction(c, 0x00a11c73u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a11c73 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a11c77u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00a11c77 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a11c7au, 1u, 0x50ull, 0x0ull);
    {   /* 00a11c7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11c7bu, 5u, 0xff9f0c9de8ull, 0x0ull);
    {   /* 00a11c7b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa11c80u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a11c80u);
    s3_instruction(c, 0x00a11c80u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a11c80 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a11c82u, 1u, 0x59ull, 0x0ull);
    {   /* 00a11c82 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a11c83u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a11c8b; }  /* 00a11c83 JGE 0xa11c8b */
    s3_instruction(c, 0x00a11c85u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11c85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11c86u, 5u, 0x4e159e8ull, 0x0ull);
    {   /* 00a11c86 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11c8bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a11c8bu);
L_00a11c8b: ;
    s3_instruction(c, 0x00a11c8bu, 1u, 0x53ull, 0x0ull);
    {   /* 00a11c8b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11c8cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a11c8c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a11c8fu, 5u, 0xffa14ef1e8ull, 0x0ull);
    {   /* 00a11c8f CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11c94u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x00a11c94u);
    s3_instruction(c, 0x00a11c94u, 1u, 0x53ull, 0x0ull);
    {   /* 00a11c94 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11c95u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a11c95 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a11c98u, 7u, 0x9fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x9u));  /* 00a11c98 MOV dword ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00a11c9fu, 5u, 0xffa14ee1e8ull, 0x0ull);
    {   /* 00a11c9f CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11ca4u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x00a11ca4u);
    s3_instruction(c, 0x00a11ca4u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a11ca4 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a11ca7u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11ca7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11ca8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a11ca8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a11cabu, 6u, 0x3044888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x3044u);  /* 00a11cab LEA ECX,dword ptr [EAX + 0x3044] */
    s3_instruction(c, 0x00a11cb1u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00a11cb1 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00a11cb5u, 5u, 0xffa16541e8ull, 0x0ull);
    {   /* 00a11cb5 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0xa11cbau);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00a11cbau);
    s3_instruction(c, 0x00a11cbau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a11cba MOV ECX,EAX */
    s3_instruction(c, 0x00a11cbcu, 5u, 0xffa02705e8ull, 0x0ull);
    {   /* 00a11cbc CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11cc1u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00a11cc1u);
    s3_instruction(c, 0x00a11cc1u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a11cc1 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a11cc4u, 1u, 0x51ull, 0x0ull);
    {   /* 00a11cc4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11cc5u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a11cc5 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a11cc8u, 1u, 0x51ull, 0x0ull);
    {   /* 00a11cc8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11cc9u, 1u, 0x57ull, 0x0ull);
    {   /* 00a11cc9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11ccau, 1u, 0x57ull, 0x0ull);
    {   /* 00a11cca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11ccbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a11ccb MOV ECX,EAX */
    s3_instruction(c, 0x00a11ccdu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00a11ccd MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00a11cd1u, 5u, 0xffa20f24e8ull, 0x0ull);
    {   /* 00a11cd1 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0xa11cd6u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x00a11cd6u);
    s3_instruction(c, 0x00a11cd6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a11cd6 MOV ECX,EAX */
    s3_instruction(c, 0x00a11cd8u, 5u, 0xffa20f50e8ull, 0x0ull);
    {   /* 00a11cd8 CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0xa11cddu);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x00a11cddu);
    s3_instruction(c, 0x00a11cddu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a11cdd LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a11ce0u, 5u, 0xffa039b9e8ull, 0x0ull);
    {   /* 00a11ce0 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0xa11ce5u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00a11ce5u);
    s3_instruction(c, 0x00a11ce5u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00a11ce5 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a11ce8u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11ce8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11ce9u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00a11ce9 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00a11cedu, 5u, 0xff9f0c2be8ull, 0x0ull);
    {   /* 00a11ced CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa11cf2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a11cf2u);
    s3_instruction(c, 0x00a11cf2u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a11cf2 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a11cf4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a11cf4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a11cf5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a11cfd; }  /* 00a11cf5 JGE 0xa11cfd */
    s3_instruction(c, 0x00a11cf7u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11cf7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11cf8u, 5u, 0x4e0e7e8ull, 0x0ull);
    {   /* 00a11cf8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11cfdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a11cfdu);
L_00a11cfd: ;
    s3_instruction(c, 0x00a11cfdu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a11cfd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a11d01u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00a11d01 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a11d04u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11d04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11d05u, 5u, 0xff9f0c13e8ull, 0x0ull);
    {   /* 00a11d05 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa11d0au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a11d0au);
    s3_instruction(c, 0x00a11d0au, 1u, 0x59ull, 0x0ull);
    {   /* 00a11d0a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a11d0bu, 2u, 0xc73bull, 0x0ull);
    {   /* 00a11d0b CMP EAX,EDI */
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
L_00a11d0d: ;
    s3_instruction(c, 0x00a11d0du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a11d15; }  /* 00a11d0d JGE 0xa11d15 */
    s3_instruction(c, 0x00a11d0fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a11d0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11d10u, 5u, 0x4e0cfe8ull, 0x0ull);
    {   /* 00a11d10 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11d15u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a11d15u);
L_00a11d15: ;
    s3_instruction(c, 0x00a11d15u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a11d15 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a11d18u, 1u, 0x5full, 0x0ull);
    {   /* 00a11d18 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a11d19u, 1u, 0x5eull, 0x0ull);
    {   /* 00a11d19 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a11d1au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a11d1a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a11d21u, 1u, 0x5bull, 0x0ull);
    {   /* 00a11d21 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a11d22u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a11d22 LEAVE */
    s3_instruction(c, 0x00a11d23u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a11d23 RET 0x8 */
}
static void body_00a11d26(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa11da9u: goto L_00a11da9;
    default: break;
    }
    s3_instruction(c, 0x00a11d26u, 5u, 0xaeafeab8ull, 0x0ull);
    c->r[0] = 0xaeafeau;  /* 00a11d26 MOV EAX,0xaeafea */
    s3_instruction(c, 0x00a11d2bu, 5u, 0x4ee68e8ull, 0x0ull);
    {   /* 00a11d2b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11d30u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a11d30u);
    s3_instruction(c, 0x00a11d30u, 1u, 0x51ull, 0x0ull);
    {   /* 00a11d30 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11d31u, 1u, 0x56ull, 0x0ull);
    {   /* 00a11d31 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11d32u, 1u, 0x57ull, 0x0ull);
    {   /* 00a11d32 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11d33u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a11d33 MOV ESI,ECX */
    s3_instruction(c, 0x00a11d35u, 2u, 0xff33ull, 0x0ull);
    {   /* 00a11d35 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a11d37u, 6u, 0x303cbe39ull, 0x0ull);
    {   /* 00a11d37 CMP dword ptr [ESI + 0x303c],EDI */
        uint32_t ad_ = (c->r[6] + 0x303cu);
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
    s3_instruction(c, 0x00a11d3du, 2u, 0x6075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a11d9f; }  /* 00a11d3d JNE 0xa11d9f */
    s3_instruction(c, 0x00a11d3fu, 2u, 0x6c6aull, 0x0ull);
    {   /* 00a11d3f PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11d41u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a11d41 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a11d46u, 5u, 0xff9f131ae8ull, 0x0ull);
    {   /* 00a11d46 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11d4bu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00a11d4bu);
    TAIL_FN2(00a11d4b); return;
L_00a11d9f: ;
    s3_instruction(c, 0x00a11d9fu, 1u, 0x57ull, 0x0ull);
    {   /* 00a11d9f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11da0u, 2u, 0x16aull, 0x0ull);
    {   /* 00a11da0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11da2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a11da2 MOV ECX,ESI */
    s3_instruction(c, 0x00a11da4u, 5u, 0xfffffc79e8ull, 0x0ull);
    {   /* 00a11da4 CALL 0xa11a22 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11da9u);
        CALL_FN(00a11a22);
    }
    s3_verify_return(c, 0x00a11da9u);
L_00a11da9: ;
    s3_instruction(c, 0x00a11da9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a11da9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a11dacu, 1u, 0x5full, 0x0ull);
    {   /* 00a11dac POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a11dadu, 1u, 0x5eull, 0x0ull);
    {   /* 00a11dad POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a11daeu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a11dae MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a11db5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a11db5 LEAVE */
    s3_instruction(c, 0x00a11db6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a11db6 RET */
}
void fn_00a11d26(X86 *RECOMP_CTX c) { body_00a11d26(c, 0u); }
void fn_00a11da9(X86 *RECOMP_CTX c) { body_00a11d26(c, 0xa11da9u); }
void fn_00a11d4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a11d4bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a11d4b MOV ECX,EAX */
    s3_instruction(c, 0x00a11d4du, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00a11d4d MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00a11d50u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00a11d50 CMP ECX,EDI */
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
    s3_instruction(c, 0x00a11d52u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00a11d52 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00a11d55u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a11d5e; }  /* 00a11d55 JE 0xa11d5e */
    s3_instruction(c, 0x00a11d57u, 5u, 0xffe67c46e8ull, 0x0ull);
    {   /* 00a11d57 CALL 0x8799a2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11d5cu);
        CALL_FN(008799a2);
    }
    s3_verify_return(c, 0x00a11d5cu);
    s3_instruction(c, 0x00a11d5cu, 2u, 0x2ebull, 0x0ull);
    goto L_00a11d60;  /* 00a11d5c JMP 0xa11d60 */
L_00a11d5e: ;
    s3_instruction(c, 0x00a11d5eu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a11d5e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a11d60: ;
    s3_instruction(c, 0x00a11d60u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a11d60 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a11d64u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11d64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11d65u, 6u, 0x30388e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3038u);  /* 00a11d65 LEA ECX,dword ptr [ESI + 0x3038] */
    s3_instruction(c, 0x00a11d6bu, 5u, 0x24a4e8ull, 0x0ull);
    {   /* 00a11d6b CALL 0xa14214 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11d70u);
        CALL_FN(00a14214);
    }
    s3_verify_return(c, 0x00a11d70u);
    s3_instruction(c, 0x00a11d70u, 2u, 0x16aull, 0x0ull);
    {   /* 00a11d70 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11d72u, 2u, 0x16aull, 0x0ull);
    {   /* 00a11d72 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11d74u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a11d74 MOV ECX,ESI */
    s3_instruction(c, 0x00a11d76u, 5u, 0xfffffca7e8ull, 0x0ull);
    {   /* 00a11d76 CALL 0xa11a22 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11d7bu);
        CALL_FN(00a11a22);
    }
    s3_verify_return(c, 0x00a11d7bu);
    s3_instruction(c, 0x00a11d7bu, 6u, 0xbec3b40d8bull, 0x0ull);
    c->r[1] = rd32(0xbec3b4u);  /* 00a11d7b MOV ECX,dword ptr [0xbec3b4] */
    s3_instruction(c, 0x00a11d81u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00a11d81 CMP ECX,EDI */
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
    s3_instruction(c, 0x00a11d83u, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00a11da9); return; }  /* 00a11d83 JE 0xa11da9 */
    s3_instruction(c, 0x00a11d85u, 3u, 0x87939ull, 0x0ull);
    {   /* 00a11d85 CMP dword ptr [ECX + 0x8],EDI */
        uint32_t ad_ = (c->r[1] + 0x8u);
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
    s3_instruction(c, 0x00a11d88u, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00a11da9); return; }  /* 00a11d88 JE 0xa11da9 */
    s3_instruction(c, 0x00a11d8au, 1u, 0x57ull, 0x0ull);
    {   /* 00a11d8a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11d8bu, 5u, 0xffd1e415e8ull, 0x0ull);
    {   /* 00a11d8b CALL 0x7301a5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11d90u);
        recomp_call(c, 0x7301a5u);
    }
    s3_verify_return(c, 0x00a11d90u);
    s3_instruction(c, 0x00a11d90u, 6u, 0xbec3b40d8bull, 0x0ull);
    c->r[1] = rd32(0xbec3b4u);  /* 00a11d90 MOV ECX,dword ptr [0xbec3b4] */
    s3_instruction(c, 0x00a11d96u, 2u, 0x16aull, 0x0ull);
    {   /* 00a11d96 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11d98u, 5u, 0xffd1e408e8ull, 0x0ull);
    {   /* 00a11d98 CALL 0x7301a5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11d9du);
        recomp_call(c, 0x7301a5u);
    }
    s3_verify_return(c, 0x00a11d9du);
    s3_instruction(c, 0x00a11d9du, 2u, 0xaebull, 0x0ull);
    TAIL_FN(00a11da9); return;  /* 00a11d9d JMP 0xa11da9 */
}
static void body_00a11db7(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa11e38u: goto L_00a11e38;
    default: break;
    }
    s3_instruction(c, 0x00a11db7u, 5u, 0xaeaffeb8ull, 0x0ull);
    c->r[0] = 0xaeaffeu;  /* 00a11db7 MOV EAX,0xaeaffe */
    s3_instruction(c, 0x00a11dbcu, 5u, 0x4edd7e8ull, 0x0ull);
    {   /* 00a11dbc CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11dc1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a11dc1u);
    s3_instruction(c, 0x00a11dc1u, 1u, 0x51ull, 0x0ull);
    {   /* 00a11dc1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11dc2u, 1u, 0x56ull, 0x0ull);
    {   /* 00a11dc2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11dc3u, 1u, 0x57ull, 0x0ull);
    {   /* 00a11dc3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11dc4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a11dc4 MOV ESI,ECX */
    s3_instruction(c, 0x00a11dc6u, 2u, 0xff33ull, 0x0ull);
    {   /* 00a11dc6 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a11dc8u, 6u, 0x303cbe39ull, 0x0ull);
    {   /* 00a11dc8 CMP dword ptr [ESI + 0x303c],EDI */
        uint32_t ad_ = (c->r[6] + 0x303cu);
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
    s3_instruction(c, 0x00a11dceu, 2u, 0x5f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a11e2f; }  /* 00a11dce JNE 0xa11e2f */
    s3_instruction(c, 0x00a11dd0u, 2u, 0x6c6aull, 0x0ull);
    {   /* 00a11dd0 PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11dd2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a11dd2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a11dd7u, 5u, 0xff9f1289e8ull, 0x0ull);
    {   /* 00a11dd7 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11ddcu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00a11ddcu);
    TAIL_FN2(00a11ddc); return;
L_00a11e2f: ;
    s3_instruction(c, 0x00a11e2fu, 1u, 0x57ull, 0x0ull);
    {   /* 00a11e2f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11e30u, 1u, 0x57ull, 0x0ull);
    {   /* 00a11e30 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11e31u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a11e31 MOV ECX,ESI */
    s3_instruction(c, 0x00a11e33u, 5u, 0xfffffbeae8ull, 0x0ull);
    {   /* 00a11e33 CALL 0xa11a22 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11e38u);
        CALL_FN(00a11a22);
    }
    s3_verify_return(c, 0x00a11e38u);
L_00a11e38: ;
    s3_instruction(c, 0x00a11e38u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a11e38 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a11e3bu, 1u, 0x5full, 0x0ull);
    {   /* 00a11e3b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a11e3cu, 1u, 0x5eull, 0x0ull);
    {   /* 00a11e3c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a11e3du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a11e3d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a11e44u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a11e44 LEAVE */
    s3_instruction(c, 0x00a11e45u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a11e45 RET */
}
void fn_00a11db7(X86 *RECOMP_CTX c) { body_00a11db7(c, 0u); }
void fn_00a11e38(X86 *RECOMP_CTX c) { body_00a11db7(c, 0xa11e38u); }
void fn_00a11ddc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a11ddcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a11ddc MOV ECX,EAX */
    s3_instruction(c, 0x00a11ddeu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00a11dde MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00a11de1u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00a11de1 CMP ECX,EDI */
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
    s3_instruction(c, 0x00a11de3u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00a11de3 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00a11de6u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a11def; }  /* 00a11de6 JE 0xa11def */
    s3_instruction(c, 0x00a11de8u, 5u, 0xffe67bb5e8ull, 0x0ull);
    {   /* 00a11de8 CALL 0x8799a2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11dedu);
        CALL_FN(008799a2);
    }
    s3_verify_return(c, 0x00a11dedu);
    s3_instruction(c, 0x00a11dedu, 2u, 0x2ebull, 0x0ull);
    goto L_00a11df1;  /* 00a11ded JMP 0xa11df1 */
L_00a11def: ;
    s3_instruction(c, 0x00a11defu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a11def XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a11df1: ;
    s3_instruction(c, 0x00a11df1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a11df1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a11df5u, 1u, 0x50ull, 0x0ull);
    {   /* 00a11df5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11df6u, 6u, 0x30388e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3038u);  /* 00a11df6 LEA ECX,dword ptr [ESI + 0x3038] */
    s3_instruction(c, 0x00a11dfcu, 5u, 0x2413e8ull, 0x0ull);
    {   /* 00a11dfc CALL 0xa14214 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11e01u);
        CALL_FN(00a14214);
    }
    s3_verify_return(c, 0x00a11e01u);
    s3_instruction(c, 0x00a11e01u, 2u, 0x16aull, 0x0ull);
    {   /* 00a11e01 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11e03u, 1u, 0x57ull, 0x0ull);
    {   /* 00a11e03 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11e04u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a11e04 MOV ECX,ESI */
    s3_instruction(c, 0x00a11e06u, 5u, 0xfffffc17e8ull, 0x0ull);
    {   /* 00a11e06 CALL 0xa11a22 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11e0bu);
        CALL_FN(00a11a22);
    }
    s3_verify_return(c, 0x00a11e0bu);
    s3_instruction(c, 0x00a11e0bu, 6u, 0xbec3b40d8bull, 0x0ull);
    c->r[1] = rd32(0xbec3b4u);  /* 00a11e0b MOV ECX,dword ptr [0xbec3b4] */
    s3_instruction(c, 0x00a11e11u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00a11e11 CMP ECX,EDI */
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
    s3_instruction(c, 0x00a11e13u, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00a11e38); return; }  /* 00a11e13 JE 0xa11e38 */
    s3_instruction(c, 0x00a11e15u, 3u, 0x87939ull, 0x0ull);
    {   /* 00a11e15 CMP dword ptr [ECX + 0x8],EDI */
        uint32_t ad_ = (c->r[1] + 0x8u);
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
    s3_instruction(c, 0x00a11e18u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00a11e38); return; }  /* 00a11e18 JE 0xa11e38 */
    s3_instruction(c, 0x00a11e1au, 1u, 0x57ull, 0x0ull);
    {   /* 00a11e1a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11e1bu, 5u, 0xffd1e385e8ull, 0x0ull);
    {   /* 00a11e1b CALL 0x7301a5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11e20u);
        recomp_call(c, 0x7301a5u);
    }
    s3_verify_return(c, 0x00a11e20u);
    s3_instruction(c, 0x00a11e20u, 6u, 0xbec3b40d8bull, 0x0ull);
    c->r[1] = rd32(0xbec3b4u);  /* 00a11e20 MOV ECX,dword ptr [0xbec3b4] */
    s3_instruction(c, 0x00a11e26u, 2u, 0x16aull, 0x0ull);
    {   /* 00a11e26 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a11e28u, 5u, 0xffd1e378e8ull, 0x0ull);
    {   /* 00a11e28 CALL 0x7301a5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa11e2du);
        recomp_call(c, 0x7301a5u);
    }
    s3_verify_return(c, 0x00a11e2du);
    s3_instruction(c, 0x00a11e2du, 2u, 0x9ebull, 0x0ull);
    TAIL_FN(00a11e38); return;  /* 00a11e2d JMP 0xa11e38 */
}
void fn_00a12073(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a12073u, 1u, 0x56ull, 0x0ull);
    {   /* 00a12073 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12074u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a12074 MOV ESI,ECX */
    s3_instruction(c, 0x00a12076u, 6u, 0xbf0fa40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0fa4u);  /* 00a12076 MOV ECX,dword ptr [0xbf0fa4] */
    s3_instruction(c, 0x00a1207cu, 2u, 0xc985ull, 0x0ull);
    {   /* 00a1207c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1207eu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a12087; }  /* 00a1207e JE 0xa12087 */
    s3_instruction(c, 0x00a12080u, 5u, 0xffe67142e8ull, 0x0ull);
    {   /* 00a12080 CALL 0x8791c7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa12085u);
        CALL_FN(008791c7);
    }
    s3_verify_return(c, 0x00a12085u);
    s3_instruction(c, 0x00a12085u, 1u, 0x5eull, 0x0ull);
    {   /* 00a12085 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a12086u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a12086 RET */
L_00a12087: ;
    s3_instruction(c, 0x00a12087u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a12087 MOV ECX,ESI */
    s3_instruction(c, 0x00a12089u, 10u, 0x10000302886c7ull, 0x0ull);
    wr32((c->r[6] + 0x3028u), (uint32_t)(0x1u));  /* 00a12089 MOV dword ptr [ESI + 0x3028],0x1 */
    s3_instruction(c, 0x00a12093u, 5u, 0xfffffc8ee8ull, 0x0ull);
    {   /* 00a12093 CALL 0xa11d26 */
        c->r[4] -= 4; wr32(c->r[4], 0xa12098u);
        CALL_FN(00a11d26);
    }
    s3_verify_return(c, 0x00a12098u);
    s3_instruction(c, 0x00a12098u, 6u, 0x3024b6ffull, 0x0ull);
    {   /* 00a12098 PUSH dword ptr [ESI + 0x3024] */
        uint32_t v_ = rd32((c->r[6] + 0x3024u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1209eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a1209e MOV ECX,ESI */
    s3_instruction(c, 0x00a120a0u, 6u, 0x3020b6ffull, 0x0ull);
    {   /* 00a120a0 PUSH dword ptr [ESI + 0x3020] */
        uint32_t v_ = rd32((c->r[6] + 0x3020u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a120a6u, 6u, 0x301cb6ffull, 0x0ull);
    {   /* 00a120a6 PUSH dword ptr [ESI + 0x301c] */
        uint32_t v_ = rd32((c->r[6] + 0x301cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a120acu, 6u, 0x3018b6ffull, 0x0ull);
    {   /* 00a120ac PUSH dword ptr [ESI + 0x3018] */
        uint32_t v_ = rd32((c->r[6] + 0x3018u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a120b2u, 5u, 0x2c1ade8ull, 0x0ull);
    {   /* 00a120b2 CALL 0xa3e264 */
        c->r[4] -= 4; wr32(c->r[4], 0xa120b7u);
        CALL_FN(00a3e264);
    }
    s3_verify_return(c, 0x00a120b7u);
    s3_instruction(c, 0x00a120b7u, 1u, 0x5eull, 0x0ull);
    {   /* 00a120b7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a120b8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a120b8 RET */
}
void fn_00a120b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a120b9u, 1u, 0x56ull, 0x0ull);
    {   /* 00a120b9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a120bau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a120ba MOV ESI,ECX */
    s3_instruction(c, 0x00a120bcu, 6u, 0xbf0fa40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0fa4u);  /* 00a120bc MOV ECX,dword ptr [0xbf0fa4] */
    s3_instruction(c, 0x00a120c2u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a120c2 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a120c4u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a120cd; }  /* 00a120c4 JE 0xa120cd */
    s3_instruction(c, 0x00a120c6u, 5u, 0xffe67299e8ull, 0x0ull);
    {   /* 00a120c6 CALL 0x879364 */
        c->r[4] -= 4; wr32(c->r[4], 0xa120cbu);
        CALL_FN(00879364);
    }
    s3_verify_return(c, 0x00a120cbu);
    s3_instruction(c, 0x00a120cbu, 1u, 0x5eull, 0x0ull);
    {   /* 00a120cb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a120ccu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a120cc RET */
L_00a120cd: ;
    s3_instruction(c, 0x00a120cdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a120cd MOV ECX,ESI */
    s3_instruction(c, 0x00a120cfu, 10u, 0x20000302886c7ull, 0x0ull);
    wr32((c->r[6] + 0x3028u), (uint32_t)(0x2u));  /* 00a120cf MOV dword ptr [ESI + 0x3028],0x2 */
    s3_instruction(c, 0x00a120d9u, 5u, 0xfffffcd9e8ull, 0x0ull);
    {   /* 00a120d9 CALL 0xa11db7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa120deu);
        CALL_FN(00a11db7);
    }
    s3_verify_return(c, 0x00a120deu);
    s3_instruction(c, 0x00a120deu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a120de MOV ECX,ESI */
    s3_instruction(c, 0x00a120e0u, 5u, 0x2c1f2e8ull, 0x0ull);
    {   /* 00a120e0 CALL 0xa3e2d7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa120e5u);
        recomp_call(c, 0xa3e2d7u);
    }
    s3_verify_return(c, 0x00a120e5u);
    s3_instruction(c, 0x00a120e5u, 1u, 0x5eull, 0x0ull);
    {   /* 00a120e5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a120e6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a120e6 RET */
}
void fn_00a122d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a122d1u, 5u, 0xaeb084b8ull, 0x0ull);
    c->r[0] = 0xaeb084u;  /* 00a122d1 MOV EAX,0xaeb084 */
    s3_instruction(c, 0x00a122d6u, 5u, 0x4e8bde8ull, 0x0ull);
    {   /* 00a122d6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa122dbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a122dbu);
    s3_instruction(c, 0x00a122dbu, 1u, 0x51ull, 0x0ull);
    {   /* 00a122db PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a122dcu, 7u, 0xbed6203d83ull, 0x0ull);
    {   /* 00a122dc CMP dword ptr [0xbed620],0x0 */
        uint32_t ad_ = 0xbed620u;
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
    s3_instruction(c, 0x00a122e3u, 2u, 0x4e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a12333; }  /* 00a122e3 JE 0xa12333 */
    s3_instruction(c, 0x00a122e5u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a122e5 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a122e8u, 5u, 0x8fe68ull, 0x0ull);
    {   /* 00a122e8 PUSH 0x8fe */
        uint32_t v_ = 0x8feu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a122edu, 1u, 0x50ull, 0x0ull);
    {   /* 00a122ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a122eeu, 5u, 0xffd8c512e8ull, 0x0ull);
    {   /* 00a122ee CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa122f3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a122f3u);
    s3_instruction(c, 0x00a122f3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a122f3 MOV ECX,EAX */
    s3_instruction(c, 0x00a122f5u, 5u, 0xff9f3f7ce8ull, 0x0ull);
    {   /* 00a122f5 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0xa122fau);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00a122fau);
    s3_instruction(c, 0x00a122fau, 2u, 0x30ffull, 0x0ull);
    {   /* 00a122fa PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a122fcu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a122fc AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a12300u, 5u, 0xfff77283e8ull, 0x0ull);
    {   /* 00a12300 CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0xa12305u);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x00a12305u);
    s3_instruction(c, 0x00a12305u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a12305 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a12309u, 1u, 0x59ull, 0x0ull);
    {   /* 00a12309 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a1230au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a1230a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a1230du, 5u, 0xff9f034ce8ull, 0x0ull);
    {   /* 00a1230d CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0xa12312u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00a12312u);
    s3_instruction(c, 0x00a12312u, 6u, 0xbed6200d8bull, 0x0ull);
    c->r[1] = rd32(0xbed620u);  /* 00a12312 MOV ECX,dword ptr [0xbed620] */
    s3_instruction(c, 0x00a12318u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a12318 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1231au, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a12333; }  /* 00a1231a JE 0xa12333 */
    s3_instruction(c, 0x00a1231cu, 5u, 0xfffcdd8ee8ull, 0x0ull);
    {   /* 00a1231c CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa12321u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a12321u);
    s3_instruction(c, 0x00a12321u, 5u, 0xbed620a1ull, 0x0ull);
    c->r[0] = rd32(0xbed620u);  /* 00a12321 MOV EAX,dword ptr [0xbed620] */
    s3_instruction(c, 0x00a12326u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a12326 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a12328u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a12333; }  /* 00a12328 JE 0xa12333 */
    s3_instruction(c, 0x00a1232au, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a1232a LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a1232du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a1232d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a1232fu, 2u, 0x16aull, 0x0ull);
    {   /* 00a1232f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12331u, 2u, 0x10ffull, 0x0ull);
    {   /* 00a12331 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa12333u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a12333u);
L_00a12333: ;
    s3_instruction(c, 0x00a12333u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a12333 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a12336u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a12336 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a1233du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a1233d LEAVE */
    s3_instruction(c, 0x00a1233eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1233e RET */
}
void fn_00a12355(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a12355u, 6u, 0xbed7dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbed7dcu);  /* 00a12355 MOV ECX,dword ptr [0xbed7dc] */
    s3_instruction(c, 0x00a1235bu, 2u, 0xc985ull, 0x0ull);
    {   /* 00a1235b TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1235du, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1237a; }  /* 00a1235d JE 0xa1237a */
    s3_instruction(c, 0x00a1235fu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00a1235f MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00a12363u, 3u, 0x9f883ull, 0x0ull);
    {   /* 00a12363 CMP EAX,0x9 */
        uint32_t a_ = c->r[0], b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a12366u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1237e; }  /* 00a12366 JE 0xa1237e */
    s3_instruction(c, 0x00a12368u, 3u, 0x6ff883ull, 0x0ull);
    {   /* 00a12368 CMP EAX,0x6f */
        uint32_t a_ = c->r[0], b_ = 0x6fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1236bu, 2u, 0xd76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00a1237a; }  /* 00a1236b JBE 0xa1237a */
    s3_instruction(c, 0x00a1236du, 3u, 0x7bf883ull, 0x0ull);
    {   /* 00a1236d CMP EAX,0x7b */
        uint32_t a_ = c->r[0], b_ = 0x7bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a12370u, 2u, 0x877ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00a1237a; }  /* 00a12370 JA 0xa1237a */
    s3_instruction(c, 0x00a12372u, 1u, 0x50ull, 0x0ull);
    {   /* 00a12372 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12373u, 5u, 0xffe5e3f4e8ull, 0x0ull);
    {   /* 00a12373 CALL 0x87076c */
        c->r[4] -= 4; wr32(c->r[4], 0xa12378u);
        CALL_FN(0087076c);
    }
    s3_verify_return(c, 0x00a12378u);
    s3_instruction(c, 0x00a12378u, 2u, 0xbebull, 0x0ull);
    goto L_00a12385;  /* 00a12378 JMP 0xa12385 */
L_00a1237a: ;
    s3_instruction(c, 0x00a1237au, 2u, 0xc033ull, 0x0ull);
    {   /* 00a1237a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1237cu, 2u, 0xaebull, 0x0ull);
    goto L_00a12388;  /* 00a1237c JMP 0xa12388 */
L_00a1237e: ;
    s3_instruction(c, 0x00a1237eu, 2u, 0x16aull, 0x0ull);
    {   /* 00a1237e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12380u, 5u, 0xffe5e164e8ull, 0x0ull);
    {   /* 00a12380 CALL 0x8704e9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa12385u);
        CALL_FN(008704e9);
    }
    s3_verify_return(c, 0x00a12385u);
L_00a12385: ;
    s3_instruction(c, 0x00a12385u, 2u, 0x16aull, 0x0ull);
    {   /* 00a12385 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12387u, 1u, 0x58ull, 0x0ull);
    {   /* 00a12387 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00a12388: ;
    s3_instruction(c, 0x00a12388u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a12388 RET 0x4 */
}
void fn_00a123a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a123a4u, 5u, 0xaeb098b8ull, 0x0ull);
    c->r[0] = 0xaeb098u;  /* 00a123a4 MOV EAX,0xaeb098 */
    s3_instruction(c, 0x00a123a9u, 5u, 0x4e7eae8ull, 0x0ull);
    {   /* 00a123a9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa123aeu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a123aeu);
    s3_instruction(c, 0x00a123aeu, 1u, 0x51ull, 0x0ull);
    {   /* 00a123ae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a123afu, 1u, 0x51ull, 0x0ull);
    {   /* 00a123af PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a123b0u, 7u, 0x4fae6f087d81ull, 0x0ull);
    {   /* 00a123b0 CMP dword ptr [EBP + 0x8],0x4fae6f */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x4fae6fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a123b7u, 1u, 0x56ull, 0x0ull);
    {   /* 00a123b7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a123b8u, 1u, 0x57ull, 0x0ull);
    {   /* 00a123b8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a123b9u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a123b9 MOV EDI,ECX */
    s3_instruction(c, 0x00a123bbu, 6u, 0x88850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a12449; }  /* 00a123bb JNE 0xa12449 */
    s3_instruction(c, 0x00a123c1u, 6u, 0xbebf980d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf98u);  /* 00a123c1 MOV ECX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x00a123c7u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a123c7 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a123c9u, 3u, 0x850ffull, 0x0ull);
    {   /* 00a123c9 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0xa123ccu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a123ccu);
    s3_instruction(c, 0x00a123ccu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a123cc MOV ECX,EAX */
    s3_instruction(c, 0x00a123ceu, 5u, 0xffeb22d8e8ull, 0x0ull);
    {   /* 00a123ce CALL 0x8c46ab */
        c->r[4] -= 4; wr32(c->r[4], 0xa123d3u);
        recomp_call(c, 0x8c46abu);
    }
    s3_verify_return(c, 0x00a123d3u);
    s3_instruction(c, 0x00a123d3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a123d3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a123d5u, 2u, 0x7274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a12449; }  /* 00a123d5 JE 0xa12449 */
    s3_instruction(c, 0x00a123d7u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a123d7 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a123dau, 1u, 0x50ull, 0x0ull);
    {   /* 00a123da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a123dbu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a123db MOV ECX,EDI */
    s3_instruction(c, 0x00a123ddu, 5u, 0xffa13929e8ull, 0x0ull);
    {   /* 00a123dd CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0xa123e2u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00a123e2u);
    s3_instruction(c, 0x00a123e2u, 2u, 0xf633ull, 0x0ull);
    {   /* 00a123e2 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a123e4u, 3u, 0xf07539ull, 0x0ull);
    {   /* 00a123e4 CMP dword ptr [EBP + -0x10],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00a123e7u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00a123e7 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00a123eau, 2u, 0x4874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a12434; }  /* 00a123ea JE 0xa12434 */
    s3_instruction(c, 0x00a123ecu, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 00a123ec MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x00a123f2u, 1u, 0x53ull, 0x0ull);
    {   /* 00a123f2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a123f3u, 1u, 0x56ull, 0x0ull);
    {   /* 00a123f3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a123f4u, 5u, 0x4faa8ebeull, 0x0ull);
    c->r[6] = 0x4faa8eu;  /* 00a123f4 MOV ESI,0x4faa8e */
    s3_instruction(c, 0x00a123f9u, 1u, 0x56ull, 0x0ull);
    {   /* 00a123f9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a123fau, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a123fa PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a123fdu, 5u, 0xffd4f2f4e8ull, 0x0ull);
    {   /* 00a123fd CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa12402u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x00a12402u);
    s3_instruction(c, 0x00a12402u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00a12402 MOV EBX,EAX */
    s3_instruction(c, 0x00a12404u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a12404 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a12407u, 3u, 0x3570ffull, 0x0ull);
    {   /* 00a12407 PUSH dword ptr [EAX + 0x35] */
        uint32_t v_ = rd32((c->r[0] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1240au, 3u, 0x33c083ull, 0x0ull);
    {   /* 00a1240a ADD EAX,0x33 */
        uint32_t a_ = c->r[0], b_ = 0x33u;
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
    s3_instruction(c, 0x00a1240du, 1u, 0x50ull, 0x0ull);
    {   /* 00a1240d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1240eu, 5u, 0xffa6224ae8ull, 0x0ull);
    {   /* 00a1240e CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0xa12413u);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x00a12413u);
    s3_instruction(c, 0x00a12413u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00a12413 MOVZX EAX,AL */
    s3_instruction(c, 0x00a12416u, 1u, 0x50ull, 0x0ull);
    {   /* 00a12416 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12417u, 1u, 0x53ull, 0x0ull);
    {   /* 00a12417 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12418u, 1u, 0x56ull, 0x0ull);
    {   /* 00a12418 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12419u, 5u, 0xffd541d3e8ull, 0x0ull);
    {   /* 00a12419 CALL 0x7665f1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1241eu);
        recomp_call(c, 0x7665f1u);
    }
    s3_verify_return(c, 0x00a1241eu);
    s3_instruction(c, 0x00a1241eu, 3u, 0x14c483ull, 0x0ull);
    {   /* 00a1241e ADD ESP,0x14 */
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
    s3_instruction(c, 0x00a12421u, 1u, 0x50ull, 0x0ull);
    {   /* 00a12421 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12422u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a12422 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12425u, 6u, 0x2ea88f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x2ea8u);  /* 00a12425 LEA ECX,dword ptr [EDI + 0x2ea8] */
    s3_instruction(c, 0x00a1242bu, 1u, 0x56ull, 0x0ull);
    {   /* 00a1242b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1242cu, 5u, 0xffda0caae8ull, 0x0ull);
    {   /* 00a1242c CALL 0x7b30db */
        c->r[4] -= 4; wr32(c->r[4], 0xa12431u);
        CALL_FN(007b30db);
    }
    s3_verify_return(c, 0x00a12431u);
    s3_instruction(c, 0x00a12431u, 2u, 0xf633ull, 0x0ull);
    {   /* 00a12431 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a12433u, 1u, 0x5bull, 0x0ull);
    {   /* 00a12433 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00a12434: ;
    s3_instruction(c, 0x00a12434u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a12434 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a12438u, 3u, 0xf07539ull, 0x0ull);
    {   /* 00a12438 CMP dword ptr [EBP + -0x10],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00a1243bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a12449; }  /* 00a1243b JE 0xa12449 */
    s3_instruction(c, 0x00a1243du, 1u, 0x56ull, 0x0ull);
    {   /* 00a1243d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1243eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a1243e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a12441u, 5u, 0xffa167fee8ull, 0x0ull);
    {   /* 00a12441 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0xa12446u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00a12446u);
    s3_instruction(c, 0x00a12446u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a12446 MOV dword ptr [EBP + -0x10],ESI */
L_00a12449: ;
    s3_instruction(c, 0x00a12449u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00a12449 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a1244cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1244c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1244du, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00a1244d LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a12450u, 1u, 0x50ull, 0x0ull);
    {   /* 00a12450 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12451u, 6u, 0x37148f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x3714u);  /* 00a12451 LEA ECX,dword ptr [EDI + 0x3714] */
    s3_instruction(c, 0x00a12457u, 5u, 0xffad6294e8ull, 0x0ull);
    {   /* 00a12457 CALL 0x4e86f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1245cu);
        recomp_call(c, 0x4e86f0u);
    }
    s3_verify_return(c, 0x00a1245cu);
    s3_instruction(c, 0x00a1245cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a1245c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a1245fu, 1u, 0x5full, 0x0ull);
    {   /* 00a1245f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a12460u, 1u, 0x5eull, 0x0ull);
    {   /* 00a12460 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a12461u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a12461 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a12468u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a12468 LEAVE */
    s3_instruction(c, 0x00a12469u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a12469 RET 0x8 */
}
void fn_00a1246c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1246cu, 8u, 0x4fae6f04247c81ull, 0x0ull);
    {   /* 00a1246c CMP dword ptr [ESP + 0x4],0x4fae6f */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x4fae6fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a12474u, 1u, 0x56ull, 0x0ull);
    {   /* 00a12474 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12475u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a12475 MOV ESI,ECX */
    s3_instruction(c, 0x00a12477u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1248b; }  /* 00a12477 JNE 0xa1248b */
    s3_instruction(c, 0x00a12479u, 5u, 0x4faa8e68ull, 0x0ull);
    {   /* 00a12479 PUSH 0x4faa8e */
        uint32_t v_ = 0x4faa8eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1247eu, 2u, 0x26aull, 0x0ull);
    {   /* 00a1247e PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12480u, 6u, 0x2ea88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2ea8u);  /* 00a12480 LEA ECX,dword ptr [ESI + 0x2ea8] */
    s3_instruction(c, 0x00a12486u, 5u, 0xffda01eee8ull, 0x0ull);
    {   /* 00a12486 CALL 0x7b2679 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1248bu);
        CALL_FN(007b2679);
    }
    s3_verify_return(c, 0x00a1248bu);
L_00a1248b: ;
    s3_instruction(c, 0x00a1248bu, 4u, 0x824448dull, 0x0ull);
    c->r[0] = (c->r[4] + 0x8u);  /* 00a1248b LEA EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00a1248fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1248f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12490u, 6u, 0x37148e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3714u);  /* 00a12490 LEA ECX,dword ptr [ESI + 0x3714] */
    s3_instruction(c, 0x00a12496u, 5u, 0xffc604ade8ull, 0x0ull);
    {   /* 00a12496 CALL 0x672948 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1249bu);
        recomp_call(c, 0x672948u);
    }
    s3_verify_return(c, 0x00a1249bu);
    s3_instruction(c, 0x00a1249bu, 1u, 0x5eull, 0x0ull);
    {   /* 00a1249b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1249cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1249c RET 0x4 */
}
void fn_00a1249f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1249fu, 5u, 0xaeb0acb8ull, 0x0ull);
    c->r[0] = 0xaeb0acu;  /* 00a1249f MOV EAX,0xaeb0ac */
    s3_instruction(c, 0x00a124a4u, 5u, 0x4e6efe8ull, 0x0ull);
    {   /* 00a124a4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa124a9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a124a9u);
    s3_instruction(c, 0x00a124a9u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a124a9 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a124acu, 1u, 0x56ull, 0x0ull);
    {   /* 00a124ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a124adu, 2u, 0x6aull, 0x0ull);
    {   /* 00a124ad PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a124afu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a124af MOV ESI,ECX */
    s3_instruction(c, 0x00a124b1u, 5u, 0xc868ull, 0x0ull);
    {   /* 00a124b1 PUSH 0xc8 */
        uint32_t v_ = 0xc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a124b6u, 5u, 0xffa7373ce8ull, 0x0ull);
    {   /* 00a124b6 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa124bbu);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x00a124bbu);
    s3_instruction(c, 0x00a124bbu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a124bb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a124bdu, 2u, 0x5474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a12513; }  /* 00a124bd JE 0xa12513 */
    s3_instruction(c, 0x00a124bfu, 2u, 0x706aull, 0x0ull);
    {   /* 00a124bf PUSH 0x70 */
        uint32_t v_ = 0x70u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a124c1u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a124c1 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a124c4u, 5u, 0xffcda505e8ull, 0x0ull);
    {   /* 00a124c4 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa124c9u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a124c9u);
    s3_instruction(c, 0x00a124c9u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a124c9 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a124ccu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a124cc AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a124d0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a124d0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a124d3u, 5u, 0xffa15a9ce8ull, 0x0ull);
    {   /* 00a124d3 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0xa124d8u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00a124d8u);
    s3_instruction(c, 0x00a124d8u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a124d8 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a124dbu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a124db LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a124deu, 5u, 0xff9f40c3e8ull, 0x0ull);
    {   /* 00a124de CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa124e3u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a124e3u);
    s3_instruction(c, 0x00a124e3u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a124e3 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a124e9u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a124e9 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a124ecu, 1u, 0x50ull, 0x0ull);
    {   /* 00a124ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a124edu, 5u, 0xffa83e89e8ull, 0x0ull);
    {   /* 00a124ed CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa124f2u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a124f2u);
    s3_instruction(c, 0x00a124f2u, 10u, 0x1000020a486c7ull, 0x0ull);
    wr32((c->r[6] + 0x20a4u), (uint32_t)(0x1u));  /* 00a124f2 MOV dword ptr [ESI + 0x20a4],0x1 */
    s3_instruction(c, 0x00a124fcu, 5u, 0xfff74d56e8ull, 0x0ull);
    {   /* 00a124fc CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa12501u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a12501u);
    s3_instruction(c, 0x00a12501u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a12501 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a12505u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a12505 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a12508u, 6u, 0x20a88689ull, 0x0ull);
    wr32((c->r[6] + 0x20a8u), (uint32_t)(c->r[0]));  /* 00a12508 MOV dword ptr [ESI + 0x20a8],EAX */
    s3_instruction(c, 0x00a1250eu, 5u, 0xffa167dee8ull, 0x0ull);
    {   /* 00a1250e CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa12513u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a12513u);
L_00a12513: ;
    s3_instruction(c, 0x00a12513u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a12513 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a12516u, 1u, 0x5eull, 0x0ull);
    {   /* 00a12516 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a12517u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a12517 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a1251eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a1251e LEAVE */
    s3_instruction(c, 0x00a1251fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a1251f RET 0x8 */
}
void fn_00a13220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a13220u, 1u, 0x56ull, 0x0ull);
    {   /* 00a13220 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13221u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a13221 MOV ESI,ECX */
    s3_instruction(c, 0x00a13223u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 00a13223 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00a13227u, 6u, 0x36888e39ull, 0x0ull);
    {   /* 00a13227 CMP dword ptr [ESI + 0x3688],ECX */
        uint32_t ad_ = (c->r[6] + 0x3688u);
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
    s3_instruction(c, 0x00a1322du, 6u, 0x3688868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x3688u);  /* 00a1322d LEA EAX,dword ptr [ESI + 0x3688] */
    s3_instruction(c, 0x00a13233u, 6u, 0x421840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a1365a; }  /* 00a13233 JE 0xa1365a */
    s3_instruction(c, 0x00a13239u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a13239 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1323bu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00a1323b MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00a1323du, 2u, 0x3774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a13276; }  /* 00a1323d JE 0xa13276 */
    s3_instruction(c, 0x00a1323fu, 7u, 0xbec2083d83ull, 0x0ull);
    {   /* 00a1323f CMP dword ptr [0xbec208],0x0 */
        uint32_t ad_ = 0xbec208u;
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
    s3_instruction(c, 0x00a13246u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1324d; }  /* 00a13246 JNE 0xa1324d */
    s3_instruction(c, 0x00a13248u, 5u, 0x186ae8ull, 0x0ull);
    {   /* 00a13248 CALL 0xa14ab7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1324du);
        recomp_call(c, 0xa14ab7u);
    }
    s3_verify_return(c, 0x00a1324du);
L_00a1324d: ;
    s3_instruction(c, 0x00a1324du, 6u, 0xbed7880d8bull, 0x0ull);
    c->r[1] = rd32(0xbed788u);  /* 00a1324d MOV ECX,dword ptr [0xbed788] */
    s3_instruction(c, 0x00a13253u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a13253 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13255u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1325c; }  /* 00a13255 JE 0xa1325c */
    s3_instruction(c, 0x00a13257u, 5u, 0xffe45e83e8ull, 0x0ull);
    {   /* 00a13257 CALL 0x8590df */
        c->r[4] -= 4; wr32(c->r[4], 0xa1325cu);
        recomp_call(c, 0x8590dfu);
    }
    s3_verify_return(c, 0x00a1325cu);
L_00a1325c: ;
    s3_instruction(c, 0x00a1325cu, 7u, 0xbf0ff43d83ull, 0x0ull);
    {   /* 00a1325c CMP dword ptr [0xbf0ff4],0x0 */
        uint32_t ad_ = 0xbf0ff4u;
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
    s3_instruction(c, 0x00a13263u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1326a; }  /* 00a13263 JNE 0xa1326a */
    s3_instruction(c, 0x00a13265u, 5u, 0xffe7588ce8ull, 0x0ull);
    {   /* 00a13265 CALL 0x888af6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1326au);
        recomp_call(c, 0x888af6u);
    }
    s3_verify_return(c, 0x00a1326au);
L_00a1326a: ;
    s3_instruction(c, 0x00a1326au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a1326a MOV ECX,ESI */
    s3_instruction(c, 0x00a1326cu, 5u, 0xffff0bb3e8ull, 0x0ull);
    {   /* 00a1326c CALL 0xa03e24 */
        c->r[4] -= 4; wr32(c->r[4], 0xa13271u);
        recomp_call(c, 0xa03e24u);
    }
    s3_verify_return(c, 0x00a13271u);
    s3_instruction(c, 0x00a13271u, 5u, 0x3e4e9ull, 0x0ull);
    goto L_00a1365a;  /* 00a13271 JMP 0xa1365a */
L_00a13276: ;
    s3_instruction(c, 0x00a13276u, 6u, 0xbec2080d8bull, 0x0ull);
    c->r[1] = rd32(0xbec208u);  /* 00a13276 MOV ECX,dword ptr [0xbec208] */
    s3_instruction(c, 0x00a1327cu, 2u, 0xc985ull, 0x0ull);
    {   /* 00a1327c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1327eu, 1u, 0x57ull, 0x0ull);
    {   /* 00a1327e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1327fu, 2u, 0x16aull, 0x0ull);
    {   /* 00a1327f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13281u, 1u, 0x5full, 0x0ull);
    {   /* 00a13281 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a13282u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1329a; }  /* 00a13282 JE 0xa1329a */
    s3_instruction(c, 0x00a13284u, 5u, 0xfffcce26e8ull, 0x0ull);
    {   /* 00a13284 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa13289u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a13289u);
    s3_instruction(c, 0x00a13289u, 5u, 0xbec208a1ull, 0x0ull);
    c->r[0] = rd32(0xbec208u);  /* 00a13289 MOV EAX,dword ptr [0xbec208] */
    s3_instruction(c, 0x00a1328eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a1328e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13290u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1329a; }  /* 00a13290 JE 0xa1329a */
    s3_instruction(c, 0x00a13292u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a13292 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a13295u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a13295 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a13297u, 1u, 0x57ull, 0x0ull);
    {   /* 00a13297 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13298u, 2u, 0x10ffull, 0x0ull);
    {   /* 00a13298 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa1329au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a1329au);
L_00a1329a: ;
    s3_instruction(c, 0x00a1329au, 6u, 0xbed7880d8bull, 0x0ull);
    c->r[1] = rd32(0xbed788u);  /* 00a1329a MOV ECX,dword ptr [0xbed788] */
    s3_instruction(c, 0x00a132a0u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a132a0 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a132a2u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a132a9; }  /* 00a132a2 JE 0xa132a9 */
    s3_instruction(c, 0x00a132a4u, 5u, 0xffe45e36e8ull, 0x0ull);
    {   /* 00a132a4 CALL 0x8590df */
        c->r[4] -= 4; wr32(c->r[4], 0xa132a9u);
        recomp_call(c, 0x8590dfu);
    }
    s3_verify_return(c, 0x00a132a9u);
L_00a132a9: ;
    s3_instruction(c, 0x00a132a9u, 6u, 0xbf0ff40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0ff4u);  /* 00a132a9 MOV ECX,dword ptr [0xbf0ff4] */
    s3_instruction(c, 0x00a132afu, 2u, 0xc985ull, 0x0ull);
    {   /* 00a132af TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a132b1u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a132cb; }  /* 00a132b1 JE 0xa132cb */
    s3_instruction(c, 0x00a132b3u, 5u, 0xfffccdf7e8ull, 0x0ull);
    {   /* 00a132b3 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa132b8u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a132b8u);
    s3_instruction(c, 0x00a132b8u, 6u, 0xbf0ff40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0ff4u);  /* 00a132b8 MOV ECX,dword ptr [0xbf0ff4] */
    s3_instruction(c, 0x00a132beu, 2u, 0xc985ull, 0x0ull);
    {   /* 00a132be TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a132c0u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a132cb; }  /* 00a132c0 JE 0xa132cb */
    s3_instruction(c, 0x00a132c2u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 00a132c2 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x00a132c5u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a132c5 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00a132c8u, 1u, 0x57ull, 0x0ull);
    {   /* 00a132c8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a132c9u, 2u, 0x10ffull, 0x0ull);
    {   /* 00a132c9 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa132cbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a132cbu);
L_00a132cb: ;
    s3_instruction(c, 0x00a132cbu, 6u, 0xbe79100d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7910u);  /* 00a132cb MOV ECX,dword ptr [0xbe7910] */
    s3_instruction(c, 0x00a132d1u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a132d1 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a132d3u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a132ed; }  /* 00a132d3 JE 0xa132ed */
    s3_instruction(c, 0x00a132d5u, 5u, 0xfffccdd5e8ull, 0x0ull);
    {   /* 00a132d5 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa132dau);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a132dau);
    s3_instruction(c, 0x00a132dau, 6u, 0xbe79100d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7910u);  /* 00a132da MOV ECX,dword ptr [0xbe7910] */
    s3_instruction(c, 0x00a132e0u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a132e0 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a132e2u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a132ed; }  /* 00a132e2 JE 0xa132ed */
    s3_instruction(c, 0x00a132e4u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 00a132e4 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x00a132e7u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a132e7 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00a132eau, 1u, 0x57ull, 0x0ull);
    {   /* 00a132ea PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a132ebu, 2u, 0x10ffull, 0x0ull);
    {   /* 00a132eb CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa132edu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a132edu);
L_00a132ed: ;
    s3_instruction(c, 0x00a132edu, 6u, 0xbed6200d8bull, 0x0ull);
    c->r[1] = rd32(0xbed620u);  /* 00a132ed MOV ECX,dword ptr [0xbed620] */
    s3_instruction(c, 0x00a132f3u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a132f3 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a132f5u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1330f; }  /* 00a132f5 JE 0xa1330f */
    s3_instruction(c, 0x00a132f7u, 5u, 0xfffccdb3e8ull, 0x0ull);
    {   /* 00a132f7 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa132fcu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a132fcu);
    s3_instruction(c, 0x00a132fcu, 6u, 0xbed6200d8bull, 0x0ull);
    c->r[1] = rd32(0xbed620u);  /* 00a132fc MOV ECX,dword ptr [0xbed620] */
    s3_instruction(c, 0x00a13302u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a13302 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13304u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1330f; }  /* 00a13304 JE 0xa1330f */
    s3_instruction(c, 0x00a13306u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 00a13306 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x00a13309u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a13309 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00a1330cu, 1u, 0x57ull, 0x0ull);
    {   /* 00a1330c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1330du, 2u, 0x10ffull, 0x0ull);
    {   /* 00a1330d CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa1330fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a1330fu);
L_00a1330f: ;
    s3_instruction(c, 0x00a1330fu, 6u, 0xbf10280d8bull, 0x0ull);
    c->r[1] = rd32(0xbf1028u);  /* 00a1330f MOV ECX,dword ptr [0xbf1028] */
    s3_instruction(c, 0x00a13315u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a13315 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13317u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1332f; }  /* 00a13317 JE 0xa1332f */
    s3_instruction(c, 0x00a13319u, 5u, 0xfffccd91e8ull, 0x0ull);
    {   /* 00a13319 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa1331eu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a1331eu);
    s3_instruction(c, 0x00a1331eu, 5u, 0xbf1028a1ull, 0x0ull);
    c->r[0] = rd32(0xbf1028u);  /* 00a1331e MOV EAX,dword ptr [0xbf1028] */
    s3_instruction(c, 0x00a13323u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a13323 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13325u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1332f; }  /* 00a13325 JE 0xa1332f */
    s3_instruction(c, 0x00a13327u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a13327 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a1332au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a1332a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a1332cu, 1u, 0x57ull, 0x0ull);
    {   /* 00a1332c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1332du, 2u, 0x10ffull, 0x0ull);
    {   /* 00a1332d CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa1332fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a1332fu);
L_00a1332f: ;
    s3_instruction(c, 0x00a1332fu, 6u, 0xbf0f540d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0f54u);  /* 00a1332f MOV ECX,dword ptr [0xbf0f54] */
    s3_instruction(c, 0x00a13335u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a13335 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13337u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1334f; }  /* 00a13337 JE 0xa1334f */
    s3_instruction(c, 0x00a13339u, 5u, 0xfffccd71e8ull, 0x0ull);
    {   /* 00a13339 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa1333eu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a1333eu);
    s3_instruction(c, 0x00a1333eu, 5u, 0xbf0f54a1ull, 0x0ull);
    c->r[0] = rd32(0xbf0f54u);  /* 00a1333e MOV EAX,dword ptr [0xbf0f54] */
    s3_instruction(c, 0x00a13343u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a13343 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13345u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1334f; }  /* 00a13345 JE 0xa1334f */
    s3_instruction(c, 0x00a13347u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a13347 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a1334au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a1334a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a1334cu, 1u, 0x57ull, 0x0ull);
    {   /* 00a1334c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1334du, 2u, 0x10ffull, 0x0ull);
    {   /* 00a1334d CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa1334fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a1334fu);
L_00a1334f: ;
    s3_instruction(c, 0x00a1334fu, 6u, 0xbf0df80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0df8u);  /* 00a1334f MOV ECX,dword ptr [0xbf0df8] */
    s3_instruction(c, 0x00a13355u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a13355 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13357u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1336f; }  /* 00a13357 JE 0xa1336f */
    s3_instruction(c, 0x00a13359u, 5u, 0xfffccd51e8ull, 0x0ull);
    {   /* 00a13359 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa1335eu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a1335eu);
    s3_instruction(c, 0x00a1335eu, 5u, 0xbf0df8a1ull, 0x0ull);
    c->r[0] = rd32(0xbf0df8u);  /* 00a1335e MOV EAX,dword ptr [0xbf0df8] */
    s3_instruction(c, 0x00a13363u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a13363 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13365u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1336f; }  /* 00a13365 JE 0xa1336f */
    s3_instruction(c, 0x00a13367u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a13367 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a1336au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a1336a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a1336cu, 1u, 0x57ull, 0x0ull);
    {   /* 00a1336c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1336du, 2u, 0x10ffull, 0x0ull);
    {   /* 00a1336d CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa1336fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a1336fu);
L_00a1336f: ;
    s3_instruction(c, 0x00a1336fu, 6u, 0xbf0dfc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0dfcu);  /* 00a1336f MOV ECX,dword ptr [0xbf0dfc] */
    s3_instruction(c, 0x00a13375u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a13375 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13377u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1338f; }  /* 00a13377 JE 0xa1338f */
    s3_instruction(c, 0x00a13379u, 5u, 0xfffccd31e8ull, 0x0ull);
    {   /* 00a13379 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa1337eu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a1337eu);
    s3_instruction(c, 0x00a1337eu, 5u, 0xbf0dfca1ull, 0x0ull);
    c->r[0] = rd32(0xbf0dfcu);  /* 00a1337e MOV EAX,dword ptr [0xbf0dfc] */
    s3_instruction(c, 0x00a13383u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a13383 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13385u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1338f; }  /* 00a13385 JE 0xa1338f */
    s3_instruction(c, 0x00a13387u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a13387 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a1338au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a1338a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a1338cu, 1u, 0x57ull, 0x0ull);
    {   /* 00a1338c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1338du, 2u, 0x10ffull, 0x0ull);
    {   /* 00a1338d CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa1338fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a1338fu);
L_00a1338f: ;
    s3_instruction(c, 0x00a1338fu, 6u, 0xbf0e000d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0e00u);  /* 00a1338f MOV ECX,dword ptr [0xbf0e00] */
    s3_instruction(c, 0x00a13395u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a13395 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13397u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a133af; }  /* 00a13397 JE 0xa133af */
    s3_instruction(c, 0x00a13399u, 5u, 0xfffccd11e8ull, 0x0ull);
    {   /* 00a13399 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa1339eu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a1339eu);
    s3_instruction(c, 0x00a1339eu, 5u, 0xbf0e00a1ull, 0x0ull);
    c->r[0] = rd32(0xbf0e00u);  /* 00a1339e MOV EAX,dword ptr [0xbf0e00] */
    s3_instruction(c, 0x00a133a3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a133a3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a133a5u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a133af; }  /* 00a133a5 JE 0xa133af */
    s3_instruction(c, 0x00a133a7u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a133a7 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a133aau, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a133aa MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a133acu, 1u, 0x57ull, 0x0ull);
    {   /* 00a133ac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a133adu, 2u, 0x10ffull, 0x0ull);
    {   /* 00a133ad CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa133afu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a133afu);
L_00a133af: ;
    s3_instruction(c, 0x00a133afu, 6u, 0xbf0ff40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0ff4u);  /* 00a133af MOV ECX,dword ptr [0xbf0ff4] */
    s3_instruction(c, 0x00a133b5u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a133b5 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a133b7u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a133cf; }  /* 00a133b7 JE 0xa133cf */
    s3_instruction(c, 0x00a133b9u, 5u, 0xfffcccf1e8ull, 0x0ull);
    {   /* 00a133b9 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa133beu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a133beu);
    s3_instruction(c, 0x00a133beu, 5u, 0xbf0ff4a1ull, 0x0ull);
    c->r[0] = rd32(0xbf0ff4u);  /* 00a133be MOV EAX,dword ptr [0xbf0ff4] */
    s3_instruction(c, 0x00a133c3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a133c3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a133c5u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a133cf; }  /* 00a133c5 JE 0xa133cf */
    s3_instruction(c, 0x00a133c7u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a133c7 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a133cau, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a133ca MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a133ccu, 1u, 0x57ull, 0x0ull);
    {   /* 00a133cc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a133cdu, 2u, 0x10ffull, 0x0ull);
    {   /* 00a133cd CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa133cfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a133cfu);
L_00a133cf: ;
    s3_instruction(c, 0x00a133cfu, 6u, 0xbe79100d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7910u);  /* 00a133cf MOV ECX,dword ptr [0xbe7910] */
    s3_instruction(c, 0x00a133d5u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a133d5 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a133d7u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a133ef; }  /* 00a133d7 JE 0xa133ef */
    s3_instruction(c, 0x00a133d9u, 5u, 0xfffcccd1e8ull, 0x0ull);
    {   /* 00a133d9 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa133deu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a133deu);
    s3_instruction(c, 0x00a133deu, 5u, 0xbe7910a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7910u);  /* 00a133de MOV EAX,dword ptr [0xbe7910] */
    s3_instruction(c, 0x00a133e3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a133e3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a133e5u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a133ef; }  /* 00a133e5 JE 0xa133ef */
    s3_instruction(c, 0x00a133e7u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a133e7 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a133eau, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a133ea MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a133ecu, 1u, 0x57ull, 0x0ull);
    {   /* 00a133ec PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a133edu, 2u, 0x10ffull, 0x0ull);
    {   /* 00a133ed CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa133efu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a133efu);
L_00a133ef: ;
    s3_instruction(c, 0x00a133efu, 6u, 0xbed6200d8bull, 0x0ull);
    c->r[1] = rd32(0xbed620u);  /* 00a133ef MOV ECX,dword ptr [0xbed620] */
    s3_instruction(c, 0x00a133f5u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a133f5 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a133f7u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1340f; }  /* 00a133f7 JE 0xa1340f */
    s3_instruction(c, 0x00a133f9u, 5u, 0xfffcccb1e8ull, 0x0ull);
    {   /* 00a133f9 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa133feu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a133feu);
    s3_instruction(c, 0x00a133feu, 5u, 0xbed620a1ull, 0x0ull);
    c->r[0] = rd32(0xbed620u);  /* 00a133fe MOV EAX,dword ptr [0xbed620] */
    s3_instruction(c, 0x00a13403u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a13403 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13405u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1340f; }  /* 00a13405 JE 0xa1340f */
    s3_instruction(c, 0x00a13407u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a13407 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a1340au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a1340a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a1340cu, 1u, 0x57ull, 0x0ull);
    {   /* 00a1340c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1340du, 2u, 0x10ffull, 0x0ull);
    {   /* 00a1340d CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa1340fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a1340fu);
L_00a1340f: ;
    s3_instruction(c, 0x00a1340fu, 6u, 0xbec2e00d8bull, 0x0ull);
    c->r[1] = rd32(0xbec2e0u);  /* 00a1340f MOV ECX,dword ptr [0xbec2e0] */
    s3_instruction(c, 0x00a13415u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a13415 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13417u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1342f; }  /* 00a13417 JE 0xa1342f */
    s3_instruction(c, 0x00a13419u, 5u, 0xfffccc91e8ull, 0x0ull);
    {   /* 00a13419 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa1341eu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a1341eu);
    s3_instruction(c, 0x00a1341eu, 5u, 0xbec2e0a1ull, 0x0ull);
    c->r[0] = rd32(0xbec2e0u);  /* 00a1341e MOV EAX,dword ptr [0xbec2e0] */
    s3_instruction(c, 0x00a13423u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a13423 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13425u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1342f; }  /* 00a13425 JE 0xa1342f */
    s3_instruction(c, 0x00a13427u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a13427 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a1342au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a1342a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a1342cu, 1u, 0x57ull, 0x0ull);
    {   /* 00a1342c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1342du, 2u, 0x10ffull, 0x0ull);
    {   /* 00a1342d CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa1342fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a1342fu);
L_00a1342f: ;
    s3_instruction(c, 0x00a1342fu, 6u, 0xbed7dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbed7dcu);  /* 00a1342f MOV ECX,dword ptr [0xbed7dc] */
    s3_instruction(c, 0x00a13435u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a13435 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13437u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1344f; }  /* 00a13437 JE 0xa1344f */
    s3_instruction(c, 0x00a13439u, 5u, 0xfffccc71e8ull, 0x0ull);
    {   /* 00a13439 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa1343eu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a1343eu);
    s3_instruction(c, 0x00a1343eu, 5u, 0xbed7dca1ull, 0x0ull);
    c->r[0] = rd32(0xbed7dcu);  /* 00a1343e MOV EAX,dword ptr [0xbed7dc] */
    s3_instruction(c, 0x00a13443u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a13443 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13445u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1344f; }  /* 00a13445 JE 0xa1344f */
    s3_instruction(c, 0x00a13447u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a13447 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a1344au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a1344a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a1344cu, 1u, 0x57ull, 0x0ull);
    {   /* 00a1344c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1344du, 2u, 0x10ffull, 0x0ull);
    {   /* 00a1344d CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa1344fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a1344fu);
L_00a1344f: ;
    s3_instruction(c, 0x00a1344fu, 6u, 0xbf0e1c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0e1cu);  /* 00a1344f MOV ECX,dword ptr [0xbf0e1c] */
    s3_instruction(c, 0x00a13455u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a13455 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13457u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1346f; }  /* 00a13457 JE 0xa1346f */
    s3_instruction(c, 0x00a13459u, 5u, 0xfffccc51e8ull, 0x0ull);
    {   /* 00a13459 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa1345eu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a1345eu);
    s3_instruction(c, 0x00a1345eu, 5u, 0xbf0e1ca1ull, 0x0ull);
    c->r[0] = rd32(0xbf0e1cu);  /* 00a1345e MOV EAX,dword ptr [0xbf0e1c] */
    s3_instruction(c, 0x00a13463u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a13463 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13465u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1346f; }  /* 00a13465 JE 0xa1346f */
    s3_instruction(c, 0x00a13467u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a13467 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a1346au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a1346a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a1346cu, 1u, 0x57ull, 0x0ull);
    {   /* 00a1346c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1346du, 2u, 0x10ffull, 0x0ull);
    {   /* 00a1346d CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa1346fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a1346fu);
L_00a1346f: ;
    s3_instruction(c, 0x00a1346fu, 6u, 0xbf11b40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf11b4u);  /* 00a1346f MOV ECX,dword ptr [0xbf11b4] */
    s3_instruction(c, 0x00a13475u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a13475 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13477u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1348f; }  /* 00a13477 JE 0xa1348f */
    s3_instruction(c, 0x00a13479u, 5u, 0xfffccc31e8ull, 0x0ull);
    {   /* 00a13479 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa1347eu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a1347eu);
    s3_instruction(c, 0x00a1347eu, 5u, 0xbf11b4a1ull, 0x0ull);
    c->r[0] = rd32(0xbf11b4u);  /* 00a1347e MOV EAX,dword ptr [0xbf11b4] */
    s3_instruction(c, 0x00a13483u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a13483 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13485u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1348f; }  /* 00a13485 JE 0xa1348f */
    s3_instruction(c, 0x00a13487u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a13487 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a1348au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a1348a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a1348cu, 1u, 0x57ull, 0x0ull);
    {   /* 00a1348c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1348du, 2u, 0x10ffull, 0x0ull);
    {   /* 00a1348d CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa1348fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a1348fu);
L_00a1348f: ;
    s3_instruction(c, 0x00a1348fu, 6u, 0xbf11d00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf11d0u);  /* 00a1348f MOV ECX,dword ptr [0xbf11d0] */
    s3_instruction(c, 0x00a13495u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a13495 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13497u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a134af; }  /* 00a13497 JE 0xa134af */
    s3_instruction(c, 0x00a13499u, 5u, 0xfffccc11e8ull, 0x0ull);
    {   /* 00a13499 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa1349eu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a1349eu);
    s3_instruction(c, 0x00a1349eu, 5u, 0xbf11d0a1ull, 0x0ull);
    c->r[0] = rd32(0xbf11d0u);  /* 00a1349e MOV EAX,dword ptr [0xbf11d0] */
    s3_instruction(c, 0x00a134a3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a134a3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a134a5u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a134af; }  /* 00a134a5 JE 0xa134af */
    s3_instruction(c, 0x00a134a7u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a134a7 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a134aau, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a134aa MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a134acu, 1u, 0x57ull, 0x0ull);
    {   /* 00a134ac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a134adu, 2u, 0x10ffull, 0x0ull);
    {   /* 00a134ad CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa134afu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a134afu);
L_00a134af: ;
    s3_instruction(c, 0x00a134afu, 6u, 0x35b88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x35b8u));  /* 00a134af MOV ECX,dword ptr [ESI + 0x35b8] */
    s3_instruction(c, 0x00a134b5u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a134b5 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a134b7u, 1u, 0x5full, 0x0ull);
    {   /* 00a134b7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a134b8u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a134ca; }  /* 00a134b8 JE 0xa134ca */
    s3_instruction(c, 0x00a134bau, 5u, 0xfffccbf0e8ull, 0x0ull);
    {   /* 00a134ba CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa134bfu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a134bfu);
    s3_instruction(c, 0x00a134bfu, 6u, 0x35b48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x35b4u);  /* 00a134bf LEA ECX,dword ptr [ESI + 0x35b4] */
    s3_instruction(c, 0x00a134c5u, 5u, 0xffae2338e8ull, 0x0ull);
    {   /* 00a134c5 CALL 0x4f5802 */
        c->r[4] -= 4; wr32(c->r[4], 0xa134cau);
        recomp_call(c, 0x4f5802u);
    }
    s3_verify_return(c, 0x00a134cau);
L_00a134ca: ;
    s3_instruction(c, 0x00a134cau, 6u, 0x35c08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x35c0u));  /* 00a134ca MOV ECX,dword ptr [ESI + 0x35c0] */
    s3_instruction(c, 0x00a134d0u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a134d0 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a134d2u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a134e4; }  /* 00a134d2 JE 0xa134e4 */
    s3_instruction(c, 0x00a134d4u, 5u, 0xfffccbd6e8ull, 0x0ull);
    {   /* 00a134d4 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa134d9u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a134d9u);
    s3_instruction(c, 0x00a134d9u, 6u, 0x35bc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x35bcu);  /* 00a134d9 LEA ECX,dword ptr [ESI + 0x35bc] */
    s3_instruction(c, 0x00a134dfu, 5u, 0x1c6de8ull, 0x0ull);
    {   /* 00a134df CALL 0xa15151 */
        c->r[4] -= 4; wr32(c->r[4], 0xa134e4u);
        recomp_call(c, 0xa15151u);
    }
    s3_verify_return(c, 0x00a134e4u);
L_00a134e4: ;
    s3_instruction(c, 0x00a134e4u, 6u, 0x35c88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x35c8u));  /* 00a134e4 MOV ECX,dword ptr [ESI + 0x35c8] */
    s3_instruction(c, 0x00a134eau, 2u, 0xc985ull, 0x0ull);
    {   /* 00a134ea TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a134ecu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a134fe; }  /* 00a134ec JE 0xa134fe */
    s3_instruction(c, 0x00a134eeu, 5u, 0xfffccbbce8ull, 0x0ull);
    {   /* 00a134ee CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa134f3u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a134f3u);
    s3_instruction(c, 0x00a134f3u, 6u, 0x35c48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x35c4u);  /* 00a134f3 LEA ECX,dword ptr [ESI + 0x35c4] */
    s3_instruction(c, 0x00a134f9u, 5u, 0x1c69e8ull, 0x0ull);
    {   /* 00a134f9 CALL 0xa15167 */
        c->r[4] -= 4; wr32(c->r[4], 0xa134feu);
        recomp_call(c, 0xa15167u);
    }
    s3_verify_return(c, 0x00a134feu);
L_00a134fe: ;
    s3_instruction(c, 0x00a134feu, 6u, 0x35d08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x35d0u));  /* 00a134fe MOV ECX,dword ptr [ESI + 0x35d0] */
    s3_instruction(c, 0x00a13504u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a13504 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13506u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a13518; }  /* 00a13506 JE 0xa13518 */
    s3_instruction(c, 0x00a13508u, 5u, 0xfffccba2e8ull, 0x0ull);
    {   /* 00a13508 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa1350du);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a1350du);
    s3_instruction(c, 0x00a1350du, 6u, 0x35cc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x35ccu);  /* 00a1350d LEA ECX,dword ptr [ESI + 0x35cc] */
    s3_instruction(c, 0x00a13513u, 5u, 0x1c65e8ull, 0x0ull);
    {   /* 00a13513 CALL 0xa1517d */
        c->r[4] -= 4; wr32(c->r[4], 0xa13518u);
        recomp_call(c, 0xa1517du);
    }
    s3_verify_return(c, 0x00a13518u);
L_00a13518: ;
    s3_instruction(c, 0x00a13518u, 6u, 0x35e08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x35e0u));  /* 00a13518 MOV ECX,dword ptr [ESI + 0x35e0] */
    s3_instruction(c, 0x00a1351eu, 2u, 0xc985ull, 0x0ull);
    {   /* 00a1351e TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13520u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a13532; }  /* 00a13520 JE 0xa13532 */
    s3_instruction(c, 0x00a13522u, 5u, 0xfffccb88e8ull, 0x0ull);
    {   /* 00a13522 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa13527u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a13527u);
    s3_instruction(c, 0x00a13527u, 6u, 0x35dc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x35dcu);  /* 00a13527 LEA ECX,dword ptr [ESI + 0x35dc] */
    s3_instruction(c, 0x00a1352du, 5u, 0x1c77e8ull, 0x0ull);
    {   /* 00a1352d CALL 0xa151a9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa13532u);
        recomp_call(c, 0xa151a9u);
    }
    s3_verify_return(c, 0x00a13532u);
L_00a13532: ;
    s3_instruction(c, 0x00a13532u, 6u, 0x35e88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x35e8u));  /* 00a13532 MOV ECX,dword ptr [ESI + 0x35e8] */
    s3_instruction(c, 0x00a13538u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a13538 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1353au, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1354c; }  /* 00a1353a JE 0xa1354c */
    s3_instruction(c, 0x00a1353cu, 5u, 0xfffccb6ee8ull, 0x0ull);
    {   /* 00a1353c CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa13541u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a13541u);
    s3_instruction(c, 0x00a13541u, 6u, 0x35e48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x35e4u);  /* 00a13541 LEA ECX,dword ptr [ESI + 0x35e4] */
    s3_instruction(c, 0x00a13547u, 5u, 0x1c73e8ull, 0x0ull);
    {   /* 00a13547 CALL 0xa151bf */
        c->r[4] -= 4; wr32(c->r[4], 0xa1354cu);
        recomp_call(c, 0xa151bfu);
    }
    s3_verify_return(c, 0x00a1354cu);
L_00a1354c: ;
    s3_instruction(c, 0x00a1354cu, 6u, 0x35f08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x35f0u));  /* 00a1354c MOV ECX,dword ptr [ESI + 0x35f0] */
    s3_instruction(c, 0x00a13552u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a13552 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13554u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a13566; }  /* 00a13554 JE 0xa13566 */
    s3_instruction(c, 0x00a13556u, 5u, 0xfffccb54e8ull, 0x0ull);
    {   /* 00a13556 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa1355bu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a1355bu);
    s3_instruction(c, 0x00a1355bu, 6u, 0x35ec8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x35ecu);  /* 00a1355b LEA ECX,dword ptr [ESI + 0x35ec] */
    s3_instruction(c, 0x00a13561u, 5u, 0xffe75785e8ull, 0x0ull);
    {   /* 00a13561 CALL 0x888ceb */
        c->r[4] -= 4; wr32(c->r[4], 0xa13566u);
        recomp_call(c, 0x888cebu);
    }
    s3_verify_return(c, 0x00a13566u);
L_00a13566: ;
    s3_instruction(c, 0x00a13566u, 6u, 0x35f88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x35f8u));  /* 00a13566 MOV ECX,dword ptr [ESI + 0x35f8] */
    s3_instruction(c, 0x00a1356cu, 2u, 0xc985ull, 0x0ull);
    {   /* 00a1356c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1356eu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a13580; }  /* 00a1356e JE 0xa13580 */
    s3_instruction(c, 0x00a13570u, 5u, 0xfffccb3ae8ull, 0x0ull);
    {   /* 00a13570 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa13575u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a13575u);
    s3_instruction(c, 0x00a13575u, 6u, 0x35f48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x35f4u);  /* 00a13575 LEA ECX,dword ptr [ESI + 0x35f4] */
    s3_instruction(c, 0x00a1357bu, 5u, 0xffe320f6e8ull, 0x0ull);
    {   /* 00a1357b CALL 0x845676 */
        c->r[4] -= 4; wr32(c->r[4], 0xa13580u);
        recomp_call(c, 0x845676u);
    }
    s3_verify_return(c, 0x00a13580u);
L_00a13580: ;
    s3_instruction(c, 0x00a13580u, 6u, 0x36008e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3600u));  /* 00a13580 MOV ECX,dword ptr [ESI + 0x3600] */
    s3_instruction(c, 0x00a13586u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a13586 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13588u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1359a; }  /* 00a13588 JE 0xa1359a */
    s3_instruction(c, 0x00a1358au, 5u, 0xfffccb20e8ull, 0x0ull);
    {   /* 00a1358a CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa1358fu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a1358fu);
    s3_instruction(c, 0x00a1358fu, 6u, 0x35fc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x35fcu);  /* 00a1358f LEA ECX,dword ptr [ESI + 0x35fc] */
    s3_instruction(c, 0x00a13595u, 5u, 0x1c3be8ull, 0x0ull);
    {   /* 00a13595 CALL 0xa151d5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1359au);
        recomp_call(c, 0xa151d5u);
    }
    s3_verify_return(c, 0x00a1359au);
L_00a1359a: ;
    s3_instruction(c, 0x00a1359au, 6u, 0x36388e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3638u));  /* 00a1359a MOV ECX,dword ptr [ESI + 0x3638] */
    s3_instruction(c, 0x00a135a0u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a135a0 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a135a2u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a135b4; }  /* 00a135a2 JE 0xa135b4 */
    s3_instruction(c, 0x00a135a4u, 5u, 0xfffccb06e8ull, 0x0ull);
    {   /* 00a135a4 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa135a9u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a135a9u);
    s3_instruction(c, 0x00a135a9u, 6u, 0x36348e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3634u);  /* 00a135a9 LEA ECX,dword ptr [ESI + 0x3634] */
    s3_instruction(c, 0x00a135afu, 5u, 0x1ca5e8ull, 0x0ull);
    {   /* 00a135af CALL 0xa15259 */
        c->r[4] -= 4; wr32(c->r[4], 0xa135b4u);
        recomp_call(c, 0xa15259u);
    }
    s3_verify_return(c, 0x00a135b4u);
L_00a135b4: ;
    s3_instruction(c, 0x00a135b4u, 6u, 0x36288e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3628u));  /* 00a135b4 MOV ECX,dword ptr [ESI + 0x3628] */
    s3_instruction(c, 0x00a135bau, 2u, 0xc985ull, 0x0ull);
    {   /* 00a135ba TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a135bcu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a135ce; }  /* 00a135bc JE 0xa135ce */
    s3_instruction(c, 0x00a135beu, 5u, 0xfffccaece8ull, 0x0ull);
    {   /* 00a135be CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa135c3u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a135c3u);
    s3_instruction(c, 0x00a135c3u, 6u, 0x36248e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3624u);  /* 00a135c3 LEA ECX,dword ptr [ESI + 0x3624] */
    s3_instruction(c, 0x00a135c9u, 5u, 0x1c75e8ull, 0x0ull);
    {   /* 00a135c9 CALL 0xa15243 */
        c->r[4] -= 4; wr32(c->r[4], 0xa135ceu);
        recomp_call(c, 0xa15243u);
    }
    s3_verify_return(c, 0x00a135ceu);
L_00a135ce: ;
    s3_instruction(c, 0x00a135ceu, 6u, 0x36408e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3640u));  /* 00a135ce MOV ECX,dword ptr [ESI + 0x3640] */
    s3_instruction(c, 0x00a135d4u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a135d4 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a135d6u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a135e8; }  /* 00a135d6 JE 0xa135e8 */
    s3_instruction(c, 0x00a135d8u, 5u, 0xfffccad2e8ull, 0x0ull);
    {   /* 00a135d8 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa135ddu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a135ddu);
    s3_instruction(c, 0x00a135ddu, 6u, 0x363c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x363cu);  /* 00a135dd LEA ECX,dword ptr [ESI + 0x363c] */
    s3_instruction(c, 0x00a135e3u, 5u, 0x1c87e8ull, 0x0ull);
    {   /* 00a135e3 CALL 0xa1526f */
        c->r[4] -= 4; wr32(c->r[4], 0xa135e8u);
        recomp_call(c, 0xa1526fu);
    }
    s3_verify_return(c, 0x00a135e8u);
L_00a135e8: ;
    s3_instruction(c, 0x00a135e8u, 6u, 0x36488e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3648u));  /* 00a135e8 MOV ECX,dword ptr [ESI + 0x3648] */
    s3_instruction(c, 0x00a135eeu, 2u, 0xc985ull, 0x0ull);
    {   /* 00a135ee TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a135f0u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a13602; }  /* 00a135f0 JE 0xa13602 */
    s3_instruction(c, 0x00a135f2u, 5u, 0xfffccab8e8ull, 0x0ull);
    {   /* 00a135f2 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa135f7u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a135f7u);
    s3_instruction(c, 0x00a135f7u, 6u, 0x36448e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3644u);  /* 00a135f7 LEA ECX,dword ptr [ESI + 0x3644] */
    s3_instruction(c, 0x00a135fdu, 5u, 0x1c83e8ull, 0x0ull);
    {   /* 00a135fd CALL 0xa15285 */
        c->r[4] -= 4; wr32(c->r[4], 0xa13602u);
        recomp_call(c, 0xa15285u);
    }
    s3_verify_return(c, 0x00a13602u);
L_00a13602: ;
    s3_instruction(c, 0x00a13602u, 6u, 0x36588e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3658u));  /* 00a13602 MOV ECX,dword ptr [ESI + 0x3658] */
    s3_instruction(c, 0x00a13608u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a13608 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1360au, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1361c; }  /* 00a1360a JE 0xa1361c */
    s3_instruction(c, 0x00a1360cu, 5u, 0xfffcca9ee8ull, 0x0ull);
    {   /* 00a1360c CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa13611u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a13611u);
    s3_instruction(c, 0x00a13611u, 6u, 0x36548e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3654u);  /* 00a13611 LEA ECX,dword ptr [ESI + 0x3654] */
    s3_instruction(c, 0x00a13617u, 5u, 0x1c95e8ull, 0x0ull);
    {   /* 00a13617 CALL 0xa152b1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1361cu);
        recomp_call(c, 0xa152b1u);
    }
    s3_verify_return(c, 0x00a1361cu);
L_00a1361c: ;
    s3_instruction(c, 0x00a1361cu, 6u, 0x36608e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3660u));  /* 00a1361c MOV ECX,dword ptr [ESI + 0x3660] */
    s3_instruction(c, 0x00a13622u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a13622 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13624u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a13636; }  /* 00a13624 JE 0xa13636 */
    s3_instruction(c, 0x00a13626u, 5u, 0xfffcca84e8ull, 0x0ull);
    {   /* 00a13626 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa1362bu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a1362bu);
    s3_instruction(c, 0x00a1362bu, 6u, 0x365c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x365cu);  /* 00a1362b LEA ECX,dword ptr [ESI + 0x365c] */
    s3_instruction(c, 0x00a13631u, 5u, 0x1c91e8ull, 0x0ull);
    {   /* 00a13631 CALL 0xa152c7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa13636u);
        recomp_call(c, 0xa152c7u);
    }
    s3_verify_return(c, 0x00a13636u);
L_00a13636: ;
    s3_instruction(c, 0x00a13636u, 6u, 0x36708e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3670u));  /* 00a13636 MOV ECX,dword ptr [ESI + 0x3670] */
    s3_instruction(c, 0x00a1363cu, 2u, 0xc985ull, 0x0ull);
    {   /* 00a1363c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1363eu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a13650; }  /* 00a1363e JE 0xa13650 */
    s3_instruction(c, 0x00a13640u, 5u, 0xfffcca6ae8ull, 0x0ull);
    {   /* 00a13640 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa13645u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a13645u);
    s3_instruction(c, 0x00a13645u, 6u, 0x366c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x366cu);  /* 00a13645 LEA ECX,dword ptr [ESI + 0x366c] */
    s3_instruction(c, 0x00a1364bu, 5u, 0x1ca3e8ull, 0x0ull);
    {   /* 00a1364b CALL 0xa152f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa13650u);
        recomp_call(c, 0xa152f3u);
    }
    s3_verify_return(c, 0x00a13650u);
L_00a13650: ;
    s3_instruction(c, 0x00a13650u, 5u, 0xfff7f353e8ull, 0x0ull);
    {   /* 00a13650 CALL 0x9929a8 */
        c->r[4] -= 4; wr32(c->r[4], 0xa13655u);
        CALL_FN(009929a8);
    }
    s3_verify_return(c, 0x00a13655u);
    s3_instruction(c, 0x00a13655u, 5u, 0xfff905d2e8ull, 0x0ull);
    {   /* 00a13655 CALL 0x9a3c2c */
        c->r[4] -= 4; wr32(c->r[4], 0xa1365au);
        CALL_FN(009a3c2c);
    }
    s3_verify_return(c, 0x00a1365au);
L_00a1365a: ;
    s3_instruction(c, 0x00a1365au, 1u, 0x5eull, 0x0ull);
    {   /* 00a1365a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1365bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1365b RET 0x4 */
}
void fn_00a1381d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1381du, 1u, 0x55ull, 0x0ull);
    {   /* 00a1381d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1381eu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a1381e MOV EBP,ESP */
    s3_instruction(c, 0x00a13820u, 1u, 0x51ull, 0x0ull);
    {   /* 00a13820 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13821u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 00a13821 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a13824u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a13824 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13828u, 2u, 0xd285ull, 0x0ull);
    {   /* 00a13828 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1382au, 2u, 0x317cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a1385d; }  /* 00a1382a JL 0xa1385d */
    s3_instruction(c, 0x00a1382cu, 6u, 0x3804818dull, 0x0ull);
    c->r[0] = (c->r[1] + 0x3804u);  /* 00a1382c LEA EAX,dword ptr [ECX + 0x3804] */
    s3_instruction(c, 0x00a13832u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a13832 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a13834u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a13834 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13836u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1385d; }  /* 00a13836 JE 0xa1385d */
    s3_instruction(c, 0x00a13838u, 3u, 0xfc513bull, 0x0ull);
    {   /* 00a13838 CMP EDX,dword ptr [ECX + -0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[1] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1383bu, 2u, 0x2073ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a1385d; }  /* 00a1383b JAE 0xa1385d */
    s3_instruction(c, 0x00a1383du, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00a1383d MOV EAX,ECX */
    s3_instruction(c, 0x00a1383fu, 4u, 0x4d0448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[2] * 8u + 0x4u));  /* 00a1383f MOV EAX,dword ptr [EAX + EDX*0x8 + 0x4] */
    s3_instruction(c, 0x00a13843u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a13843 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a13845u, 1u, 0x56ull, 0x0ull);
    {   /* 00a13845 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13846u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00a13846 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a13849u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00a13849 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x00a1384cu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a13858; }  /* 00a1384c JE 0xa13858 */
    s3_instruction(c, 0x00a1384eu, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a1384e ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00a13851u, 1u, 0x50ull, 0x0ull);
    {   /* 00a13851 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a13852u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a13852 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa13858u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a13858u);
L_00a13858: ;
    s3_instruction(c, 0x00a13858u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a13858 MOV EAX,ESI */
    s3_instruction(c, 0x00a1385au, 1u, 0x5eull, 0x0ull);
    {   /* 00a1385a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1385bu, 2u, 0x7ebull, 0x0ull);
    goto L_00a13864;  /* 00a1385b JMP 0xa13864 */
L_00a1385d: ;
    s3_instruction(c, 0x00a1385du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a1385d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a13860u, 4u, 0x46083ull, 0x0ull);
    {   /* 00a13860 AND dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a13864: ;
    s3_instruction(c, 0x00a13864u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a13864 LEAVE */
    s3_instruction(c, 0x00a13865u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a13865 RET 0x8 */
}
void fn_00a140ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a140ceu, 1u, 0x56ull, 0x0ull);
    {   /* 00a140ce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a140cfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a140cf MOV ESI,ECX */
    s3_instruction(c, 0x00a140d1u, 3u, 0x3e83ull, 0x0ull);
    {   /* 00a140d1 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x00a140d4u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a140e0; }  /* 00a140d4 JNE 0xa140e0 */
    s3_instruction(c, 0x00a140d6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00a140d6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a140dbu, 5u, 0x4bd04e8ull, 0x0ull);
    {   /* 00a140db CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa140e0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a140e0u);
L_00a140e0: ;
    s3_instruction(c, 0x00a140e0u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a140e0 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a140e2u, 1u, 0x5eull, 0x0ull);
    {   /* 00a140e2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a140e3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a140e3 RET */
}
void fn_00a140e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a140e4u, 1u, 0x55ull, 0x0ull);
    {   /* 00a140e4 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a140e5u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a140e5 MOV EBP,ESP */
    s3_instruction(c, 0x00a140e7u, 1u, 0x51ull, 0x0ull);
    {   /* 00a140e7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a140e8u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a140e8 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a140ecu, 2u, 0x16aull, 0x0ull);
    {   /* 00a140ec PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a140eeu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00a140ee LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a140f1u, 1u, 0x50ull, 0x0ull);
    {   /* 00a140f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a140f2u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a140f2 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a140f5u, 5u, 0xffa60487e8ull, 0x0ull);
    {   /* 00a140f5 CALL 0x474581 */
        c->r[4] -= 4; wr32(c->r[4], 0xa140fau);
        recomp_call(c, 0x474581u);
    }
    s3_verify_return(c, 0x00a140fau);
    s3_instruction(c, 0x00a140fau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a140fa MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a140fdu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a140fd LEAVE */
    s3_instruction(c, 0x00a140feu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a140fe RET 0x8 */
}
void fn_00a14156(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14156u, 1u, 0x56ull, 0x0ull);
    {   /* 00a14156 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14157u, 1u, 0x57ull, 0x0ull);
    {   /* 00a14157 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14158u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00a14158 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00a1415cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1415c MOV ESI,ECX */
    s3_instruction(c, 0x00a1415eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a1415e MOV ECX,EDI */
    s3_instruction(c, 0x00a14160u, 5u, 0xffa14835e8ull, 0x0ull);
    {   /* 00a14160 CALL 0x42899a */
        c->r[4] -= 4; wr32(c->r[4], 0xa14165u);
        recomp_call(c, 0x42899au);
    }
    s3_verify_return(c, 0x00a14165u);
    s3_instruction(c, 0x00a14165u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a14165 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00a14169u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a14178; }  /* 00a14169 JE 0xa14178 */
    s3_instruction(c, 0x00a1416bu, 2u, 0x6aull, 0x0ull);
    {   /* 00a1416b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1416du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a1416d MOV ECX,ESI */
    s3_instruction(c, 0x00a1416fu, 5u, 0xffa14ad0e8ull, 0x0ull);
    {   /* 00a1416f CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0xa14174u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00a14174u);
    s3_instruction(c, 0x00a14174u, 4u, 0x46683ull, 0x0ull);
    {   /* 00a14174 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a14178: ;
    s3_instruction(c, 0x00a14178u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00a14178 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00a1417bu, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00a1417b MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x00a1417eu, 1u, 0x5full, 0x0ull);
    {   /* 00a1417e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a1417fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1417f MOV EAX,ESI */
    s3_instruction(c, 0x00a14181u, 1u, 0x5eull, 0x0ull);
    {   /* 00a14181 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a14182u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a14182 RET 0x4 */
}
void fn_00a14214(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14214u, 1u, 0x55ull, 0x0ull);
    {   /* 00a14214 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14215u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a14215 MOV EBP,ESP */
    s3_instruction(c, 0x00a14217u, 1u, 0x51ull, 0x0ull);
    {   /* 00a14217 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14218u, 1u, 0x51ull, 0x0ull);
    {   /* 00a14218 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14219u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a14219 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a1421cu, 1u, 0x56ull, 0x0ull);
    {   /* 00a1421c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1421du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1421d MOV ESI,ECX */
    s3_instruction(c, 0x00a1421fu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a1421f LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a14222u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a14222 NEG EAX */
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
    s3_instruction(c, 0x00a14224u, 2u, 0xc01bull, 0x0ull);
    {   /* 00a14224 SBB EAX,EAX */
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
    s3_instruction(c, 0x00a14226u, 2u, 0xc123ull, 0x0ull);
    {   /* 00a14226 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a14228u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a14228 MOV ECX,EAX */
    s3_instruction(c, 0x00a1422au, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00a1422a ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x00a1422du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a1422d NEG ECX */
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
    s3_instruction(c, 0x00a1422fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a1422f SBB ECX,ECX */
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
    s3_instruction(c, 0x00a14231u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a14231 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a14233u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00a14233 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00a14236u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00a14236 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00a14239u, 5u, 0x150ce8ull, 0x0ull);
    {   /* 00a14239 CALL 0xa1574a */
        c->r[4] -= 4; wr32(c->r[4], 0xa1423eu);
        CALL_FN(00a1574a);
    }
    s3_verify_return(c, 0x00a1423eu);
    s3_instruction(c, 0x00a1423eu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00a1423e MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a14241u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a14241 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a14244u, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 00a14244 MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x00a14247u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00a14247 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00a1424au, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00a1424a MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00a1424du, 5u, 0xcebe8ull, 0x0ull);
    {   /* 00a1424d CALL 0xa14f3d */
        c->r[4] -= 4; wr32(c->r[4], 0xa14252u);
        recomp_call(c, 0xa14f3du);
    }
    s3_verify_return(c, 0x00a14252u);
    s3_instruction(c, 0x00a14252u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a14252 MOV EAX,ESI */
    s3_instruction(c, 0x00a14254u, 1u, 0x5eull, 0x0ull);
    {   /* 00a14254 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a14255u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a14255 LEAVE */
    s3_instruction(c, 0x00a14256u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a14256 RET 0x4 */
}
void fn_00a1433a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1433au, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00a1433a MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00a1433eu, 1u, 0x56ull, 0x0ull);
    {   /* 00a1433e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1433fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1433f MOV ESI,ECX */
    s3_instruction(c, 0x00a14341u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a14341 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a14344u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a14344 NEG EAX */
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
    s3_instruction(c, 0x00a14346u, 2u, 0xc01bull, 0x0ull);
    {   /* 00a14346 SBB EAX,EAX */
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
    s3_instruction(c, 0x00a14348u, 2u, 0xc123ull, 0x0ull);
    {   /* 00a14348 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1434au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a1434a MOV ECX,EAX */
    s3_instruction(c, 0x00a1434cu, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00a1434c ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x00a1434fu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a1434f NEG ECX */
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
    s3_instruction(c, 0x00a14351u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a14351 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a14353u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a14353 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a14355u, 5u, 0xc247c83ull, 0x0ull);
    {   /* 00a14355 CMP dword ptr [ESP + 0xc],0x0 */
        uint32_t ad_ = (c->r[4] + 0xcu);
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
    s3_instruction(c, 0x00a1435au, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 00a1435a MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x00a1435du, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a14366; }  /* 00a1435d JE 0xa14366 */
    s3_instruction(c, 0x00a1435fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a1435f MOV ECX,ESI */
    s3_instruction(c, 0x00a14361u, 5u, 0xffae147fe8ull, 0x0ull);
    {   /* 00a14361 CALL 0x4f57e5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa14366u);
        recomp_call(c, 0x4f57e5u);
    }
    s3_verify_return(c, 0x00a14366u);
L_00a14366: ;
    s3_instruction(c, 0x00a14366u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a14366 MOV EAX,ESI */
    s3_instruction(c, 0x00a14368u, 1u, 0x5eull, 0x0ull);
    {   /* 00a14368 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a14369u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a14369 RET 0x8 */
}
void fn_00a1436c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1436cu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00a1436c MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a1436fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1436f RET */
}
void fn_00a1452c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1452cu, 1u, 0x55ull, 0x0ull);
    {   /* 00a1452c PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1452du, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a1452d MOV EBP,ESP */
    s3_instruction(c, 0x00a1452fu, 1u, 0x51ull, 0x0ull);
    {   /* 00a1452f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14530u, 1u, 0x51ull, 0x0ull);
    {   /* 00a14530 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14531u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a14531 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a14534u, 1u, 0x56ull, 0x0ull);
    {   /* 00a14534 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14535u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a14535 MOV ESI,ECX */
    s3_instruction(c, 0x00a14537u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a14537 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a1453au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a1453a NEG EAX */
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
    s3_instruction(c, 0x00a1453cu, 2u, 0xc01bull, 0x0ull);
    {   /* 00a1453c SBB EAX,EAX */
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
    s3_instruction(c, 0x00a1453eu, 2u, 0xc123ull, 0x0ull);
    {   /* 00a1453e AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a14540u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a14540 MOV ECX,EAX */
    s3_instruction(c, 0x00a14542u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00a14542 ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x00a14545u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a14545 NEG ECX */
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
    s3_instruction(c, 0x00a14547u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a14547 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a14549u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a14549 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1454bu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00a1454b MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00a1454eu, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00a1454e LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00a14551u, 5u, 0x1658e8ull, 0x0ull);
    {   /* 00a14551 CALL 0xa15bae */
        c->r[4] -= 4; wr32(c->r[4], 0xa14556u);
        CALL_FN(00a15bae);
    }
    s3_verify_return(c, 0x00a14556u);
    s3_instruction(c, 0x00a14556u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00a14556 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a14559u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a14559 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a1455cu, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 00a1455c MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x00a1455fu, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00a1455f LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00a14562u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00a14562 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00a14565u, 5u, 0xc55e8ull, 0x0ull);
    {   /* 00a14565 CALL 0xa151bf */
        c->r[4] -= 4; wr32(c->r[4], 0xa1456au);
        recomp_call(c, 0xa151bfu);
    }
    s3_verify_return(c, 0x00a1456au);
    s3_instruction(c, 0x00a1456au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1456a MOV EAX,ESI */
    s3_instruction(c, 0x00a1456cu, 1u, 0x5eull, 0x0ull);
    {   /* 00a1456c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1456du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a1456d LEAVE */
    s3_instruction(c, 0x00a1456eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1456e RET 0x4 */
}
void fn_00a14a1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14a1cu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a14a1c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a14a1eu, 6u, 0xbe79100539ull, 0x0ull);
    {   /* 00a14a1e CMP dword ptr [0xbe7910],EAX */
        uint32_t ad_ = 0xbe7910u;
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
    s3_instruction(c, 0x00a14a24u, 3u, 0xc0950full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00a14a24 SETNE AL */
    s3_instruction(c, 0x00a14a27u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a14a27 RET */
}
void fn_00a14a6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14a6du, 2u, 0xc033ull, 0x0ull);
    {   /* 00a14a6d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a14a6fu, 6u, 0xbebf980539ull, 0x0ull);
    {   /* 00a14a6f CMP dword ptr [0xbebf98],EAX */
        uint32_t ad_ = 0xbebf98u;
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
    s3_instruction(c, 0x00a14a75u, 3u, 0xc0950full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00a14a75 SETNE AL */
    s3_instruction(c, 0x00a14a78u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a14a78 RET */
}
void fn_00a14a79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14a79u, 5u, 0xbebf68a1ull, 0x0ull);
    c->r[0] = rd32(0xbebf68u);  /* 00a14a79 MOV EAX,dword ptr [0xbebf68] */
    s3_instruction(c, 0x00a14a7eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a14a7e RET */
}
void fn_00a14a7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14a7fu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00a14a7f MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00a14a83u, 1u, 0x56ull, 0x0ull);
    {   /* 00a14a83 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14a84u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a14a84 MOV ESI,ECX */
    s3_instruction(c, 0x00a14a86u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a14a86 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a14a89u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a14a89 NEG EAX */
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
    s3_instruction(c, 0x00a14a8bu, 2u, 0xc01bull, 0x0ull);
    {   /* 00a14a8b SBB EAX,EAX */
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
    s3_instruction(c, 0x00a14a8du, 2u, 0xc123ull, 0x0ull);
    {   /* 00a14a8d AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a14a8fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a14a8f MOV ECX,EAX */
    s3_instruction(c, 0x00a14a91u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00a14a91 ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x00a14a94u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a14a94 NEG ECX */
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
    s3_instruction(c, 0x00a14a96u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a14a96 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a14a98u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a14a98 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a14a9au, 5u, 0xc247c83ull, 0x0ull);
    {   /* 00a14a9a CMP dword ptr [ESP + 0xc],0x0 */
        uint32_t ad_ = (c->r[4] + 0xcu);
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
    s3_instruction(c, 0x00a14a9fu, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 00a14a9f MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x00a14aa2u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a14aab; }  /* 00a14aa2 JE 0xa14aab */
    s3_instruction(c, 0x00a14aa4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a14aa4 MOV ECX,ESI */
    s3_instruction(c, 0x00a14aa6u, 5u, 0xffa13f22e8ull, 0x0ull);
    {   /* 00a14aa6 CALL 0x4289cd */
        c->r[4] -= 4; wr32(c->r[4], 0xa14aabu);
        recomp_call(c, 0x4289cdu);
    }
    s3_verify_return(c, 0x00a14aabu);
L_00a14aab: ;
    s3_instruction(c, 0x00a14aabu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a14aab MOV EAX,ESI */
    s3_instruction(c, 0x00a14aadu, 1u, 0x5eull, 0x0ull);
    {   /* 00a14aad POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a14aaeu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a14aae RET 0x8 */
}
void fn_00a14ab1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14ab1u, 5u, 0xbed654a1ull, 0x0ull);
    c->r[0] = rd32(0xbed654u);  /* 00a14ab1 MOV EAX,dword ptr [0xbed654] */
    s3_instruction(c, 0x00a14ab6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a14ab6 RET */
}
static void body_00a14b41(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa14b7au: goto L_00a14b7a;
    default: break;
    }
    s3_instruction(c, 0x00a14b41u, 5u, 0xaeb426b8ull, 0x0ull);
    c->r[0] = 0xaeb426u;  /* 00a14b41 MOV EAX,0xaeb426 */
    s3_instruction(c, 0x00a14b46u, 5u, 0x4c04de8ull, 0x0ull);
    {   /* 00a14b46 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa14b4bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a14b4bu);
    s3_instruction(c, 0x00a14b4bu, 1u, 0x51ull, 0x0ull);
    {   /* 00a14b4b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14b4cu, 5u, 0xbf0f44a1ull, 0x0ull);
    c->r[0] = rd32(0xbf0f44u);  /* 00a14b4c MOV EAX,dword ptr [0xbf0f44] */
    s3_instruction(c, 0x00a14b51u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a14b51 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a14b53u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a14b7a; }  /* 00a14b53 JNE 0xa14b7a */
    s3_instruction(c, 0x00a14b55u, 5u, 0x10068ull, 0x0ull);
    {   /* 00a14b55 PUSH 0x100 */
        uint32_t v_ = 0x100u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14b5au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a14b5a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a14b5fu, 5u, 0xff9ee501e8ull, 0x0ull);
    {   /* 00a14b5f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa14b64u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00a14b64u);
    TAIL_FN2(00a14b64); return;
L_00a14b7a: ;
    s3_instruction(c, 0x00a14b7au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a14b7a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a14b7du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a14b7d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a14b84u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a14b84 LEAVE */
    s3_instruction(c, 0x00a14b85u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a14b85 RET */
}
void fn_00a14b41(X86 *RECOMP_CTX c) { body_00a14b41(c, 0u); }
void fn_00a14b7a(X86 *RECOMP_CTX c) { body_00a14b41(c, 0xa14b7au); }
void fn_00a14b64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14b64u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a14b64 MOV ECX,EAX */
    s3_instruction(c, 0x00a14b66u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00a14b66 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00a14b69u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a14b69 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a14b6du, 2u, 0xc985ull, 0x0ull);
    {   /* 00a14b6d TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a14b6fu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a14b78; }  /* 00a14b6f JE 0xa14b78 */
    s3_instruction(c, 0x00a14b71u, 5u, 0xffe3526ce8ull, 0x0ull);
    {   /* 00a14b71 CALL 0x849de2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa14b76u);
        CALL_FN(00849de2);
    }
    s3_verify_return(c, 0x00a14b76u);
    s3_instruction(c, 0x00a14b76u, 2u, 0x2ebull, 0x0ull);
    TAIL_FN(00a14b7a); return;  /* 00a14b76 JMP 0xa14b7a */
L_00a14b78: ;
    s3_instruction(c, 0x00a14b78u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a14b78 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a14b7a); return;
}
static void body_00a14bd9(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa14c12u: goto L_00a14c12;
    default: break;
    }
    s3_instruction(c, 0x00a14bd9u, 5u, 0xaeb44eb8ull, 0x0ull);
    c->r[0] = 0xaeb44eu;  /* 00a14bd9 MOV EAX,0xaeb44e */
    s3_instruction(c, 0x00a14bdeu, 5u, 0x4bfb5e8ull, 0x0ull);
    {   /* 00a14bde CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa14be3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a14be3u);
    s3_instruction(c, 0x00a14be3u, 1u, 0x51ull, 0x0ull);
    {   /* 00a14be3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14be4u, 5u, 0xbed620a1ull, 0x0ull);
    c->r[0] = rd32(0xbed620u);  /* 00a14be4 MOV EAX,dword ptr [0xbed620] */
    s3_instruction(c, 0x00a14be9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a14be9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a14bebu, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a14c12; }  /* 00a14beb JNE 0xa14c12 */
    s3_instruction(c, 0x00a14bedu, 5u, 0xec68ull, 0x0ull);
    {   /* 00a14bed PUSH 0xec */
        uint32_t v_ = 0xecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14bf2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a14bf2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a14bf7u, 5u, 0xff9ee469e8ull, 0x0ull);
    {   /* 00a14bf7 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa14bfcu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00a14bfcu);
    TAIL_FN2(00a14bfc); return;
L_00a14c12: ;
    s3_instruction(c, 0x00a14c12u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a14c12 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a14c15u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a14c15 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a14c1cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a14c1c LEAVE */
    s3_instruction(c, 0x00a14c1du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a14c1d RET */
}
void fn_00a14bd9(X86 *RECOMP_CTX c) { body_00a14bd9(c, 0u); }
void fn_00a14c12(X86 *RECOMP_CTX c) { body_00a14bd9(c, 0xa14c12u); }
void fn_00a14bfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14bfcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a14bfc MOV ECX,EAX */
    s3_instruction(c, 0x00a14bfeu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00a14bfe MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00a14c01u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a14c01 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a14c05u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a14c05 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a14c07u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a14c10; }  /* 00a14c07 JE 0xa14c10 */
    s3_instruction(c, 0x00a14c09u, 5u, 0xffe8c06de8ull, 0x0ull);
    {   /* 00a14c09 CALL 0x8a0c7b */
        c->r[4] -= 4; wr32(c->r[4], 0xa14c0eu);
        CALL_FN(008a0c7b);
    }
    s3_verify_return(c, 0x00a14c0eu);
    s3_instruction(c, 0x00a14c0eu, 2u, 0x2ebull, 0x0ull);
    TAIL_FN(00a14c12); return;  /* 00a14c0e JMP 0xa14c12 */
L_00a14c10: ;
    s3_instruction(c, 0x00a14c10u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a14c10 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a14c12); return;
}
void fn_00a14c1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14c1eu, 5u, 0xbed76ca1ull, 0x0ull);
    c->r[0] = rd32(0xbed76cu);  /* 00a14c1e MOV EAX,dword ptr [0xbed76c] */
    s3_instruction(c, 0x00a14c23u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a14c23 RET */
}
void fn_00a14c9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14c9bu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00a14c9b MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a14c9eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a14c9e RET */
}
void fn_00a14c9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14c9fu, 5u, 0x8c9e9ull, 0x0ull);
    TAIL_FN(00a1556d); return;  /* 00a14c9f JMP 0xa1556d */
}
void fn_00a14ca4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14ca4u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00a14ca4 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00a14ca8u, 1u, 0x56ull, 0x0ull);
    {   /* 00a14ca8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14ca9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a14ca9 MOV ESI,ECX */
    s3_instruction(c, 0x00a14cabu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a14cab LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a14caeu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a14cae NEG EAX */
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
    s3_instruction(c, 0x00a14cb0u, 2u, 0xc01bull, 0x0ull);
    {   /* 00a14cb0 SBB EAX,EAX */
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
    s3_instruction(c, 0x00a14cb2u, 2u, 0xc123ull, 0x0ull);
    {   /* 00a14cb2 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a14cb4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a14cb4 MOV ECX,EAX */
    s3_instruction(c, 0x00a14cb6u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00a14cb6 ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x00a14cb9u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a14cb9 NEG ECX */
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
    s3_instruction(c, 0x00a14cbbu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a14cbb SBB ECX,ECX */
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
    s3_instruction(c, 0x00a14cbdu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a14cbd AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a14cbfu, 5u, 0xc247c83ull, 0x0ull);
    {   /* 00a14cbf CMP dword ptr [ESP + 0xc],0x0 */
        uint32_t ad_ = (c->r[4] + 0xcu);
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
    s3_instruction(c, 0x00a14cc4u, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 00a14cc4 MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x00a14cc7u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a14cd0; }  /* 00a14cc7 JE 0xa14cd0 */
    s3_instruction(c, 0x00a14cc9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a14cc9 MOV ECX,ESI */
    s3_instruction(c, 0x00a14ccbu, 5u, 0x880e8ull, 0x0ull);
    {   /* 00a14ccb CALL 0xa15550 */
        c->r[4] -= 4; wr32(c->r[4], 0xa14cd0u);
        CALL_FN(00a15550);
    }
    s3_verify_return(c, 0x00a14cd0u);
L_00a14cd0: ;
    s3_instruction(c, 0x00a14cd0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a14cd0 MOV EAX,ESI */
    s3_instruction(c, 0x00a14cd2u, 1u, 0x5eull, 0x0ull);
    {   /* 00a14cd2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a14cd3u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a14cd3 RET 0x8 */
}
void fn_00a14cd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14cd6u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00a14cd6 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a14cd9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a14cd9 RET */
}
void fn_00a14cda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14cdau, 1u, 0x56ull, 0x0ull);
    {   /* 00a14cda PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14cdbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a14cdb MOV ESI,ECX */
    s3_instruction(c, 0x00a14cddu, 5u, 0x88be8ull, 0x0ull);
    {   /* 00a14cdd CALL 0xa1556d */
        c->r[4] -= 4; wr32(c->r[4], 0xa14ce2u);
        CALL_FN(00a1556d);
    }
    s3_verify_return(c, 0x00a14ce2u);
    s3_instruction(c, 0x00a14ce2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a14ce2 MOV EAX,ESI */
    s3_instruction(c, 0x00a14ce4u, 1u, 0x5eull, 0x0ull);
    {   /* 00a14ce4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a14ce5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a14ce5 RET 0x4 */
}
void fn_00a14ce8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14ce8u, 5u, 0x8b3e9ull, 0x0ull);
    TAIL_FN(00a155a0); return;  /* 00a14ce8 JMP 0xa155a0 */
}
void fn_00a14ced(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14cedu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00a14ced MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00a14cf1u, 1u, 0x56ull, 0x0ull);
    {   /* 00a14cf1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14cf2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a14cf2 MOV ESI,ECX */
    s3_instruction(c, 0x00a14cf4u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a14cf4 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a14cf7u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a14cf7 NEG EAX */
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
    s3_instruction(c, 0x00a14cf9u, 2u, 0xc01bull, 0x0ull);
    {   /* 00a14cf9 SBB EAX,EAX */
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
    s3_instruction(c, 0x00a14cfbu, 2u, 0xc123ull, 0x0ull);
    {   /* 00a14cfb AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a14cfdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a14cfd MOV ECX,EAX */
    s3_instruction(c, 0x00a14cffu, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00a14cff ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x00a14d02u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a14d02 NEG ECX */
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
    s3_instruction(c, 0x00a14d04u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a14d04 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a14d06u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a14d06 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a14d08u, 5u, 0xc247c83ull, 0x0ull);
    {   /* 00a14d08 CMP dword ptr [ESP + 0xc],0x0 */
        uint32_t ad_ = (c->r[4] + 0xcu);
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
    s3_instruction(c, 0x00a14d0du, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 00a14d0d MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x00a14d10u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a14d19; }  /* 00a14d10 JE 0xa14d19 */
    s3_instruction(c, 0x00a14d12u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a14d12 MOV ECX,ESI */
    s3_instruction(c, 0x00a14d14u, 5u, 0x86ae8ull, 0x0ull);
    {   /* 00a14d14 CALL 0xa15583 */
        c->r[4] -= 4; wr32(c->r[4], 0xa14d19u);
        CALL_FN(00a15583);
    }
    s3_verify_return(c, 0x00a14d19u);
L_00a14d19: ;
    s3_instruction(c, 0x00a14d19u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a14d19 MOV EAX,ESI */
    s3_instruction(c, 0x00a14d1bu, 1u, 0x5eull, 0x0ull);
    {   /* 00a14d1b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a14d1cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a14d1c RET 0x8 */
}
void fn_00a14d1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14d1fu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00a14d1f MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a14d22u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a14d22 RET */
}
void fn_00a14d23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14d23u, 5u, 0x8abe9ull, 0x0ull);
    TAIL_FN(00a155d3); return;  /* 00a14d23 JMP 0xa155d3 */
}
void fn_00a14d28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14d28u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00a14d28 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00a14d2cu, 1u, 0x56ull, 0x0ull);
    {   /* 00a14d2c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14d2du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a14d2d MOV ESI,ECX */
    s3_instruction(c, 0x00a14d2fu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a14d2f LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a14d32u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a14d32 NEG EAX */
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
    s3_instruction(c, 0x00a14d34u, 2u, 0xc01bull, 0x0ull);
    {   /* 00a14d34 SBB EAX,EAX */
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
    s3_instruction(c, 0x00a14d36u, 2u, 0xc123ull, 0x0ull);
    {   /* 00a14d36 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a14d38u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a14d38 MOV ECX,EAX */
    s3_instruction(c, 0x00a14d3au, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00a14d3a ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x00a14d3du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a14d3d NEG ECX */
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
    s3_instruction(c, 0x00a14d3fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a14d3f SBB ECX,ECX */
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
    s3_instruction(c, 0x00a14d41u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a14d41 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a14d43u, 5u, 0xc247c83ull, 0x0ull);
    {   /* 00a14d43 CMP dword ptr [ESP + 0xc],0x0 */
        uint32_t ad_ = (c->r[4] + 0xcu);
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
    s3_instruction(c, 0x00a14d48u, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 00a14d48 MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x00a14d4bu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a14d54; }  /* 00a14d4b JE 0xa14d54 */
    s3_instruction(c, 0x00a14d4du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a14d4d MOV ECX,ESI */
    s3_instruction(c, 0x00a14d4fu, 5u, 0x862e8ull, 0x0ull);
    {   /* 00a14d4f CALL 0xa155b6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa14d54u);
        CALL_FN(00a155b6);
    }
    s3_verify_return(c, 0x00a14d54u);
L_00a14d54: ;
    s3_instruction(c, 0x00a14d54u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a14d54 MOV EAX,ESI */
    s3_instruction(c, 0x00a14d56u, 1u, 0x5eull, 0x0ull);
    {   /* 00a14d56 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a14d57u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a14d57 RET 0x8 */
}
void fn_00a14d5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14d5au, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00a14d5a MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a14d5du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a14d5d RET */
}
void fn_00a14d5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14d5eu, 5u, 0x8a3e9ull, 0x0ull);
    TAIL_FN(00a15606); return;  /* 00a14d5e JMP 0xa15606 */
}
void fn_00a14d63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14d63u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00a14d63 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00a14d67u, 1u, 0x56ull, 0x0ull);
    {   /* 00a14d67 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14d68u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a14d68 MOV ESI,ECX */
    s3_instruction(c, 0x00a14d6au, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a14d6a LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a14d6du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a14d6d NEG EAX */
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
    s3_instruction(c, 0x00a14d6fu, 2u, 0xc01bull, 0x0ull);
    {   /* 00a14d6f SBB EAX,EAX */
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
    s3_instruction(c, 0x00a14d71u, 2u, 0xc123ull, 0x0ull);
    {   /* 00a14d71 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a14d73u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a14d73 MOV ECX,EAX */
    s3_instruction(c, 0x00a14d75u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00a14d75 ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x00a14d78u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a14d78 NEG ECX */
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
    s3_instruction(c, 0x00a14d7au, 2u, 0xc91bull, 0x0ull);
    {   /* 00a14d7a SBB ECX,ECX */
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
    s3_instruction(c, 0x00a14d7cu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a14d7c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a14d7eu, 5u, 0xc247c83ull, 0x0ull);
    {   /* 00a14d7e CMP dword ptr [ESP + 0xc],0x0 */
        uint32_t ad_ = (c->r[4] + 0xcu);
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
    s3_instruction(c, 0x00a14d83u, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 00a14d83 MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x00a14d86u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a14d8f; }  /* 00a14d86 JE 0xa14d8f */
    s3_instruction(c, 0x00a14d88u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a14d88 MOV ECX,ESI */
    s3_instruction(c, 0x00a14d8au, 5u, 0x85ae8ull, 0x0ull);
    {   /* 00a14d8a CALL 0xa155e9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa14d8fu);
        CALL_FN(00a155e9);
    }
    s3_verify_return(c, 0x00a14d8fu);
L_00a14d8f: ;
    s3_instruction(c, 0x00a14d8fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a14d8f MOV EAX,ESI */
    s3_instruction(c, 0x00a14d91u, 1u, 0x5eull, 0x0ull);
    {   /* 00a14d91 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a14d92u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a14d92 RET 0x8 */
}
void fn_00a14d95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14d95u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00a14d95 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a14d98u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a14d98 RET */
}
void fn_00a14d99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14d99u, 5u, 0x89be9ull, 0x0ull);
    TAIL_FN(00a15639); return;  /* 00a14d99 JMP 0xa15639 */
}
void fn_00a14d9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14d9eu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00a14d9e MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00a14da2u, 1u, 0x56ull, 0x0ull);
    {   /* 00a14da2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14da3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a14da3 MOV ESI,ECX */
    s3_instruction(c, 0x00a14da5u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a14da5 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a14da8u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a14da8 NEG EAX */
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
    s3_instruction(c, 0x00a14daau, 2u, 0xc01bull, 0x0ull);
    {   /* 00a14daa SBB EAX,EAX */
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
    s3_instruction(c, 0x00a14dacu, 2u, 0xc123ull, 0x0ull);
    {   /* 00a14dac AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a14daeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a14dae MOV ECX,EAX */
    s3_instruction(c, 0x00a14db0u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00a14db0 ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x00a14db3u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a14db3 NEG ECX */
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
    s3_instruction(c, 0x00a14db5u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a14db5 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a14db7u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a14db7 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a14db9u, 5u, 0xc247c83ull, 0x0ull);
    {   /* 00a14db9 CMP dword ptr [ESP + 0xc],0x0 */
        uint32_t ad_ = (c->r[4] + 0xcu);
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
    s3_instruction(c, 0x00a14dbeu, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 00a14dbe MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x00a14dc1u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a14dca; }  /* 00a14dc1 JE 0xa14dca */
    s3_instruction(c, 0x00a14dc3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a14dc3 MOV ECX,ESI */
    s3_instruction(c, 0x00a14dc5u, 5u, 0x852e8ull, 0x0ull);
    {   /* 00a14dc5 CALL 0xa1561c */
        c->r[4] -= 4; wr32(c->r[4], 0xa14dcau);
        CALL_FN(00a1561c);
    }
    s3_verify_return(c, 0x00a14dcau);
L_00a14dca: ;
    s3_instruction(c, 0x00a14dcau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a14dca MOV EAX,ESI */
    s3_instruction(c, 0x00a14dccu, 1u, 0x5eull, 0x0ull);
    {   /* 00a14dcc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a14dcdu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a14dcd RET 0x8 */
}
void fn_00a14dd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14dd0u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00a14dd0 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a14dd3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a14dd3 RET */
}
void fn_00a14dd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14dd4u, 5u, 0x893e9ull, 0x0ull);
    TAIL_FN(00a1566c); return;  /* 00a14dd4 JMP 0xa1566c */
}
void fn_00a14dd9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14dd9u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00a14dd9 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00a14dddu, 1u, 0x56ull, 0x0ull);
    {   /* 00a14ddd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14ddeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a14dde MOV ESI,ECX */
    s3_instruction(c, 0x00a14de0u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a14de0 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a14de3u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a14de3 NEG EAX */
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
    s3_instruction(c, 0x00a14de5u, 2u, 0xc01bull, 0x0ull);
    {   /* 00a14de5 SBB EAX,EAX */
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
    s3_instruction(c, 0x00a14de7u, 2u, 0xc123ull, 0x0ull);
    {   /* 00a14de7 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a14de9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a14de9 MOV ECX,EAX */
    s3_instruction(c, 0x00a14debu, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00a14deb ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x00a14deeu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a14dee NEG ECX */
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
    s3_instruction(c, 0x00a14df0u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a14df0 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a14df2u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a14df2 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a14df4u, 5u, 0xc247c83ull, 0x0ull);
    {   /* 00a14df4 CMP dword ptr [ESP + 0xc],0x0 */
        uint32_t ad_ = (c->r[4] + 0xcu);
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
    s3_instruction(c, 0x00a14df9u, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 00a14df9 MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x00a14dfcu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a14e05; }  /* 00a14dfc JE 0xa14e05 */
    s3_instruction(c, 0x00a14dfeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a14dfe MOV ECX,ESI */
    s3_instruction(c, 0x00a14e00u, 5u, 0x84ae8ull, 0x0ull);
    {   /* 00a14e00 CALL 0xa1564f */
        c->r[4] -= 4; wr32(c->r[4], 0xa14e05u);
        CALL_FN(00a1564f);
    }
    s3_verify_return(c, 0x00a14e05u);
L_00a14e05: ;
    s3_instruction(c, 0x00a14e05u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a14e05 MOV EAX,ESI */
    s3_instruction(c, 0x00a14e07u, 1u, 0x5eull, 0x0ull);
    {   /* 00a14e07 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a14e08u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a14e08 RET 0x8 */
}
void fn_00a14e0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14e0bu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00a14e0b MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a14e0eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a14e0e RET */
}
void fn_00a14e0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14e0fu, 5u, 0x88be9ull, 0x0ull);
    TAIL_FN(00a1569f); return;  /* 00a14e0f JMP 0xa1569f */
}
void fn_00a14e14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14e14u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00a14e14 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00a14e18u, 1u, 0x56ull, 0x0ull);
    {   /* 00a14e18 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14e19u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a14e19 MOV ESI,ECX */
    s3_instruction(c, 0x00a14e1bu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a14e1b LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a14e1eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a14e1e NEG EAX */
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
    s3_instruction(c, 0x00a14e20u, 2u, 0xc01bull, 0x0ull);
    {   /* 00a14e20 SBB EAX,EAX */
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
    s3_instruction(c, 0x00a14e22u, 2u, 0xc123ull, 0x0ull);
    {   /* 00a14e22 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a14e24u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a14e24 MOV ECX,EAX */
    s3_instruction(c, 0x00a14e26u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00a14e26 ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x00a14e29u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a14e29 NEG ECX */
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
    s3_instruction(c, 0x00a14e2bu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a14e2b SBB ECX,ECX */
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
    s3_instruction(c, 0x00a14e2du, 2u, 0xc823ull, 0x0ull);
    {   /* 00a14e2d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a14e2fu, 5u, 0xc247c83ull, 0x0ull);
    {   /* 00a14e2f CMP dword ptr [ESP + 0xc],0x0 */
        uint32_t ad_ = (c->r[4] + 0xcu);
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
    s3_instruction(c, 0x00a14e34u, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 00a14e34 MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x00a14e37u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a14e40; }  /* 00a14e37 JE 0xa14e40 */
    s3_instruction(c, 0x00a14e39u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a14e39 MOV ECX,ESI */
    s3_instruction(c, 0x00a14e3bu, 5u, 0x842e8ull, 0x0ull);
    {   /* 00a14e3b CALL 0xa15682 */
        c->r[4] -= 4; wr32(c->r[4], 0xa14e40u);
        CALL_FN(00a15682);
    }
    s3_verify_return(c, 0x00a14e40u);
L_00a14e40: ;
    s3_instruction(c, 0x00a14e40u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a14e40 MOV EAX,ESI */
    s3_instruction(c, 0x00a14e42u, 1u, 0x5eull, 0x0ull);
    {   /* 00a14e42 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a14e43u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a14e43 RET 0x8 */
}
void fn_00a14e46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14e46u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00a14e46 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a14e49u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a14e49 RET */
}
void fn_00a14e4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14e4au, 5u, 0x883e9ull, 0x0ull);
    TAIL_FN(00a156d2); return;  /* 00a14e4a JMP 0xa156d2 */
}
void fn_00a14e4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14e4fu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00a14e4f MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00a14e53u, 1u, 0x56ull, 0x0ull);
    {   /* 00a14e53 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14e54u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a14e54 MOV ESI,ECX */
    s3_instruction(c, 0x00a14e56u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a14e56 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a14e59u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a14e59 NEG EAX */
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
    s3_instruction(c, 0x00a14e5bu, 2u, 0xc01bull, 0x0ull);
    {   /* 00a14e5b SBB EAX,EAX */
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
    s3_instruction(c, 0x00a14e5du, 2u, 0xc123ull, 0x0ull);
    {   /* 00a14e5d AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a14e5fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a14e5f MOV ECX,EAX */
    s3_instruction(c, 0x00a14e61u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00a14e61 ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x00a14e64u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a14e64 NEG ECX */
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
    s3_instruction(c, 0x00a14e66u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a14e66 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a14e68u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a14e68 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a14e6au, 5u, 0xc247c83ull, 0x0ull);
    {   /* 00a14e6a CMP dword ptr [ESP + 0xc],0x0 */
        uint32_t ad_ = (c->r[4] + 0xcu);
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
    s3_instruction(c, 0x00a14e6fu, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 00a14e6f MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x00a14e72u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a14e7b; }  /* 00a14e72 JE 0xa14e7b */
    s3_instruction(c, 0x00a14e74u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a14e74 MOV ECX,ESI */
    s3_instruction(c, 0x00a14e76u, 5u, 0x83ae8ull, 0x0ull);
    {   /* 00a14e76 CALL 0xa156b5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa14e7bu);
        CALL_FN(00a156b5);
    }
    s3_verify_return(c, 0x00a14e7bu);
L_00a14e7b: ;
    s3_instruction(c, 0x00a14e7bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a14e7b MOV EAX,ESI */
    s3_instruction(c, 0x00a14e7du, 1u, 0x5eull, 0x0ull);
    {   /* 00a14e7d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a14e7eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a14e7e RET 0x8 */
}
void fn_00a14e81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14e81u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00a14e81 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a14e84u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a14e84 RET */
}
void fn_00a14e85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14e85u, 1u, 0x56ull, 0x0ull);
    {   /* 00a14e85 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14e86u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a14e86 MOV ESI,ECX */
    s3_instruction(c, 0x00a14e88u, 5u, 0x845e8ull, 0x0ull);
    {   /* 00a14e88 CALL 0xa156d2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa14e8du);
        CALL_FN(00a156d2);
    }
    s3_verify_return(c, 0x00a14e8du);
    s3_instruction(c, 0x00a14e8du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a14e8d MOV EAX,ESI */
    s3_instruction(c, 0x00a14e8fu, 1u, 0x5eull, 0x0ull);
    {   /* 00a14e8f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a14e90u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a14e90 RET 0x4 */
}
void fn_00a15352(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a15352u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00a15352 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a15355u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a15355 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a15357u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1536e; }  /* 00a15357 JE 0xa1536e */
    s3_instruction(c, 0x00a15359u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a15359 MOV ECX,EAX */
    s3_instruction(c, 0x00a1535bu, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a1535b ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a1535eu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a1535e NEG ECX */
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
    s3_instruction(c, 0x00a15360u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a15360 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a15362u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a15362 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a15364u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a15364 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a15367u, 1u, 0x51ull, 0x0ull);
    {   /* 00a15367 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a15368u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a15368 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa1536eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a1536eu);
L_00a1536e: ;
    s3_instruction(c, 0x00a1536eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1536e RET */
}
void fn_00a1536f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1536fu, 1u, 0x56ull, 0x0ull);
    {   /* 00a1536f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a15370u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a15370 MOV ESI,ECX */
    s3_instruction(c, 0x00a15372u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a15372 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00a15376u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a15383; }  /* 00a15376 JE 0xa15383 */
    s3_instruction(c, 0x00a15378u, 2u, 0x6aull, 0x0ull);
    {   /* 00a15378 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1537au, 5u, 0xf22e8ull, 0x0ull);
    {   /* 00a1537a CALL 0xa162a1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1537fu);
        CALL_FN(00a162a1);
    }
    s3_verify_return(c, 0x00a1537fu);
    s3_instruction(c, 0x00a1537fu, 4u, 0x46683ull, 0x0ull);
    {   /* 00a1537f AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a15383: ;
    s3_instruction(c, 0x00a15383u, 1u, 0x5eull, 0x0ull);
    {   /* 00a15383 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a15384u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a15384 RET */
}
void fn_00a15385(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a15385u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00a15385 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a15388u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a15388 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1538au, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a153a1; }  /* 00a1538a JE 0xa153a1 */
    s3_instruction(c, 0x00a1538cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a1538c MOV ECX,EAX */
    s3_instruction(c, 0x00a1538eu, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a1538e ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a15391u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a15391 NEG ECX */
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
    s3_instruction(c, 0x00a15393u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a15393 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a15395u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a15395 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a15397u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a15397 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a1539au, 1u, 0x51ull, 0x0ull);
    {   /* 00a1539a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1539bu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a1539b CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa153a1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a153a1u);
L_00a153a1: ;
    s3_instruction(c, 0x00a153a1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a153a1 RET */
}
void fn_00a153a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a153a2u, 1u, 0x56ull, 0x0ull);
    {   /* 00a153a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a153a3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a153a3 MOV ESI,ECX */
    s3_instruction(c, 0x00a153a5u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a153a5 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00a153a9u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a153b6; }  /* 00a153a9 JE 0xa153b6 */
    s3_instruction(c, 0x00a153abu, 2u, 0x6aull, 0x0ull);
    {   /* 00a153ab PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a153adu, 5u, 0xf3fe8ull, 0x0ull);
    {   /* 00a153ad CALL 0xa162f1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa153b2u);
        CALL_FN(00a162f1);
    }
    s3_verify_return(c, 0x00a153b2u);
    s3_instruction(c, 0x00a153b2u, 4u, 0x46683ull, 0x0ull);
    {   /* 00a153b2 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a153b6: ;
    s3_instruction(c, 0x00a153b6u, 1u, 0x5eull, 0x0ull);
    {   /* 00a153b6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a153b7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a153b7 RET */
}
void fn_00a153b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a153b8u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00a153b8 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a153bbu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a153bb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a153bdu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a153d4; }  /* 00a153bd JE 0xa153d4 */
    s3_instruction(c, 0x00a153bfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a153bf MOV ECX,EAX */
    s3_instruction(c, 0x00a153c1u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a153c1 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a153c4u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a153c4 NEG ECX */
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
    s3_instruction(c, 0x00a153c6u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a153c6 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a153c8u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a153c8 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a153cau, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a153ca ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a153cdu, 1u, 0x51ull, 0x0ull);
    {   /* 00a153cd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a153ceu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a153ce CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa153d4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a153d4u);
L_00a153d4: ;
    s3_instruction(c, 0x00a153d4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a153d4 RET */
}
void fn_00a153d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a153d5u, 1u, 0x56ull, 0x0ull);
    {   /* 00a153d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a153d6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a153d6 MOV ESI,ECX */
    s3_instruction(c, 0x00a153d8u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a153d8 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00a153dcu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a153e9; }  /* 00a153dc JE 0xa153e9 */
    s3_instruction(c, 0x00a153deu, 2u, 0x6aull, 0x0ull);
    {   /* 00a153de PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a153e0u, 5u, 0xf5ce8ull, 0x0ull);
    {   /* 00a153e0 CALL 0xa16341 */
        c->r[4] -= 4; wr32(c->r[4], 0xa153e5u);
        CALL_FN(00a16341);
    }
    s3_verify_return(c, 0x00a153e5u);
    s3_instruction(c, 0x00a153e5u, 4u, 0x46683ull, 0x0ull);
    {   /* 00a153e5 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a153e9: ;
    s3_instruction(c, 0x00a153e9u, 1u, 0x5eull, 0x0ull);
    {   /* 00a153e9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a153eau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a153ea RET */
}
void fn_00a153eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a153ebu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00a153eb MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a153eeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a153ee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a153f0u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a15407; }  /* 00a153f0 JE 0xa15407 */
    s3_instruction(c, 0x00a153f2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a153f2 MOV ECX,EAX */
    s3_instruction(c, 0x00a153f4u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a153f4 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a153f7u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a153f7 NEG ECX */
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
    s3_instruction(c, 0x00a153f9u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a153f9 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a153fbu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a153fb AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a153fdu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a153fd ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a15400u, 1u, 0x51ull, 0x0ull);
    {   /* 00a15400 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a15401u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a15401 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa15407u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a15407u);
L_00a15407: ;
    s3_instruction(c, 0x00a15407u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a15407 RET */
}
void fn_00a15408(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a15408u, 1u, 0x56ull, 0x0ull);
    {   /* 00a15408 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a15409u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a15409 MOV ESI,ECX */
    s3_instruction(c, 0x00a1540bu, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a1540b CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00a1540fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1541c; }  /* 00a1540f JE 0xa1541c */
    s3_instruction(c, 0x00a15411u, 2u, 0x6aull, 0x0ull);
    {   /* 00a15411 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a15413u, 5u, 0xf79e8ull, 0x0ull);
    {   /* 00a15413 CALL 0xa16391 */
        c->r[4] -= 4; wr32(c->r[4], 0xa15418u);
        CALL_FN(00a16391);
    }
    s3_verify_return(c, 0x00a15418u);
    s3_instruction(c, 0x00a15418u, 4u, 0x46683ull, 0x0ull);
    {   /* 00a15418 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a1541c: ;
    s3_instruction(c, 0x00a1541cu, 1u, 0x5eull, 0x0ull);
    {   /* 00a1541c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1541du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1541d RET */
}
void fn_00a1541e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1541eu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00a1541e MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a15421u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a15421 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a15423u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1543a; }  /* 00a15423 JE 0xa1543a */
    s3_instruction(c, 0x00a15425u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a15425 MOV ECX,EAX */
    s3_instruction(c, 0x00a15427u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a15427 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a1542au, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a1542a NEG ECX */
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
    s3_instruction(c, 0x00a1542cu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a1542c SBB ECX,ECX */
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
    s3_instruction(c, 0x00a1542eu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a1542e AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a15430u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a15430 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a15433u, 1u, 0x51ull, 0x0ull);
    {   /* 00a15433 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a15434u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a15434 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa1543au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a1543au);
L_00a1543a: ;
    s3_instruction(c, 0x00a1543au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1543a RET */
}
void fn_00a1543b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1543bu, 1u, 0x56ull, 0x0ull);
    {   /* 00a1543b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1543cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1543c MOV ESI,ECX */
    s3_instruction(c, 0x00a1543eu, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a1543e CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00a15442u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1544f; }  /* 00a15442 JE 0xa1544f */
    s3_instruction(c, 0x00a15444u, 2u, 0x6aull, 0x0ull);
    {   /* 00a15444 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a15446u, 5u, 0xf96e8ull, 0x0ull);
    {   /* 00a15446 CALL 0xa163e1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1544bu);
        CALL_FN(00a163e1);
    }
    s3_verify_return(c, 0x00a1544bu);
    s3_instruction(c, 0x00a1544bu, 4u, 0x46683ull, 0x0ull);
    {   /* 00a1544b AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a1544f: ;
    s3_instruction(c, 0x00a1544fu, 1u, 0x5eull, 0x0ull);
    {   /* 00a1544f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a15450u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a15450 RET */
}
void fn_00a15451(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a15451u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00a15451 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a15454u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a15454 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a15456u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1546d; }  /* 00a15456 JE 0xa1546d */
    s3_instruction(c, 0x00a15458u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a15458 MOV ECX,EAX */
    s3_instruction(c, 0x00a1545au, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a1545a ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a1545du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a1545d NEG ECX */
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
    s3_instruction(c, 0x00a1545fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a1545f SBB ECX,ECX */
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
    s3_instruction(c, 0x00a15461u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a15461 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a15463u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a15463 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a15466u, 1u, 0x51ull, 0x0ull);
    {   /* 00a15466 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a15467u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a15467 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa1546du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a1546du);
L_00a1546d: ;
    s3_instruction(c, 0x00a1546du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1546d RET */
}
void fn_00a1546e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1546eu, 1u, 0x56ull, 0x0ull);
    {   /* 00a1546e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1546fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1546f MOV ESI,ECX */
    s3_instruction(c, 0x00a15471u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a15471 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00a15475u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a15482; }  /* 00a15475 JE 0xa15482 */
    s3_instruction(c, 0x00a15477u, 2u, 0x6aull, 0x0ull);
    {   /* 00a15477 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a15479u, 5u, 0xfb3e8ull, 0x0ull);
    {   /* 00a15479 CALL 0xa16431 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1547eu);
        CALL_FN(00a16431);
    }
    s3_verify_return(c, 0x00a1547eu);
    s3_instruction(c, 0x00a1547eu, 4u, 0x46683ull, 0x0ull);
    {   /* 00a1547e AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a15482: ;
    s3_instruction(c, 0x00a15482u, 1u, 0x5eull, 0x0ull);
    {   /* 00a15482 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a15483u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a15483 RET */
}
void fn_00a15484(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a15484u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00a15484 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a15487u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a15487 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a15489u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a154a0; }  /* 00a15489 JE 0xa154a0 */
    s3_instruction(c, 0x00a1548bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a1548b MOV ECX,EAX */
    s3_instruction(c, 0x00a1548du, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a1548d ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a15490u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a15490 NEG ECX */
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
    s3_instruction(c, 0x00a15492u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a15492 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a15494u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a15494 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a15496u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a15496 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a15499u, 1u, 0x51ull, 0x0ull);
    {   /* 00a15499 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1549au, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a1549a CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa154a0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a154a0u);
L_00a154a0: ;
    s3_instruction(c, 0x00a154a0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a154a0 RET */
}
void fn_00a154a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a154a1u, 1u, 0x56ull, 0x0ull);
    {   /* 00a154a1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a154a2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a154a2 MOV ESI,ECX */
    s3_instruction(c, 0x00a154a4u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a154a4 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00a154a8u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a154b5; }  /* 00a154a8 JE 0xa154b5 */
    s3_instruction(c, 0x00a154aau, 2u, 0x6aull, 0x0ull);
    {   /* 00a154aa PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a154acu, 5u, 0xfd0e8ull, 0x0ull);
    {   /* 00a154ac CALL 0xa16481 */
        c->r[4] -= 4; wr32(c->r[4], 0xa154b1u);
        CALL_FN(00a16481);
    }
    s3_verify_return(c, 0x00a154b1u);
    s3_instruction(c, 0x00a154b1u, 4u, 0x46683ull, 0x0ull);
    {   /* 00a154b1 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a154b5: ;
    s3_instruction(c, 0x00a154b5u, 1u, 0x5eull, 0x0ull);
    {   /* 00a154b5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a154b6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a154b6 RET */
}
void fn_00a154b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a154b7u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00a154b7 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a154bau, 2u, 0xc085ull, 0x0ull);
    {   /* 00a154ba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a154bcu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a154d3; }  /* 00a154bc JE 0xa154d3 */
    s3_instruction(c, 0x00a154beu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a154be MOV ECX,EAX */
    s3_instruction(c, 0x00a154c0u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a154c0 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a154c3u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a154c3 NEG ECX */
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
    s3_instruction(c, 0x00a154c5u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a154c5 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a154c7u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a154c7 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a154c9u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a154c9 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a154ccu, 1u, 0x51ull, 0x0ull);
    {   /* 00a154cc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a154cdu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a154cd CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa154d3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a154d3u);
L_00a154d3: ;
    s3_instruction(c, 0x00a154d3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a154d3 RET */
}
void fn_00a154d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a154d4u, 1u, 0x56ull, 0x0ull);
    {   /* 00a154d4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a154d5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a154d5 MOV ESI,ECX */
    s3_instruction(c, 0x00a154d7u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a154d7 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00a154dbu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a154e8; }  /* 00a154db JE 0xa154e8 */
    s3_instruction(c, 0x00a154ddu, 2u, 0x6aull, 0x0ull);
    {   /* 00a154dd PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a154dfu, 5u, 0xfede8ull, 0x0ull);
    {   /* 00a154df CALL 0xa164d1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa154e4u);
        CALL_FN(00a164d1);
    }
    s3_verify_return(c, 0x00a154e4u);
    s3_instruction(c, 0x00a154e4u, 4u, 0x46683ull, 0x0ull);
    {   /* 00a154e4 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a154e8: ;
    s3_instruction(c, 0x00a154e8u, 1u, 0x5eull, 0x0ull);
    {   /* 00a154e8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a154e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a154e9 RET */
}
void fn_00a154ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a154eau, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00a154ea MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a154edu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a154ed TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a154efu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a15506; }  /* 00a154ef JE 0xa15506 */
    s3_instruction(c, 0x00a154f1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a154f1 MOV ECX,EAX */
    s3_instruction(c, 0x00a154f3u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a154f3 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a154f6u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a154f6 NEG ECX */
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
    s3_instruction(c, 0x00a154f8u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a154f8 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a154fau, 2u, 0xc823ull, 0x0ull);
    {   /* 00a154fa AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a154fcu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a154fc ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a154ffu, 1u, 0x51ull, 0x0ull);
    {   /* 00a154ff PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a15500u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a15500 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa15506u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a15506u);
L_00a15506: ;
    s3_instruction(c, 0x00a15506u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a15506 RET */
}
void fn_00a15507(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a15507u, 1u, 0x56ull, 0x0ull);
    {   /* 00a15507 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a15508u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a15508 MOV ESI,ECX */
    s3_instruction(c, 0x00a1550au, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a1550a CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00a1550eu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1551b; }  /* 00a1550e JE 0xa1551b */
    s3_instruction(c, 0x00a15510u, 2u, 0x6aull, 0x0ull);
    {   /* 00a15510 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a15512u, 5u, 0x100ae8ull, 0x0ull);
    {   /* 00a15512 CALL 0xa16521 */
        c->r[4] -= 4; wr32(c->r[4], 0xa15517u);
        CALL_FN(00a16521);
    }
    s3_verify_return(c, 0x00a15517u);
    s3_instruction(c, 0x00a15517u, 4u, 0x46683ull, 0x0ull);
    {   /* 00a15517 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a1551b: ;
    s3_instruction(c, 0x00a1551bu, 1u, 0x5eull, 0x0ull);
    {   /* 00a1551b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1551cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1551c RET */
}
void fn_00a1551d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1551du, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00a1551d MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a15520u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a15520 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a15522u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a15539; }  /* 00a15522 JE 0xa15539 */
    s3_instruction(c, 0x00a15524u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a15524 MOV ECX,EAX */
    s3_instruction(c, 0x00a15526u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a15526 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a15529u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a15529 NEG ECX */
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
    s3_instruction(c, 0x00a1552bu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a1552b SBB ECX,ECX */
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
    s3_instruction(c, 0x00a1552du, 2u, 0xc823ull, 0x0ull);
    {   /* 00a1552d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1552fu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a1552f ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a15532u, 1u, 0x51ull, 0x0ull);
    {   /* 00a15532 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a15533u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a15533 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa15539u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a15539u);
L_00a15539: ;
    s3_instruction(c, 0x00a15539u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a15539 RET */
}
void fn_00a1553a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1553au, 1u, 0x56ull, 0x0ull);
    {   /* 00a1553a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1553bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1553b MOV ESI,ECX */
    s3_instruction(c, 0x00a1553du, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a1553d CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00a15541u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1554e; }  /* 00a15541 JE 0xa1554e */
    s3_instruction(c, 0x00a15543u, 2u, 0x6aull, 0x0ull);
    {   /* 00a15543 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a15545u, 5u, 0x1027e8ull, 0x0ull);
    {   /* 00a15545 CALL 0xa16571 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1554au);
        CALL_FN(00a16571);
    }
    s3_verify_return(c, 0x00a1554au);
    s3_instruction(c, 0x00a1554au, 4u, 0x46683ull, 0x0ull);
    {   /* 00a1554a AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a1554e: ;
    s3_instruction(c, 0x00a1554eu, 1u, 0x5eull, 0x0ull);
    {   /* 00a1554e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1554fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1554f RET */
}
void fn_00a15550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a15550u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00a15550 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a15553u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a15553 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a15555u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1556c; }  /* 00a15555 JE 0xa1556c */
    s3_instruction(c, 0x00a15557u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a15557 MOV ECX,EAX */
    s3_instruction(c, 0x00a15559u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a15559 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a1555cu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a1555c NEG ECX */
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
    s3_instruction(c, 0x00a1555eu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a1555e SBB ECX,ECX */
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
    s3_instruction(c, 0x00a15560u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a15560 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a15562u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a15562 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a15565u, 1u, 0x51ull, 0x0ull);
    {   /* 00a15565 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a15566u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a15566 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa1556cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a1556cu);
L_00a1556c: ;
    s3_instruction(c, 0x00a1556cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1556c RET */
}
void fn_00a1556d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1556du, 1u, 0x56ull, 0x0ull);
    {   /* 00a1556d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1556eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1556e MOV ESI,ECX */
    s3_instruction(c, 0x00a15570u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a15570 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00a15574u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a15581; }  /* 00a15574 JE 0xa15581 */
    s3_instruction(c, 0x00a15576u, 2u, 0x6aull, 0x0ull);
    {   /* 00a15576 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a15578u, 5u, 0x1044e8ull, 0x0ull);
    {   /* 00a15578 CALL 0xa165c1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1557du);
        CALL_FN(00a165c1);
    }
    s3_verify_return(c, 0x00a1557du);
    s3_instruction(c, 0x00a1557du, 4u, 0x46683ull, 0x0ull);
    {   /* 00a1557d AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a15581: ;
    s3_instruction(c, 0x00a15581u, 1u, 0x5eull, 0x0ull);
    {   /* 00a15581 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a15582u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a15582 RET */
}
void fn_00a15583(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a15583u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00a15583 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a15586u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a15586 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a15588u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1559f; }  /* 00a15588 JE 0xa1559f */
    s3_instruction(c, 0x00a1558au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a1558a MOV ECX,EAX */
    s3_instruction(c, 0x00a1558cu, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a1558c ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a1558fu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a1558f NEG ECX */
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
    s3_instruction(c, 0x00a15591u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a15591 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a15593u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a15593 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a15595u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a15595 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a15598u, 1u, 0x51ull, 0x0ull);
    {   /* 00a15598 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a15599u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a15599 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa1559fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a1559fu);
L_00a1559f: ;
    s3_instruction(c, 0x00a1559fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1559f RET */
}
void fn_00a155a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a155a0u, 1u, 0x56ull, 0x0ull);
    {   /* 00a155a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a155a1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a155a1 MOV ESI,ECX */
    s3_instruction(c, 0x00a155a3u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a155a3 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00a155a7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a155b4; }  /* 00a155a7 JE 0xa155b4 */
    s3_instruction(c, 0x00a155a9u, 2u, 0x6aull, 0x0ull);
    {   /* 00a155a9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a155abu, 5u, 0x1061e8ull, 0x0ull);
    {   /* 00a155ab CALL 0xa16611 */
        c->r[4] -= 4; wr32(c->r[4], 0xa155b0u);
        CALL_FN(00a16611);
    }
    s3_verify_return(c, 0x00a155b0u);
    s3_instruction(c, 0x00a155b0u, 4u, 0x46683ull, 0x0ull);
    {   /* 00a155b0 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a155b4: ;
    s3_instruction(c, 0x00a155b4u, 1u, 0x5eull, 0x0ull);
    {   /* 00a155b4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a155b5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a155b5 RET */
}
void fn_00a155b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a155b6u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00a155b6 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a155b9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a155b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a155bbu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a155d2; }  /* 00a155bb JE 0xa155d2 */
    s3_instruction(c, 0x00a155bdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a155bd MOV ECX,EAX */
    s3_instruction(c, 0x00a155bfu, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a155bf ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a155c2u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a155c2 NEG ECX */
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
    s3_instruction(c, 0x00a155c4u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a155c4 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a155c6u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a155c6 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a155c8u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a155c8 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a155cbu, 1u, 0x51ull, 0x0ull);
    {   /* 00a155cb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a155ccu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a155cc CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa155d2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a155d2u);
L_00a155d2: ;
    s3_instruction(c, 0x00a155d2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a155d2 RET */
}
void fn_00a155d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a155d3u, 1u, 0x56ull, 0x0ull);
    {   /* 00a155d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a155d4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a155d4 MOV ESI,ECX */
    s3_instruction(c, 0x00a155d6u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a155d6 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00a155dau, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a155e7; }  /* 00a155da JE 0xa155e7 */
    s3_instruction(c, 0x00a155dcu, 2u, 0x6aull, 0x0ull);
    {   /* 00a155dc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a155deu, 5u, 0x107ee8ull, 0x0ull);
    {   /* 00a155de CALL 0xa16661 */
        c->r[4] -= 4; wr32(c->r[4], 0xa155e3u);
        CALL_FN(00a16661);
    }
    s3_verify_return(c, 0x00a155e3u);
    s3_instruction(c, 0x00a155e3u, 4u, 0x46683ull, 0x0ull);
    {   /* 00a155e3 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a155e7: ;
    s3_instruction(c, 0x00a155e7u, 1u, 0x5eull, 0x0ull);
    {   /* 00a155e7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a155e8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a155e8 RET */
}
void fn_00a155e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a155e9u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00a155e9 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a155ecu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a155ec TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a155eeu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a15605; }  /* 00a155ee JE 0xa15605 */
    s3_instruction(c, 0x00a155f0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a155f0 MOV ECX,EAX */
    s3_instruction(c, 0x00a155f2u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a155f2 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a155f5u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a155f5 NEG ECX */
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
    s3_instruction(c, 0x00a155f7u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a155f7 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a155f9u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a155f9 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a155fbu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a155fb ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a155feu, 1u, 0x51ull, 0x0ull);
    {   /* 00a155fe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a155ffu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a155ff CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa15605u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a15605u);
L_00a15605: ;
    s3_instruction(c, 0x00a15605u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a15605 RET */
}
void fn_00a15606(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a15606u, 1u, 0x56ull, 0x0ull);
    {   /* 00a15606 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a15607u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a15607 MOV ESI,ECX */
    s3_instruction(c, 0x00a15609u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a15609 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00a1560du, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1561a; }  /* 00a1560d JE 0xa1561a */
    s3_instruction(c, 0x00a1560fu, 2u, 0x6aull, 0x0ull);
    {   /* 00a1560f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a15611u, 5u, 0x109be8ull, 0x0ull);
    {   /* 00a15611 CALL 0xa166b1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa15616u);
        CALL_FN(00a166b1);
    }
    s3_verify_return(c, 0x00a15616u);
    s3_instruction(c, 0x00a15616u, 4u, 0x46683ull, 0x0ull);
    {   /* 00a15616 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a1561a: ;
    s3_instruction(c, 0x00a1561au, 1u, 0x5eull, 0x0ull);
    {   /* 00a1561a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1561bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1561b RET */
}
void fn_00a1561c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1561cu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00a1561c MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a1561fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a1561f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a15621u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a15638; }  /* 00a15621 JE 0xa15638 */
    s3_instruction(c, 0x00a15623u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a15623 MOV ECX,EAX */
    s3_instruction(c, 0x00a15625u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a15625 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a15628u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a15628 NEG ECX */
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
    s3_instruction(c, 0x00a1562au, 2u, 0xc91bull, 0x0ull);
    {   /* 00a1562a SBB ECX,ECX */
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
    s3_instruction(c, 0x00a1562cu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a1562c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1562eu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a1562e ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a15631u, 1u, 0x51ull, 0x0ull);
    {   /* 00a15631 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a15632u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a15632 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa15638u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a15638u);
L_00a15638: ;
    s3_instruction(c, 0x00a15638u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a15638 RET */
}
void fn_00a15639(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a15639u, 1u, 0x56ull, 0x0ull);
    {   /* 00a15639 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1563au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1563a MOV ESI,ECX */
    s3_instruction(c, 0x00a1563cu, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a1563c CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00a15640u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1564d; }  /* 00a15640 JE 0xa1564d */
    s3_instruction(c, 0x00a15642u, 2u, 0x6aull, 0x0ull);
    {   /* 00a15642 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a15644u, 5u, 0x10b8e8ull, 0x0ull);
    {   /* 00a15644 CALL 0xa16701 */
        c->r[4] -= 4; wr32(c->r[4], 0xa15649u);
        CALL_FN(00a16701);
    }
    s3_verify_return(c, 0x00a15649u);
    s3_instruction(c, 0x00a15649u, 4u, 0x46683ull, 0x0ull);
    {   /* 00a15649 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a1564d: ;
    s3_instruction(c, 0x00a1564du, 1u, 0x5eull, 0x0ull);
    {   /* 00a1564d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1564eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1564e RET */
}
void fn_00a1564f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1564fu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00a1564f MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a15652u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a15652 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a15654u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1566b; }  /* 00a15654 JE 0xa1566b */
    s3_instruction(c, 0x00a15656u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a15656 MOV ECX,EAX */
    s3_instruction(c, 0x00a15658u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a15658 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a1565bu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a1565b NEG ECX */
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
    s3_instruction(c, 0x00a1565du, 2u, 0xc91bull, 0x0ull);
    {   /* 00a1565d SBB ECX,ECX */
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
    s3_instruction(c, 0x00a1565fu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a1565f AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a15661u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a15661 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a15664u, 1u, 0x51ull, 0x0ull);
    {   /* 00a15664 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a15665u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a15665 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa1566bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a1566bu);
L_00a1566b: ;
    s3_instruction(c, 0x00a1566bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1566b RET */
}
void fn_00a1566c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1566cu, 1u, 0x56ull, 0x0ull);
    {   /* 00a1566c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1566du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1566d MOV ESI,ECX */
    s3_instruction(c, 0x00a1566fu, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a1566f CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00a15673u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a15680; }  /* 00a15673 JE 0xa15680 */
    s3_instruction(c, 0x00a15675u, 2u, 0x6aull, 0x0ull);
    {   /* 00a15675 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a15677u, 5u, 0x10d5e8ull, 0x0ull);
    {   /* 00a15677 CALL 0xa16751 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1567cu);
        CALL_FN(00a16751);
    }
    s3_verify_return(c, 0x00a1567cu);
    s3_instruction(c, 0x00a1567cu, 4u, 0x46683ull, 0x0ull);
    {   /* 00a1567c AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a15680: ;
    s3_instruction(c, 0x00a15680u, 1u, 0x5eull, 0x0ull);
    {   /* 00a15680 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a15681u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a15681 RET */
}
void fn_00a15682(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a15682u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00a15682 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a15685u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a15685 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a15687u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1569e; }  /* 00a15687 JE 0xa1569e */
    s3_instruction(c, 0x00a15689u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a15689 MOV ECX,EAX */
    s3_instruction(c, 0x00a1568bu, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a1568b ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a1568eu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a1568e NEG ECX */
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
    s3_instruction(c, 0x00a15690u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a15690 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a15692u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a15692 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a15694u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a15694 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a15697u, 1u, 0x51ull, 0x0ull);
    {   /* 00a15697 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a15698u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a15698 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa1569eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a1569eu);
L_00a1569e: ;
    s3_instruction(c, 0x00a1569eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1569e RET */
}
void fn_00a1569f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1569fu, 1u, 0x56ull, 0x0ull);
    {   /* 00a1569f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a156a0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a156a0 MOV ESI,ECX */
    s3_instruction(c, 0x00a156a2u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a156a2 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00a156a6u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a156b3; }  /* 00a156a6 JE 0xa156b3 */
    s3_instruction(c, 0x00a156a8u, 2u, 0x6aull, 0x0ull);
    {   /* 00a156a8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a156aau, 5u, 0x10f2e8ull, 0x0ull);
    {   /* 00a156aa CALL 0xa167a1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa156afu);
        CALL_FN(00a167a1);
    }
    s3_verify_return(c, 0x00a156afu);
    s3_instruction(c, 0x00a156afu, 4u, 0x46683ull, 0x0ull);
    {   /* 00a156af AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a156b3: ;
    s3_instruction(c, 0x00a156b3u, 1u, 0x5eull, 0x0ull);
    {   /* 00a156b3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a156b4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a156b4 RET */
}
void fn_00a156b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a156b5u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00a156b5 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a156b8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a156b8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a156bau, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a156d1; }  /* 00a156ba JE 0xa156d1 */
    s3_instruction(c, 0x00a156bcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a156bc MOV ECX,EAX */
    s3_instruction(c, 0x00a156beu, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a156be ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a156c1u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a156c1 NEG ECX */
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
    s3_instruction(c, 0x00a156c3u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a156c3 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a156c5u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a156c5 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a156c7u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a156c7 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a156cau, 1u, 0x51ull, 0x0ull);
    {   /* 00a156ca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a156cbu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a156cb CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa156d1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a156d1u);
L_00a156d1: ;
    s3_instruction(c, 0x00a156d1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a156d1 RET */
}
void fn_00a156d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a156d2u, 1u, 0x56ull, 0x0ull);
    {   /* 00a156d2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a156d3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a156d3 MOV ESI,ECX */
    s3_instruction(c, 0x00a156d5u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a156d5 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00a156d9u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a156e6; }  /* 00a156d9 JE 0xa156e6 */
    s3_instruction(c, 0x00a156dbu, 2u, 0x6aull, 0x0ull);
    {   /* 00a156db PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a156ddu, 5u, 0x110fe8ull, 0x0ull);
    {   /* 00a156dd CALL 0xa167f1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa156e2u);
        CALL_FN(00a167f1);
    }
    s3_verify_return(c, 0x00a156e2u);
    s3_instruction(c, 0x00a156e2u, 4u, 0x46683ull, 0x0ull);
    {   /* 00a156e2 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a156e6: ;
    s3_instruction(c, 0x00a156e6u, 1u, 0x5eull, 0x0ull);
    {   /* 00a156e6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a156e7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a156e7 RET */
}
void fn_00a1574a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1574au, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00a1574a MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a1574du, 2u, 0xc085ull, 0x0ull);
    {   /* 00a1574d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1574fu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a15766; }  /* 00a1574f JE 0xa15766 */
    s3_instruction(c, 0x00a15751u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a15751 MOV ECX,EAX */
    s3_instruction(c, 0x00a15753u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a15753 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a15756u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a15756 NEG ECX */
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
    s3_instruction(c, 0x00a15758u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a15758 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a1575au, 2u, 0xc823ull, 0x0ull);
    {   /* 00a1575a AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1575cu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a1575c ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a1575fu, 1u, 0x51ull, 0x0ull);
    {   /* 00a1575f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a15760u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a15760 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa15766u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a15766u);
L_00a15766: ;
    s3_instruction(c, 0x00a15766u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a15766 RET */
}
void fn_00a15bae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a15baeu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00a15bae MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a15bb1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a15bb1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a15bb3u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a15bca; }  /* 00a15bb3 JE 0xa15bca */
    s3_instruction(c, 0x00a15bb5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a15bb5 MOV ECX,EAX */
    s3_instruction(c, 0x00a15bb7u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a15bb7 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a15bbau, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a15bba NEG ECX */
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
    s3_instruction(c, 0x00a15bbcu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a15bbc SBB ECX,ECX */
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
    s3_instruction(c, 0x00a15bbeu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a15bbe AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a15bc0u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a15bc0 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a15bc3u, 1u, 0x51ull, 0x0ull);
    {   /* 00a15bc3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a15bc4u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a15bc4 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa15bcau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a15bcau);
L_00a15bca: ;
    s3_instruction(c, 0x00a15bcau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a15bca RET */
}
void fn_00a162a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a162a1u, 1u, 0x56ull, 0x0ull);
    {   /* 00a162a1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a162a2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a162a2 MOV ESI,ECX */
    s3_instruction(c, 0x00a162a4u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a162a4 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a162a7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a162a7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a162a9u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a162b0; }  /* 00a162a9 JE 0xa162b0 */
    s3_instruction(c, 0x00a162abu, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a162ab ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a162aeu, 2u, 0x2ebull, 0x0ull);
    goto L_00a162b2;  /* 00a162ae JMP 0xa162b2 */
L_00a162b0: ;
    s3_instruction(c, 0x00a162b0u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a162b0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a162b2: ;
    s3_instruction(c, 0x00a162b2u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a162b2 ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00a162b5u, 1u, 0x50ull, 0x0ull);
    {   /* 00a162b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a162b6u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00a162b6 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0xa162bcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a162bcu);
    s3_instruction(c, 0x00a162bcu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a162bc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a162beu, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a162ed; }  /* 00a162be JNE 0xa162ed */
    s3_instruction(c, 0x00a162c0u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a162c0 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a162c3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a162c3 MOV ECX,EAX */
    s3_instruction(c, 0x00a162c5u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a162c5 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a162c8u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a162c8 NEG ECX */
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
    s3_instruction(c, 0x00a162cau, 2u, 0xc91bull, 0x0ull);
    {   /* 00a162ca SBB ECX,ECX */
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
    s3_instruction(c, 0x00a162ccu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a162cc AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a162ceu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a162ce ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a162d1u, 1u, 0x51ull, 0x0ull);
    {   /* 00a162d1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a162d2u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a162d2 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa162d8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a162d8u);
    s3_instruction(c, 0x00a162d8u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00a162d8 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a162dbu, 2u, 0xf685ull, 0x0ull);
    {   /* 00a162db TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a162ddu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a162e4; }  /* 00a162dd JE 0xa162e4 */
    s3_instruction(c, 0x00a162dfu, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 00a162df LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00a162e2u, 2u, 0x2ebull, 0x0ull);
    goto L_00a162e6;  /* 00a162e2 JMP 0xa162e6 */
L_00a162e4: ;
    s3_instruction(c, 0x00a162e4u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a162e4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a162e6: ;
    s3_instruction(c, 0x00a162e6u, 1u, 0x50ull, 0x0ull);
    {   /* 00a162e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a162e7u, 5u, 0xff9eca42e8ull, 0x0ull);
    {   /* 00a162e7 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0xa162ecu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00a162ecu);
    s3_instruction(c, 0x00a162ecu, 1u, 0x59ull, 0x0ull);
    {   /* 00a162ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a162ed: ;
    s3_instruction(c, 0x00a162edu, 1u, 0x5eull, 0x0ull);
    {   /* 00a162ed POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a162eeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a162ee RET 0x4 */
}
void fn_00a162f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a162f1u, 1u, 0x56ull, 0x0ull);
    {   /* 00a162f1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a162f2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a162f2 MOV ESI,ECX */
    s3_instruction(c, 0x00a162f4u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a162f4 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a162f7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a162f7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a162f9u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a16300; }  /* 00a162f9 JE 0xa16300 */
    s3_instruction(c, 0x00a162fbu, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a162fb ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a162feu, 2u, 0x2ebull, 0x0ull);
    goto L_00a16302;  /* 00a162fe JMP 0xa16302 */
L_00a16300: ;
    s3_instruction(c, 0x00a16300u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a16300 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a16302: ;
    s3_instruction(c, 0x00a16302u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a16302 ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00a16305u, 1u, 0x50ull, 0x0ull);
    {   /* 00a16305 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16306u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00a16306 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0xa1630cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a1630cu);
    s3_instruction(c, 0x00a1630cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a1630c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1630eu, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1633d; }  /* 00a1630e JNE 0xa1633d */
    s3_instruction(c, 0x00a16310u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a16310 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a16313u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a16313 MOV ECX,EAX */
    s3_instruction(c, 0x00a16315u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a16315 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a16318u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a16318 NEG ECX */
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
    s3_instruction(c, 0x00a1631au, 2u, 0xc91bull, 0x0ull);
    {   /* 00a1631a SBB ECX,ECX */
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
    s3_instruction(c, 0x00a1631cu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a1631c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1631eu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a1631e ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a16321u, 1u, 0x51ull, 0x0ull);
    {   /* 00a16321 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16322u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a16322 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa16328u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a16328u);
    s3_instruction(c, 0x00a16328u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00a16328 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a1632bu, 2u, 0xf685ull, 0x0ull);
    {   /* 00a1632b TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1632du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a16334; }  /* 00a1632d JE 0xa16334 */
    s3_instruction(c, 0x00a1632fu, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 00a1632f LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00a16332u, 2u, 0x2ebull, 0x0ull);
    goto L_00a16336;  /* 00a16332 JMP 0xa16336 */
L_00a16334: ;
    s3_instruction(c, 0x00a16334u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a16334 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a16336: ;
    s3_instruction(c, 0x00a16336u, 1u, 0x50ull, 0x0ull);
    {   /* 00a16336 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16337u, 5u, 0xff9ec9f2e8ull, 0x0ull);
    {   /* 00a16337 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0xa1633cu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00a1633cu);
    s3_instruction(c, 0x00a1633cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a1633c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a1633d: ;
    s3_instruction(c, 0x00a1633du, 1u, 0x5eull, 0x0ull);
    {   /* 00a1633d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1633eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1633e RET 0x4 */
}
void fn_00a16341(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a16341u, 1u, 0x56ull, 0x0ull);
    {   /* 00a16341 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16342u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a16342 MOV ESI,ECX */
    s3_instruction(c, 0x00a16344u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a16344 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a16347u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a16347 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a16349u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a16350; }  /* 00a16349 JE 0xa16350 */
    s3_instruction(c, 0x00a1634bu, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a1634b ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a1634eu, 2u, 0x2ebull, 0x0ull);
    goto L_00a16352;  /* 00a1634e JMP 0xa16352 */
L_00a16350: ;
    s3_instruction(c, 0x00a16350u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a16350 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a16352: ;
    s3_instruction(c, 0x00a16352u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a16352 ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00a16355u, 1u, 0x50ull, 0x0ull);
    {   /* 00a16355 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16356u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00a16356 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0xa1635cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a1635cu);
    s3_instruction(c, 0x00a1635cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a1635c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1635eu, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1638d; }  /* 00a1635e JNE 0xa1638d */
    s3_instruction(c, 0x00a16360u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a16360 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a16363u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a16363 MOV ECX,EAX */
    s3_instruction(c, 0x00a16365u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a16365 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a16368u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a16368 NEG ECX */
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
    s3_instruction(c, 0x00a1636au, 2u, 0xc91bull, 0x0ull);
    {   /* 00a1636a SBB ECX,ECX */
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
    s3_instruction(c, 0x00a1636cu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a1636c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1636eu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a1636e ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a16371u, 1u, 0x51ull, 0x0ull);
    {   /* 00a16371 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16372u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a16372 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa16378u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a16378u);
    s3_instruction(c, 0x00a16378u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00a16378 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a1637bu, 2u, 0xf685ull, 0x0ull);
    {   /* 00a1637b TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1637du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a16384; }  /* 00a1637d JE 0xa16384 */
    s3_instruction(c, 0x00a1637fu, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 00a1637f LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00a16382u, 2u, 0x2ebull, 0x0ull);
    goto L_00a16386;  /* 00a16382 JMP 0xa16386 */
L_00a16384: ;
    s3_instruction(c, 0x00a16384u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a16384 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a16386: ;
    s3_instruction(c, 0x00a16386u, 1u, 0x50ull, 0x0ull);
    {   /* 00a16386 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16387u, 5u, 0xff9ec9a2e8ull, 0x0ull);
    {   /* 00a16387 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0xa1638cu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00a1638cu);
    s3_instruction(c, 0x00a1638cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a1638c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a1638d: ;
    s3_instruction(c, 0x00a1638du, 1u, 0x5eull, 0x0ull);
    {   /* 00a1638d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1638eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1638e RET 0x4 */
}
void fn_00a16391(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a16391u, 1u, 0x56ull, 0x0ull);
    {   /* 00a16391 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16392u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a16392 MOV ESI,ECX */
    s3_instruction(c, 0x00a16394u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a16394 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a16397u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a16397 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a16399u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a163a0; }  /* 00a16399 JE 0xa163a0 */
    s3_instruction(c, 0x00a1639bu, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a1639b ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a1639eu, 2u, 0x2ebull, 0x0ull);
    goto L_00a163a2;  /* 00a1639e JMP 0xa163a2 */
L_00a163a0: ;
    s3_instruction(c, 0x00a163a0u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a163a0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a163a2: ;
    s3_instruction(c, 0x00a163a2u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a163a2 ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00a163a5u, 1u, 0x50ull, 0x0ull);
    {   /* 00a163a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a163a6u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00a163a6 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0xa163acu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a163acu);
    s3_instruction(c, 0x00a163acu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a163ac TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a163aeu, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a163dd; }  /* 00a163ae JNE 0xa163dd */
    s3_instruction(c, 0x00a163b0u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a163b0 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a163b3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a163b3 MOV ECX,EAX */
    s3_instruction(c, 0x00a163b5u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a163b5 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a163b8u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a163b8 NEG ECX */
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
    s3_instruction(c, 0x00a163bau, 2u, 0xc91bull, 0x0ull);
    {   /* 00a163ba SBB ECX,ECX */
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
    s3_instruction(c, 0x00a163bcu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a163bc AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a163beu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a163be ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a163c1u, 1u, 0x51ull, 0x0ull);
    {   /* 00a163c1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a163c2u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a163c2 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa163c8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a163c8u);
    s3_instruction(c, 0x00a163c8u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00a163c8 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a163cbu, 2u, 0xf685ull, 0x0ull);
    {   /* 00a163cb TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a163cdu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a163d4; }  /* 00a163cd JE 0xa163d4 */
    s3_instruction(c, 0x00a163cfu, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 00a163cf LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00a163d2u, 2u, 0x2ebull, 0x0ull);
    goto L_00a163d6;  /* 00a163d2 JMP 0xa163d6 */
L_00a163d4: ;
    s3_instruction(c, 0x00a163d4u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a163d4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a163d6: ;
    s3_instruction(c, 0x00a163d6u, 1u, 0x50ull, 0x0ull);
    {   /* 00a163d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a163d7u, 5u, 0xff9ec952e8ull, 0x0ull);
    {   /* 00a163d7 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0xa163dcu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00a163dcu);
    s3_instruction(c, 0x00a163dcu, 1u, 0x59ull, 0x0ull);
    {   /* 00a163dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a163dd: ;
    s3_instruction(c, 0x00a163ddu, 1u, 0x5eull, 0x0ull);
    {   /* 00a163dd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a163deu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a163de RET 0x4 */
}
void fn_00a163e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a163e1u, 1u, 0x56ull, 0x0ull);
    {   /* 00a163e1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a163e2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a163e2 MOV ESI,ECX */
    s3_instruction(c, 0x00a163e4u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a163e4 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a163e7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a163e7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a163e9u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a163f0; }  /* 00a163e9 JE 0xa163f0 */
    s3_instruction(c, 0x00a163ebu, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a163eb ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a163eeu, 2u, 0x2ebull, 0x0ull);
    goto L_00a163f2;  /* 00a163ee JMP 0xa163f2 */
L_00a163f0: ;
    s3_instruction(c, 0x00a163f0u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a163f0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a163f2: ;
    s3_instruction(c, 0x00a163f2u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a163f2 ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00a163f5u, 1u, 0x50ull, 0x0ull);
    {   /* 00a163f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a163f6u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00a163f6 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0xa163fcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a163fcu);
    s3_instruction(c, 0x00a163fcu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a163fc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a163feu, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1642d; }  /* 00a163fe JNE 0xa1642d */
    s3_instruction(c, 0x00a16400u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a16400 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a16403u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a16403 MOV ECX,EAX */
    s3_instruction(c, 0x00a16405u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a16405 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a16408u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a16408 NEG ECX */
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
    s3_instruction(c, 0x00a1640au, 2u, 0xc91bull, 0x0ull);
    {   /* 00a1640a SBB ECX,ECX */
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
    s3_instruction(c, 0x00a1640cu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a1640c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1640eu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a1640e ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a16411u, 1u, 0x51ull, 0x0ull);
    {   /* 00a16411 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16412u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a16412 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa16418u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a16418u);
    s3_instruction(c, 0x00a16418u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00a16418 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a1641bu, 2u, 0xf685ull, 0x0ull);
    {   /* 00a1641b TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1641du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a16424; }  /* 00a1641d JE 0xa16424 */
    s3_instruction(c, 0x00a1641fu, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 00a1641f LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00a16422u, 2u, 0x2ebull, 0x0ull);
    goto L_00a16426;  /* 00a16422 JMP 0xa16426 */
L_00a16424: ;
    s3_instruction(c, 0x00a16424u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a16424 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a16426: ;
    s3_instruction(c, 0x00a16426u, 1u, 0x50ull, 0x0ull);
    {   /* 00a16426 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16427u, 5u, 0xff9ec902e8ull, 0x0ull);
    {   /* 00a16427 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0xa1642cu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00a1642cu);
    s3_instruction(c, 0x00a1642cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a1642c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a1642d: ;
    s3_instruction(c, 0x00a1642du, 1u, 0x5eull, 0x0ull);
    {   /* 00a1642d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1642eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1642e RET 0x4 */
}
void fn_00a16431(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a16431u, 1u, 0x56ull, 0x0ull);
    {   /* 00a16431 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16432u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a16432 MOV ESI,ECX */
    s3_instruction(c, 0x00a16434u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a16434 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a16437u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a16437 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a16439u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a16440; }  /* 00a16439 JE 0xa16440 */
    s3_instruction(c, 0x00a1643bu, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a1643b ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a1643eu, 2u, 0x2ebull, 0x0ull);
    goto L_00a16442;  /* 00a1643e JMP 0xa16442 */
L_00a16440: ;
    s3_instruction(c, 0x00a16440u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a16440 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a16442: ;
    s3_instruction(c, 0x00a16442u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a16442 ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00a16445u, 1u, 0x50ull, 0x0ull);
    {   /* 00a16445 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16446u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00a16446 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0xa1644cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a1644cu);
    s3_instruction(c, 0x00a1644cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a1644c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1644eu, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1647d; }  /* 00a1644e JNE 0xa1647d */
    s3_instruction(c, 0x00a16450u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a16450 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a16453u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a16453 MOV ECX,EAX */
    s3_instruction(c, 0x00a16455u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a16455 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a16458u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a16458 NEG ECX */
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
    s3_instruction(c, 0x00a1645au, 2u, 0xc91bull, 0x0ull);
    {   /* 00a1645a SBB ECX,ECX */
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
    s3_instruction(c, 0x00a1645cu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a1645c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1645eu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a1645e ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a16461u, 1u, 0x51ull, 0x0ull);
    {   /* 00a16461 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16462u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a16462 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa16468u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a16468u);
    s3_instruction(c, 0x00a16468u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00a16468 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a1646bu, 2u, 0xf685ull, 0x0ull);
    {   /* 00a1646b TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1646du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a16474; }  /* 00a1646d JE 0xa16474 */
    s3_instruction(c, 0x00a1646fu, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 00a1646f LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00a16472u, 2u, 0x2ebull, 0x0ull);
    goto L_00a16476;  /* 00a16472 JMP 0xa16476 */
L_00a16474: ;
    s3_instruction(c, 0x00a16474u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a16474 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a16476: ;
    s3_instruction(c, 0x00a16476u, 1u, 0x50ull, 0x0ull);
    {   /* 00a16476 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16477u, 5u, 0xff9ec8b2e8ull, 0x0ull);
    {   /* 00a16477 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0xa1647cu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00a1647cu);
    s3_instruction(c, 0x00a1647cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a1647c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a1647d: ;
    s3_instruction(c, 0x00a1647du, 1u, 0x5eull, 0x0ull);
    {   /* 00a1647d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1647eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1647e RET 0x4 */
}
void fn_00a16481(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a16481u, 1u, 0x56ull, 0x0ull);
    {   /* 00a16481 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16482u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a16482 MOV ESI,ECX */
    s3_instruction(c, 0x00a16484u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a16484 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a16487u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a16487 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a16489u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a16490; }  /* 00a16489 JE 0xa16490 */
    s3_instruction(c, 0x00a1648bu, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a1648b ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a1648eu, 2u, 0x2ebull, 0x0ull);
    goto L_00a16492;  /* 00a1648e JMP 0xa16492 */
L_00a16490: ;
    s3_instruction(c, 0x00a16490u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a16490 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a16492: ;
    s3_instruction(c, 0x00a16492u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a16492 ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00a16495u, 1u, 0x50ull, 0x0ull);
    {   /* 00a16495 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16496u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00a16496 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0xa1649cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a1649cu);
    s3_instruction(c, 0x00a1649cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a1649c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1649eu, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a164cd; }  /* 00a1649e JNE 0xa164cd */
    s3_instruction(c, 0x00a164a0u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a164a0 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a164a3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a164a3 MOV ECX,EAX */
    s3_instruction(c, 0x00a164a5u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a164a5 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a164a8u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a164a8 NEG ECX */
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
    s3_instruction(c, 0x00a164aau, 2u, 0xc91bull, 0x0ull);
    {   /* 00a164aa SBB ECX,ECX */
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
    s3_instruction(c, 0x00a164acu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a164ac AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a164aeu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a164ae ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a164b1u, 1u, 0x51ull, 0x0ull);
    {   /* 00a164b1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a164b2u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a164b2 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa164b8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a164b8u);
    s3_instruction(c, 0x00a164b8u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00a164b8 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a164bbu, 2u, 0xf685ull, 0x0ull);
    {   /* 00a164bb TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a164bdu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a164c4; }  /* 00a164bd JE 0xa164c4 */
    s3_instruction(c, 0x00a164bfu, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 00a164bf LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00a164c2u, 2u, 0x2ebull, 0x0ull);
    goto L_00a164c6;  /* 00a164c2 JMP 0xa164c6 */
L_00a164c4: ;
    s3_instruction(c, 0x00a164c4u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a164c4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a164c6: ;
    s3_instruction(c, 0x00a164c6u, 1u, 0x50ull, 0x0ull);
    {   /* 00a164c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a164c7u, 5u, 0xff9ec862e8ull, 0x0ull);
    {   /* 00a164c7 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0xa164ccu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00a164ccu);
    s3_instruction(c, 0x00a164ccu, 1u, 0x59ull, 0x0ull);
    {   /* 00a164cc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a164cd: ;
    s3_instruction(c, 0x00a164cdu, 1u, 0x5eull, 0x0ull);
    {   /* 00a164cd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a164ceu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a164ce RET 0x4 */
}
void fn_00a164d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a164d1u, 1u, 0x56ull, 0x0ull);
    {   /* 00a164d1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a164d2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a164d2 MOV ESI,ECX */
    s3_instruction(c, 0x00a164d4u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a164d4 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a164d7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a164d7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a164d9u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a164e0; }  /* 00a164d9 JE 0xa164e0 */
    s3_instruction(c, 0x00a164dbu, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a164db ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a164deu, 2u, 0x2ebull, 0x0ull);
    goto L_00a164e2;  /* 00a164de JMP 0xa164e2 */
L_00a164e0: ;
    s3_instruction(c, 0x00a164e0u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a164e0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a164e2: ;
    s3_instruction(c, 0x00a164e2u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a164e2 ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00a164e5u, 1u, 0x50ull, 0x0ull);
    {   /* 00a164e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a164e6u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00a164e6 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0xa164ecu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a164ecu);
    s3_instruction(c, 0x00a164ecu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a164ec TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a164eeu, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1651d; }  /* 00a164ee JNE 0xa1651d */
    s3_instruction(c, 0x00a164f0u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a164f0 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a164f3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a164f3 MOV ECX,EAX */
    s3_instruction(c, 0x00a164f5u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a164f5 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a164f8u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a164f8 NEG ECX */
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
    s3_instruction(c, 0x00a164fau, 2u, 0xc91bull, 0x0ull);
    {   /* 00a164fa SBB ECX,ECX */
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
    s3_instruction(c, 0x00a164fcu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a164fc AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a164feu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a164fe ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a16501u, 1u, 0x51ull, 0x0ull);
    {   /* 00a16501 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16502u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a16502 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa16508u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a16508u);
    s3_instruction(c, 0x00a16508u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00a16508 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a1650bu, 2u, 0xf685ull, 0x0ull);
    {   /* 00a1650b TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1650du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a16514; }  /* 00a1650d JE 0xa16514 */
    s3_instruction(c, 0x00a1650fu, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 00a1650f LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00a16512u, 2u, 0x2ebull, 0x0ull);
    goto L_00a16516;  /* 00a16512 JMP 0xa16516 */
L_00a16514: ;
    s3_instruction(c, 0x00a16514u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a16514 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a16516: ;
    s3_instruction(c, 0x00a16516u, 1u, 0x50ull, 0x0ull);
    {   /* 00a16516 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16517u, 5u, 0xff9ec812e8ull, 0x0ull);
    {   /* 00a16517 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0xa1651cu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00a1651cu);
    s3_instruction(c, 0x00a1651cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a1651c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a1651d: ;
    s3_instruction(c, 0x00a1651du, 1u, 0x5eull, 0x0ull);
    {   /* 00a1651d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1651eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1651e RET 0x4 */
}
void fn_00a16521(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a16521u, 1u, 0x56ull, 0x0ull);
    {   /* 00a16521 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16522u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a16522 MOV ESI,ECX */
    s3_instruction(c, 0x00a16524u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a16524 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a16527u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a16527 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a16529u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a16530; }  /* 00a16529 JE 0xa16530 */
    s3_instruction(c, 0x00a1652bu, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a1652b ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a1652eu, 2u, 0x2ebull, 0x0ull);
    goto L_00a16532;  /* 00a1652e JMP 0xa16532 */
L_00a16530: ;
    s3_instruction(c, 0x00a16530u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a16530 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a16532: ;
    s3_instruction(c, 0x00a16532u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a16532 ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00a16535u, 1u, 0x50ull, 0x0ull);
    {   /* 00a16535 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16536u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00a16536 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0xa1653cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a1653cu);
    s3_instruction(c, 0x00a1653cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a1653c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1653eu, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1656d; }  /* 00a1653e JNE 0xa1656d */
    s3_instruction(c, 0x00a16540u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a16540 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a16543u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a16543 MOV ECX,EAX */
    s3_instruction(c, 0x00a16545u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a16545 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a16548u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a16548 NEG ECX */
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
    s3_instruction(c, 0x00a1654au, 2u, 0xc91bull, 0x0ull);
    {   /* 00a1654a SBB ECX,ECX */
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
    s3_instruction(c, 0x00a1654cu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a1654c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1654eu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a1654e ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a16551u, 1u, 0x51ull, 0x0ull);
    {   /* 00a16551 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16552u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a16552 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa16558u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a16558u);
    s3_instruction(c, 0x00a16558u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00a16558 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a1655bu, 2u, 0xf685ull, 0x0ull);
    {   /* 00a1655b TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1655du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a16564; }  /* 00a1655d JE 0xa16564 */
    s3_instruction(c, 0x00a1655fu, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 00a1655f LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00a16562u, 2u, 0x2ebull, 0x0ull);
    goto L_00a16566;  /* 00a16562 JMP 0xa16566 */
L_00a16564: ;
    s3_instruction(c, 0x00a16564u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a16564 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a16566: ;
    s3_instruction(c, 0x00a16566u, 1u, 0x50ull, 0x0ull);
    {   /* 00a16566 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16567u, 5u, 0xff9ec7c2e8ull, 0x0ull);
    {   /* 00a16567 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0xa1656cu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00a1656cu);
    s3_instruction(c, 0x00a1656cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a1656c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a1656d: ;
    s3_instruction(c, 0x00a1656du, 1u, 0x5eull, 0x0ull);
    {   /* 00a1656d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1656eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1656e RET 0x4 */
}
void fn_00a16571(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a16571u, 1u, 0x56ull, 0x0ull);
    {   /* 00a16571 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16572u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a16572 MOV ESI,ECX */
    s3_instruction(c, 0x00a16574u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a16574 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a16577u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a16577 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a16579u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a16580; }  /* 00a16579 JE 0xa16580 */
    s3_instruction(c, 0x00a1657bu, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a1657b ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a1657eu, 2u, 0x2ebull, 0x0ull);
    goto L_00a16582;  /* 00a1657e JMP 0xa16582 */
L_00a16580: ;
    s3_instruction(c, 0x00a16580u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a16580 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a16582: ;
    s3_instruction(c, 0x00a16582u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a16582 ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00a16585u, 1u, 0x50ull, 0x0ull);
    {   /* 00a16585 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16586u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00a16586 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0xa1658cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a1658cu);
    s3_instruction(c, 0x00a1658cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a1658c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1658eu, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a165bd; }  /* 00a1658e JNE 0xa165bd */
    s3_instruction(c, 0x00a16590u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a16590 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a16593u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a16593 MOV ECX,EAX */
    s3_instruction(c, 0x00a16595u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a16595 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a16598u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a16598 NEG ECX */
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
    s3_instruction(c, 0x00a1659au, 2u, 0xc91bull, 0x0ull);
    {   /* 00a1659a SBB ECX,ECX */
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
    s3_instruction(c, 0x00a1659cu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a1659c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1659eu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a1659e ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a165a1u, 1u, 0x51ull, 0x0ull);
    {   /* 00a165a1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a165a2u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a165a2 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa165a8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a165a8u);
    s3_instruction(c, 0x00a165a8u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00a165a8 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a165abu, 2u, 0xf685ull, 0x0ull);
    {   /* 00a165ab TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a165adu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a165b4; }  /* 00a165ad JE 0xa165b4 */
    s3_instruction(c, 0x00a165afu, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 00a165af LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00a165b2u, 2u, 0x2ebull, 0x0ull);
    goto L_00a165b6;  /* 00a165b2 JMP 0xa165b6 */
L_00a165b4: ;
    s3_instruction(c, 0x00a165b4u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a165b4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a165b6: ;
    s3_instruction(c, 0x00a165b6u, 1u, 0x50ull, 0x0ull);
    {   /* 00a165b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a165b7u, 5u, 0xff9ec772e8ull, 0x0ull);
    {   /* 00a165b7 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0xa165bcu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00a165bcu);
    s3_instruction(c, 0x00a165bcu, 1u, 0x59ull, 0x0ull);
    {   /* 00a165bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a165bd: ;
    s3_instruction(c, 0x00a165bdu, 1u, 0x5eull, 0x0ull);
    {   /* 00a165bd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a165beu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a165be RET 0x4 */
}
void fn_00a165c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a165c1u, 1u, 0x56ull, 0x0ull);
    {   /* 00a165c1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a165c2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a165c2 MOV ESI,ECX */
    s3_instruction(c, 0x00a165c4u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a165c4 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a165c7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a165c7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a165c9u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a165d0; }  /* 00a165c9 JE 0xa165d0 */
    s3_instruction(c, 0x00a165cbu, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a165cb ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a165ceu, 2u, 0x2ebull, 0x0ull);
    goto L_00a165d2;  /* 00a165ce JMP 0xa165d2 */
L_00a165d0: ;
    s3_instruction(c, 0x00a165d0u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a165d0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a165d2: ;
    s3_instruction(c, 0x00a165d2u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a165d2 ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00a165d5u, 1u, 0x50ull, 0x0ull);
    {   /* 00a165d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a165d6u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00a165d6 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0xa165dcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a165dcu);
    s3_instruction(c, 0x00a165dcu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a165dc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a165deu, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1660d; }  /* 00a165de JNE 0xa1660d */
    s3_instruction(c, 0x00a165e0u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a165e0 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a165e3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a165e3 MOV ECX,EAX */
    s3_instruction(c, 0x00a165e5u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a165e5 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a165e8u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a165e8 NEG ECX */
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
    s3_instruction(c, 0x00a165eau, 2u, 0xc91bull, 0x0ull);
    {   /* 00a165ea SBB ECX,ECX */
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
    s3_instruction(c, 0x00a165ecu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a165ec AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a165eeu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a165ee ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a165f1u, 1u, 0x51ull, 0x0ull);
    {   /* 00a165f1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a165f2u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a165f2 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa165f8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a165f8u);
    s3_instruction(c, 0x00a165f8u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00a165f8 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a165fbu, 2u, 0xf685ull, 0x0ull);
    {   /* 00a165fb TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a165fdu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a16604; }  /* 00a165fd JE 0xa16604 */
    s3_instruction(c, 0x00a165ffu, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 00a165ff LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00a16602u, 2u, 0x2ebull, 0x0ull);
    goto L_00a16606;  /* 00a16602 JMP 0xa16606 */
L_00a16604: ;
    s3_instruction(c, 0x00a16604u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a16604 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a16606: ;
    s3_instruction(c, 0x00a16606u, 1u, 0x50ull, 0x0ull);
    {   /* 00a16606 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16607u, 5u, 0xff9ec722e8ull, 0x0ull);
    {   /* 00a16607 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0xa1660cu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00a1660cu);
    s3_instruction(c, 0x00a1660cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a1660c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a1660d: ;
    s3_instruction(c, 0x00a1660du, 1u, 0x5eull, 0x0ull);
    {   /* 00a1660d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1660eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1660e RET 0x4 */
}
void fn_00a16611(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a16611u, 1u, 0x56ull, 0x0ull);
    {   /* 00a16611 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16612u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a16612 MOV ESI,ECX */
    s3_instruction(c, 0x00a16614u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a16614 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a16617u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a16617 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a16619u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a16620; }  /* 00a16619 JE 0xa16620 */
    s3_instruction(c, 0x00a1661bu, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a1661b ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a1661eu, 2u, 0x2ebull, 0x0ull);
    goto L_00a16622;  /* 00a1661e JMP 0xa16622 */
L_00a16620: ;
    s3_instruction(c, 0x00a16620u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a16620 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a16622: ;
    s3_instruction(c, 0x00a16622u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a16622 ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00a16625u, 1u, 0x50ull, 0x0ull);
    {   /* 00a16625 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16626u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00a16626 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0xa1662cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a1662cu);
    s3_instruction(c, 0x00a1662cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a1662c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1662eu, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1665d; }  /* 00a1662e JNE 0xa1665d */
    s3_instruction(c, 0x00a16630u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a16630 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a16633u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a16633 MOV ECX,EAX */
    s3_instruction(c, 0x00a16635u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a16635 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a16638u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a16638 NEG ECX */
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
    s3_instruction(c, 0x00a1663au, 2u, 0xc91bull, 0x0ull);
    {   /* 00a1663a SBB ECX,ECX */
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
    s3_instruction(c, 0x00a1663cu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a1663c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1663eu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a1663e ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a16641u, 1u, 0x51ull, 0x0ull);
    {   /* 00a16641 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16642u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a16642 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa16648u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a16648u);
    s3_instruction(c, 0x00a16648u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00a16648 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a1664bu, 2u, 0xf685ull, 0x0ull);
    {   /* 00a1664b TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1664du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a16654; }  /* 00a1664d JE 0xa16654 */
    s3_instruction(c, 0x00a1664fu, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 00a1664f LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00a16652u, 2u, 0x2ebull, 0x0ull);
    goto L_00a16656;  /* 00a16652 JMP 0xa16656 */
L_00a16654: ;
    s3_instruction(c, 0x00a16654u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a16654 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a16656: ;
    s3_instruction(c, 0x00a16656u, 1u, 0x50ull, 0x0ull);
    {   /* 00a16656 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16657u, 5u, 0xff9ec6d2e8ull, 0x0ull);
    {   /* 00a16657 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0xa1665cu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00a1665cu);
    s3_instruction(c, 0x00a1665cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a1665c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a1665d: ;
    s3_instruction(c, 0x00a1665du, 1u, 0x5eull, 0x0ull);
    {   /* 00a1665d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1665eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1665e RET 0x4 */
}
void fn_00a16661(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a16661u, 1u, 0x56ull, 0x0ull);
    {   /* 00a16661 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16662u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a16662 MOV ESI,ECX */
    s3_instruction(c, 0x00a16664u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a16664 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a16667u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a16667 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a16669u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a16670; }  /* 00a16669 JE 0xa16670 */
    s3_instruction(c, 0x00a1666bu, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a1666b ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a1666eu, 2u, 0x2ebull, 0x0ull);
    goto L_00a16672;  /* 00a1666e JMP 0xa16672 */
L_00a16670: ;
    s3_instruction(c, 0x00a16670u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a16670 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a16672: ;
    s3_instruction(c, 0x00a16672u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a16672 ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00a16675u, 1u, 0x50ull, 0x0ull);
    {   /* 00a16675 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16676u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00a16676 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0xa1667cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a1667cu);
    s3_instruction(c, 0x00a1667cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a1667c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1667eu, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a166ad; }  /* 00a1667e JNE 0xa166ad */
    s3_instruction(c, 0x00a16680u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a16680 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a16683u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a16683 MOV ECX,EAX */
    s3_instruction(c, 0x00a16685u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a16685 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a16688u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a16688 NEG ECX */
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
    s3_instruction(c, 0x00a1668au, 2u, 0xc91bull, 0x0ull);
    {   /* 00a1668a SBB ECX,ECX */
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
    s3_instruction(c, 0x00a1668cu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a1668c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1668eu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a1668e ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a16691u, 1u, 0x51ull, 0x0ull);
    {   /* 00a16691 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16692u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a16692 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa16698u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a16698u);
    s3_instruction(c, 0x00a16698u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00a16698 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a1669bu, 2u, 0xf685ull, 0x0ull);
    {   /* 00a1669b TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1669du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a166a4; }  /* 00a1669d JE 0xa166a4 */
    s3_instruction(c, 0x00a1669fu, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 00a1669f LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00a166a2u, 2u, 0x2ebull, 0x0ull);
    goto L_00a166a6;  /* 00a166a2 JMP 0xa166a6 */
L_00a166a4: ;
    s3_instruction(c, 0x00a166a4u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a166a4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a166a6: ;
    s3_instruction(c, 0x00a166a6u, 1u, 0x50ull, 0x0ull);
    {   /* 00a166a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a166a7u, 5u, 0xff9ec682e8ull, 0x0ull);
    {   /* 00a166a7 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0xa166acu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00a166acu);
    s3_instruction(c, 0x00a166acu, 1u, 0x59ull, 0x0ull);
    {   /* 00a166ac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a166ad: ;
    s3_instruction(c, 0x00a166adu, 1u, 0x5eull, 0x0ull);
    {   /* 00a166ad POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a166aeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a166ae RET 0x4 */
}
void fn_00a166b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a166b1u, 1u, 0x56ull, 0x0ull);
    {   /* 00a166b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a166b2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a166b2 MOV ESI,ECX */
    s3_instruction(c, 0x00a166b4u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a166b4 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a166b7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a166b7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a166b9u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a166c0; }  /* 00a166b9 JE 0xa166c0 */
    s3_instruction(c, 0x00a166bbu, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a166bb ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a166beu, 2u, 0x2ebull, 0x0ull);
    goto L_00a166c2;  /* 00a166be JMP 0xa166c2 */
L_00a166c0: ;
    s3_instruction(c, 0x00a166c0u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a166c0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a166c2: ;
    s3_instruction(c, 0x00a166c2u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a166c2 ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00a166c5u, 1u, 0x50ull, 0x0ull);
    {   /* 00a166c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a166c6u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00a166c6 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0xa166ccu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a166ccu);
    s3_instruction(c, 0x00a166ccu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a166cc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a166ceu, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a166fd; }  /* 00a166ce JNE 0xa166fd */
    s3_instruction(c, 0x00a166d0u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a166d0 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a166d3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a166d3 MOV ECX,EAX */
    s3_instruction(c, 0x00a166d5u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a166d5 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a166d8u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a166d8 NEG ECX */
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
    s3_instruction(c, 0x00a166dau, 2u, 0xc91bull, 0x0ull);
    {   /* 00a166da SBB ECX,ECX */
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
    s3_instruction(c, 0x00a166dcu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a166dc AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a166deu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a166de ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a166e1u, 1u, 0x51ull, 0x0ull);
    {   /* 00a166e1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a166e2u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a166e2 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa166e8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a166e8u);
    s3_instruction(c, 0x00a166e8u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00a166e8 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a166ebu, 2u, 0xf685ull, 0x0ull);
    {   /* 00a166eb TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a166edu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a166f4; }  /* 00a166ed JE 0xa166f4 */
    s3_instruction(c, 0x00a166efu, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 00a166ef LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00a166f2u, 2u, 0x2ebull, 0x0ull);
    goto L_00a166f6;  /* 00a166f2 JMP 0xa166f6 */
L_00a166f4: ;
    s3_instruction(c, 0x00a166f4u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a166f4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a166f6: ;
    s3_instruction(c, 0x00a166f6u, 1u, 0x50ull, 0x0ull);
    {   /* 00a166f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a166f7u, 5u, 0xff9ec632e8ull, 0x0ull);
    {   /* 00a166f7 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0xa166fcu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00a166fcu);
    s3_instruction(c, 0x00a166fcu, 1u, 0x59ull, 0x0ull);
    {   /* 00a166fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a166fd: ;
    s3_instruction(c, 0x00a166fdu, 1u, 0x5eull, 0x0ull);
    {   /* 00a166fd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a166feu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a166fe RET 0x4 */
}
void fn_00a16701(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a16701u, 1u, 0x56ull, 0x0ull);
    {   /* 00a16701 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16702u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a16702 MOV ESI,ECX */
    s3_instruction(c, 0x00a16704u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a16704 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a16707u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a16707 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a16709u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a16710; }  /* 00a16709 JE 0xa16710 */
    s3_instruction(c, 0x00a1670bu, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a1670b ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a1670eu, 2u, 0x2ebull, 0x0ull);
    goto L_00a16712;  /* 00a1670e JMP 0xa16712 */
L_00a16710: ;
    s3_instruction(c, 0x00a16710u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a16710 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a16712: ;
    s3_instruction(c, 0x00a16712u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a16712 ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00a16715u, 1u, 0x50ull, 0x0ull);
    {   /* 00a16715 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16716u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00a16716 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0xa1671cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a1671cu);
    s3_instruction(c, 0x00a1671cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a1671c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1671eu, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1674d; }  /* 00a1671e JNE 0xa1674d */
    s3_instruction(c, 0x00a16720u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a16720 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a16723u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a16723 MOV ECX,EAX */
    s3_instruction(c, 0x00a16725u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a16725 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a16728u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a16728 NEG ECX */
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
    s3_instruction(c, 0x00a1672au, 2u, 0xc91bull, 0x0ull);
    {   /* 00a1672a SBB ECX,ECX */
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
    s3_instruction(c, 0x00a1672cu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a1672c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1672eu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a1672e ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a16731u, 1u, 0x51ull, 0x0ull);
    {   /* 00a16731 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16732u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a16732 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa16738u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a16738u);
    s3_instruction(c, 0x00a16738u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00a16738 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a1673bu, 2u, 0xf685ull, 0x0ull);
    {   /* 00a1673b TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1673du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a16744; }  /* 00a1673d JE 0xa16744 */
    s3_instruction(c, 0x00a1673fu, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 00a1673f LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00a16742u, 2u, 0x2ebull, 0x0ull);
    goto L_00a16746;  /* 00a16742 JMP 0xa16746 */
L_00a16744: ;
    s3_instruction(c, 0x00a16744u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a16744 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a16746: ;
    s3_instruction(c, 0x00a16746u, 1u, 0x50ull, 0x0ull);
    {   /* 00a16746 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16747u, 5u, 0xff9ec5e2e8ull, 0x0ull);
    {   /* 00a16747 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0xa1674cu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00a1674cu);
    s3_instruction(c, 0x00a1674cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a1674c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a1674d: ;
    s3_instruction(c, 0x00a1674du, 1u, 0x5eull, 0x0ull);
    {   /* 00a1674d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1674eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1674e RET 0x4 */
}
void fn_00a16751(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a16751u, 1u, 0x56ull, 0x0ull);
    {   /* 00a16751 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16752u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a16752 MOV ESI,ECX */
    s3_instruction(c, 0x00a16754u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a16754 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a16757u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a16757 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a16759u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a16760; }  /* 00a16759 JE 0xa16760 */
    s3_instruction(c, 0x00a1675bu, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a1675b ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a1675eu, 2u, 0x2ebull, 0x0ull);
    goto L_00a16762;  /* 00a1675e JMP 0xa16762 */
L_00a16760: ;
    s3_instruction(c, 0x00a16760u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a16760 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a16762: ;
    s3_instruction(c, 0x00a16762u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a16762 ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00a16765u, 1u, 0x50ull, 0x0ull);
    {   /* 00a16765 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16766u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00a16766 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0xa1676cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a1676cu);
    s3_instruction(c, 0x00a1676cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a1676c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1676eu, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1679d; }  /* 00a1676e JNE 0xa1679d */
    s3_instruction(c, 0x00a16770u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a16770 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a16773u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a16773 MOV ECX,EAX */
    s3_instruction(c, 0x00a16775u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a16775 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a16778u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a16778 NEG ECX */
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
    s3_instruction(c, 0x00a1677au, 2u, 0xc91bull, 0x0ull);
    {   /* 00a1677a SBB ECX,ECX */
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
    s3_instruction(c, 0x00a1677cu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a1677c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1677eu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a1677e ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a16781u, 1u, 0x51ull, 0x0ull);
    {   /* 00a16781 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16782u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a16782 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa16788u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a16788u);
    s3_instruction(c, 0x00a16788u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00a16788 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a1678bu, 2u, 0xf685ull, 0x0ull);
    {   /* 00a1678b TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1678du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a16794; }  /* 00a1678d JE 0xa16794 */
    s3_instruction(c, 0x00a1678fu, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 00a1678f LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00a16792u, 2u, 0x2ebull, 0x0ull);
    goto L_00a16796;  /* 00a16792 JMP 0xa16796 */
L_00a16794: ;
    s3_instruction(c, 0x00a16794u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a16794 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a16796: ;
    s3_instruction(c, 0x00a16796u, 1u, 0x50ull, 0x0ull);
    {   /* 00a16796 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16797u, 5u, 0xff9ec592e8ull, 0x0ull);
    {   /* 00a16797 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0xa1679cu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00a1679cu);
    s3_instruction(c, 0x00a1679cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a1679c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a1679d: ;
    s3_instruction(c, 0x00a1679du, 1u, 0x5eull, 0x0ull);
    {   /* 00a1679d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1679eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1679e RET 0x4 */
}
void fn_00a167a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a167a1u, 1u, 0x56ull, 0x0ull);
    {   /* 00a167a1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a167a2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a167a2 MOV ESI,ECX */
    s3_instruction(c, 0x00a167a4u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a167a4 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a167a7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a167a7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a167a9u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a167b0; }  /* 00a167a9 JE 0xa167b0 */
    s3_instruction(c, 0x00a167abu, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a167ab ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a167aeu, 2u, 0x2ebull, 0x0ull);
    goto L_00a167b2;  /* 00a167ae JMP 0xa167b2 */
L_00a167b0: ;
    s3_instruction(c, 0x00a167b0u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a167b0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a167b2: ;
    s3_instruction(c, 0x00a167b2u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a167b2 ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00a167b5u, 1u, 0x50ull, 0x0ull);
    {   /* 00a167b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a167b6u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00a167b6 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0xa167bcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a167bcu);
    s3_instruction(c, 0x00a167bcu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a167bc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a167beu, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a167ed; }  /* 00a167be JNE 0xa167ed */
    s3_instruction(c, 0x00a167c0u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a167c0 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a167c3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a167c3 MOV ECX,EAX */
    s3_instruction(c, 0x00a167c5u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a167c5 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a167c8u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a167c8 NEG ECX */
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
    s3_instruction(c, 0x00a167cau, 2u, 0xc91bull, 0x0ull);
    {   /* 00a167ca SBB ECX,ECX */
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
    s3_instruction(c, 0x00a167ccu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a167cc AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a167ceu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a167ce ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a167d1u, 1u, 0x51ull, 0x0ull);
    {   /* 00a167d1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a167d2u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a167d2 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa167d8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a167d8u);
    s3_instruction(c, 0x00a167d8u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00a167d8 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a167dbu, 2u, 0xf685ull, 0x0ull);
    {   /* 00a167db TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a167ddu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a167e4; }  /* 00a167dd JE 0xa167e4 */
    s3_instruction(c, 0x00a167dfu, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 00a167df LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00a167e2u, 2u, 0x2ebull, 0x0ull);
    goto L_00a167e6;  /* 00a167e2 JMP 0xa167e6 */
L_00a167e4: ;
    s3_instruction(c, 0x00a167e4u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a167e4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a167e6: ;
    s3_instruction(c, 0x00a167e6u, 1u, 0x50ull, 0x0ull);
    {   /* 00a167e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a167e7u, 5u, 0xff9ec542e8ull, 0x0ull);
    {   /* 00a167e7 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0xa167ecu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00a167ecu);
    s3_instruction(c, 0x00a167ecu, 1u, 0x59ull, 0x0ull);
    {   /* 00a167ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a167ed: ;
    s3_instruction(c, 0x00a167edu, 1u, 0x5eull, 0x0ull);
    {   /* 00a167ed POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a167eeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a167ee RET 0x4 */
}
void fn_00a167f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a167f1u, 1u, 0x56ull, 0x0ull);
    {   /* 00a167f1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a167f2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a167f2 MOV ESI,ECX */
    s3_instruction(c, 0x00a167f4u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a167f4 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a167f7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a167f7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a167f9u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a16800; }  /* 00a167f9 JE 0xa16800 */
    s3_instruction(c, 0x00a167fbu, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a167fb ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a167feu, 2u, 0x2ebull, 0x0ull);
    goto L_00a16802;  /* 00a167fe JMP 0xa16802 */
L_00a16800: ;
    s3_instruction(c, 0x00a16800u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a16800 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a16802: ;
    s3_instruction(c, 0x00a16802u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a16802 ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00a16805u, 1u, 0x50ull, 0x0ull);
    {   /* 00a16805 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16806u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00a16806 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0xa1680cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a1680cu);
    s3_instruction(c, 0x00a1680cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a1680c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1680eu, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a1683d; }  /* 00a1680e JNE 0xa1683d */
    s3_instruction(c, 0x00a16810u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a16810 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a16813u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a16813 MOV ECX,EAX */
    s3_instruction(c, 0x00a16815u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a16815 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a16818u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a16818 NEG ECX */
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
    s3_instruction(c, 0x00a1681au, 2u, 0xc91bull, 0x0ull);
    {   /* 00a1681a SBB ECX,ECX */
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
    s3_instruction(c, 0x00a1681cu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a1681c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1681eu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a1681e ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a16821u, 1u, 0x51ull, 0x0ull);
    {   /* 00a16821 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16822u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a16822 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa16828u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a16828u);
    s3_instruction(c, 0x00a16828u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00a16828 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a1682bu, 2u, 0xf685ull, 0x0ull);
    {   /* 00a1682b TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1682du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a16834; }  /* 00a1682d JE 0xa16834 */
    s3_instruction(c, 0x00a1682fu, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 00a1682f LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00a16832u, 2u, 0x2ebull, 0x0ull);
    goto L_00a16836;  /* 00a16832 JMP 0xa16836 */
L_00a16834: ;
    s3_instruction(c, 0x00a16834u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a16834 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a16836: ;
    s3_instruction(c, 0x00a16836u, 1u, 0x50ull, 0x0ull);
    {   /* 00a16836 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16837u, 5u, 0xff9ec4f2e8ull, 0x0ull);
    {   /* 00a16837 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0xa1683cu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00a1683cu);
    s3_instruction(c, 0x00a1683cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a1683c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a1683d: ;
    s3_instruction(c, 0x00a1683du, 1u, 0x5eull, 0x0ull);
    {   /* 00a1683d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1683eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1683e RET 0x4 */
}
void fn_00a16c15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a16c15u, 1u, 0x56ull, 0x0ull);
    {   /* 00a16c15 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16c16u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 00a16c16 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16c1au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a16c1a MOV ESI,ECX */
    s3_instruction(c, 0x00a16c1cu, 4u, 0xc2474ffull, 0x0ull);
    {   /* 00a16c1c PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16c20u, 3u, 0x2683ull, 0x0ull);
    {   /* 00a16c20 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a16c23u, 5u, 0xffa05444e8ull, 0x0ull);
    {   /* 00a16c23 CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0xa16c28u);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x00a16c28u);
    s3_instruction(c, 0x00a16c28u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a16c28 MOV EAX,ESI */
    s3_instruction(c, 0x00a16c2au, 1u, 0x5eull, 0x0ull);
    {   /* 00a16c2a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a16c2bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a16c2b RET 0x8 */
}
void fn_00a16c2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a16c2eu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00a16c2e MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00a16c32u, 1u, 0x56ull, 0x0ull);
    {   /* 00a16c32 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16c33u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a16c33 MOV ESI,ECX */
    s3_instruction(c, 0x00a16c35u, 3u, 0x2683ull, 0x0ull);
    {   /* 00a16c35 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a16c38u, 3u, 0x3883ull, 0x0ull);
    {   /* 00a16c38 CMP dword ptr [EAX],0x0 */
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
    s3_instruction(c, 0x00a16c3bu, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a16c54; }  /* 00a16c3b JE 0xa16c54 */
    s3_instruction(c, 0x00a16c3du, 1u, 0x50ull, 0x0ull);
    {   /* 00a16c3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16c3eu, 5u, 0xffa3332de8ull, 0x0ull);
    {   /* 00a16c3e CALL 0x449f70 */
        c->r[4] -= 4; wr32(c->r[4], 0xa16c43u);
        recomp_call(c, 0x449f70u);
    }
    s3_verify_return(c, 0x00a16c43u);
    s3_instruction(c, 0x00a16c43u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a16c43 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a16c45u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a16c54; }  /* 00a16c45 JGE 0xa16c54 */
    s3_instruction(c, 0x00a16c47u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00a16c47 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00a16c4cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a16c54; }  /* 00a16c4c JE 0xa16c54 */
    s3_instruction(c, 0x00a16c4eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a16c4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16c4fu, 5u, 0x49190e8ull, 0x0ull);
    {   /* 00a16c4f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa16c54u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a16c54u);
L_00a16c54: ;
    s3_instruction(c, 0x00a16c54u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a16c54 MOV EAX,ESI */
    s3_instruction(c, 0x00a16c56u, 1u, 0x5eull, 0x0ull);
    {   /* 00a16c56 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a16c57u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a16c57 RET 0x4 */
}
void fn_00a1f30b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1f30bu, 5u, 0xaebf74b8ull, 0x0ull);
    c->r[0] = 0xaebf74u;  /* 00a1f30b MOV EAX,0xaebf74 */
    s3_instruction(c, 0x00a1f310u, 5u, 0x41883e8ull, 0x0ull);
    {   /* 00a1f310 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1f315u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a1f315u);
    s3_instruction(c, 0x00a1f315u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1f315 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1f316u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a1f316 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1f31au, 6u, 0x3734b18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x3734u);  /* 00a1f31a LEA ESI,dword ptr [ECX + 0x3734] */
    s3_instruction(c, 0x00a1f320u, 2u, 0x6aull, 0x0ull);
    {   /* 00a1f320 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1f322u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00a1f322 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a1f325u, 1u, 0x50ull, 0x0ull);
    {   /* 00a1f325 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1f326u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a1f326 MOV ECX,ESI */
    s3_instruction(c, 0x00a1f328u, 5u, 0xffac9ceee8ull, 0x0ull);
    {   /* 00a1f328 CALL 0x4e901b */
        c->r[4] -= 4; wr32(c->r[4], 0xa1f32du);
        recomp_call(c, 0x4e901bu);
    }
    s3_verify_return(c, 0x00a1f32du);
    s3_instruction(c, 0x00a1f32du, 2u, 0xc085ull, 0x0ull);
    {   /* 00a1f32d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1f32fu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00a1f32f LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a1f332u, 1u, 0x50ull, 0x0ull);
    {   /* 00a1f332 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1f333u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00a1f333 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a1f336u, 1u, 0x50ull, 0x0ull);
    {   /* 00a1f336 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1f337u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a1f337 MOV ECX,ESI */
    s3_instruction(c, 0x00a1f339u, 5u, 0xffac9d34e8ull, 0x0ull);
    {   /* 00a1f339 CALL 0x4e9072 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1f33eu);
        recomp_call(c, 0x4e9072u);
    }
    s3_verify_return(c, 0x00a1f33eu);
    s3_instruction(c, 0x00a1f33eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a1f33e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1f342u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a1f342 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a1f345u, 5u, 0xff9e6f95e8ull, 0x0ull);
    {   /* 00a1f345 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa1f34au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a1f34au);
    s3_instruction(c, 0x00a1f34au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a1f34a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a1f34du, 1u, 0x5eull, 0x0ull);
    {   /* 00a1f34d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1f34eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a1f34e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a1f355u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a1f355 LEAVE */
    s3_instruction(c, 0x00a1f356u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a1f356 RET 0x8 */
}
