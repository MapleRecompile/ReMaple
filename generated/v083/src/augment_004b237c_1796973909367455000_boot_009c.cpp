#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009c8858(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009c8858u, 2u, 0x2ull, 0x0ull);
    {   /* 009c8858 ADD AL,byte ptr [EAX] */
        uint32_t a_ = (uint8_t)c->r[0], b_ = rd8(c->r[0]);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c885au, 6u, 0x458dd8458900ull, 0x0ull);
    {   /* 009c885a ADD byte ptr [ECX + 0x458dd845],CL */
        uint32_t ad_ = (c->r[1] + 0x458dd845u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c8860u, 2u, 0x50e4ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((recomp_in(c, 0x50u, 1)) & 0xffu);  /* 009c8860 IN AL,0x50 */
    s3_instruction(c, 0x009c8862u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 009c8862 MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x009c8865u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 009c8865 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x009c8868u, 6u, 0xbf045415ffull, 0x0ull);
    {   /* 009c8868 CALL dword ptr [0xbf0454] */
        uint32_t t_ = rd32(0xbf0454u);
        c->r[4] -= 4; wr32(c->r[4], 0x9c886eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c886eu);
    s3_instruction(c, 0x009c886eu, 6u, 0x26cb6ffull, 0x0ull);
    {   /* 009c886e PUSH dword ptr [ESI + 0x26c] */
        uint32_t v_ = rd32((c->r[6] + 0x26cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8874u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 009c8874 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009c8877u, 6u, 0x268b6ffull, 0x0ull);
    {   /* 009c8877 PUSH dword ptr [ESI + 0x268] */
        uint32_t v_ = rd32((c->r[6] + 0x268u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c887du, 1u, 0x50ull, 0x0ull);
    {   /* 009c887d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c887eu, 6u, 0xbf045415ffull, 0x0ull);
    {   /* 009c887e CALL dword ptr [0xbf0454] */
        uint32_t t_ = rd32(0xbf0454u);
        c->r[4] -= 4; wr32(c->r[4], 0x9c8884u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c8884u);
    s3_instruction(c, 0x009c8884u, 1u, 0x57ull, 0x0ull);
    {   /* 009c8884 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8885u, 3u, 0xf475ffull, 0x0ull);
    {   /* 009c8885 PUSH dword ptr [EBP + -0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8888u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 009c8888 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009c888bu, 1u, 0x50ull, 0x0ull);
    {   /* 009c888b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c888cu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 009c888c CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x9c8892u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c8892u);
    s3_instruction(c, 0x009c8892u, 2u, 0xc085ull, 0x0ull);
    {   /* 009c8892 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c8894u, 2u, 0x2275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c88b8; }  /* 009c8894 JNE 0x9c88b8 */
    s3_instruction(c, 0x009c8896u, 6u, 0x2548e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x254u));  /* 009c8896 MOV ECX,dword ptr [ESI + 0x254] */
    s3_instruction(c, 0x009c889cu, 2u, 0xc985ull, 0x0ull);
    {   /* 009c889c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c889eu, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c88c4; }  /* 009c889e JE 0x9c88c4 */
    s3_instruction(c, 0x009c88a0u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009c88a0 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009c88a2u, 3u, 0x1050ffull, 0x0ull);
    {   /* 009c88a2 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x9c88a5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c88a5u);
    s3_instruction(c, 0x009c88a5u, 3u, 0x470ffull, 0x0ull);
    {   /* 009c88a5 PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c88a8u, 2u, 0x30ffull, 0x0ull);
    {   /* 009c88a8 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c88aau, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 009c88aa LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009c88adu, 1u, 0x50ull, 0x0ull);
    {   /* 009c88ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c88aeu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 009c88ae CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x9c88b4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c88b4u);
    s3_instruction(c, 0x009c88b4u, 2u, 0xc085ull, 0x0ull);
    {   /* 009c88b4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c88b6u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c88c4; }  /* 009c88b6 JNE 0x9c88c4 */
L_009c88b8: ;
    s3_instruction(c, 0x009c88b8u, 7u, 0x270a683ull, 0x0ull);
    {   /* 009c88b8 AND dword ptr [ESI + 0x270],0x0 */
        uint32_t ad_ = (c->r[6] + 0x270u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c88bfu, 2u, 0x3ebull, 0x0ull);
    goto L_009c88c4;  /* 009c88bf JMP 0x9c88c4 */
    s3_instruction(c, 0x009c88c1u, 2u, 0x786aull, 0x0ull);
    {   /* 009c88c1 PUSH 0x78 */
        uint32_t v_ = 0x78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c88c3u, 1u, 0x5bull, 0x0ull);
    {   /* 009c88c3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_009c88c4: ;
    s3_instruction(c, 0x009c88c4u, 2u, 0xc033ull, 0x0ull);
    {   /* 009c88c4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c88c6u, 6u, 0x2708639ull, 0x0ull);
    {   /* 009c88c6 CMP dword ptr [ESI + 0x270],EAX */
        uint32_t ad_ = (c->r[6] + 0x270u);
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
    s3_instruction(c, 0x009c88ccu, 6u, 0x8d850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009c895f; }  /* 009c88cc JNE 0x9c895f */
    s3_instruction(c, 0x009c88d2u, 6u, 0x2548639ull, 0x0ull);
    {   /* 009c88d2 CMP dword ptr [ESI + 0x254],EAX */
        uint32_t ad_ = (c->r[6] + 0x254u);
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
    s3_instruction(c, 0x009c88d8u, 6u, 0x81840full, 0x0ull);
    if (c->eflags_zf) { goto L_009c895f; }  /* 009c88d8 JE 0x9c895f */
    s3_instruction(c, 0x009c88deu, 6u, 0x2788639ull, 0x0ull);
    {   /* 009c88de CMP dword ptr [ESI + 0x278],EAX */
        uint32_t ad_ = (c->r[6] + 0x278u);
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
    s3_instruction(c, 0x009c88e4u, 5u, 0xbedd38bfull, 0x0ull);
    c->r[7] = 0xbedd38u;  /* 009c88e4 MOV EDI,0xbedd38 */
    s3_instruction(c, 0x009c88e9u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c8901; }  /* 009c88e9 JNE 0x9c8901 */
    s3_instruction(c, 0x009c88ebu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009c88eb MOV ECX,EDI */
    s3_instruction(c, 0x009c88edu, 5u, 0xffa4dcfae8ull, 0x0ull);
    {   /* 009c88ed CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x9c88f2u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x009c88f2u);
    s3_instruction(c, 0x009c88f2u, 2u, 0x3c6aull, 0x0ull);
    {   /* 009c88f2 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c88f4u, 2u, 0xd233ull, 0x0ull);
    {   /* 009c88f4 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c88f6u, 1u, 0x59ull, 0x0ull);
    {   /* 009c88f6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c88f7u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x9c88f7u);  /* 009c88f7 DIV ECX */
    s3_instruction(c, 0x009c88f9u, 2u, 0xd103ull, 0x0ull);
    {   /* 009c88f9 ADD EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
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
    s3_instruction(c, 0x009c88fbu, 6u, 0x2789689ull, 0x0ull);
    wr32((c->r[6] + 0x278u), (uint32_t)(c->r[2]));  /* 009c88fb MOV dword ptr [ESI + 0x278],EDX */
L_009c8901: ;
    s3_instruction(c, 0x009c8901u, 6u, 0x2548e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x254u));  /* 009c8901 MOV ECX,dword ptr [ESI + 0x254] */
    s3_instruction(c, 0x009c8907u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009c8907 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009c8909u, 3u, 0x1050ffull, 0x0ull);
    {   /* 009c8909 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x9c890cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009c890cu);
    s3_instruction(c, 0x009c890cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009c890c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009c890eu, 6u, 0x2688e89ull, 0x0ull);
    wr32((c->r[6] + 0x268u), (uint32_t)(c->r[1]));  /* 009c890e MOV dword ptr [ESI + 0x268],ECX */
    s3_instruction(c, 0x009c8914u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 009c8914 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009c8917u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009c8917 MOV ECX,EDI */
    s3_instruction(c, 0x009c8919u, 6u, 0x26c8689ull, 0x0ull);
    wr32((c->r[6] + 0x26cu), (uint32_t)(c->r[0]));  /* 009c8919 MOV dword ptr [ESI + 0x26c],EAX */
    s3_instruction(c, 0x009c891fu, 5u, 0xffa4dcc8e8ull, 0x0ull);
    {   /* 009c891f CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8924u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x009c8924u);
    s3_instruction(c, 0x009c8924u, 2u, 0xd233ull, 0x0ull);
    {   /* 009c8924 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c8926u, 2u, 0xf3f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[3]), 0x9c8926u);  /* 009c8926 DIV EBX */
    s3_instruction(c, 0x009c8928u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009c8928 MOV ECX,EDI */
    s3_instruction(c, 0x009c892au, 3u, 0x3cea83ull, 0x0ull);
    {   /* 009c892a SUB EDX,0x3c */
        uint32_t a_ = c->r[2], b_ = 0x3cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c892du, 6u, 0x2689601ull, 0x0ull);
    {   /* 009c892d ADD dword ptr [ESI + 0x268],EDX */
        uint32_t ad_ = (c->r[6] + 0x268u);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c8933u, 5u, 0xffa4dcb4e8ull, 0x0ull);
    {   /* 009c8933 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8938u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x009c8938u);
    s3_instruction(c, 0x009c8938u, 2u, 0xd233ull, 0x0ull);
    {   /* 009c8938 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c893au, 2u, 0x3c6aull, 0x0ull);
    {   /* 009c893a PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c893cu, 1u, 0x59ull, 0x0ull);
    {   /* 009c893c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009c893du, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x9c893du);  /* 009c893d DIV ECX */
    s3_instruction(c, 0x009c893fu, 10u, 0x10000027086c7ull, 0x0ull);
    wr32((c->r[6] + 0x270u), (uint32_t)(0x1u));  /* 009c893f MOV dword ptr [ESI + 0x270],0x1 */
    s3_instruction(c, 0x009c8949u, 3u, 0x1eea83ull, 0x0ull);
    {   /* 009c8949 SUB EDX,0x1e */
        uint32_t a_ = c->r[2], b_ = 0x1eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c894cu, 6u, 0x26c9601ull, 0x0ull);
    {   /* 009c894c ADD dword ptr [ESI + 0x26c],EDX */
        uint32_t ad_ = (c->r[6] + 0x26cu);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c8952u, 6u, 0x2788effull, 0x0ull);
    {   /* 009c8952 DEC dword ptr [ESI + 0x278] */
        uint32_t ad_ = (c->r[6] + 0x278u);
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
    s3_instruction(c, 0x009c8958u, 7u, 0xff000002748e83ull, 0x0ull);
    {   /* 009c8958 OR dword ptr [ESI + 0x274],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x274u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009c895f: ;
    s3_instruction(c, 0x009c895fu, 1u, 0x5full, 0x0ull);
    {   /* 009c895f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009c8960u, 1u, 0x5eull, 0x0ull);
    {   /* 009c8960 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009c8961u, 1u, 0x5bull, 0x0ull);
    {   /* 009c8961 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009c8962u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009c8962 LEAVE */
    s3_instruction(c, 0x009c8963u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009c8963 RET */
}
void fn_009cf5ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009cf5efu, 1u, 0x55ull, 0x0ull);
    {   /* 009cf5ef PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf5f0u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009cf5f0 MOV EBP,ESP */
    s3_instruction(c, 0x009cf5f2u, 1u, 0x51ull, 0x0ull);
    {   /* 009cf5f2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf5f3u, 1u, 0x51ull, 0x0ull);
    {   /* 009cf5f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf5f4u, 1u, 0x53ull, 0x0ull);
    {   /* 009cf5f4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf5f5u, 1u, 0x56ull, 0x0ull);
    {   /* 009cf5f5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf5f6u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 009cf5f6 MOV EBX,ECX */
    s3_instruction(c, 0x009cf5f8u, 1u, 0x57ull, 0x0ull);
    {   /* 009cf5f8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf5f9u, 3u, 0x3073ffull, 0x0ull);
    {   /* 009cf5f9 PUSH dword ptr [EBX + 0x30] */
        uint32_t v_ = rd32((c->r[3] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf5fcu, 6u, 0x1ccbb8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0x1ccu));  /* 009cf5fc MOV EDI,dword ptr [EBX + 0x1cc] */
    s3_instruction(c, 0x009cf602u, 3u, 0x20738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x20u);  /* 009cf602 LEA ESI,dword ptr [EBX + 0x20] */
    s3_instruction(c, 0x009cf605u, 1u, 0x56ull, 0x0ull);
    {   /* 009cf605 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf606u, 5u, 0xffb69d2de8ull, 0x0ull);
    {   /* 009cf606 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf60bu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cf60bu);
    s3_instruction(c, 0x009cf60bu, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009cf60b FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009cf611u, 1u, 0x59ull, 0x0ull);
    {   /* 009cf611 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cf612u, 1u, 0x59ull, 0x0ull);
    {   /* 009cf612 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cf613u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cf613 FNSTSW AX */
    s3_instruction(c, 0x009cf615u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cf615 SAHF */
    s3_instruction(c, 0x009cf616u, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009cf620; }  /* 009cf616 JB 0x9cf620 */
    s3_instruction(c, 0x009cf618u, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 009cf618 FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009cf61eu, 2u, 0x6ebull, 0x0ull);
    goto L_009cf626;  /* 009cf61e JMP 0x9cf626 */
L_009cf620: ;
    s3_instruction(c, 0x009cf620u, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 009cf620 FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_009cf626: ;
    s3_instruction(c, 0x009cf626u, 5u, 0x929ede8ull, 0x0ull);
    {   /* 009cf626 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf62bu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cf62bu);
    s3_instruction(c, 0x009cf62bu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 009cf62b MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x009cf62eu, 3u, 0xfc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 009cf62e FILD dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009cf631u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009cf631 MOV ECX,ESI */
    s3_instruction(c, 0x009cf633u, 1u, 0x51ull, 0x0ull);
    {   /* 009cf633 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf634u, 1u, 0x51ull, 0x0ull);
    {   /* 009cf634 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf635u, 3u, 0xf85dddull, 0x0ull);
    {   /* 009cf635 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cf638u, 3u, 0xf845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 009cf638 FLD double ptr [EBP + -0x8] */
    s3_instruction(c, 0x009cf63bu, 3u, 0x241cddull, 0x0ull);
    {   /* 009cf63b FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cf63eu, 5u, 0xffb69d73e8ull, 0x0ull);
    {   /* 009cf63e CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf643u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009cf643u);
    s3_instruction(c, 0x009cf643u, 3u, 0xf845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 009cf643 FLD double ptr [EBP + -0x8] */
    s3_instruction(c, 0x009cf646u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 009cf646 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x009cf649u, 5u, 0x929cae8ull, 0x0ull);
    {   /* 009cf649 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf64eu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cf64eu);
    s3_instruction(c, 0x009cf64eu, 4u, 0x2478966ull, 0x0ull);
    wr16((c->r[7] + 0x2u), (uint16_t)((uint16_t)c->r[0]));  /* 009cf64e MOV word ptr [EDI + 0x2],AX */
    s3_instruction(c, 0x009cf652u, 3u, 0x2876ffull, 0x0ull);
    {   /* 009cf652 PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf655u, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 009cf655 LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009cf658u, 1u, 0x50ull, 0x0ull);
    {   /* 009cf658 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf659u, 5u, 0xffb69cdae8ull, 0x0ull);
    {   /* 009cf659 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf65eu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cf65eu);
    s3_instruction(c, 0x009cf65eu, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009cf65e FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009cf664u, 1u, 0x59ull, 0x0ull);
    {   /* 009cf664 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cf665u, 1u, 0x59ull, 0x0ull);
    {   /* 009cf665 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cf666u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cf666 FNSTSW AX */
    s3_instruction(c, 0x009cf668u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cf668 SAHF */
    s3_instruction(c, 0x009cf669u, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009cf673; }  /* 009cf669 JB 0x9cf673 */
    s3_instruction(c, 0x009cf66bu, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 009cf66b FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009cf671u, 2u, 0x6ebull, 0x0ull);
    goto L_009cf679;  /* 009cf671 JMP 0x9cf679 */
L_009cf673: ;
    s3_instruction(c, 0x009cf673u, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 009cf673 FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_009cf679: ;
    s3_instruction(c, 0x009cf679u, 5u, 0x9299ae8ull, 0x0ull);
    {   /* 009cf679 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf67eu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cf67eu);
    s3_instruction(c, 0x009cf67eu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 009cf67e MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x009cf681u, 3u, 0xfc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 009cf681 FILD dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009cf684u, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 009cf684 LEA ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009cf687u, 1u, 0x51ull, 0x0ull);
    {   /* 009cf687 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf688u, 1u, 0x51ull, 0x0ull);
    {   /* 009cf688 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf689u, 3u, 0xf85dddull, 0x0ull);
    {   /* 009cf689 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cf68cu, 3u, 0xf845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 009cf68c FLD double ptr [EBP + -0x8] */
    s3_instruction(c, 0x009cf68fu, 3u, 0x241cddull, 0x0ull);
    {   /* 009cf68f FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cf692u, 5u, 0xffb69d1fe8ull, 0x0ull);
    {   /* 009cf692 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf697u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009cf697u);
    s3_instruction(c, 0x009cf697u, 3u, 0xf845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 009cf697 FLD double ptr [EBP + -0x8] */
    s3_instruction(c, 0x009cf69au, 3u, 0x284689ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 009cf69a MOV dword ptr [ESI + 0x28],EAX */
    s3_instruction(c, 0x009cf69du, 5u, 0x92976e8ull, 0x0ull);
    {   /* 009cf69d CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf6a2u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cf6a2u);
    s3_instruction(c, 0x009cf6a2u, 4u, 0x4478966ull, 0x0ull);
    wr16((c->r[7] + 0x4u), (uint16_t)((uint16_t)c->r[0]));  /* 009cf6a2 MOV word ptr [EDI + 0x4],AX */
    s3_instruction(c, 0x009cf6a6u, 3u, 0x4076ffull, 0x0ull);
    {   /* 009cf6a6 PUSH dword ptr [ESI + 0x40] */
        uint32_t v_ = rd32((c->r[6] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf6a9u, 3u, 0x30468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x30u);  /* 009cf6a9 LEA EAX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x009cf6acu, 1u, 0x50ull, 0x0ull);
    {   /* 009cf6ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf6adu, 5u, 0xffb69c86e8ull, 0x0ull);
    {   /* 009cf6ad CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf6b2u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cf6b2u);
    s3_instruction(c, 0x009cf6b2u, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009cf6b2 FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009cf6b8u, 1u, 0x59ull, 0x0ull);
    {   /* 009cf6b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cf6b9u, 1u, 0x59ull, 0x0ull);
    {   /* 009cf6b9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cf6bau, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cf6ba FNSTSW AX */
    s3_instruction(c, 0x009cf6bcu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cf6bc SAHF */
    s3_instruction(c, 0x009cf6bdu, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009cf6c7; }  /* 009cf6bd JB 0x9cf6c7 */
    s3_instruction(c, 0x009cf6bfu, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 009cf6bf FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009cf6c5u, 2u, 0x6ebull, 0x0ull);
    goto L_009cf6cd;  /* 009cf6c5 JMP 0x9cf6cd */
L_009cf6c7: ;
    s3_instruction(c, 0x009cf6c7u, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 009cf6c7 FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_009cf6cd: ;
    s3_instruction(c, 0x009cf6cdu, 5u, 0x92946e8ull, 0x0ull);
    {   /* 009cf6cd CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf6d2u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cf6d2u);
    s3_instruction(c, 0x009cf6d2u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 009cf6d2 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x009cf6d5u, 3u, 0xfc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 009cf6d5 FILD dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009cf6d8u, 3u, 0x304e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x30u);  /* 009cf6d8 LEA ECX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x009cf6dbu, 1u, 0x51ull, 0x0ull);
    {   /* 009cf6db PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf6dcu, 1u, 0x51ull, 0x0ull);
    {   /* 009cf6dc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf6ddu, 3u, 0xf85dddull, 0x0ull);
    {   /* 009cf6dd FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cf6e0u, 3u, 0xf845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 009cf6e0 FLD double ptr [EBP + -0x8] */
    s3_instruction(c, 0x009cf6e3u, 3u, 0x241cddull, 0x0ull);
    {   /* 009cf6e3 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cf6e6u, 5u, 0xffb69ccbe8ull, 0x0ull);
    {   /* 009cf6e6 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf6ebu);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009cf6ebu);
    s3_instruction(c, 0x009cf6ebu, 3u, 0xf845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 009cf6eb FLD double ptr [EBP + -0x8] */
    s3_instruction(c, 0x009cf6eeu, 3u, 0x404689ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 009cf6ee MOV dword ptr [ESI + 0x40],EAX */
    s3_instruction(c, 0x009cf6f1u, 5u, 0x92922e8ull, 0x0ull);
    {   /* 009cf6f1 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf6f6u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cf6f6u);
    s3_instruction(c, 0x009cf6f6u, 4u, 0x6478966ull, 0x0ull);
    wr16((c->r[7] + 0x6u), (uint16_t)((uint16_t)c->r[0]));  /* 009cf6f6 MOV word ptr [EDI + 0x6],AX */
    s3_instruction(c, 0x009cf6fau, 3u, 0x5876ffull, 0x0ull);
    {   /* 009cf6fa PUSH dword ptr [ESI + 0x58] */
        uint32_t v_ = rd32((c->r[6] + 0x58u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf6fdu, 3u, 0x48468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x48u);  /* 009cf6fd LEA EAX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x009cf700u, 1u, 0x50ull, 0x0ull);
    {   /* 009cf700 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf701u, 5u, 0xffb69c32e8ull, 0x0ull);
    {   /* 009cf701 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf706u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cf706u);
    s3_instruction(c, 0x009cf706u, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009cf706 FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009cf70cu, 1u, 0x59ull, 0x0ull);
    {   /* 009cf70c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cf70du, 1u, 0x59ull, 0x0ull);
    {   /* 009cf70d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cf70eu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cf70e FNSTSW AX */
    s3_instruction(c, 0x009cf710u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cf710 SAHF */
    s3_instruction(c, 0x009cf711u, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009cf71b; }  /* 009cf711 JB 0x9cf71b */
    s3_instruction(c, 0x009cf713u, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 009cf713 FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009cf719u, 2u, 0x6ebull, 0x0ull);
    goto L_009cf721;  /* 009cf719 JMP 0x9cf721 */
L_009cf71b: ;
    s3_instruction(c, 0x009cf71bu, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 009cf71b FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_009cf721: ;
    s3_instruction(c, 0x009cf721u, 5u, 0x928f2e8ull, 0x0ull);
    {   /* 009cf721 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf726u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cf726u);
    s3_instruction(c, 0x009cf726u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 009cf726 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x009cf729u, 3u, 0xfc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 009cf729 FILD dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009cf72cu, 3u, 0x484e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x48u);  /* 009cf72c LEA ECX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x009cf72fu, 1u, 0x51ull, 0x0ull);
    {   /* 009cf72f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf730u, 1u, 0x51ull, 0x0ull);
    {   /* 009cf730 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf731u, 3u, 0xf85dddull, 0x0ull);
    {   /* 009cf731 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cf734u, 3u, 0xf845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 009cf734 FLD double ptr [EBP + -0x8] */
    s3_instruction(c, 0x009cf737u, 3u, 0x241cddull, 0x0ull);
    {   /* 009cf737 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cf73au, 5u, 0xffb69c77e8ull, 0x0ull);
    {   /* 009cf73a CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf73fu);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009cf73fu);
    s3_instruction(c, 0x009cf73fu, 3u, 0xf845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 009cf73f FLD double ptr [EBP + -0x8] */
    s3_instruction(c, 0x009cf742u, 3u, 0x584689ull, 0x0ull);
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[0]));  /* 009cf742 MOV dword ptr [ESI + 0x58],EAX */
    s3_instruction(c, 0x009cf745u, 5u, 0x928cee8ull, 0x0ull);
    {   /* 009cf745 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf74au);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cf74au);
    s3_instruction(c, 0x009cf74au, 4u, 0x8478966ull, 0x0ull);
    wr16((c->r[7] + 0x8u), (uint16_t)((uint16_t)c->r[0]));  /* 009cf74a MOV word ptr [EDI + 0x8],AX */
    s3_instruction(c, 0x009cf74eu, 6u, 0x110838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x110u));  /* 009cf74e MOV EAX,dword ptr [EBX + 0x110] */
    s3_instruction(c, 0x009cf754u, 2u, 0xc085ull, 0x0ull);
    {   /* 009cf754 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cf756u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cf765; }  /* 009cf756 JE 0x9cf765 */
    s3_instruction(c, 0x009cf758u, 1u, 0x50ull, 0x0ull);
    {   /* 009cf758 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf759u, 1u, 0x56ull, 0x0ull);
    {   /* 009cf759 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf75au, 6u, 0xe08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xe0u);  /* 009cf75a LEA ECX,dword ptr [EBX + 0xe0] */
    s3_instruction(c, 0x009cf760u, 5u, 0xfffe1deee8ull, 0x0ull);
    {   /* 009cf760 CALL 0x9b1553 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf765u);
        recomp_call(c, 0x9b1553u);
    }
    s3_verify_return(c, 0x009cf765u);
L_009cf765: ;
    s3_instruction(c, 0x009cf765u, 1u, 0x5full, 0x0ull);
    {   /* 009cf765 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009cf766u, 1u, 0x5eull, 0x0ull);
    {   /* 009cf766 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009cf767u, 1u, 0x5bull, 0x0ull);
    {   /* 009cf767 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009cf768u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009cf768 LEAVE */
    s3_instruction(c, 0x009cf769u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009cf769 RET */
}
void fn_009cf76a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009cf76au, 5u, 0xfffe21f0e9ull, 0x0ull);
    c->eip = 0x9cf76au; recomp_jump(c, 0x9b195fu); return;  /* 009cf76a JMP 0x9b195f */
}
void fn_009cf76f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009cf76fu, 1u, 0x55ull, 0x0ull);
    {   /* 009cf76f PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf770u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009cf770 MOV EBP,ESP */
    s3_instruction(c, 0x009cf772u, 1u, 0x51ull, 0x0ull);
    {   /* 009cf772 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf773u, 1u, 0x51ull, 0x0ull);
    {   /* 009cf773 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf774u, 1u, 0x53ull, 0x0ull);
    {   /* 009cf774 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf775u, 1u, 0x56ull, 0x0ull);
    {   /* 009cf775 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf776u, 1u, 0x57ull, 0x0ull);
    {   /* 009cf776 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf777u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 009cf777 MOV EBX,ECX */
    s3_instruction(c, 0x009cf779u, 5u, 0x7c6e8ull, 0x0ull);
    {   /* 009cf779 CALL 0x9cff44 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf77eu);
        CALL_FN(009cff44);
    }
    s3_verify_return(c, 0x009cf77eu);
    s3_instruction(c, 0x009cf77eu, 2u, 0xc085ull, 0x0ull);
    {   /* 009cf77e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cf780u, 6u, 0x621850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009cfda7; }  /* 009cf780 JNE 0x9cfda7 */
    s3_instruction(c, 0x009cf786u, 5u, 0xbe7b38a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7b38u);  /* 009cf786 MOV EAX,dword ptr [0xbe7b38] */
    s3_instruction(c, 0x009cf78bu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 009cf78b MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009cf78eu, 2u, 0xff33ull, 0x0ull);
    {   /* 009cf78e XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cf790u, 2u, 0xf633ull, 0x0ull);
    {   /* 009cf790 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cf792u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 009cf792 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x009cf795u, 6u, 0xbf04e015ffull, 0x0ull);
    {   /* 009cf795 CALL dword ptr [0xbf04e0] */
        uint32_t t_ = rd32(0xbf04e0u);
        c->r[4] -= 4; wr32(c->r[4], 0x9cf79bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009cf79bu);
    s3_instruction(c, 0x009cf79bu, 3u, 0xf8453bull, 0x0ull);
    {   /* 009cf79b CMP EAX,dword ptr [EBP + -0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cf79eu, 6u, 0xdf850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009cf883; }  /* 009cf79e JNE 0x9cf883 */
    s3_instruction(c, 0x009cf7a4u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 009cf7a4 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x009cf7aau, 5u, 0x10f16e8ull, 0x0ull);
    {   /* 009cf7aa CALL 0x9e06c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf7afu);
        recomp_call(c, 0x9e06c5u);
    }
    s3_verify_return(c, 0x009cf7afu);
    s3_instruction(c, 0x009cf7afu, 2u, 0xc085ull, 0x0ull);
    {   /* 009cf7af TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cf7b1u, 6u, 0xcc840full, 0x0ull);
    if (c->eflags_zf) { goto L_009cf883; }  /* 009cf7b1 JE 0x9cf883 */
    s3_instruction(c, 0x009cf7b7u, 6u, 0xbe79103539ull, 0x0ull);
    {   /* 009cf7b7 CMP dword ptr [0xbe7910],ESI */
        uint32_t ad_ = 0xbe7910u;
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
    s3_instruction(c, 0x009cf7bdu, 6u, 0xc0850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009cf883; }  /* 009cf7bd JNE 0x9cf883 */
    s3_instruction(c, 0x009cf7c3u, 6u, 0xbeded43d8bull, 0x0ull);
    c->r[7] = rd32(0xbeded4u);  /* 009cf7c3 MOV EDI,dword ptr [0xbeded4] */
    s3_instruction(c, 0x009cf7c9u, 2u, 0xff85ull, 0x0ull);
    {   /* 009cf7c9 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cf7cbu, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 009cf7cb MOV dword ptr [EBP + -0x8],EDI */
    s3_instruction(c, 0x009cf7ceu, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cf7f8; }  /* 009cf7ce JE 0x9cf7f8 */
    s3_instruction(c, 0x009cf7d0u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 009cf7d0 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x009cf7d3u, 3u, 0x4c783ull, 0x0ull);
    {   /* 009cf7d3 ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    s3_instruction(c, 0x009cf7d6u, 5u, 0xbec310beull, 0x0ull);
    c->r[6] = 0xbec310u;  /* 009cf7d6 MOV ESI,0xbec310 */
    s3_instruction(c, 0x009cf7dbu, 1u, 0x56ull, 0x0ull);
    {   /* 009cf7db PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf7dcu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009cf7dc MOV ECX,EDI */
    s3_instruction(c, 0x009cf7deu, 3u, 0x4850ffull, 0x0ull);
    {   /* 009cf7de CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x9cf7e1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009cf7e1u);
    s3_instruction(c, 0x009cf7e1u, 2u, 0xc085ull, 0x0ull);
    {   /* 009cf7e1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cf7e3u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cf7f8; }  /* 009cf7e3 JE 0x9cf7f8 */
    s3_instruction(c, 0x009cf7e5u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009cf7e5 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009cf7e7u, 1u, 0x56ull, 0x0ull);
    {   /* 009cf7e7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf7e8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009cf7e8 MOV ECX,EDI */
    s3_instruction(c, 0x009cf7eau, 3u, 0x4850ffull, 0x0ull);
    {   /* 009cf7ea CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x9cf7edu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009cf7edu);
    s3_instruction(c, 0x009cf7edu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009cf7ed MOV EDI,EAX */
    s3_instruction(c, 0x009cf7efu, 2u, 0xdff7ull, 0x0ull);
    {   /* 009cf7ef NEG EDI */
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
    s3_instruction(c, 0x009cf7f1u, 2u, 0xff1bull, 0x0ull);
    {   /* 009cf7f1 SBB EDI,EDI */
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
    s3_instruction(c, 0x009cf7f3u, 3u, 0xf87d23ull, 0x0ull);
    {   /* 009cf7f3 AND EDI,dword ptr [EBP + -0x8] */
        uint32_t r_ = (c->r[7] & rd32((c->r[5] + 0xfffffff8u))) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cf7f6u, 2u, 0x2ebull, 0x0ull);
    goto L_009cf7fa;  /* 009cf7f6 JMP 0x9cf7fa */
L_009cf7f8: ;
    s3_instruction(c, 0x009cf7f8u, 2u, 0xff33ull, 0x0ull);
    {   /* 009cf7f8 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009cf7fa: ;
    s3_instruction(c, 0x009cf7fau, 5u, 0xbed5a4a1ull, 0x0ull);
    c->r[0] = rd32(0xbed5a4u);  /* 009cf7fa MOV EAX,dword ptr [0xbed5a4] */
    s3_instruction(c, 0x009cf7ffu, 6u, 0x88b08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x88u);  /* 009cf7ff LEA ESI,dword ptr [EAX + 0x88] */
    s3_instruction(c, 0x009cf805u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009cf805 MOV ECX,ESI */
    s3_instruction(c, 0x009cf807u, 5u, 0xffa8235ee8ull, 0x0ull);
    {   /* 009cf807 CALL 0x451b6a */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf80cu);
        recomp_call(c, 0x451b6au);
    }
    s3_verify_return(c, 0x009cf80cu);
    s3_instruction(c, 0x009cf80cu, 3u, 0xfff883ull, 0x0ull);
    {   /* 009cf80c CMP EAX,-0x1 */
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
    s3_instruction(c, 0x009cf80fu, 2u, 0x5f7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009cf870; }  /* 009cf80f JG 0x9cf870 */
    s3_instruction(c, 0x009cf811u, 2u, 0xff85ull, 0x0ull);
    {   /* 009cf811 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cf813u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cf820; }  /* 009cf813 JE 0x9cf820 */
    s3_instruction(c, 0x009cf815u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009cf815 MOV ECX,EDI */
    s3_instruction(c, 0x009cf817u, 5u, 0xffaa3a7de8ull, 0x0ull);
    {   /* 009cf817 CALL 0x473299 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf81cu);
        recomp_call(c, 0x473299u);
    }
    s3_verify_return(c, 0x009cf81cu);
    s3_instruction(c, 0x009cf81cu, 2u, 0xc085ull, 0x0ull);
    {   /* 009cf81c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cf81eu, 2u, 0x5074ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cf870; }  /* 009cf81e JE 0x9cf870 */
L_009cf820: ;
    s3_instruction(c, 0x009cf820u, 6u, 0xbec33c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec33cu);  /* 009cf820 MOV ECX,dword ptr [0xbec33c] */
    s3_instruction(c, 0x009cf826u, 2u, 0x256aull, 0x0ull);
    {   /* 009cf826 PUSH 0x25 */
        uint32_t v_ = 0x25u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf828u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009cf828 MOV ESI,ECX */
    s3_instruction(c, 0x009cf82au, 5u, 0xffbcaa2be8ull, 0x0ull);
    {   /* 009cf82a CALL 0x59a25a */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf82fu);
        recomp_call(c, 0x59a25au);
    }
    s3_verify_return(c, 0x009cf82fu);
    s3_instruction(c, 0x009cf82fu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009cf82f MOV EDI,EAX */
    s3_instruction(c, 0x009cf831u, 2u, 0xdff7ull, 0x0ull);
    {   /* 009cf831 NEG EDI */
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
    s3_instruction(c, 0x009cf833u, 2u, 0x276aull, 0x0ull);
    {   /* 009cf833 PUSH 0x27 */
        uint32_t v_ = 0x27u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf835u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009cf835 MOV ECX,ESI */
    s3_instruction(c, 0x009cf837u, 2u, 0xff1bull, 0x0ull);
    {   /* 009cf837 SBB EDI,EDI */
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
    s3_instruction(c, 0x009cf839u, 5u, 0xffbcaa1ce8ull, 0x0ull);
    {   /* 009cf839 CALL 0x59a25a */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf83eu);
        recomp_call(c, 0x59a25au);
    }
    s3_verify_return(c, 0x009cf83eu);
    s3_instruction(c, 0x009cf83eu, 6u, 0xbec33c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec33cu);  /* 009cf83e MOV ECX,dword ptr [0xbec33c] */
    s3_instruction(c, 0x009cf844u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009cf844 NEG EAX */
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
    s3_instruction(c, 0x009cf846u, 2u, 0xc01bull, 0x0ull);
    {   /* 009cf846 SBB EAX,EAX */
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
    s3_instruction(c, 0x009cf848u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009cf848 NEG EAX */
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
    s3_instruction(c, 0x009cf84au, 2u, 0x266aull, 0x0ull);
    {   /* 009cf84a PUSH 0x26 */
        uint32_t v_ = 0x26u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf84cu, 2u, 0xf803ull, 0x0ull);
    {   /* 009cf84c ADD EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    s3_instruction(c, 0x009cf84eu, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 009cf84e MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x009cf851u, 5u, 0xffbcaa04e8ull, 0x0ull);
    {   /* 009cf851 CALL 0x59a25a */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf856u);
        recomp_call(c, 0x59a25au);
    }
    s3_verify_return(c, 0x009cf856u);
    s3_instruction(c, 0x009cf856u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 009cf856 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x009cf859u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009cf859 MOV ESI,EAX */
    s3_instruction(c, 0x009cf85bu, 2u, 0xdef7ull, 0x0ull);
    {   /* 009cf85b NEG ESI */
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
    s3_instruction(c, 0x009cf85du, 2u, 0x286aull, 0x0ull);
    {   /* 009cf85d PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf85fu, 2u, 0xf61bull, 0x0ull);
    {   /* 009cf85f SBB ESI,ESI */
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
    s3_instruction(c, 0x009cf861u, 5u, 0xffbca9f4e8ull, 0x0ull);
    {   /* 009cf861 CALL 0x59a25a */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf866u);
        recomp_call(c, 0x59a25au);
    }
    s3_verify_return(c, 0x009cf866u);
    s3_instruction(c, 0x009cf866u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009cf866 NEG EAX */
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
    s3_instruction(c, 0x009cf868u, 2u, 0xc01bull, 0x0ull);
    {   /* 009cf868 SBB EAX,EAX */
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
    s3_instruction(c, 0x009cf86au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009cf86a NEG EAX */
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
    s3_instruction(c, 0x009cf86cu, 2u, 0xf003ull, 0x0ull);
    {   /* 009cf86c ADD ESI,EAX */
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
    s3_instruction(c, 0x009cf86eu, 2u, 0x13ebull, 0x0ull);
    goto L_009cf883;  /* 009cf86e JMP 0x9cf883 */
L_009cf870: ;
    s3_instruction(c, 0x009cf870u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009cf870 MOV ECX,ESI */
    s3_instruction(c, 0x009cf872u, 2u, 0xff33ull, 0x0ull);
    {   /* 009cf872 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cf874u, 5u, 0xffa822f1e8ull, 0x0ull);
    {   /* 009cf874 CALL 0x451b6a */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf879u);
        recomp_call(c, 0x451b6au);
    }
    s3_verify_return(c, 0x009cf879u);
    s3_instruction(c, 0x009cf879u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009cf879 MOV ESI,EAX */
    s3_instruction(c, 0x009cf87bu, 3u, 0x20ee83ull, 0x0ull);
    {   /* 009cf87b SUB ESI,0x20 */
        uint32_t a_ = c->r[6], b_ = 0x20u;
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
    s3_instruction(c, 0x009cf87eu, 2u, 0xdef7ull, 0x0ull);
    {   /* 009cf87e NEG ESI */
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
    s3_instruction(c, 0x009cf880u, 2u, 0xf61bull, 0x0ull);
    {   /* 009cf880 SBB ESI,ESI */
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
    s3_instruction(c, 0x009cf882u, 1u, 0x46ull, 0x0ull);
    {   /* 009cf882 INC ESI */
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
L_009cf883: ;
    s3_instruction(c, 0x009cf883u, 1u, 0x56ull, 0x0ull);
    {   /* 009cf883 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf884u, 1u, 0x57ull, 0x0ull);
    {   /* 009cf884 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf885u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009cf885 MOV ECX,EBX */
    s3_instruction(c, 0x009cf887u, 5u, 0xfffe82bee8ull, 0x0ull);
    {   /* 009cf887 CALL 0x9b7b4a */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf88cu);
        recomp_call(c, 0x9b7b4au);
    }
    s3_verify_return(c, 0x009cf88cu);
    s3_instruction(c, 0x009cf88cu, 6u, 0x12cb3ffull, 0x0ull);
    {   /* 009cf88c PUSH dword ptr [EBX + 0x12c] */
        uint32_t v_ = rd32((c->r[3] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf892u, 6u, 0x124bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x124u);  /* 009cf892 LEA EDI,dword ptr [EBX + 0x124] */
    s3_instruction(c, 0x009cf898u, 1u, 0x57ull, 0x0ull);
    {   /* 009cf898 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf899u, 5u, 0xffae2743e8ull, 0x0ull);
    {   /* 009cf899 CALL 0x4b1fe1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf89eu);
        recomp_call(c, 0x4b1fe1u);
    }
    s3_verify_return(c, 0x009cf89eu);
    s3_instruction(c, 0x009cf89eu, 2u, 0xc085ull, 0x0ull);
    {   /* 009cf89e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cf8a0u, 1u, 0x59ull, 0x0ull);
    {   /* 009cf8a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cf8a1u, 1u, 0x59ull, 0x0ull);
    {   /* 009cf8a1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cf8a2u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cf8b0; }  /* 009cf8a2 JE 0x9cf8b0 */
    s3_instruction(c, 0x009cf8a4u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009cf8a4 MOV ECX,EBX */
    s3_instruction(c, 0x009cf8a6u, 5u, 0x506e8ull, 0x0ull);
    {   /* 009cf8a6 CALL 0x9cfdb1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf8abu);
        CALL_FN(009cfdb1);
    }
    s3_verify_return(c, 0x009cf8abu);
    s3_instruction(c, 0x009cf8abu, 5u, 0x4f7e9ull, 0x0ull);
    goto L_009cfda7;  /* 009cf8ab JMP 0x9cfda7 */
L_009cf8b0: ;
    s3_instruction(c, 0x009cf8b0u, 3u, 0x875ffull, 0x0ull);
    {   /* 009cf8b0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf8b3u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009cf8b3 MOV ECX,EBX */
    s3_instruction(c, 0x009cf8b5u, 5u, 0xfffe2116e8ull, 0x0ull);
    {   /* 009cf8b5 CALL 0x9b19d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf8bau);
        recomp_call(c, 0x9b19d0u);
    }
    s3_verify_return(c, 0x009cf8bau);
    s3_instruction(c, 0x009cf8bau, 7u, 0x110bb83ull, 0x0ull);
    {   /* 009cf8ba CMP dword ptr [EBX + 0x110],0x0 */
        uint32_t ad_ = (c->r[3] + 0x110u);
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
    s3_instruction(c, 0x009cf8c1u, 6u, 0x180850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009cfa47; }  /* 009cf8c1 JNE 0x9cfa47 */
    s3_instruction(c, 0x009cf8c7u, 3u, 0x7873ffull, 0x0ull);
    {   /* 009cf8c7 PUSH dword ptr [EBX + 0x78] */
        uint32_t v_ = rd32((c->r[3] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf8cau, 3u, 0x20738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x20u);  /* 009cf8ca LEA ESI,dword ptr [EBX + 0x20] */
    s3_instruction(c, 0x009cf8cdu, 3u, 0x48468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x48u);  /* 009cf8cd LEA EAX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x009cf8d0u, 1u, 0x50ull, 0x0ull);
    {   /* 009cf8d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf8d1u, 5u, 0xffb69a62e8ull, 0x0ull);
    {   /* 009cf8d1 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf8d6u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cf8d6u);
    s3_instruction(c, 0x009cf8d6u, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009cf8d6 FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009cf8dcu, 1u, 0x59ull, 0x0ull);
    {   /* 009cf8dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cf8ddu, 1u, 0x59ull, 0x0ull);
    {   /* 009cf8dd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cf8deu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cf8de FNSTSW AX */
    s3_instruction(c, 0x009cf8e0u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cf8e0 SAHF */
    s3_instruction(c, 0x009cf8e1u, 6u, 0x153860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009cfa3a; }  /* 009cf8e1 JBE 0x9cfa3a */
    s3_instruction(c, 0x009cf8e7u, 6u, 0x12cb3ffull, 0x0ull);
    {   /* 009cf8e7 PUSH dword ptr [EBX + 0x12c] */
        uint32_t v_ = rd32((c->r[3] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf8edu, 1u, 0x57ull, 0x0ull);
    {   /* 009cf8ed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf8eeu, 5u, 0xffae26eee8ull, 0x0ull);
    {   /* 009cf8ee CALL 0x4b1fe1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf8f3u);
        recomp_call(c, 0x4b1fe1u);
    }
    s3_verify_return(c, 0x009cf8f3u);
    s3_instruction(c, 0x009cf8f3u, 2u, 0xc085ull, 0x0ull);
    {   /* 009cf8f3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cf8f5u, 1u, 0x59ull, 0x0ull);
    {   /* 009cf8f5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cf8f6u, 1u, 0x59ull, 0x0ull);
    {   /* 009cf8f6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cf8f7u, 6u, 0x13d850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009cfa3a; }  /* 009cf8f7 JNE 0x9cfa3a */
    s3_instruction(c, 0x009cf8fdu, 6u, 0x164b3ffull, 0x0ull);
    {   /* 009cf8fd PUSH dword ptr [EBX + 0x164] */
        uint32_t v_ = rd32((c->r[3] + 0x164u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf903u, 6u, 0x15c838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x15cu);  /* 009cf903 LEA EAX,dword ptr [EBX + 0x15c] */
    s3_instruction(c, 0x009cf909u, 1u, 0x50ull, 0x0ull);
    {   /* 009cf909 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf90au, 5u, 0xffa46c54e8ull, 0x0ull);
    {   /* 009cf90a CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf90fu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009cf90fu);
    s3_instruction(c, 0x009cf90fu, 2u, 0xc085ull, 0x0ull);
    {   /* 009cf90f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cf911u, 1u, 0x59ull, 0x0ull);
    {   /* 009cf911 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cf912u, 1u, 0x59ull, 0x0ull);
    {   /* 009cf912 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cf913u, 6u, 0x1218d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009cfa3a; }  /* 009cf913 JGE 0x9cfa3a */
    s3_instruction(c, 0x009cf919u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009cf919 MOV ECX,EBX */
    s3_instruction(c, 0x009cf91bu, 5u, 0x609e8ull, 0x0ull);
    {   /* 009cf91b CALL 0x9cff29 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf920u);
        CALL_FN(009cff29);
    }
    s3_verify_return(c, 0x009cf920u);
    s3_instruction(c, 0x009cf920u, 2u, 0xc085ull, 0x0ull);
    {   /* 009cf920 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cf922u, 6u, 0x112840full, 0x0ull);
    if (c->eflags_zf) { goto L_009cfa3a; }  /* 009cf922 JE 0x9cfa3a */
    s3_instruction(c, 0x009cf928u, 3u, 0x2876ffull, 0x0ull);
    {   /* 009cf928 PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf92bu, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 009cf92b LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009cf92eu, 1u, 0x50ull, 0x0ull);
    {   /* 009cf92e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf92fu, 5u, 0xffb69a04e8ull, 0x0ull);
    {   /* 009cf92f CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf934u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cf934u);
    s3_instruction(c, 0x009cf934u, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009cf934 FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009cf93au, 1u, 0x59ull, 0x0ull);
    {   /* 009cf93a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cf93bu, 1u, 0x59ull, 0x0ull);
    {   /* 009cf93b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cf93cu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cf93c FNSTSW AX */
    s3_instruction(c, 0x009cf93eu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cf93e SAHF */
    s3_instruction(c, 0x009cf93fu, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009cf949; }  /* 009cf93f JB 0x9cf949 */
    s3_instruction(c, 0x009cf941u, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 009cf941 FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009cf947u, 2u, 0x6ebull, 0x0ull);
    goto L_009cf94f;  /* 009cf947 JMP 0x9cf94f */
L_009cf949: ;
    s3_instruction(c, 0x009cf949u, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 009cf949 FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_009cf94f: ;
    s3_instruction(c, 0x009cf94fu, 5u, 0x926c4e8ull, 0x0ull);
    {   /* 009cf94f CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf954u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cf954u);
    s3_instruction(c, 0x009cf954u, 3u, 0x1076ffull, 0x0ull);
    {   /* 009cf954 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf957u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 009cf957 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x009cf95au, 1u, 0x56ull, 0x0ull);
    {   /* 009cf95a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf95bu, 5u, 0xffb699d8e8ull, 0x0ull);
    {   /* 009cf95b CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf960u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cf960u);
    s3_instruction(c, 0x009cf960u, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009cf960 FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009cf966u, 1u, 0x59ull, 0x0ull);
    {   /* 009cf966 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cf967u, 1u, 0x59ull, 0x0ull);
    {   /* 009cf967 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cf968u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cf968 FNSTSW AX */
    s3_instruction(c, 0x009cf96au, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cf96a SAHF */
    s3_instruction(c, 0x009cf96bu, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009cf975; }  /* 009cf96b JB 0x9cf975 */
    s3_instruction(c, 0x009cf96du, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 009cf96d FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009cf973u, 2u, 0x6ebull, 0x0ull);
    goto L_009cf97b;  /* 009cf973 JMP 0x9cf97b */
L_009cf975: ;
    s3_instruction(c, 0x009cf975u, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 009cf975 FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_009cf97b: ;
    s3_instruction(c, 0x009cf97bu, 5u, 0x92698e8ull, 0x0ull);
    {   /* 009cf97b CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf980u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cf980u);
    s3_instruction(c, 0x009cf980u, 6u, 0xa8b3ffull, 0x0ull);
    {   /* 009cf980 PUSH dword ptr [EBX + 0xa8] */
        uint32_t v_ = rd32((c->r[3] + 0xa8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf986u, 6u, 0x80bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x80u);  /* 009cf986 LEA EDI,dword ptr [EBX + 0x80] */
    s3_instruction(c, 0x009cf98cu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 009cf98c MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x009cf98fu, 3u, 0x18478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x18u);  /* 009cf98f LEA EAX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x009cf992u, 1u, 0x50ull, 0x0ull);
    {   /* 009cf992 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf993u, 5u, 0xffb699a0e8ull, 0x0ull);
    {   /* 009cf993 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf998u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cf998u);
    s3_instruction(c, 0x009cf998u, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009cf998 FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009cf99eu, 1u, 0x59ull, 0x0ull);
    {   /* 009cf99e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cf99fu, 1u, 0x59ull, 0x0ull);
    {   /* 009cf99f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cf9a0u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cf9a0 FNSTSW AX */
    s3_instruction(c, 0x009cf9a2u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cf9a2 SAHF */
    s3_instruction(c, 0x009cf9a3u, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009cf9ad; }  /* 009cf9a3 JB 0x9cf9ad */
    s3_instruction(c, 0x009cf9a5u, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 009cf9a5 FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009cf9abu, 2u, 0x6ebull, 0x0ull);
    goto L_009cf9b3;  /* 009cf9ab JMP 0x9cf9b3 */
L_009cf9ad: ;
    s3_instruction(c, 0x009cf9adu, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 009cf9ad FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_009cf9b3: ;
    s3_instruction(c, 0x009cf9b3u, 5u, 0x92660e8ull, 0x0ull);
    {   /* 009cf9b3 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf9b8u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cf9b8u);
    s3_instruction(c, 0x009cf9b8u, 3u, 0x1077ffull, 0x0ull);
    {   /* 009cf9b8 PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf9bbu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 009cf9bb MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x009cf9beu, 1u, 0x57ull, 0x0ull);
    {   /* 009cf9be PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf9bfu, 5u, 0xffb69974e8ull, 0x0ull);
    {   /* 009cf9bf CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf9c4u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cf9c4u);
    s3_instruction(c, 0x009cf9c4u, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009cf9c4 FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009cf9cau, 1u, 0x59ull, 0x0ull);
    {   /* 009cf9ca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cf9cbu, 1u, 0x59ull, 0x0ull);
    {   /* 009cf9cb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cf9ccu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cf9cc FNSTSW AX */
    s3_instruction(c, 0x009cf9ceu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cf9ce SAHF */
    s3_instruction(c, 0x009cf9cfu, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009cf9d9; }  /* 009cf9cf JB 0x9cf9d9 */
    s3_instruction(c, 0x009cf9d1u, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 009cf9d1 FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009cf9d7u, 2u, 0x6ebull, 0x0ull);
    goto L_009cf9df;  /* 009cf9d7 JMP 0x9cf9df */
L_009cf9d9: ;
    s3_instruction(c, 0x009cf9d9u, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 009cf9d9 FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_009cf9df: ;
    s3_instruction(c, 0x009cf9dfu, 5u, 0x92634e8ull, 0x0ull);
    {   /* 009cf9df CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf9e4u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cf9e4u);
    s3_instruction(c, 0x009cf9e4u, 3u, 0x875ffull, 0x0ull);
    {   /* 009cf9e4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf9e7u, 6u, 0xbebfa00d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa0u);  /* 009cf9e7 MOV ECX,dword ptr [0xbebfa0] */
    s3_instruction(c, 0x009cf9edu, 3u, 0xfc75ffull, 0x0ull);
    {   /* 009cf9ed PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf9f0u, 3u, 0xf875ffull, 0x0ull);
    {   /* 009cf9f0 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf9f3u, 1u, 0x50ull, 0x0ull);
    {   /* 009cf9f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf9f4u, 5u, 0x7610ae8ull, 0x0ull);
    {   /* 009cf9f4 CALL 0xa45b03 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf9f9u);
        recomp_call(c, 0xa45b03u);
    }
    s3_verify_return(c, 0x009cf9f9u);
    s3_instruction(c, 0x009cf9f9u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009cf9f9 MOV EDI,EAX */
    s3_instruction(c, 0x009cf9fbu, 2u, 0xff85ull, 0x0ull);
    {   /* 009cf9fb TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cf9fdu, 2u, 0x3b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cfa3a; }  /* 009cf9fd JE 0x9cfa3a */
    s3_instruction(c, 0x009cf9ffu, 3u, 0x484e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x48u);  /* 009cf9ff LEA ECX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x009cfa02u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 009cfa02 FLDZ */
    s3_instruction(c, 0x009cfa04u, 1u, 0x51ull, 0x0ull);
    {   /* 009cfa04 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfa05u, 1u, 0x51ull, 0x0ull);
    {   /* 009cfa05 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfa06u, 3u, 0x241cddull, 0x0ull);
    {   /* 009cfa06 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cfa09u, 5u, 0xffb699a8e8ull, 0x0ull);
    {   /* 009cfa09 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfa0eu);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009cfa0eu);
    s3_instruction(c, 0x009cfa0eu, 3u, 0x304e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x30u);  /* 009cfa0e LEA ECX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x009cfa11u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 009cfa11 FLDZ */
    s3_instruction(c, 0x009cfa13u, 1u, 0x51ull, 0x0ull);
    {   /* 009cfa13 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfa14u, 1u, 0x51ull, 0x0ull);
    {   /* 009cfa14 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfa15u, 3u, 0x241cddull, 0x0ull);
    {   /* 009cfa15 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cfa18u, 3u, 0x584689ull, 0x0ull);
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[0]));  /* 009cfa18 MOV dword ptr [ESI + 0x58],EAX */
    s3_instruction(c, 0x009cfa1bu, 5u, 0xffb69996e8ull, 0x0ull);
    {   /* 009cfa1b CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfa20u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009cfa20u);
    s3_instruction(c, 0x009cfa20u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009cfa20 MOV ECX,ESI */
    s3_instruction(c, 0x009cfa22u, 3u, 0x404689ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 009cfa22 MOV dword ptr [ESI + 0x40],EAX */
    s3_instruction(c, 0x009cfa25u, 3u, 0xc47dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[7] + 0xcu)));  /* 009cfa25 FILD dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x009cfa28u, 1u, 0x51ull, 0x0ull);
    {   /* 009cfa28 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfa29u, 1u, 0x51ull, 0x0ull);
    {   /* 009cfa29 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfa2au, 3u, 0x241cddull, 0x0ull);
    {   /* 009cfa2a FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cfa2du, 5u, 0xffb69984e8ull, 0x0ull);
    {   /* 009cfa2d CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfa32u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009cfa32u);
    s3_instruction(c, 0x009cfa32u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 009cfa32 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x009cfa35u, 5u, 0x361e9ull, 0x0ull);
    goto L_009cfd9b;  /* 009cfa35 JMP 0x9cfd9b */
L_009cfa3a: ;
    s3_instruction(c, 0x009cfa3au, 7u, 0x110bb83ull, 0x0ull);
    {   /* 009cfa3a CMP dword ptr [EBX + 0x110],0x0 */
        uint32_t ad_ = (c->r[3] + 0x110u);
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
    s3_instruction(c, 0x009cfa41u, 6u, 0x360840full, 0x0ull);
    if (c->eflags_zf) { goto L_009cfda7; }  /* 009cfa41 JE 0x9cfda7 */
L_009cfa47: ;
    s3_instruction(c, 0x009cfa47u, 6u, 0x12cb3ffull, 0x0ull);
    {   /* 009cfa47 PUSH dword ptr [EBX + 0x12c] */
        uint32_t v_ = rd32((c->r[3] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfa4du, 6u, 0x124838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x124u);  /* 009cfa4d LEA EAX,dword ptr [EBX + 0x124] */
    s3_instruction(c, 0x009cfa53u, 1u, 0x50ull, 0x0ull);
    {   /* 009cfa53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfa54u, 5u, 0xffae2588e8ull, 0x0ull);
    {   /* 009cfa54 CALL 0x4b1fe1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfa59u);
        recomp_call(c, 0x4b1fe1u);
    }
    s3_verify_return(c, 0x009cfa59u);
    s3_instruction(c, 0x009cfa59u, 2u, 0xc085ull, 0x0ull);
    {   /* 009cfa59 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cfa5bu, 1u, 0x59ull, 0x0ull);
    {   /* 009cfa5b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cfa5cu, 1u, 0x59ull, 0x0ull);
    {   /* 009cfa5c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cfa5du, 6u, 0x15d850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009cfbc0; }  /* 009cfa5d JNE 0x9cfbc0 */
    s3_instruction(c, 0x009cfa63u, 6u, 0x164b3ffull, 0x0ull);
    {   /* 009cfa63 PUSH dword ptr [EBX + 0x164] */
        uint32_t v_ = rd32((c->r[3] + 0x164u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfa69u, 6u, 0x15c838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x15cu);  /* 009cfa69 LEA EAX,dword ptr [EBX + 0x15c] */
    s3_instruction(c, 0x009cfa6fu, 1u, 0x50ull, 0x0ull);
    {   /* 009cfa6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfa70u, 5u, 0xffa46aeee8ull, 0x0ull);
    {   /* 009cfa70 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfa75u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009cfa75u);
    s3_instruction(c, 0x009cfa75u, 2u, 0xc085ull, 0x0ull);
    {   /* 009cfa75 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cfa77u, 1u, 0x59ull, 0x0ull);
    {   /* 009cfa77 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cfa78u, 1u, 0x59ull, 0x0ull);
    {   /* 009cfa78 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cfa79u, 6u, 0x1418d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009cfbc0; }  /* 009cfa79 JGE 0x9cfbc0 */
    s3_instruction(c, 0x009cfa7fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009cfa7f MOV ECX,EBX */
    s3_instruction(c, 0x009cfa81u, 5u, 0x4a3e8ull, 0x0ull);
    {   /* 009cfa81 CALL 0x9cff29 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfa86u);
        CALL_FN(009cff29);
    }
    s3_verify_return(c, 0x009cfa86u);
    s3_instruction(c, 0x009cfa86u, 2u, 0xc085ull, 0x0ull);
    {   /* 009cfa86 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cfa88u, 6u, 0x132840full, 0x0ull);
    if (c->eflags_zf) { goto L_009cfbc0; }  /* 009cfa88 JE 0x9cfbc0 */
    s3_instruction(c, 0x009cfa8eu, 3u, 0x4873ffull, 0x0ull);
    {   /* 009cfa8e PUSH dword ptr [EBX + 0x48] */
        uint32_t v_ = rd32((c->r[3] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfa91u, 3u, 0x20738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x20u);  /* 009cfa91 LEA ESI,dword ptr [EBX + 0x20] */
    s3_instruction(c, 0x009cfa94u, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 009cfa94 LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009cfa97u, 1u, 0x50ull, 0x0ull);
    {   /* 009cfa97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfa98u, 5u, 0xffb6989be8ull, 0x0ull);
    {   /* 009cfa98 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfa9du);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cfa9du);
    s3_instruction(c, 0x009cfa9du, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009cfa9d FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009cfaa3u, 1u, 0x59ull, 0x0ull);
    {   /* 009cfaa3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cfaa4u, 1u, 0x59ull, 0x0ull);
    {   /* 009cfaa4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cfaa5u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cfaa5 FNSTSW AX */
    s3_instruction(c, 0x009cfaa7u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cfaa7 SAHF */
    s3_instruction(c, 0x009cfaa8u, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009cfab2; }  /* 009cfaa8 JB 0x9cfab2 */
    s3_instruction(c, 0x009cfaaau, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 009cfaaa FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009cfab0u, 2u, 0x6ebull, 0x0ull);
    goto L_009cfab8;  /* 009cfab0 JMP 0x9cfab8 */
L_009cfab2: ;
    s3_instruction(c, 0x009cfab2u, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 009cfab2 FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_009cfab8: ;
    s3_instruction(c, 0x009cfab8u, 5u, 0x9255be8ull, 0x0ull);
    {   /* 009cfab8 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfabdu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cfabdu);
    s3_instruction(c, 0x009cfabdu, 3u, 0x1076ffull, 0x0ull);
    {   /* 009cfabd PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfac0u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 009cfac0 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x009cfac3u, 1u, 0x56ull, 0x0ull);
    {   /* 009cfac3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfac4u, 5u, 0xffb6986fe8ull, 0x0ull);
    {   /* 009cfac4 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfac9u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cfac9u);
    s3_instruction(c, 0x009cfac9u, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009cfac9 FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009cfacfu, 1u, 0x59ull, 0x0ull);
    {   /* 009cfacf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cfad0u, 1u, 0x59ull, 0x0ull);
    {   /* 009cfad0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cfad1u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cfad1 FNSTSW AX */
    s3_instruction(c, 0x009cfad3u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cfad3 SAHF */
    s3_instruction(c, 0x009cfad4u, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009cfade; }  /* 009cfad4 JB 0x9cfade */
    s3_instruction(c, 0x009cfad6u, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 009cfad6 FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009cfadcu, 2u, 0x6ebull, 0x0ull);
    goto L_009cfae4;  /* 009cfadc JMP 0x9cfae4 */
L_009cfade: ;
    s3_instruction(c, 0x009cfadeu, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 009cfade FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_009cfae4: ;
    s3_instruction(c, 0x009cfae4u, 5u, 0x9252fe8ull, 0x0ull);
    {   /* 009cfae4 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfae9u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cfae9u);
    s3_instruction(c, 0x009cfae9u, 3u, 0x2876ffull, 0x0ull);
    {   /* 009cfae9 PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfaecu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 009cfaec MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x009cfaefu, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 009cfaef LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009cfaf2u, 1u, 0x50ull, 0x0ull);
    {   /* 009cfaf2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfaf3u, 5u, 0xffb69840e8ull, 0x0ull);
    {   /* 009cfaf3 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfaf8u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cfaf8u);
    s3_instruction(c, 0x009cfaf8u, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009cfaf8 FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009cfafeu, 1u, 0x59ull, 0x0ull);
    {   /* 009cfafe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cfaffu, 1u, 0x59ull, 0x0ull);
    {   /* 009cfaff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cfb00u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cfb00 FNSTSW AX */
    s3_instruction(c, 0x009cfb02u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cfb02 SAHF */
    s3_instruction(c, 0x009cfb03u, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009cfb0d; }  /* 009cfb03 JB 0x9cfb0d */
    s3_instruction(c, 0x009cfb05u, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 009cfb05 FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009cfb0bu, 2u, 0x6ebull, 0x0ull);
    goto L_009cfb13;  /* 009cfb0b JMP 0x9cfb13 */
L_009cfb0d: ;
    s3_instruction(c, 0x009cfb0du, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 009cfb0d FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_009cfb13: ;
    s3_instruction(c, 0x009cfb13u, 5u, 0x92500e8ull, 0x0ull);
    {   /* 009cfb13 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfb18u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cfb18u);
    s3_instruction(c, 0x009cfb18u, 3u, 0x1076ffull, 0x0ull);
    {   /* 009cfb18 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfb1bu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009cfb1b MOV EDI,EAX */
    s3_instruction(c, 0x009cfb1du, 1u, 0x56ull, 0x0ull);
    {   /* 009cfb1d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfb1eu, 5u, 0xffb69815e8ull, 0x0ull);
    {   /* 009cfb1e CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfb23u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cfb23u);
    s3_instruction(c, 0x009cfb23u, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009cfb23 FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009cfb29u, 1u, 0x59ull, 0x0ull);
    {   /* 009cfb29 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cfb2au, 1u, 0x59ull, 0x0ull);
    {   /* 009cfb2a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cfb2bu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cfb2b FNSTSW AX */
    s3_instruction(c, 0x009cfb2du, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cfb2d SAHF */
    s3_instruction(c, 0x009cfb2eu, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009cfb38; }  /* 009cfb2e JB 0x9cfb38 */
    s3_instruction(c, 0x009cfb30u, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 009cfb30 FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009cfb36u, 2u, 0x6ebull, 0x0ull);
    goto L_009cfb3e;  /* 009cfb36 JMP 0x9cfb3e */
L_009cfb38: ;
    s3_instruction(c, 0x009cfb38u, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 009cfb38 FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_009cfb3e: ;
    s3_instruction(c, 0x009cfb3eu, 5u, 0x924d5e8ull, 0x0ull);
    {   /* 009cfb3e CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfb43u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cfb43u);
    s3_instruction(c, 0x009cfb43u, 3u, 0x875ffull, 0x0ull);
    {   /* 009cfb43 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfb46u, 6u, 0xbebfa00d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa0u);  /* 009cfb46 MOV ECX,dword ptr [0xbebfa0] */
    s3_instruction(c, 0x009cfb4cu, 3u, 0xf875ffull, 0x0ull);
    {   /* 009cfb4c PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfb4fu, 3u, 0xecc783ull, 0x0ull);
    {   /* 009cfb4f ADD EDI,-0x14 */
        uint32_t a_ = c->r[7], b_ = 0xffffffecu;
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
    s3_instruction(c, 0x009cfb52u, 1u, 0x57ull, 0x0ull);
    {   /* 009cfb52 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfb53u, 1u, 0x50ull, 0x0ull);
    {   /* 009cfb53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfb54u, 5u, 0x75faae8ull, 0x0ull);
    {   /* 009cfb54 CALL 0xa45b03 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfb59u);
        recomp_call(c, 0xa45b03u);
    }
    s3_verify_return(c, 0x009cfb59u);
    s3_instruction(c, 0x009cfb59u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009cfb59 MOV EDI,EAX */
    s3_instruction(c, 0x009cfb5bu, 2u, 0xff85ull, 0x0ull);
    {   /* 009cfb5b TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cfb5du, 2u, 0x6174ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cfbc0; }  /* 009cfb5d JE 0x9cfbc0 */
    s3_instruction(c, 0x009cfb5fu, 3u, 0x484e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x48u);  /* 009cfb5f LEA ECX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x009cfb62u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 009cfb62 FLDZ */
    s3_instruction(c, 0x009cfb64u, 1u, 0x51ull, 0x0ull);
    {   /* 009cfb64 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfb65u, 1u, 0x51ull, 0x0ull);
    {   /* 009cfb65 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfb66u, 3u, 0x241cddull, 0x0ull);
    {   /* 009cfb66 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cfb69u, 5u, 0xffb69848e8ull, 0x0ull);
    {   /* 009cfb69 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfb6eu);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009cfb6eu);
    s3_instruction(c, 0x009cfb6eu, 3u, 0x304e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x30u);  /* 009cfb6e LEA ECX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x009cfb71u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 009cfb71 FLDZ */
    s3_instruction(c, 0x009cfb73u, 1u, 0x51ull, 0x0ull);
    {   /* 009cfb73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfb74u, 1u, 0x51ull, 0x0ull);
    {   /* 009cfb74 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfb75u, 3u, 0x241cddull, 0x0ull);
    {   /* 009cfb75 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cfb78u, 3u, 0x584689ull, 0x0ull);
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[0]));  /* 009cfb78 MOV dword ptr [ESI + 0x58],EAX */
    s3_instruction(c, 0x009cfb7bu, 5u, 0xffb69836e8ull, 0x0ull);
    {   /* 009cfb7b CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfb80u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009cfb80u);
    s3_instruction(c, 0x009cfb80u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009cfb80 MOV ECX,ESI */
    s3_instruction(c, 0x009cfb82u, 3u, 0x404689ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 009cfb82 MOV dword ptr [ESI + 0x40],EAX */
    s3_instruction(c, 0x009cfb85u, 3u, 0xc47dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[7] + 0xcu)));  /* 009cfb85 FILD dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x009cfb88u, 1u, 0x51ull, 0x0ull);
    {   /* 009cfb88 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfb89u, 1u, 0x51ull, 0x0ull);
    {   /* 009cfb89 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfb8au, 3u, 0x241cddull, 0x0ull);
    {   /* 009cfb8a FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cfb8du, 5u, 0xffb69824e8ull, 0x0ull);
    {   /* 009cfb8d CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfb92u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009cfb92u);
    s3_instruction(c, 0x009cfb92u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 009cfb92 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x009cfb95u, 3u, 0x2876ffull, 0x0ull);
    {   /* 009cfb95 PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfb98u, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 009cfb98 LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009cfb9bu, 1u, 0x50ull, 0x0ull);
    {   /* 009cfb9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfb9cu, 5u, 0xffb69797e8ull, 0x0ull);
    {   /* 009cfb9c CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfba1u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cfba1u);
    s3_instruction(c, 0x009cfba1u, 1u, 0x59ull, 0x0ull);
    {   /* 009cfba1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cfba2u, 1u, 0x59ull, 0x0ull);
    {   /* 009cfba2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cfba3u, 5u, 0x92470e8ull, 0x0ull);
    {   /* 009cfba3 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfba8u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cfba8u);
    s3_instruction(c, 0x009cfba8u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 009cfba8 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x009cfbabu, 2u, 0xc83bull, 0x0ull);
    {   /* 009cfbab CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cfbadu, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 009cfbad MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x009cfbb0u, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009cfbb5; }  /* 009cfbb0 JL 0x9cfbb5 */
    s3_instruction(c, 0x009cfbb2u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 009cfbb2 MOV dword ptr [EBP + 0x8],EAX */
L_009cfbb5: ;
    s3_instruction(c, 0x009cfbb5u, 3u, 0x845dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 009cfbb5 FILD dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009cfbb8u, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 009cfbb8 LEA ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009cfbbbu, 5u, 0x1cee9ull, 0x0ull);
    goto L_009cfd8e;  /* 009cfbbb JMP 0x9cfd8e */
L_009cfbc0: ;
    s3_instruction(c, 0x009cfbc0u, 7u, 0x110bb83ull, 0x0ull);
    {   /* 009cfbc0 CMP dword ptr [EBX + 0x110],0x0 */
        uint32_t ad_ = (c->r[3] + 0x110u);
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
    s3_instruction(c, 0x009cfbc7u, 6u, 0x1da840full, 0x0ull);
    if (c->eflags_zf) { goto L_009cfda7; }  /* 009cfbc7 JE 0x9cfda7 */
    s3_instruction(c, 0x009cfbcdu, 6u, 0x12cb3ffull, 0x0ull);
    {   /* 009cfbcd PUSH dword ptr [EBX + 0x12c] */
        uint32_t v_ = rd32((c->r[3] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfbd3u, 6u, 0x124838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x124u);  /* 009cfbd3 LEA EAX,dword ptr [EBX + 0x124] */
    s3_instruction(c, 0x009cfbd9u, 1u, 0x50ull, 0x0ull);
    {   /* 009cfbd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfbdau, 5u, 0xffae2402e8ull, 0x0ull);
    {   /* 009cfbda CALL 0x4b1fe1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfbdfu);
        recomp_call(c, 0x4b1fe1u);
    }
    s3_verify_return(c, 0x009cfbdfu);
    s3_instruction(c, 0x009cfbdfu, 2u, 0xc085ull, 0x0ull);
    {   /* 009cfbdf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cfbe1u, 1u, 0x59ull, 0x0ull);
    {   /* 009cfbe1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cfbe2u, 1u, 0x59ull, 0x0ull);
    {   /* 009cfbe2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cfbe3u, 6u, 0x1be850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009cfda7; }  /* 009cfbe3 JNE 0x9cfda7 */
    s3_instruction(c, 0x009cfbe9u, 6u, 0x164b3ffull, 0x0ull);
    {   /* 009cfbe9 PUSH dword ptr [EBX + 0x164] */
        uint32_t v_ = rd32((c->r[3] + 0x164u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfbefu, 6u, 0x15c838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x15cu);  /* 009cfbef LEA EAX,dword ptr [EBX + 0x15c] */
    s3_instruction(c, 0x009cfbf5u, 1u, 0x50ull, 0x0ull);
    {   /* 009cfbf5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfbf6u, 5u, 0xffa46968e8ull, 0x0ull);
    {   /* 009cfbf6 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfbfbu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009cfbfbu);
    s3_instruction(c, 0x009cfbfbu, 2u, 0xc085ull, 0x0ull);
    {   /* 009cfbfb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cfbfdu, 1u, 0x59ull, 0x0ull);
    {   /* 009cfbfd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cfbfeu, 1u, 0x59ull, 0x0ull);
    {   /* 009cfbfe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cfbffu, 6u, 0x1a28e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009cfda7; }  /* 009cfbff JLE 0x9cfda7 */
    s3_instruction(c, 0x009cfc05u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009cfc05 MOV ECX,EBX */
    s3_instruction(c, 0x009cfc07u, 5u, 0x31de8ull, 0x0ull);
    {   /* 009cfc07 CALL 0x9cff29 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfc0cu);
        CALL_FN(009cff29);
    }
    s3_verify_return(c, 0x009cfc0cu);
    s3_instruction(c, 0x009cfc0cu, 2u, 0xc085ull, 0x0ull);
    {   /* 009cfc0c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cfc0eu, 6u, 0x193840full, 0x0ull);
    if (c->eflags_zf) { goto L_009cfda7; }  /* 009cfc0e JE 0x9cfda7 */
    s3_instruction(c, 0x009cfc14u, 3u, 0x4873ffull, 0x0ull);
    {   /* 009cfc14 PUSH dword ptr [EBX + 0x48] */
        uint32_t v_ = rd32((c->r[3] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfc17u, 3u, 0x20738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x20u);  /* 009cfc17 LEA ESI,dword ptr [EBX + 0x20] */
    s3_instruction(c, 0x009cfc1au, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 009cfc1a LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009cfc1du, 1u, 0x50ull, 0x0ull);
    {   /* 009cfc1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfc1eu, 5u, 0xffb69715e8ull, 0x0ull);
    {   /* 009cfc1e CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfc23u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cfc23u);
    s3_instruction(c, 0x009cfc23u, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009cfc23 FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009cfc29u, 1u, 0x59ull, 0x0ull);
    {   /* 009cfc29 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cfc2au, 1u, 0x59ull, 0x0ull);
    {   /* 009cfc2a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cfc2bu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cfc2b FNSTSW AX */
    s3_instruction(c, 0x009cfc2du, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cfc2d SAHF */
    s3_instruction(c, 0x009cfc2eu, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009cfc38; }  /* 009cfc2e JB 0x9cfc38 */
    s3_instruction(c, 0x009cfc30u, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 009cfc30 FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009cfc36u, 2u, 0x6ebull, 0x0ull);
    goto L_009cfc3e;  /* 009cfc36 JMP 0x9cfc3e */
L_009cfc38: ;
    s3_instruction(c, 0x009cfc38u, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 009cfc38 FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_009cfc3e: ;
    s3_instruction(c, 0x009cfc3eu, 5u, 0x923d5e8ull, 0x0ull);
    {   /* 009cfc3e CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfc43u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cfc43u);
    s3_instruction(c, 0x009cfc43u, 3u, 0x1076ffull, 0x0ull);
    {   /* 009cfc43 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfc46u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009cfc46 MOV EDI,EAX */
    s3_instruction(c, 0x009cfc48u, 1u, 0x56ull, 0x0ull);
    {   /* 009cfc48 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfc49u, 5u, 0xffb696eae8ull, 0x0ull);
    {   /* 009cfc49 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfc4eu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cfc4eu);
    s3_instruction(c, 0x009cfc4eu, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009cfc4e FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009cfc54u, 1u, 0x59ull, 0x0ull);
    {   /* 009cfc54 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cfc55u, 1u, 0x59ull, 0x0ull);
    {   /* 009cfc55 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cfc56u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cfc56 FNSTSW AX */
    s3_instruction(c, 0x009cfc58u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cfc58 SAHF */
    s3_instruction(c, 0x009cfc59u, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009cfc63; }  /* 009cfc59 JB 0x9cfc63 */
    s3_instruction(c, 0x009cfc5bu, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 009cfc5b FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009cfc61u, 2u, 0x6ebull, 0x0ull);
    goto L_009cfc69;  /* 009cfc61 JMP 0x9cfc69 */
L_009cfc63: ;
    s3_instruction(c, 0x009cfc63u, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 009cfc63 FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_009cfc69: ;
    s3_instruction(c, 0x009cfc69u, 5u, 0x923aae8ull, 0x0ull);
    {   /* 009cfc69 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfc6eu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cfc6eu);
    s3_instruction(c, 0x009cfc6eu, 3u, 0x2876ffull, 0x0ull);
    {   /* 009cfc6e PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfc71u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 009cfc71 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x009cfc74u, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 009cfc74 LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009cfc77u, 1u, 0x50ull, 0x0ull);
    {   /* 009cfc77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfc78u, 5u, 0xffb696bbe8ull, 0x0ull);
    {   /* 009cfc78 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfc7du);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cfc7du);
    s3_instruction(c, 0x009cfc7du, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009cfc7d FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009cfc83u, 1u, 0x59ull, 0x0ull);
    {   /* 009cfc83 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cfc84u, 1u, 0x59ull, 0x0ull);
    {   /* 009cfc84 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cfc85u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cfc85 FNSTSW AX */
    s3_instruction(c, 0x009cfc87u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cfc87 SAHF */
    s3_instruction(c, 0x009cfc88u, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009cfc92; }  /* 009cfc88 JB 0x9cfc92 */
    s3_instruction(c, 0x009cfc8au, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 009cfc8a FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009cfc90u, 2u, 0x6ebull, 0x0ull);
    goto L_009cfc98;  /* 009cfc90 JMP 0x9cfc98 */
L_009cfc92: ;
    s3_instruction(c, 0x009cfc92u, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 009cfc92 FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_009cfc98: ;
    s3_instruction(c, 0x009cfc98u, 5u, 0x9237be8ull, 0x0ull);
    {   /* 009cfc98 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfc9du);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cfc9du);
    s3_instruction(c, 0x009cfc9du, 3u, 0x1076ffull, 0x0ull);
    {   /* 009cfc9d PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfca0u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 009cfca0 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x009cfca3u, 1u, 0x56ull, 0x0ull);
    {   /* 009cfca3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfca4u, 5u, 0xffb6968fe8ull, 0x0ull);
    {   /* 009cfca4 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfca9u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cfca9u);
    s3_instruction(c, 0x009cfca9u, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009cfca9 FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009cfcafu, 1u, 0x59ull, 0x0ull);
    {   /* 009cfcaf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cfcb0u, 1u, 0x59ull, 0x0ull);
    {   /* 009cfcb0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cfcb1u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cfcb1 FNSTSW AX */
    s3_instruction(c, 0x009cfcb3u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cfcb3 SAHF */
    s3_instruction(c, 0x009cfcb4u, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009cfcbe; }  /* 009cfcb4 JB 0x9cfcbe */
    s3_instruction(c, 0x009cfcb6u, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 009cfcb6 FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009cfcbcu, 2u, 0x6ebull, 0x0ull);
    goto L_009cfcc4;  /* 009cfcbc JMP 0x9cfcc4 */
L_009cfcbe: ;
    s3_instruction(c, 0x009cfcbeu, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 009cfcbe FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_009cfcc4: ;
    s3_instruction(c, 0x009cfcc4u, 5u, 0x9234fe8ull, 0x0ull);
    {   /* 009cfcc4 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfcc9u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cfcc9u);
    s3_instruction(c, 0x009cfcc9u, 6u, 0xbebfa00d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa0u);  /* 009cfcc9 MOV ECX,dword ptr [0xbebfa0] */
    s3_instruction(c, 0x009cfccfu, 3u, 0xac783ull, 0x0ull);
    {   /* 009cfccf ADD EDI,0xa */
        uint32_t a_ = c->r[7], b_ = 0xau;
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
    s3_instruction(c, 0x009cfcd2u, 1u, 0x57ull, 0x0ull);
    {   /* 009cfcd2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfcd3u, 3u, 0x875ffull, 0x0ull);
    {   /* 009cfcd3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfcd6u, 3u, 0xf875ffull, 0x0ull);
    {   /* 009cfcd6 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfcd9u, 1u, 0x50ull, 0x0ull);
    {   /* 009cfcd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfcdau, 5u, 0x75e24e8ull, 0x0ull);
    {   /* 009cfcda CALL 0xa45b03 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfcdfu);
        recomp_call(c, 0xa45b03u);
    }
    s3_verify_return(c, 0x009cfcdfu);
    s3_instruction(c, 0x009cfcdfu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009cfcdf MOV EDI,EAX */
    s3_instruction(c, 0x009cfce1u, 2u, 0xff85ull, 0x0ull);
    {   /* 009cfce1 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cfce3u, 6u, 0xbe840full, 0x0ull);
    if (c->eflags_zf) { goto L_009cfda7; }  /* 009cfce3 JE 0x9cfda7 */
    s3_instruction(c, 0x009cfce9u, 3u, 0x2876ffull, 0x0ull);
    {   /* 009cfce9 PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfcecu, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 009cfcec LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009cfcefu, 1u, 0x50ull, 0x0ull);
    {   /* 009cfcef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfcf0u, 5u, 0xffb69643e8ull, 0x0ull);
    {   /* 009cfcf0 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfcf5u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cfcf5u);
    s3_instruction(c, 0x009cfcf5u, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009cfcf5 FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009cfcfbu, 1u, 0x59ull, 0x0ull);
    {   /* 009cfcfb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cfcfcu, 1u, 0x59ull, 0x0ull);
    {   /* 009cfcfc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cfcfdu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cfcfd FNSTSW AX */
    s3_instruction(c, 0x009cfcffu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cfcff SAHF */
    s3_instruction(c, 0x009cfd00u, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009cfd0a; }  /* 009cfd00 JB 0x9cfd0a */
    s3_instruction(c, 0x009cfd02u, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 009cfd02 FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009cfd08u, 2u, 0x6ebull, 0x0ull);
    goto L_009cfd10;  /* 009cfd08 JMP 0x9cfd10 */
L_009cfd0a: ;
    s3_instruction(c, 0x009cfd0au, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 009cfd0a FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_009cfd10: ;
    s3_instruction(c, 0x009cfd10u, 5u, 0x92303e8ull, 0x0ull);
    {   /* 009cfd10 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfd15u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cfd15u);
    s3_instruction(c, 0x009cfd15u, 3u, 0x10473bull, 0x0ull);
    {   /* 009cfd15 CMP EAX,dword ptr [EDI + 0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cfd18u, 6u, 0x898f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009cfda7; }  /* 009cfd18 JG 0x9cfda7 */
    s3_instruction(c, 0x009cfd1eu, 3u, 0x2876ffull, 0x0ull);
    {   /* 009cfd1e PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfd21u, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 009cfd21 LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009cfd24u, 1u, 0x50ull, 0x0ull);
    {   /* 009cfd24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfd25u, 5u, 0xffb6960ee8ull, 0x0ull);
    {   /* 009cfd25 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfd2au);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cfd2au);
    s3_instruction(c, 0x009cfd2au, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009cfd2a FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009cfd30u, 1u, 0x59ull, 0x0ull);
    {   /* 009cfd30 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cfd31u, 1u, 0x59ull, 0x0ull);
    {   /* 009cfd31 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cfd32u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cfd32 FNSTSW AX */
    s3_instruction(c, 0x009cfd34u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cfd34 SAHF */
    s3_instruction(c, 0x009cfd35u, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009cfd3f; }  /* 009cfd35 JB 0x9cfd3f */
    s3_instruction(c, 0x009cfd37u, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 009cfd37 FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009cfd3du, 2u, 0x6ebull, 0x0ull);
    goto L_009cfd45;  /* 009cfd3d JMP 0x9cfd45 */
L_009cfd3f: ;
    s3_instruction(c, 0x009cfd3fu, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 009cfd3f FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_009cfd45: ;
    s3_instruction(c, 0x009cfd45u, 5u, 0x922cee8ull, 0x0ull);
    {   /* 009cfd45 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfd4au);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009cfd4au);
    s3_instruction(c, 0x009cfd4au, 3u, 0xac083ull, 0x0ull);
    {   /* 009cfd4a ADD EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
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
    s3_instruction(c, 0x009cfd4du, 3u, 0x104739ull, 0x0ull);
    {   /* 009cfd4d CMP dword ptr [EDI + 0x10],EAX */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x009cfd50u, 2u, 0x557full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009cfda7; }  /* 009cfd50 JG 0x9cfda7 */
    s3_instruction(c, 0x009cfd52u, 3u, 0x484e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x48u);  /* 009cfd52 LEA ECX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x009cfd55u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 009cfd55 FLDZ */
    s3_instruction(c, 0x009cfd57u, 1u, 0x51ull, 0x0ull);
    {   /* 009cfd57 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfd58u, 1u, 0x51ull, 0x0ull);
    {   /* 009cfd58 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfd59u, 3u, 0x241cddull, 0x0ull);
    {   /* 009cfd59 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cfd5cu, 5u, 0xffb69655e8ull, 0x0ull);
    {   /* 009cfd5c CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfd61u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009cfd61u);
    s3_instruction(c, 0x009cfd61u, 3u, 0x304e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x30u);  /* 009cfd61 LEA ECX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x009cfd64u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 009cfd64 FLDZ */
    s3_instruction(c, 0x009cfd66u, 1u, 0x51ull, 0x0ull);
    {   /* 009cfd66 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfd67u, 1u, 0x51ull, 0x0ull);
    {   /* 009cfd67 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfd68u, 3u, 0x241cddull, 0x0ull);
    {   /* 009cfd68 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cfd6bu, 3u, 0x584689ull, 0x0ull);
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[0]));  /* 009cfd6b MOV dword ptr [ESI + 0x58],EAX */
    s3_instruction(c, 0x009cfd6eu, 5u, 0xffb69643e8ull, 0x0ull);
    {   /* 009cfd6e CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfd73u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009cfd73u);
    s3_instruction(c, 0x009cfd73u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009cfd73 MOV ECX,ESI */
    s3_instruction(c, 0x009cfd75u, 3u, 0x404689ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 009cfd75 MOV dword ptr [ESI + 0x40],EAX */
    s3_instruction(c, 0x009cfd78u, 3u, 0xc47dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[7] + 0xcu)));  /* 009cfd78 FILD dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x009cfd7bu, 1u, 0x51ull, 0x0ull);
    {   /* 009cfd7b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfd7cu, 1u, 0x51ull, 0x0ull);
    {   /* 009cfd7c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfd7du, 3u, 0x241cddull, 0x0ull);
    {   /* 009cfd7d FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cfd80u, 5u, 0xffb69631e8ull, 0x0ull);
    {   /* 009cfd80 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfd85u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009cfd85u);
    s3_instruction(c, 0x009cfd85u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 009cfd85 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x009cfd88u, 3u, 0x1047dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[7] + 0x10u)));  /* 009cfd88 FILD dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x009cfd8bu, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 009cfd8b LEA ECX,dword ptr [ESI + 0x18] */
L_009cfd8e: ;
    s3_instruction(c, 0x009cfd8eu, 1u, 0x51ull, 0x0ull);
    {   /* 009cfd8e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfd8fu, 1u, 0x51ull, 0x0ull);
    {   /* 009cfd8f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfd90u, 3u, 0x241cddull, 0x0ull);
    {   /* 009cfd90 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cfd93u, 5u, 0xffb6961ee8ull, 0x0ull);
    {   /* 009cfd93 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfd98u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009cfd98u);
    s3_instruction(c, 0x009cfd98u, 3u, 0x284689ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 009cfd98 MOV dword ptr [ESI + 0x28],EAX */
L_009cfd9b: ;
    s3_instruction(c, 0x009cfd9bu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009cfd9b MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009cfd9du, 2u, 0x6aull, 0x0ull);
    {   /* 009cfd9d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfd9fu, 1u, 0x57ull, 0x0ull);
    {   /* 009cfd9f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfda0u, 2u, 0x6aull, 0x0ull);
    {   /* 009cfda0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfda2u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009cfda2 MOV ECX,EBX */
    s3_instruction(c, 0x009cfda4u, 3u, 0x1450ffull, 0x0ull);
    {   /* 009cfda4 CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x9cfda7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009cfda7u);
L_009cfda7: ;
    s3_instruction(c, 0x009cfda7u, 2u, 0x16aull, 0x0ull);
    {   /* 009cfda7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfda9u, 1u, 0x58ull, 0x0ull);
    {   /* 009cfda9 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009cfdaau, 1u, 0x5full, 0x0ull);
    {   /* 009cfdaa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009cfdabu, 1u, 0x5eull, 0x0ull);
    {   /* 009cfdab POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009cfdacu, 1u, 0x5bull, 0x0ull);
    {   /* 009cfdac POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009cfdadu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009cfdad LEAVE */
    s3_instruction(c, 0x009cfdaeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009cfdae RET 0x4 */
}
void fn_009cfdb1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009cfdb1u, 1u, 0x55ull, 0x0ull);
    {   /* 009cfdb1 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfdb2u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009cfdb2 MOV EBP,ESP */
    s3_instruction(c, 0x009cfdb4u, 3u, 0xcec83ull, 0x0ull);
    {   /* 009cfdb4 SUB ESP,0xc */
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
    s3_instruction(c, 0x009cfdb7u, 1u, 0x53ull, 0x0ull);
    {   /* 009cfdb7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfdb8u, 1u, 0x56ull, 0x0ull);
    {   /* 009cfdb8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfdb9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009cfdb9 MOV ESI,ECX */
    s3_instruction(c, 0x009cfdbbu, 7u, 0x168be83ull, 0x0ull);
    {   /* 009cfdbb CMP dword ptr [ESI + 0x168],0x0 */
        uint32_t ad_ = (c->r[6] + 0x168u);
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
    s3_instruction(c, 0x009cfdc2u, 1u, 0x57ull, 0x0ull);
    {   /* 009cfdc2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfdc3u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cfdea; }  /* 009cfdc3 JE 0x9cfdea */
    s3_instruction(c, 0x009cfdc5u, 5u, 0xfffe2438e8ull, 0x0ull);
    {   /* 009cfdc5 CALL 0x9b2202 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfdcau);
        recomp_call(c, 0x9b2202u);
    }
    s3_verify_return(c, 0x009cfdcau);
    s3_instruction(c, 0x009cfdcau, 6u, 0x158b6ffull, 0x0ull);
    {   /* 009cfdca PUSH dword ptr [ESI + 0x158] */
        uint32_t v_ = rd32((c->r[6] + 0x158u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfdd0u, 6u, 0x150868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x150u);  /* 009cfdd0 LEA EAX,dword ptr [ESI + 0x150] */
    s3_instruction(c, 0x009cfdd6u, 1u, 0x50ull, 0x0ull);
    {   /* 009cfdd6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfdd7u, 5u, 0xffa46787e8ull, 0x0ull);
    {   /* 009cfdd7 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfddcu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009cfddcu);
    s3_instruction(c, 0x009cfddcu, 1u, 0x59ull, 0x0ull);
    {   /* 009cfddc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cfdddu, 1u, 0x59ull, 0x0ull);
    {   /* 009cfddd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cfddeu, 6u, 0xbed5a40d8bull, 0x0ull);
    c->r[1] = rd32(0xbed5a4u);  /* 009cfdde MOV ECX,dword ptr [0xbed5a4] */
    s3_instruction(c, 0x009cfde4u, 6u, 0x2a848189ull, 0x0ull);
    wr32((c->r[1] + 0x2a84u), (uint32_t)(c->r[0]));  /* 009cfde4 MOV dword ptr [ECX + 0x2a84],EAX */
L_009cfdea: ;
    s3_instruction(c, 0x009cfdeau, 7u, 0x188be83ull, 0x0ull);
    {   /* 009cfdea CMP dword ptr [ESI + 0x188],0x0 */
        uint32_t ad_ = (c->r[6] + 0x188u);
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
    s3_instruction(c, 0x009cfdf1u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cfdfa; }  /* 009cfdf1 JE 0x9cfdfa */
    s3_instruction(c, 0x009cfdf3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009cfdf3 MOV ECX,ESI */
    s3_instruction(c, 0x009cfdf5u, 5u, 0xfffe2430e8ull, 0x0ull);
    {   /* 009cfdf5 CALL 0x9b222a */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfdfau);
        recomp_call(c, 0x9b222au);
    }
    s3_verify_return(c, 0x009cfdfau);
L_009cfdfa: ;
    s3_instruction(c, 0x009cfdfau, 6u, 0x12cb6ffull, 0x0ull);
    {   /* 009cfdfa PUSH dword ptr [ESI + 0x12c] */
        uint32_t v_ = rd32((c->r[6] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfe00u, 6u, 0x1249e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x124u);  /* 009cfe00 LEA EBX,dword ptr [ESI + 0x124] */
    s3_instruction(c, 0x009cfe06u, 1u, 0x53ull, 0x0ull);
    {   /* 009cfe06 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfe07u, 5u, 0xffae21d5e8ull, 0x0ull);
    {   /* 009cfe07 CALL 0x4b1fe1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfe0cu);
        recomp_call(c, 0x4b1fe1u);
    }
    s3_verify_return(c, 0x009cfe0cu);
    s3_instruction(c, 0x009cfe0cu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009cfe0c MOV EDI,EAX */
    s3_instruction(c, 0x009cfe0eu, 2u, 0xff85ull, 0x0ull);
    {   /* 009cfe0e TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cfe10u, 1u, 0x59ull, 0x0ull);
    {   /* 009cfe10 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cfe11u, 1u, 0x59ull, 0x0ull);
    {   /* 009cfe11 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cfe12u, 6u, 0x10c840full, 0x0ull);
    if (c->eflags_zf) { goto L_009cff24; }  /* 009cfe12 JE 0x9cff24 */
    s3_instruction(c, 0x009cfe18u, 3u, 0x4876ffull, 0x0ull);
    {   /* 009cfe18 PUSH dword ptr [ESI + 0x48] */
        uint32_t v_ = rd32((c->r[6] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfe1bu, 3u, 0x38468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x38u);  /* 009cfe1b LEA EAX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x009cfe1eu, 1u, 0x50ull, 0x0ull);
    {   /* 009cfe1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfe1fu, 5u, 0xffb69514e8ull, 0x0ull);
    {   /* 009cfe1f CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfe24u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cfe24u);
    s3_instruction(c, 0x009cfe24u, 3u, 0xf45dddull, 0x0ull);
    {   /* 009cfe24 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cfe27u, 6u, 0x164b6ffull, 0x0ull);
    {   /* 009cfe27 PUSH dword ptr [ESI + 0x164] */
        uint32_t v_ = rd32((c->r[6] + 0x164u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfe2du, 6u, 0x15c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x15cu);  /* 009cfe2d LEA EAX,dword ptr [ESI + 0x15c] */
    s3_instruction(c, 0x009cfe33u, 1u, 0x50ull, 0x0ull);
    {   /* 009cfe33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfe34u, 5u, 0xffa4672ae8ull, 0x0ull);
    {   /* 009cfe34 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfe39u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009cfe39u);
    s3_instruction(c, 0x009cfe39u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 009cfe39 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x009cfe3cu, 3u, 0xfc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 009cfe3c FILD dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009cfe3fu, 3u, 0x8c483ull, 0x0ull);
    {   /* 009cfe3f ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x009cfe42u, 3u, 0x384e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x38u);  /* 009cfe42 LEA ECX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x009cfe45u, 6u, 0xaf37280ddcull, 0x0ull);
    {   /* 009cfe45 FMUL double ptr [0xaf3728] */
        double v_ = rdf64(0xaf3728u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009cfe4bu, 3u, 0xf445dcull, 0x0ull);
    {   /* 009cfe4b FADD double ptr [EBP + -0xc] */
        double v_ = rdf64((c->r[5] + 0xfffffff4u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009cfe4eu, 2u, 0xc0d9ull, 0x0ull);
    fpush_st(c, 0);  /* 009cfe4e FLD ST0 */
    s3_instruction(c, 0x009cfe50u, 3u, 0x241cddull, 0x0ull);
    {   /* 009cfe50 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cfe53u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009cfe53 FSTP ST0 */
    s3_instruction(c, 0x009cfe55u, 5u, 0xffb6955ce8ull, 0x0ull);
    {   /* 009cfe55 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfe5au);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009cfe5au);
    s3_instruction(c, 0x009cfe5au, 3u, 0x484689ull, 0x0ull);
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[0]));  /* 009cfe5a MOV dword ptr [ESI + 0x48],EAX */
    s3_instruction(c, 0x009cfe5du, 6u, 0x164b6ffull, 0x0ull);
    {   /* 009cfe5d PUSH dword ptr [ESI + 0x164] */
        uint32_t v_ = rd32((c->r[6] + 0x164u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfe63u, 6u, 0x15c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x15cu);  /* 009cfe63 LEA EAX,dword ptr [ESI + 0x15c] */
    s3_instruction(c, 0x009cfe69u, 1u, 0x50ull, 0x0ull);
    {   /* 009cfe69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfe6au, 5u, 0xffa466f4e8ull, 0x0ull);
    {   /* 009cfe6a CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfe6fu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009cfe6fu);
    s3_instruction(c, 0x009cfe6fu, 2u, 0xc085ull, 0x0ull);
    {   /* 009cfe6f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cfe71u, 1u, 0x59ull, 0x0ull);
    {   /* 009cfe71 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cfe72u, 1u, 0x59ull, 0x0ull);
    {   /* 009cfe72 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cfe73u, 2u, 0x527dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009cfec7; }  /* 009cfe73 JGE 0x9cfec7 */
    s3_instruction(c, 0x009cfe75u, 3u, 0x4876ffull, 0x0ull);
    {   /* 009cfe75 PUSH dword ptr [ESI + 0x48] */
        uint32_t v_ = rd32((c->r[6] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfe78u, 3u, 0x38468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x38u);  /* 009cfe78 LEA EAX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x009cfe7bu, 1u, 0x50ull, 0x0ull);
    {   /* 009cfe7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfe7cu, 5u, 0xffb694b7e8ull, 0x0ull);
    {   /* 009cfe7c CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfe81u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cfe81u);
    s3_instruction(c, 0x009cfe81u, 1u, 0x59ull, 0x0ull);
    {   /* 009cfe81 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cfe82u, 1u, 0x59ull, 0x0ull);
    {   /* 009cfe82 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cfe83u, 3u, 0x104f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x10u));  /* 009cfe83 MOV ECX,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x009cfe86u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 009cfe86 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x009cfe89u, 3u, 0xfc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 009cfe89 FILD dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009cfe8cu, 2u, 0xc1d9ull, 0x0ull);
    fpush_st(c, 1);  /* 009cfe8c FLD ST1 */
    s3_instruction(c, 0x009cfe8eu, 2u, 0xd9deull, 0x0ull);
    {   /* 009cfe8e FCOMPP */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    s3_instruction(c, 0x009cfe90u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cfe90 FNSTSW AX */
    s3_instruction(c, 0x009cfe92u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009cfe92 FSTP ST0 */
    s3_instruction(c, 0x009cfe94u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cfe94 SAHF */
    s3_instruction(c, 0x009cfe95u, 2u, 0x3073ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009cfec7; }  /* 009cfe95 JAE 0x9cfec7 */
    s3_instruction(c, 0x009cfe97u, 4u, 0x87f83ull, 0x0ull);
    {   /* 009cfe97 CMP dword ptr [EDI + 0x8],0x0 */
        uint32_t ad_ = (c->r[7] + 0x8u);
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
    s3_instruction(c, 0x009cfe9bu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009cfea8; }  /* 009cfe9b JE 0x9cfea8 */
    s3_instruction(c, 0x009cfe9du, 3u, 0xfbc183ull, 0x0ull);
    {   /* 009cfe9d ADD ECX,-0x5 */
        uint32_t a_ = c->r[1], b_ = 0xfffffffbu;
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
    s3_instruction(c, 0x009cfea0u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 009cfea0 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x009cfea3u, 3u, 0xfc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 009cfea3 FILD dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009cfea6u, 2u, 0x60ebull, 0x0ull);
    goto L_009cff08;  /* 009cfea6 JMP 0x9cff08 */
L_009cfea8: ;
    s3_instruction(c, 0x009cfea8u, 6u, 0x12cb6ffull, 0x0ull);
    {   /* 009cfea8 PUSH dword ptr [ESI + 0x12c] */
        uint32_t v_ = rd32((c->r[6] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfeaeu, 1u, 0x53ull, 0x0ull);
    {   /* 009cfeae PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfeafu, 5u, 0xffae212de8ull, 0x0ull);
    {   /* 009cfeaf CALL 0x4b1fe1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfeb4u);
        recomp_call(c, 0x4b1fe1u);
    }
    s3_verify_return(c, 0x009cfeb4u);
    s3_instruction(c, 0x009cfeb4u, 3u, 0x1040dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[0] + 0x10u)));  /* 009cfeb4 FILD dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x009cfeb7u, 3u, 0x384e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x38u);  /* 009cfeb7 LEA ECX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x009cfebau, 3u, 0x241cddull, 0x0ull);
    {   /* 009cfeba FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cfebdu, 5u, 0xffb694f4e8ull, 0x0ull);
    {   /* 009cfebd CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfec2u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009cfec2u);
    s3_instruction(c, 0x009cfec2u, 3u, 0x484689ull, 0x0ull);
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[0]));  /* 009cfec2 MOV dword ptr [ESI + 0x48],EAX */
    s3_instruction(c, 0x009cfec5u, 2u, 0x5debull, 0x0ull);
    goto L_009cff24;  /* 009cfec5 JMP 0x9cff24 */
L_009cfec7: ;
    s3_instruction(c, 0x009cfec7u, 6u, 0x164b6ffull, 0x0ull);
    {   /* 009cfec7 PUSH dword ptr [ESI + 0x164] */
        uint32_t v_ = rd32((c->r[6] + 0x164u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfecdu, 6u, 0x15c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x15cu);  /* 009cfecd LEA EAX,dword ptr [ESI + 0x15c] */
    s3_instruction(c, 0x009cfed3u, 1u, 0x50ull, 0x0ull);
    {   /* 009cfed3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfed4u, 5u, 0xffa4668ae8ull, 0x0ull);
    {   /* 009cfed4 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfed9u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009cfed9u);
    s3_instruction(c, 0x009cfed9u, 2u, 0xc085ull, 0x0ull);
    {   /* 009cfed9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cfedbu, 1u, 0x59ull, 0x0ull);
    {   /* 009cfedb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cfedcu, 1u, 0x59ull, 0x0ull);
    {   /* 009cfedc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cfeddu, 2u, 0x457eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009cff24; }  /* 009cfedd JLE 0x9cff24 */
    s3_instruction(c, 0x009cfedfu, 3u, 0x4876ffull, 0x0ull);
    {   /* 009cfedf PUSH dword ptr [ESI + 0x48] */
        uint32_t v_ = rd32((c->r[6] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfee2u, 3u, 0x38468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x38u);  /* 009cfee2 LEA EAX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x009cfee5u, 1u, 0x50ull, 0x0ull);
    {   /* 009cfee5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cfee6u, 5u, 0xffb6944de8ull, 0x0ull);
    {   /* 009cfee6 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cfeebu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009cfeebu);
    s3_instruction(c, 0x009cfeebu, 3u, 0x147f8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x14u));  /* 009cfeeb MOV EDI,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x009cfeeeu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 009cfeee MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x009cfef1u, 3u, 0xfc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 009cfef1 FILD dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009cfef4u, 1u, 0x59ull, 0x0ull);
    {   /* 009cfef4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cfef5u, 2u, 0xc1d9ull, 0x0ull);
    fpush_st(c, 1);  /* 009cfef5 FLD ST1 */
    s3_instruction(c, 0x009cfef7u, 1u, 0x59ull, 0x0ull);
    {   /* 009cfef7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009cfef8u, 2u, 0xd9deull, 0x0ull);
    {   /* 009cfef8 FCOMPP */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    s3_instruction(c, 0x009cfefau, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009cfefa FNSTSW AX */
    s3_instruction(c, 0x009cfefcu, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009cfefc FSTP ST0 */
    s3_instruction(c, 0x009cfefeu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009cfefe SAHF */
    s3_instruction(c, 0x009cfeffu, 2u, 0x2376ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009cff24; }  /* 009cfeff JBE 0x9cff24 */
    s3_instruction(c, 0x009cff01u, 1u, 0x47ull, 0x0ull);
    {   /* 009cff01 INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cff02u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 009cff02 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x009cff05u, 3u, 0xfc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 009cff05 FILD dword ptr [EBP + -0x4] */
L_009cff08: ;
    s3_instruction(c, 0x009cff08u, 3u, 0x384e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x38u);  /* 009cff08 LEA ECX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x009cff0bu, 1u, 0x51ull, 0x0ull);
    {   /* 009cff0b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cff0cu, 1u, 0x51ull, 0x0ull);
    {   /* 009cff0c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cff0du, 3u, 0x241cddull, 0x0ull);
    {   /* 009cff0d FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009cff10u, 5u, 0xffb694a1e8ull, 0x0ull);
    {   /* 009cff10 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cff15u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009cff15u);
    s3_instruction(c, 0x009cff15u, 3u, 0x484689ull, 0x0ull);
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[0]));  /* 009cff15 MOV dword ptr [ESI + 0x48],EAX */
    s3_instruction(c, 0x009cff18u, 2u, 0x168bull, 0x0ull);
    c->r[2] = rd32(c->r[6]);  /* 009cff18 MOV EDX,dword ptr [ESI] */
    s3_instruction(c, 0x009cff1au, 2u, 0xc033ull, 0x0ull);
    {   /* 009cff1a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cff1cu, 1u, 0x50ull, 0x0ull);
    {   /* 009cff1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cff1du, 1u, 0x50ull, 0x0ull);
    {   /* 009cff1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cff1eu, 1u, 0x50ull, 0x0ull);
    {   /* 009cff1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cff1fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009cff1f MOV ECX,ESI */
    s3_instruction(c, 0x009cff21u, 3u, 0x1452ffull, 0x0ull);
    {   /* 009cff21 CALL dword ptr [EDX + 0x14] */
        uint32_t t_ = rd32((c->r[2] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x9cff24u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009cff24u);
L_009cff24: ;
    s3_instruction(c, 0x009cff24u, 1u, 0x5full, 0x0ull);
    {   /* 009cff24 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009cff25u, 1u, 0x5eull, 0x0ull);
    {   /* 009cff25 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009cff26u, 1u, 0x5bull, 0x0ull);
    {   /* 009cff26 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009cff27u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009cff27 LEAVE */
    s3_instruction(c, 0x009cff28u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009cff28 RET */
}
void fn_009cff29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009cff29u, 5u, 0xbed5a4a1ull, 0x0ull);
    c->r[0] = rd32(0xbed5a4u);  /* 009cff29 MOV EAX,dword ptr [0xbed5a4] */
    s3_instruction(c, 0x009cff2eu, 6u, 0x88888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x88u);  /* 009cff2e LEA ECX,dword ptr [EAX + 0x88] */
    s3_instruction(c, 0x009cff34u, 5u, 0xffa81c31e8ull, 0x0ull);
    {   /* 009cff34 CALL 0x451b6a */
        c->r[4] -= 4; wr32(c->r[4], 0x9cff39u);
        recomp_call(c, 0x451b6au);
    }
    s3_verify_return(c, 0x009cff39u);
    s3_instruction(c, 0x009cff39u, 2u, 0xc933ull, 0x0ull);
    {   /* 009cff39 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009cff3bu, 3u, 0xfff883ull, 0x0ull);
    {   /* 009cff3b CMP EAX,-0x1 */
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
    s3_instruction(c, 0x009cff3eu, 3u, 0xc19e0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((((c->eflags_zf || c->eflags_sf != c->eflags_of)) ? 1u : 0u) & 0xffu);  /* 009cff3e SETLE CL */
    s3_instruction(c, 0x009cff41u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 009cff41 MOV EAX,ECX */
    s3_instruction(c, 0x009cff43u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009cff43 RET */
}
void fn_009cff44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009cff44u, 5u, 0xbed5a4a1ull, 0x0ull);
    c->r[0] = rd32(0xbed5a4u);  /* 009cff44 MOV EAX,dword ptr [0xbed5a4] */
    s3_instruction(c, 0x009cff49u, 6u, 0x2b0c808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x2b0cu));  /* 009cff49 MOV EAX,dword ptr [EAX + 0x2b0c] */
    s3_instruction(c, 0x009cff4fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009cff4f RET */
}
